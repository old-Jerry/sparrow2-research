import ghidra.app.script.GhidraScript;import ghidra.app.decompiler.*;import ghidra.program.model.listing.*;import ghidra.program.model.address.*;import ghidra.program.model.mem.*;import java.io.*;import java.util.*;import java.math.BigInteger;
public class CoreFocus extends GhidraScript{
 public void run()throws Exception{String[]a=getScriptArgs();String out=a[0];
 if(a.length>2){File f=new File(a[2]);if(f.exists()){long base=Long.decode(a[3]);if(currentProgram.getMemory().getBlock(toAddr(base))==null){FileInputStream in=new FileInputStream(f);MemoryBlock b=currentProgram.getMemory().createInitializedBlock("second_chunk",toAddr(base),in,Long.decode(a[4]),monitor,false);in.close();b.setExecute(true);currentProgram.getProgramContext().setValue(currentProgram.getRegister("TMode"),b.getStart(),b.getEnd(),BigInteger.ONE);}}}
 ArrayList<Function> seeds=new ArrayList<>();for(String x:a[1].split(",")){Address ad=toAddr(Long.decode(x));disassemble(ad);Function f=getFunctionAt(ad);if(f==null){try{f=createFunction(ad,"focus_"+x.substring(2));}catch(Exception e){}}if(f!=null)seeds.add(f);}
 analyzeAll(currentProgram);DecompInterface dec=new DecompInterface();dec.openProgram(currentProgram);PrintWriter p=new PrintWriter(out+"/focus.c"),g=new PrintWriter(out+"/focus-calls.tsv");
 for(Function f:seeds){p.println("\n// FUNCTION "+f.getEntryPoint()+" "+f.getName());DecompileResults r=dec.decompileFunction(f,30,monitor);if(r.decompileCompleted())p.println(r.getDecompiledFunction().getC());else p.println("// FAILED "+r.getErrorMessage());for(Function c:f.getCalledFunctions(monitor))g.println(f.getEntryPoint()+"\t"+c.getEntryPoint());}p.close();g.close();dec.dispose();
 }
}
