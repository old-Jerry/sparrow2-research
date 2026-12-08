import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.lang.Register;
import java.math.BigInteger;
public class CorePrepare extends GhidraScript {
 public void run() throws Exception {
 String[] a=getScriptArgs(); long base=Long.decode(a[0]); long local=Long.decode(a[1]);
 Memory mem=currentProgram.getMemory(); MemoryBlock block=mem.getBlock(toAddr(base));
 if(base!=local){ MemoryBlock alias=mem.createByteMappedBlock("core_local_alias",toAddr(local),toAddr(base),block.getSize(),false); alias.setExecute(true); alias.setRead(true); }
 Register tm=currentProgram.getRegister("TMode"); currentProgram.getProgramContext().setValue(tm,toAddr(local),toAddr(local+block.getSize()-1),BigInteger.ONE);
 currentProgram.getProgramContext().setValue(tm,toAddr(base),toAddr(base+block.getSize()-1),BigInteger.ONE);
 for(int i=1;i<160 && i*4<block.getSize();i++){long v=Integer.toUnsignedLong(mem.getInt(toAddr(base+i*4))); if((v&1)==1 && v>=local && v<local+block.getSize()){Address e=toAddr(v&~1L); disassemble(e); if(getFunctionAt(e)==null)createFunction(e,i==1?"Reset_Handler":"vector_"+i);}}
 }
}
