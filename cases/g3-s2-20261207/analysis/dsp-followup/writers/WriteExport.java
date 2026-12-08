import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;
public class WriteExport extends GhidraScript {
 public void run() throws Exception {
 String[] a=getScriptArgs(); String out=a[0];
 DecompInterface dec=new DecompInterface(); dec.openProgram(currentProgram);
 PrintWriter p=new PrintWriter(out+"/write-focus.c"), x=new PrintWriter(out+"/write-xrefs.tsv"), c=new PrintWriter(out+"/write-calls.tsv");
 for(String s:a[1].split(",")) {
 Address ad=toAddr(Long.decode(s)); Function f=getFunctionAt(ad);
 p.println("\n// FUNCTION "+ad); if(f==null){p.println("// NO FUNCTION");continue;}
 DecompileResults r=dec.decompileFunction(f,60,monitor); if(r.decompileCompleted())p.println(r.getDecompiledFunction().getC()); else p.println("// FAILED "+r.getErrorMessage());
 ReferenceIterator ri=currentProgram.getReferenceManager().getReferencesTo(ad);
 while(ri.hasNext()){Reference q=ri.next();Function own=getFunctionContaining(q.getFromAddress());x.println(ad+"\t"+q.getFromAddress()+"\t"+q.getReferenceType()+"\t"+(own==null?"UNKNOWN":own.getEntryPoint()));}
 }
 FunctionIterator fi=currentProgram.getFunctionManager().getFunctions(true);
 while(fi.hasNext()){Function f=fi.next();long v=f.getEntryPoint().getOffset();if(v>=0x71000000L&&v<0x72000000L)continue;for(Function g:f.getCalledFunctions(monitor))c.println(f.getEntryPoint()+"\t"+g.getEntryPoint());}
 p.close();x.close();c.close();dec.dispose();
 }
}
