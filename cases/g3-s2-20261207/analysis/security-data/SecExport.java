import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.io.*;
public class SecExport extends GhidraScript {
 public void run() throws Exception {
  String dir=getScriptArgs()[0];
  var out=new PrintWriter(new File(dir,"lk-assembly.txt"));
  var ins=currentProgram.getListing().getInstructions(true);while(ins.hasNext()){var i=ins.next();out.println(i.getAddress()+" "+ghidra.util.NumericUtilities.convertBytesToString(i.getBytes())+" "+i); }out.close();
  out=new PrintWriter(new File(dir,"lk-functions.txt"));
  var fs=currentProgram.getFunctionManager().getFunctions(true);while(fs.hasNext()){var f=fs.next();out.println(f.getEntryPoint()+" "+f.getBody()+" "+f.getName());}out.close();
  out=new PrintWriter(new File(dir,"lk-xrefs.txt"));
  var ri=currentProgram.getReferenceManager().getReferenceDestinationIterator(currentProgram.getMinAddress(),true);while(ri.hasNext()){var a=ri.next();for(var r:currentProgram.getReferenceManager().getReferencesTo(a)){var f=getFunctionContaining(r.getFromAddress());out.println(a+" <- "+r.getFromAddress()+" "+r.getReferenceType()+" "+(f==null?"?":f.getEntryPoint()));}}out.close();
  var dc=new DecompInterface();dc.openProgram(currentProgram);
  out=new PrintWriter(new File(dir,"lk-decompiled.c"));fs=currentProgram.getFunctionManager().getFunctions(true);while(fs.hasNext()){var f=fs.next();out.println("// FUNCTION "+f.getEntryPoint()+" "+f.getBody());var d=dc.decompileFunction(f,30,monitor);if(d.decompileCompleted())out.println(d.getDecompiledFunction().getC());else out.println("// FAILED "+d.getErrorMessage());}out.close();dc.dispose();
 }
}