
// FUNCTION 00000440 focus_440

void focus_440(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_00000448();
  FUN_00000524();
  iVar1 = DAT_00000474;
  puVar3 = (undefined4 *)(DAT_00000474 + 0x474);
  iVar2 = DAT_00000474 + 0x473;
  if (puVar3 == (undefined4 *)(DAT_00000478 + 0x474)) {
    FUN_00000524();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x480);
  if (((uint)UNRECOVERED_JUMPTABLE & 1) != 0) {
    UNRECOVERED_JUMPTABLE = (code *)(iVar2 - (int)UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Could not recover jumptable at 0x00000472. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*puVar3,*(undefined4 *)(iVar1 + 0x478),*(undefined4 *)(iVar1 + 0x47c));
  return;
}



// FUNCTION 00000524 FUN_00000524

int FUN_00000524(void)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  int unaff_r6;
  
  iVar1 = iRam00000534;
  FUN_00000518();
  FUN_00002db4();
  uVar2 = FUN_00002dbe();
  *(undefined2 *)(unaff_r6 + 0x16) = uVar2;
  *(undefined4 *)(iVar1 + -4) = extraout_r1;
  *(undefined4 *)(iVar1 + -8) = 6;
  FUN_00000520();
  FUN_00006058(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = 0x545;
  *(undefined4 *)(iVar1 + -8) = unaff_r4;
  sVar3 = FUN_0001ac18();
  return (int)sVar3;
}



// FUNCTION 00002db4 FUN_00002db4

undefined4 FUN_00002db4(void)

{
  FUN_00002dd0();
  return 1;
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



// FUNCTION 00000550 focus_550

void focus_550(void)

{
  undefined4 uVar1;
  
  uVar1 = getMainStackPointer();
  *DAT_0000057c = uVar1;
  (*DAT_00000580)();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// FUNCTION 00002df0 vector_14

void vector_14(undefined4 *param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint unaff_lr;
  undefined1 auStack_40 [64];
  
  disableFIQinterrupts();
  disableIRQinterrupts();
  if ((unaff_lr & 0x10) == 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_40;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r4;
  *(uint *)((int)register0x00000054 + -0x24) = unaff_lr;
  *param_1 = (uint *)((int)register0x00000054 + -0x24);
  enableFIQinterrupts();
  enableIRQinterrupts();
  return;
}



// FUNCTION 00002e66 vector_15

void vector_15(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint unaff_lr;
  undefined1 auStack_40 [64];
  
  disableFIQinterrupts();
  disableIRQinterrupts();
  if ((unaff_lr & 0x10) == 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_40;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r4;
  *(uint *)((int)register0x00000054 + -0x24) = unaff_lr;
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1ff;
  }
  if (*(int *)(DAT_00002f4c + uVar2 * 4) != 0) {
    *(uint **)(*DAT_00002f50 + 0x5c) = (uint *)((int)register0x00000054 + -0x24);
    FUN_000006ac();
    enableFIQinterrupts();
    enableIRQinterrupts();
    return;
  }
  *(uint *)((int)register0x00000054 + -0x28) = unaff_lr;
  *(int **)((int)register0x00000054 + -0x2c) = DAT_00002f50;
  FUN_000012de(0x4610,0);
  return;
}


