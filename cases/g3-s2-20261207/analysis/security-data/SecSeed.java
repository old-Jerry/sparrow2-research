import ghidra.app.script.GhidraScript;
import java.math.BigInteger;
import ghidra.program.model.address.*;
public class SecSeed extends GhidraScript {
 public void run() throws Exception {
  var b=currentProgram.getMemory().getBlocks()[0];
  currentProgram.getProgramContext().setValue(currentProgram.getRegister("TMode"),b.getStart(),b.getEnd(),BigInteger.ONE);
  for(long o=4;o<0x200;o+=4){long v=Integer.toUnsignedLong(getInt(b.getStart().add(o)));if((v&1)!=0&&v>=0x61100000L&&v<0x61115430L){var a=toAddr(v&~1L); disassemble(a); if(getFunctionAt(a)==null)createFunction(a,null);}}
 }
}