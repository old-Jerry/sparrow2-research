
// FUNCTION 00016924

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



// FUNCTION 00016ccc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00016ccc(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar3 = DAT_00017054;
  iVar7 = 0;
  iVar2 = DAT_00017028;
  if (((param_3 == 4) || (param_1 = param_2, param_3 == 0xe)) && (param_1 == 1)) {
    iVar2 = _DAT_0001702c;
  }
  if (5 < param_5) {
    FUN_00006268("Error: do not support bandwidth\n");
    FUN_00045780(1,0,0x3e0,0xcd);
    return;
  }
  iVar8 = DAT_00017054 + 0x10;
  if (param_3 == 4) {
    if ((param_4 == 7) || (param_4 == 9)) {
      iVar7 = 1;
    }
    if (param_5 == 4) {
      iVar5 = 0;
      do {
        *(uint *)(iVar3 + iVar5 * 4) = (uint)(iVar2 + iVar5 * 0x1e000 + iVar7 * 0x1120) >> 2;
        *(undefined4 *)(iVar8 + iVar5 * 4) = 0x7800;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
    }
    else if (param_5 == 5) {
      iVar5 = 0;
      do {
        *(uint *)(iVar3 + iVar5 * 4) = (uint)(iVar2 + iVar5 * 0x3c000 + iVar7 * 0x2240) >> 2;
        *(undefined4 *)(iVar8 + iVar5 * 4) = 0xf000;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
    }
    else if (param_5 == 2) {
      iVar5 = 0;
      do {
        *(uint *)(iVar3 + iVar5 * 4) = (uint)(iVar2 + iVar5 * 0x7800 + iVar7 * 0x448) >> 2;
        *(undefined4 *)(iVar8 + iVar5 * 4) = 0x1e00;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
    }
    else {
      FUN_00045780(1,0,0x3e0,0xf6);
    }
  }
  else {
    iVar7 = 0;
    do {
      *(uint *)(iVar3 + iVar7 * 4) = (uint)(iVar2 + iVar7 * 0x1e000) >> 2;
      *(undefined4 *)(iVar8 + iVar7 * 4) = 0x7800;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
  }
  piVar1 = DAT_00017058;
  iVar2 = *DAT_00017058;
  *(uint *)(iVar2 + 0xd8) = *(uint *)(iVar2 + 0xd8) & 0xfffffffe;
  iVar7 = 0;
  do {
    iVar5 = iVar2 + iVar7 * 4;
    *(uint *)(iVar5 + 0x4c) = *(uint *)(iVar5 + 0x4c) & 0xffff00ff;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x10);
  iVar7 = 0;
  do {
    iVar5 = iVar2 + iVar7 * 4;
    *(uint *)(iVar5 + 0x4c) = *(uint *)(iVar5 + 0x4c) & 0xffffff00;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x10);
  *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) & 0xfffffffe;
  *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) & 0xffffff0f;
  *(uint *)(iVar2 + 0xdc) = *(uint *)(iVar2 + 0xdc) & 0xfffffffe;
  iVar7 = DAT_0001705c;
  iVar5 = 0;
  iVar9 = DAT_0001705c + -0x18;
  do {
    if (((param_3 == 2) || (param_3 == 6)) && (iVar5 == 0)) {
      *(uint *)(iVar2 + 0x90) =
           *(uint *)(iVar2 + 0x90) & 0xffff0000 | (uint)*(ushort *)(iVar7 + param_5 * 4);
    }
    else {
      iVar6 = iVar2 + iVar5 * 4;
      *(uint *)(iVar6 + 0x90) =
           *(uint *)(iVar6 + 0x90) & 0xffff0000 | (uint)*(ushort *)(iVar9 + param_5 * 4);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  iVar7 = 0;
  uVar4 = 0;
  do {
    if ((param_6 >> (uVar4 & 0xff) & 1) != 0) {
      iVar5 = iVar2 + uVar4 * 8;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar3 + iVar7 * 4);
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar8 + iVar7 * 4);
      iVar7 = iVar7 + 1;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 4);
  if ((param_3 == 4) || (param_3 == 0xe)) {
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xf0ffffff | (param_4 - 1U & 0xf) << 0x18;
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xff00ffff | (param_4 - 1U & 0xff) << 0x10;
    uVar4 = FUN_00016c94(param_5);
    iVar2 = *piVar1;
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0x8fffffff | (uVar4 & 7) << 0x1c;
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xffff0000;
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) | 0x80000000;
    *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0xf;
    iVar3 = (*(uint *)(iVar2 + 0x10) & 0xfffffff0) + 9;
  }
  else {
    if ((param_3 == 8) || (param_3 == 2)) {
      *(uint *)(iVar2 + 0x8c) = (*(uint *)(iVar2 + 0x8c) & 0xf0ffffff) + 0x6000000;
      uVar4 = FUN_00016c94(param_5);
      iVar2 = *piVar1;
      *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0x8fffffff | (uVar4 & 7) << 0x1c;
      iVar3 = (*(uint *)(iVar2 + 0x8c) & 0xff00ffff) + 0x60000;
    }
    else if (param_3 == 0x10) {
      *(uint *)(iVar2 + 0x8c) = (*(uint *)(iVar2 + 0x8c) & 0xf0ffffff) + 0x8000000;
      uVar4 = FUN_00016c94(param_5);
      iVar2 = *piVar1;
      *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0x8fffffff | (uVar4 & 7) << 0x1c;
      iVar3 = (*(uint *)(iVar2 + 0x8c) & 0xff00ffff) + 0x80000;
    }
    else {
      if (param_3 != 6) goto LAB_00016ffe;
      *(uint *)(iVar2 + 0x8c) = (*(uint *)(iVar2 + 0x8c) & 0xf0ffffff) + 0x2000000;
      uVar4 = FUN_00016c94(param_5);
      iVar2 = *piVar1;
      *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0x8fffffff | (uVar4 & 7) << 0x1c;
      iVar3 = (*(uint *)(iVar2 + 0x8c) & 0xff00ffff) + 0x20000;
    }
    *(int *)(iVar2 + 0x8c) = iVar3;
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xffff0000;
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) | 0x80000000;
    *(uint *)(iVar2 + 0x18) = (*(uint *)(iVar2 + 0x18) & 0xfffffff0) + 0xb;
    iVar3 = (*(uint *)(iVar2 + 0x10) & 0xfffffff0) + 0xb;
  }
  *(int *)(iVar2 + 0x10) = iVar3;
LAB_00016ffe:
  iVar3 = *piVar1;
  *(uint *)(iVar3 + 0xd0) = *(uint *)(iVar3 + 0xd0) & 0xfffffffe;
  *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) & 0xffffff0f | (param_6 & 0xf) << 4;
  *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) & 0xffff;
  *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) | 1;
  return;
}



// FUNCTION 0001b340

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



// FUNCTION 00046644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00046644(void)

{
  undefined1 *puVar1;
  
  FUN_0001b340(0);
  puVar1 = DAT_0004666c;
  *DAT_0004666c = 0;
  FUN_0001b2c2();
  *puVar1 = 1;
  _DAT_e000e014 = DAT_00046670;
  _DAT_e000e018 = DAT_00046670;
  _DAT_e000e010 = 7;
  return;
}



// FUNCTION 00036ea4

void FUN_00036ea4(uint param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_00036f58;
  iVar4 = DAT_00036f58 + (param_1 & 1) * 0x20 + param_2 * 0x10;
  iVar5 = DAT_00036f58 + param_2;
  bVar1 = *(byte *)(iVar4 + 0x75);
  uVar3 = bVar1 + 1;
  *(char *)(iVar4 + 0x75) = (char)uVar3;
  if ((uint)*(byte *)(iVar4 + 0x74) < (uVar3 & 0xff)) {
    FUN_00045780(1,*(undefined1 *)(iVar5 + 5),0x270,0xaf4,param_3,param_4);
  }
  if (((undefined1 *)(iVar4 + 0x70))[bVar1 + 6] == '\x01') {
    param_4 = (uint)*(ushort *)(iVar4 + 0x72);
    param_3 = (uint)*(byte *)(iVar4 + 0x71);
    FUN_00016ccc(param_2,*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar4 + 0x70),
                 *(undefined1 *)(iVar4 + 0x7e),param_3,param_4);
  }
  iVar4 = iVar2 + (param_1 & 1) * 0x30 + param_2 * 0x18;
  bVar1 = *(byte *)(iVar4 + 0x1d);
  uVar3 = bVar1 + 1;
  *(char *)(iVar4 + 0x1d) = (char)uVar3;
  if ((uint)*(byte *)(iVar4 + 0x1c) < (uVar3 & 0xff)) {
    FUN_00045780(1,*(undefined1 *)(iVar5 + 5),0x270,0xb02,param_3,param_4);
  }
  if (((undefined1 *)(iVar4 + 0x10))[bVar1 + 0xe] == '\x01') {
    FUN_00016924(param_2,*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar4 + 0x18),
                 *(undefined2 *)(iVar4 + 0x1a),*(undefined1 *)(iVar4 + 0x10),
                 *(undefined4 *)(iVar4 + 0x14));
  }
  return;
}



// FUNCTION 00034c3c

void FUN_00034c3c(ushort *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar2 = FUN_0002b6ee((char)param_1[4],(char)param_1[3]);
  iVar3 = FUN_00006cf8(param_1[2],uVar2);
  if (iVar3 != 0) {
    FUN_00036ea4(param_1[2],uVar2);
    uVar4 = FUN_00035bb4((char)param_1[2]);
    FUN_00035b00(uVar4,0,uVar2,param_2);
    FUN_0000cf10(param_1[2],uVar2,(char)param_1[4]);
  }
  puVar5 = *(undefined4 **)(param_1 + 6);
  cVar1 = *(char *)(puVar5[*param_1 + 1] + 4);
  if ((*(char *)*puVar5 == '\x01') || (*(char *)*puVar5 == '\x02')) {
    FUN_0000b270(param_1[2],uVar2);
    FUN_00043c38(uVar2,2,8);
    FUN_00043c38(uVar2,1,8);
    if ((*(char *)*puVar5 == '\x01') || (*(char *)*puVar5 == '\x02')) {
      FUN_00041954(uVar2,(byte)param_1[2] & 1,cVar1 + '\f',puVar5 + 0x78);
      return;
    }
  }
  return;
}



// FUNCTION 000153e8

void FUN_000153e8(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ((param_1 & 0xf) >> 3) << 0x1a | ((param_1 & 7) >> 2) << 0x12 | ((param_1 & 3) >> 1) << 10
          | (param_1 & 1) << 2;
  iVar2 = *DAT_00015414;
  *(uint *)(iVar2 + 0x14) = uVar1;
  *(uint *)(iVar2 + 0x28) = uVar1;
  *(uint *)(iVar2 + 0x3c) = uVar1;
  return;
}



// FUNCTION 00036f5c

void FUN_00036f5c(void)

{
  char cVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte bVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  ushort uVar18;
  char cVar19;
  byte bVar20;
  int iVar21;
  uint local_88;
  undefined1 local_84;
  undefined1 local_83;
  byte abStack_82 [22];
  uint local_6c;
  uint local_68 [3];
  byte local_5c [4];
  uint local_58;
  byte local_54 [4];
  int local_50;
  int local_4c;
  uint local_48;
  undefined1 local_44 [4];
  byte local_40 [4];
  int local_3c;
  int local_38;
  char *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_58 = DAT_0003735c;
  local_54[0] = 0;
  local_54[1] = 0;
  local_54[2] = 0;
  local_54[3] = 0;
  local_6c = 0;
  local_34 = (char *)FUN_0002d5cc(0);
  FUN_00002e82(&local_88,0x1c);
  iVar4 = FUN_0001bd68(0);
  cVar1 = *(char *)(iVar4 + 1);
  iVar4 = FUN_0001bd68(0);
  cVar19 = *(char *)(iVar4 + 1);
  local_3c = 0;
  local_68[2] = *(uint *)(*DAT_00037360 + 0x34);
  uVar16 = local_68[2] & 7;
  uVar8 = local_68[2] & 0x7ff;
  uVar9 = local_68[2] & 0x7ffff;
  uVar10 = local_68[2] & 0x7ffffff;
  puVar5 = (undefined1 *)FUN_0002c750(0);
  local_44[0] = *puVar5;
  puVar5 = (undefined1 *)FUN_0002c750(0);
  local_44[1] = *puVar5;
  uVar6 = 0;
  do {
    uVar7 = uVar6 + 1 & 0xff;
    abStack_82[uVar6 + 10] = 0xff;
    uVar6 = uVar7;
  } while (uVar7 < 2);
  local_48 = (uVar10 >> 0x1a) << 3 | (uVar9 >> 0x12) << 2 | (uVar8 >> 10) << 1 | uVar16 >> 2;
  if ((cVar1 == '\x01') && ((int)(*DAT_00037364 << 0xd) < 0)) {
    local_4c = 1;
  }
  else {
    local_4c = 0;
  }
  if ((cVar1 == '\0') && ((int)(*DAT_00037364 << 0xc) < 0)) {
    local_50 = 1;
  }
  else {
    local_50 = 0;
  }
  if (local_4c != 0) {
    iVar4 = FUN_0002db1c(0);
    *(undefined1 *)(iVar4 + 0x4c) = 1;
    *(undefined1 *)(iVar4 + 0x4d) = 1;
  }
  if (local_50 != 0) {
    iVar4 = FUN_0002c650(0);
    *(undefined1 *)(iVar4 + 0x2f) = 1;
    *(undefined1 *)(iVar4 + 0x30) = 1;
  }
  iVar4 = DAT_00037368;
  uVar18 = 0;
  uVar16 = 0;
  *(undefined1 *)(DAT_00037368 + 3) = 0;
  *(undefined1 *)(iVar4 + 0x3f) = 0;
  do {
    local_30 = 1 << uVar16;
    if ((1 << uVar16 & local_48) != 0) {
      uVar2 = *(ushort *)((int)DAT_00037360 + uVar16 * 2 + 0x48);
      uVar8 = (uint)*(ushort *)(DAT_0003736c + uVar16 * 8 + (uint)uVar2 * 2);
      *(ushort *)((int)DAT_00037360 + uVar16 * 2 + 0x48) = uVar2 + 1 & 3;
      iVar4 = DAT_00037370 + uVar16 * 0x3c8;
      local_38 = uVar8 * 0xb;
      iVar21 = iVar4 + uVar8 * 0x2c;
      bVar20 = *(byte *)(iVar21 + 0x13);
      local_6c = *(byte *)(iVar4 + uVar8 * 0x2c) & 3;
      uVar8 = FUN_0002b6ee();
      if (((uVar18 < 2) && ((local_58 & 0xff) != uVar8)) && ((local_58 >> 8 & 0xff) != uVar8)) {
        uVar18 = uVar18 + 1 & 0xff;
      }
      *(byte *)((int)&local_58 + uVar8) = (byte)uVar8;
      iVar17 = DAT_00037368 + uVar8 * 0x3c;
      *(short *)(iVar17 + 0xe) = *(short *)(iVar17 + 0xe) + 1;
      uVar9 = *(uint *)(iVar4 + local_38 * 4);
      local_28 = (uVar9 & 0x7fffff) >> 0x15;
      local_2c = (uVar9 & 0x1fffff) >> 0x10;
      *(byte *)(iVar17 + 3) = *(byte *)(iVar17 + 3) | (byte)local_30;
      FUN_000153e8();
      uVar10 = *(uint *)(DAT_00037360[uVar16 + 0x1c] + 0x40) & 0xffffff;
      uVar9 = local_68[uVar8];
      if (local_68[uVar8] < uVar10) {
        uVar9 = uVar10;
      }
      local_68[uVar8] = uVar9;
      *(uint *)(iVar17 + uVar16 * 4 + 0x20) = uVar10;
      iVar11 = FUN_0001bd68(local_6c);
      cVar19 = *(char *)(iVar11 + 1);
      if (cVar19 == '\0') {
        iVar11 = FUN_0002c650(local_6c);
        bVar14 = *(byte *)(iVar11 + (uint)bVar20 + 0x2f);
      }
      else {
        iVar11 = FUN_0002db1c();
        bVar14 = *(byte *)(iVar11 + (uint)bVar20 + 0x4c);
      }
      local_5c[uVar8] = bVar14;
      if (*(char *)(iVar21 + 0x22) != '\0') {
        local_54[uVar8] = 1;
      }
      *(ushort *)(iVar17 + 0x12) = (ushort)local_5c[uVar8];
      *(ushort *)(iVar17 + 0x1e) = (ushort)local_54[uVar8];
      local_40[uVar8] = (byte)(((uint)*(byte *)(iVar4 + local_38 * 4) << 0x1d) >> 0x1f);
      abStack_82[uVar8 + 8] = (byte)local_6c;
      abStack_82[uVar8 + 6] = bVar20;
      abStack_82[uVar8 + 10] = (byte)uVar8;
      abStack_82[uVar8 + 0xc] = (byte)local_28;
      abStack_82[uVar8 + 0x10] = *(byte *)(iVar21 + 0x18);
      *(undefined2 *)(abStack_82 + uVar8 * 2 + 0x12) = *(undefined2 *)(iVar21 + 0x16);
      abStack_82[uVar8 + 0xe] = (byte)local_2c;
      puVar5 = (undefined1 *)FUN_0002c750(local_6c);
      local_44[uVar8] = *puVar5;
      *(ushort *)(iVar17 + 0x1a) = (ushort)abStack_82[uVar8 + 10];
      *(short *)(iVar17 + 0x1c) = (short)local_48;
    }
    uVar16 = uVar16 + 1 & 0xff;
  } while (uVar16 < 4);
  uVar16 = 0;
  local_83 = (undefined1)uVar18;
  do {
    if (*(byte *)((int)&local_58 + uVar16) == uVar16) {
      iVar4 = DAT_00037368 + uVar16 * 0x3c;
      *(ushort *)(iVar4 + 0x10) = (ushort)abStack_82[uVar16 + 6];
      *(ushort *)(iVar4 + 0x14) = uVar18;
      abStack_82[uVar16] = local_40[uVar16];
      *(ushort *)(iVar4 + 0x16) = (ushort)local_40[uVar16];
      if (*(undefined **)(DAT_00037374 + 0x38) == &UNK_0000504a) {
        FUN_00029218(*(undefined2 *)(abStack_82 + uVar16 * 2 + 0x12));
        uVar8 = DAT_0003737c;
      }
      else {
        uVar8 = *(uint *)(DAT_00037378 + (uint)abStack_82[uVar16 + 0x10] * 4);
      }
      puVar3 = DAT_00037364;
      uVar10 = local_68[uVar16];
      *(uint *)(iVar4 + 0x30) = uVar10;
      uVar9 = *puVar3;
      if (((int)(uVar9 << 0xb) < 0) &&
         (*(short *)(iVar4 + 0xc) == *(short *)(abStack_82 + uVar16 * 2 + 0x12))) {
        uVar9 = uVar9 | 0x100000;
      }
      else {
        uVar9 = uVar9 & 0xffefffff;
      }
      *puVar3 = uVar9;
      if (((uVar10 < uVar8) || (iVar21 = FUN_000294e4(local_6c,3), iVar21 != 0)) &&
         ((iVar21 = DAT_00037368, *(short *)(DAT_00037380 + 0x1e) != 1 &&
          (((-1 < (int)(*puVar3 << 0xb) && (local_4c == 0)) && (local_50 == 0)))))) {
        *(undefined2 *)(iVar4 + 0x18) = 0;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar21 + uVar16 * 0x3c) = 0;
        iVar21 = DAT_00037384;
        *(undefined1 *)(iVar4 + 8) = 0;
        puVar12 = (undefined4 *)(iVar21 + uVar16 * 0x10);
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = 0;
        puVar12[3] = 0;
      }
      else {
        *(undefined2 *)(iVar4 + 0x18) = 1;
        if (*(char *)(iVar4 + 1) == -1) {
          *(undefined1 *)(iVar4 + 8) = 1;
        }
        *(char *)(iVar4 + 1) = *(char *)(iVar4 + 1) + '\x01';
        if ((*local_34 == '\x01') || (*local_34 == '\x02')) {
          bVar20 = local_54[uVar16];
          if (bVar20 != 0) {
            if (uVar16 != 0) {
              FUN_00045780(1,0,0x3d0,3000);
            }
            goto LAB_00037280;
          }
LAB_00037286:
          if (((*(short *)(DAT_00037380 + 0x1e) == 1) || (local_4c != 0)) || (local_50 != 0))
          goto LAB_000372ba;
          uVar15 = 0;
        }
        else {
          bVar20 = local_5c[uVar16];
LAB_00037280:
          if (bVar20 != 1) goto LAB_00037286;
LAB_000372ba:
          uVar15 = 1;
        }
        *(char *)(DAT_00037368 + uVar16 * 0x3c) = (char)uVar15;
        puVar12 = (undefined4 *)(DAT_00037384 + uVar16 * 0x10);
        *puVar12 = uVar15;
        puVar12[1] = uVar15;
        puVar12[2] = uVar15;
        puVar12[3] = uVar15;
      }
      abStack_82[uVar16 + 2] = *(byte *)(iVar4 + 1);
      abStack_82[uVar16 + 4] = *(byte *)(iVar4 + 8);
      *(undefined2 *)(iVar4 + 0xc) = *(undefined2 *)(abStack_82 + uVar16 * 2 + 0x12);
      *(byte *)(iVar4 + 4) = abStack_82[uVar16 + 0x10];
      if (uVar8 <= local_68[uVar16]) {
        *(short *)(iVar4 + 0x3a) = *(short *)(iVar4 + 0x3a) + 1;
      }
      *(short *)(iVar4 + 0x38) = *(short *)(iVar4 + 0x38) + 1;
      pbVar13 = (byte *)FUN_0003d8fc(local_44[uVar16]);
      if (((*(char *)(iVar4 + 1) != '\0') || (*(char *)(iVar4 + 8) == '\x01')) ||
         ((((*pbVar13 & 1) != 0 && (cVar19 == '\0')) ||
          (((*pbVar13 >> 1 & 1) != 0 && (cVar19 == '\x01')))))) {
        local_88 = local_68[2];
        local_84 = (undefined1)local_48;
        local_3c = FUN_000015f0(1,0x3d,0xc012);
        FUN_00002d40(local_3c + 0x21,&local_88,0x1c);
        FUN_0000190c(&local_3c,9);
      }
    }
    uVar16 = uVar16 + 1 & 0xff;
    if (1 < uVar16) {
      return;
    }
  } while( true );
}


