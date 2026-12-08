
// FUNCTION 00000440 focus_440

void focus_440(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_00000448();
  FUN_000005c4();
  iVar1 = DAT_00000474;
  puVar3 = (undefined4 *)(DAT_00000474 + 0x474);
  iVar2 = DAT_00000474 + 0x473;
  if (puVar3 == (undefined4 *)(DAT_00000478 + 0x474)) {
    FUN_000005c4();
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



// FUNCTION 000005c4 FUN_000005c4

void FUN_000005c4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  iVar1 = iRam000005d4;
  FUN_000005a0();
  FUN_00003da4();
  FUN_00002c94();
  *unaff_r4 = extraout_r3;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r6;
  *(undefined4 *)(iVar1 + -4) = extraout_r1;
  *(undefined4 *)(iVar1 + -8) = 8;
  FUN_000005c0();
  uVar2 = FUN_000450de(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = unaff_r11;
  *(undefined4 *)(iVar1 + -8) = unaff_r10;
  *(undefined4 *)(iVar1 + -0xc) = unaff_r9;
  *(undefined4 *)(iVar1 + -0x10) = unaff_r8;
  *(undefined4 *)(iVar1 + -0x14) = unaff_r7;
  *(undefined4 *)(iVar1 + -0x18) = unaff_r6;
  *(undefined4 *)(iVar1 + -0x1c) = unaff_r5;
  *(undefined4 **)(iVar1 + -0x20) = unaff_r4;
  *(undefined4 *)(iVar1 + -0x24) = 0x5e5;
  *(undefined4 *)(iVar1 + -0x28) = uVar2;
  uVar2 = getMainStackPointer();
  *DAT_00000618 = uVar2;
  (*DAT_0000061c)();
  do {
    (*DAT_00000620)();
  } while( true );
}



// FUNCTION 00003da4 FUN_00003da4

undefined4 FUN_00003da4(void)

{
  FUN_00003f2c();
  return 1;
}



// FUNCTION 00016924 FUN_00016924

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00016924(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  
  puVar1 = DAT_00016c88;
  uVar4 = DAT_00016c5c;
  if (((param_5 == 4) || (param_1 = param_2, param_5 == 0xe)) && (param_1 == 1)) {
    uVar4 = _DAT_00016c60;
  }
  if (5 < param_3) {
    FUN_00006268("Error: do not support bandwidth\n");
    FUN_00045780(1,0,0x3e0,0x19d);
    return;
  }
  puVar7 = DAT_00016c88 + 4;
  if (param_5 == 1) {
    iVar2 = 0;
    do {
      puVar1[iVar2] = uVar4 + iVar2 * 0x2d000 >> 2;
      puVar7[iVar2] = 0xb400;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    iVar2 = 2;
    do {
      puVar1[iVar2] = uVar4 + iVar2 * 0xf000 + 0x3c000 >> 2;
      puVar7[iVar2] = 0x3c00;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    if (param_3 == 5) {
      *puVar1 = uVar4 >> 2;
      *puVar7 = 0x16800;
    }
  }
  else if (param_5 == 6) {
    iVar2 = 0;
    do {
      puVar1[iVar2] = uVar4 + iVar2 * 0x2d000 >> 2;
      puVar7[iVar2] = 0x1680;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    iVar2 = 2;
    do {
      puVar1[iVar2] = uVar4 + iVar2 * 0xf000 + 0x3c000 >> 2;
      puVar7[iVar2] = 0x3c00;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  else if (param_5 == 4) {
    if (param_3 == 4) {
      iVar2 = 0;
      do {
        puVar1[iVar2] = uVar4 + iVar2 * 0x1e000 >> 2;
        puVar7[iVar2] = 0x7800;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
    }
    else if (param_3 == 5) {
      iVar2 = 0;
      do {
        puVar1[iVar2] = uVar4 + iVar2 * 0x3c000 >> 2;
        puVar7[iVar2] = 0xf000;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 2);
    }
    else if (param_3 == 2) {
      iVar2 = 0;
      do {
        puVar1[iVar2] = uVar4 + iVar2 * 0x7800 >> 2;
        puVar7[iVar2] = 0x1e00;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
    }
    else {
      FUN_00045780(1,0,0x3e0,0x1ee);
    }
  }
  else {
    iVar2 = 0;
    do {
      puVar1[iVar2] = uVar4 + iVar2 * 0x1e000 >> 2;
      puVar7[iVar2] = 0x7800;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  iVar2 = *DAT_00016c8c;
  *(uint *)(iVar2 + 0xd8) = *(uint *)(iVar2 + 0xd8) & 0xfffffffe;
  iVar3 = 0;
  do {
    iVar5 = iVar2 + iVar3 * 4;
    *(uint *)(iVar5 + 0x4c) = *(uint *)(iVar5 + 0x4c) & 0xffff00ff;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  iVar3 = 0;
  do {
    iVar5 = iVar2 + iVar3 * 4;
    *(uint *)(iVar5 + 0x4c) = *(uint *)(iVar5 + 0x4c) & 0xffffff00;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) & 0xfffffffe;
  *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) & 0xffffff0f;
  *(uint *)(iVar2 + 0xdc) = *(uint *)(iVar2 + 0xdc) & 0xfffffffe;
  iVar3 = DAT_00016c90;
  iVar5 = 0;
  do {
    iVar6 = iVar2 + iVar5 * 4;
    *(uint *)(iVar6 + 0x90) =
         *(uint *)(iVar6 + 0x90) & 0xffff0000 | (uint)*(ushort *)(iVar3 + param_3 * 4);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  if ((param_5 == 1) || (param_5 == 6)) {
    *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0xf;
    iVar3 = (*(uint *)(iVar2 + 0x10) & 0xfffffff0) + 0xb;
  }
  else {
    *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0xf;
    iVar3 = (*(uint *)(iVar2 + 0x10) & 0xfffffff0) + 10;
  }
  *(int *)(iVar2 + 0x10) = iVar3;
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfffffff0;
  iVar3 = 0;
  uVar4 = 0;
  do {
    if ((param_4 >> (uVar4 & 0xff) & 1) != 0) {
      iVar5 = iVar2 + uVar4 * 8;
      *(uint *)(iVar5 + 0x28) = puVar1[iVar3];
      *(uint *)(iVar5 + 0x2c) = puVar7[iVar3];
      iVar3 = iVar3 + 1;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 4);
  *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xf0ffffff;
  *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0x8fffffff;
  *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xff00ffff;
  *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xffff0000;
  *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0x7fffffff;
  *(uint *)(iVar2 + 0xd0) = *(uint *)(iVar2 + 0xd0) & 0xfffffffe;
  *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) & 0xffffff0f | (param_4 & 0xf) << 4;
  if (((param_5 == 8) || (param_5 == 2)) || (param_5 == 0x10)) {
    uVar4 = *(uint *)(iVar2 + 0x24) & 0xffff |
            (param_6 >> *(sbyte *)((int)DAT_00016c8c + param_3 + 4) & 0xfffffff0) << 0x10;
    goto LAB_00016c32;
  }
  if (param_5 == 4) {
    if (param_3 == 5) {
      uVar4 = (*(uint *)(iVar2 + 0x24) & 0xffff) + 0x8000000;
      goto LAB_00016c32;
    }
    if (param_3 == 2) {
      uVar4 = (*(uint *)(iVar2 + 0x24) & 0xffff) + 0x1000000;
      goto LAB_00016c32;
    }
  }
  uVar4 = (*(uint *)(iVar2 + 0x24) & 0xffff) + 0x4000000;
LAB_00016c32:
  *(uint *)(iVar2 + 0x24) = uVar4;
  *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) & 0xfffffffe;
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  return;
}



// FUNCTION 00016cdc focus_16cdc

void focus_16cdc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int iVar8;
  int unaff_r9;
  uint unaff_r10;
  int iVar9;
  
  iVar4 = DAT_00017054;
  iVar3 = DAT_00017028;
  if (((unaff_r4 == 4) || (param_1 = param_2, unaff_r4 == 0xe)) && (param_1 == 1)) {
    iVar3 = unaff_r6;
  }
  if (5 < unaff_r5) {
    FUN_00006268("Error: do not support bandwidth\n");
    FUN_00045780(1,0,0x3e0,0xcd);
    return;
  }
  iVar8 = DAT_00017054 + 0x10;
  if (unaff_r4 == 4) {
    if ((unaff_r9 == 7) || (unaff_r9 == 9)) {
      param_4 = 1;
    }
    if (unaff_r5 == 4) {
      iVar2 = 0;
      do {
        *(uint *)(iVar4 + iVar2 * 4) = (uint)(iVar3 + iVar2 * 0x1e000 + param_4 * 0x1120) >> 2;
        *(undefined4 *)(iVar8 + iVar2 * 4) = 0x7800;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
    }
    else if (unaff_r5 == 5) {
      iVar2 = 0;
      do {
        *(uint *)(iVar4 + iVar2 * 4) = (uint)(iVar3 + iVar2 * 0x3c000 + param_4 * 0x2240) >> 2;
        *(undefined4 *)(iVar8 + iVar2 * 4) = 0xf000;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
    }
    else if (unaff_r5 == 2) {
      iVar2 = 0;
      do {
        *(uint *)(iVar4 + iVar2 * 4) = (uint)(iVar3 + iVar2 * 0x7800 + param_4 * 0x448) >> 2;
        *(undefined4 *)(iVar8 + iVar2 * 4) = 0x1e00;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
    }
    else {
      FUN_00045780(1,0,0x3e0,0xf6);
    }
  }
  else {
    iVar2 = 0;
    do {
      *(uint *)(iVar4 + iVar2 * 4) = (uint)(iVar3 + iVar2 * 0x1e000 + param_4 * 0x1120) >> 2;
      *(undefined4 *)(iVar8 + iVar2 * 4) = 0x7800;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  piVar1 = DAT_00017058;
  iVar3 = *DAT_00017058;
  *(uint *)(iVar3 + 0xd8) = *(uint *)(iVar3 + 0xd8) & 0xfffffffe;
  iVar2 = 0;
  do {
    iVar6 = iVar3 + iVar2 * 4;
    *(uint *)(iVar6 + 0x4c) = *(uint *)(iVar6 + 0x4c) & 0xffff00ff;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  iVar2 = 0;
  do {
    iVar6 = iVar3 + iVar2 * 4;
    *(uint *)(iVar6 + 0x4c) = *(uint *)(iVar6 + 0x4c) & 0xffffff00;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  *(uint *)(iVar3 + 0x48) = *(uint *)(iVar3 + 0x48) & 0xfffffffe;
  *(uint *)(iVar3 + 0x48) = *(uint *)(iVar3 + 0x48) & 0xffffff0f;
  *(uint *)(iVar3 + 0xdc) = *(uint *)(iVar3 + 0xdc) & 0xfffffffe;
  iVar2 = DAT_0001705c;
  iVar6 = 0;
  iVar9 = DAT_0001705c + -0x18;
  do {
    if (((unaff_r4 == 2) || (unaff_r4 == 6)) && (iVar6 == 0)) {
      *(uint *)(iVar3 + 0x90) =
           *(uint *)(iVar3 + 0x90) & 0xffff0000 | (uint)*(ushort *)(iVar2 + unaff_r5 * 4);
    }
    else {
      iVar7 = iVar3 + iVar6 * 4;
      *(uint *)(iVar7 + 0x90) =
           *(uint *)(iVar7 + 0x90) & 0xffff0000 | (uint)*(ushort *)(iVar9 + unaff_r5 * 4);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x10);
  iVar2 = 0;
  uVar5 = 0;
  do {
    if ((unaff_r10 >> (uVar5 & 0xff) & 1) != 0) {
      iVar6 = iVar3 + uVar5 * 8;
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar4 + iVar2 * 4);
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar8 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 4);
  if ((unaff_r4 == 4) || (unaff_r4 == 0xe)) {
    *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0xf0ffffff | (unaff_r9 - 1U & 0xf) << 0x18;
    *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0xff00ffff | (unaff_r9 - 1U & 0xff) << 0x10;
    uVar5 = FUN_00016c94();
    iVar3 = *piVar1;
    *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0x8fffffff | (uVar5 & 7) << 0x1c;
    *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0xffff0000;
    *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) | 0x80000000;
    *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 0xf;
    iVar4 = (*(uint *)(iVar3 + 0x10) & 0xfffffff0) + 9;
  }
  else {
    if ((unaff_r4 == 8) || (unaff_r4 == 2)) {
      *(uint *)(iVar3 + 0x8c) = (*(uint *)(iVar3 + 0x8c) & 0xf0ffffff) + 0x6000000;
      uVar5 = FUN_00016c94();
      iVar3 = *piVar1;
      *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0x8fffffff | (uVar5 & 7) << 0x1c;
      iVar4 = (*(uint *)(iVar3 + 0x8c) & 0xff00ffff) + 0x60000;
    }
    else if (unaff_r4 == 0x10) {
      *(uint *)(iVar3 + 0x8c) = (*(uint *)(iVar3 + 0x8c) & 0xf0ffffff) + 0x8000000;
      uVar5 = FUN_00016c94();
      iVar3 = *piVar1;
      *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0x8fffffff | (uVar5 & 7) << 0x1c;
      iVar4 = (*(uint *)(iVar3 + 0x8c) & 0xff00ffff) + 0x80000;
    }
    else {
      if (unaff_r4 != 6) goto LAB_00016ffe;
      *(uint *)(iVar3 + 0x8c) = (*(uint *)(iVar3 + 0x8c) & 0xf0ffffff) + 0x2000000;
      uVar5 = FUN_00016c94();
      iVar3 = *piVar1;
      *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0x8fffffff | (uVar5 & 7) << 0x1c;
      iVar4 = (*(uint *)(iVar3 + 0x8c) & 0xff00ffff) + 0x20000;
    }
    *(int *)(iVar3 + 0x8c) = iVar4;
    *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) & 0xffff0000;
    *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) | 0x80000000;
    *(uint *)(iVar3 + 0x18) = (*(uint *)(iVar3 + 0x18) & 0xfffffff0) + 0xb;
    iVar4 = (*(uint *)(iVar3 + 0x10) & 0xfffffff0) + 0xb;
  }
  *(int *)(iVar3 + 0x10) = iVar4;
LAB_00016ffe:
  iVar4 = *piVar1;
  *(uint *)(iVar4 + 0xd0) = *(uint *)(iVar4 + 0xd0) & 0xfffffffe;
  *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) & 0xffffff0f | (unaff_r10 & 0xf) << 4;
  *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) & 0xffff;
  *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) | 1;
  return;
}



// FUNCTION 0001b340 FUN_0001b340

undefined4 FUN_0001b340(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar4;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint *puVar5;
  
  iVar2 = DAT_0001b410;
  iVar1 = DAT_0001b40c;
  puVar5 = *(uint **)(DAT_0001b40c + param_1 * 4);
  *(undefined4 *)(DAT_0001b410 + 0x18) = 0x40;
  FUN_0001b420(10,iVar1,0);
  *(undefined4 *)(iVar2 + 0x1c) = extraout_r3;
  FUN_0001b420(10);
  *puVar5 = *puVar5 & 0xfffffffe;
  *puVar5 = *puVar5 & 0xfffffffd;
  *puVar5 = *puVar5 & 0xfffffffb;
  *puVar5 = *puVar5 & 0xfffffff7;
  *puVar5 = *puVar5 & 0xffffffef;
  *puVar5 = *puVar5 & 0xffffffdf;
  iVar1 = DAT_0001b418;
  if ((*DAT_0001b414 != 0) && (iVar4 = extraout_r2, DAT_0001b414[1] != 0)) {
    while( true ) {
      iVar3 = *(int *)((int)DAT_0001b414 + iVar4 + 4);
      if (iVar3 == 0) break;
      if (*(int *)((int)DAT_0001b414 + iVar4 + 8) == DAT_0001b418) {
        FUN_0001b2f2(3,iVar3,iVar4 + 0x20 + (int)DAT_0001b414);
        FUN_00002d40(*(undefined4 *)(extraout_r3_00 + 8),extraout_r2_00,
                     *(undefined4 *)(extraout_r3_00 + 4));
        iVar4 = DAT_0001b41c;
        *(int *)(DAT_0001b41c + 4) = iVar1;
        *(undefined4 *)(iVar4 + 8) = 1;
        FUN_0001b420(10);
        *(undefined4 *)(iVar2 + 0x90) = 3;
        FUN_0001b420(10);
        *(undefined4 *)(iVar2 + 0x94) = extraout_r3_01;
        FUN_0001b420(10);
        *(undefined4 *)(extraout_r2_01 + 8) = 0;
        FUN_0001b420(10);
        *(undefined4 *)(extraout_r2_02 + 0xc) = 0x20;
        *puVar5 = *puVar5 | 2;
        return 1;
      }
      iVar4 = iVar3 + iVar4 + 0x20;
    }
  }
  return 0;
}



// FUNCTION 00003f4c vector_14

void vector_14(undefined4 *param_1)

{
  undefined1 auStack_24 [4];
  
  disableFIQinterrupts();
  disableIRQinterrupts();
  *param_1 = auStack_24;
  enableFIQinterrupts();
  enableIRQinterrupts();
  return;
}



// FUNCTION 00003faa vector_15

void vector_15(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  
  disableFIQinterrupts();
  disableIRQinterrupts();
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1ff;
  }
  if (*(int *)(DAT_0000407c + uVar2 * 4) != 0) {
    *(undefined1 **)(*DAT_00004080 + 0x5c) = &stack0xffffffdc;
    FUN_0000075c();
    enableFIQinterrupts();
    enableIRQinterrupts();
    return;
  }
  FUN_000013a2(0x4610,0,param_3,uVar2,DAT_00004080);
  return;
}


