
// FUNCTION 00000688 Reset_Handler

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_Handler(void)

{
  bool bVar1;
  
  disableFIQinterrupts();
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(_MasterStackPointer);
  }
  (*DAT_000006bc)(DAT_000006bc,_MasterStackPointer);
                    /* WARNING: Could not recover jumptable at 0x0000069a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000006c0)();
  return;
}


