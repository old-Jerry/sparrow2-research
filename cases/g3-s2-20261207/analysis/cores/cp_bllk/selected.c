
// FUNCTION 000259c4 FUN_000259c4

void FUN_000259c4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  
  if (0xf < param_1) {
    FUN_000612e0(1,"mpu_driver.c",0x1f);
  }
  puVar1 = DAT_00025a08;
  *DAT_00025a08 = param_1;
  puVar1[1] = param_2;
  DAT_00025a08[2] = param_3 | param_4 | 1;
  return;
}



// FUNCTION 00025a0c FUN_00025a0c

void FUN_00025a0c(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00025a1c;
  *DAT_00025a1c = param_1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}



// FUNCTION 000259ac FUN_000259ac

void FUN_000259ac(uint param_1)

{
  *DAT_000259c0 = param_1 | 3;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}



// FUNCTION 00025a20 FUN_00025a20

uint FUN_00025a20(void)

{
  return (*DAT_00025a2c & 0xffff) >> 8;
}



// FUNCTION 0002599c FUN_0002599c

void FUN_0002599c(void)

{
  DataMemoryBarrier(0x1f);
  *DAT_000259a8 = 0;
  return;
}



// FUNCTION 000034a4 FUN_000034a4

void FUN_000034a4(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_r4;
  bool bVar8;
  
  FUN_0000c308(1);
  FUN_0005d4f2();
  *DAT_000034e0 = DAT_000034dc;
  DAT_000034e0[0x20] = DAT_000034e0[0x20] | 0xf00000;
  *DAT_000034e8 = DAT_000034e4;
  DAT_000034e0[7] = DAT_000034e0[7] | 0x70000;
  iVar4 = FUN_00025a20();
  if (iVar4 != 0) {
    FUN_0002599c();
    iVar4 = DAT_00003488;
    FUN_000259c4(0,0,0x24,DAT_00003488,unaff_r4);
    uVar1 = DAT_0000348c;
    FUN_000259c4(1,iVar4 << 0xc,0x26,DAT_0000348c);
    FUN_000259c4(2,DAT_00003490,0x24,uVar1);
    FUN_000259c4(3,DAT_00003494 << 0xe,0x38);
    FUN_000259c4(4,&DAT_61000000,0x28,uVar1);
    FUN_000259c4(5,DAT_00003498,0xe026,uVar1);
    FUN_000259c4(6,0x73000000,0x2a,uVar1);
    FUN_00025a0c(7);
    FUN_000259c4(8,0x62000000,0x26,iVar4);
    FUN_000259ac(0);
    puVar2 = DAT_0000349c;
    *DAT_0000349c = 0;
    puVar3 = DAT_000034a0;
    DataSynchronizationBarrier(0xf);
    uVar5 = puVar2[-1];
    uVar7 = (uVar5 & 0xfffffff) >> 0xd;
    do {
      uVar6 = (uVar5 & 0x1fff) >> 3;
      do {
        *puVar3 = (uVar7 & 0x1ff) << 5 | uVar6 << 0x1e;
        bVar8 = uVar6 != 0;
        uVar6 = uVar6 - 1;
      } while (bVar8);
      bVar8 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar8);
    DataSynchronizationBarrier(0xf);
    DAT_0000349c[-0x1c] = DAT_0000349c[-0x1c] | 0x10000;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
    DAT_000034a0[0xf] = DAT_000034a0[0xf] | 4;
  }
  return;
}



// FUNCTION 0005d4f2 FUN_0005d4f2

void FUN_0005d4f2(void)

{
  return;
}



// FUNCTION 000005d8 Reset_Handler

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
  (*DAT_0000060c)(DAT_0000060c,_MasterStackPointer);
                    /* WARNING: Could not recover jumptable at 0x000005ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000610)();
  return;
}



// FUNCTION 0000c308 FUN_0000c308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000c308(uint param_1)

{
  _DAT_40004008 = DAT_0000c324;
  _DAT_40004114 = (param_1 & 0xf) << 4 | 0xf00000;
  return;
}


