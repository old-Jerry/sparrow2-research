import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.TaskMonitor;
import java.io.*;import java.util.*;
public class CoreExport extends GhidraScript {
 public void run() throws Exception {
 String out=getScriptArgs()[0];new File(out).mkdirs();
 PrintWriter asm=new PrintWriter(out+"/functions.asm"), fun=new PrintWriter(out+"/functions.tsv");
 for(Function f: currentProgram.getFunctionManager().getFunctions(true)){
 fun.println(f.getEntryPoint()+"\t"+f.getName()+"\t"+f.getBody());asm.println("\nFUNCTION "+f.getEntryPoint()+" "+f.getName());
 InstructionIterator ii=currentProgram.getListing().getInstructions(f.getBody(),true);while(ii.hasNext()){Instruction i=ii.next();byte[]bs=i.getBytes();StringBuilder b=new StringBuilder();for(byte x:bs)b.append(String.format("%02x",x&255));asm.println(i.getAddress()+" "+b+" "+i);}
 }
 asm.close();fun.close();
 PrintWriter sx=new PrintWriter(out+"/strings-xrefs.tsv");
 HashSet<Function> selected=new HashSet<>();Function reset=getFunction("Reset_Handler");if(reset!=null){selected.add(reset);for(Function c:reset.getCalledFunctions(monitor)){selected.add(c);selected.addAll(c.getCalledFunctions(monitor));}}
 for(ghidra.program.model.mem.MemoryBlock b:currentProgram.getMemory().getBlocks()){
 if(!b.isInitialized()||b.getName().equals("core_local_alias"))continue;byte[]bb=new byte[(int)b.getSize()];currentProgram.getMemory().getBytes(b.getStart(),bb);
 for(int p=0;p<bb.length;){int st=p;while(p<bb.length&&bb[p]>=32&&bb[p]<127)p++;if(p-st>=5){String str=new String(bb,st,p-st,"US-ASCII");long phys=b.getStart().getOffset()+st; long base=Long.decode(getScriptArgs()[1]),local=Long.decode(getScriptArgs()[2]);long logical=phys>=base&&phys<base+bb.length?phys-base+local:phys;
 StringBuilder refs=new StringBuilder();for(long va:new long[]{phys,logical}){ReferenceIterator rr=currentProgram.getReferenceManager().getReferencesTo(toAddr(va));while(rr.hasNext()){Reference r=rr.next();Function f=getFunctionContaining(r.getFromAddress());refs.append(r.getFromAddress()+":"+(f==null?"-":f.getEntryPoint())+",");if(f!=null&&str.matches("(?i).*(main|loop|scmi|watchdog|hardfault|memmanage|busfault|dump stack|usb0bulk|ICC|pd_|panic|fwk_thread|logsave).*"))selected.add(f);}}
 sx.println(Long.toHexString(phys)+"\t"+Long.toHexString(logical)+"\t"+str+"\t"+refs);
 }p++;}
 }
 sx.close();DecompInterface dec=new DecompInterface();dec.openProgram(currentProgram);PrintWriter ps=new PrintWriter(out+"/selected.c");
 for(Function f:selected){ps.println("\n// FUNCTION "+f.getEntryPoint()+" "+f.getName());DecompileResults d=dec.decompileFunction(f,15,monitor);if(d.decompileCompleted())ps.println(d.getDecompiledFunction().getC());else ps.println("// FAILED "+d.getErrorMessage());}ps.close();dec.dispose();
 }
}
