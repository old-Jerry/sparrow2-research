
// FUNCTION 00009ff8 FUN_00009ff8

undefined8 FUN_00009ff8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  FUN_0003b190();
  FUN_00009fcc();
  FUN_00027040();
  iVar1 = FUN_00021ce0();
  if (iVar1 != 0) {
    return CONCAT44(param_2,0xfffffff3);
  }
  iVar1 = FUN_00021656();
  if (iVar1 != 0) {
    return CONCAT44(param_2,0xfffffff2);
  }
  FUN_00026208();
  FUN_0000e230();
  uVar2 = FUN_000176e8();
  iVar1 = FUN_00030fb8(uVar2,DAT_0000a0ac);
  if (iVar1 != 0) {
    return CONCAT44(param_2,0xffffffde);
  }
  iVar1 = FUN_00021d50(DAT_0000a0b4,DAT_0000a0b0);
  if (iVar1 != 0) {
    return CONCAT44(param_2,0xffffffd3);
  }
  uVar3 = (*(code *)*DAT_0000a0d0)(6,s_INFO_ipc_init_done_0000a0b8);
  return uVar3;
}



// FUNCTION 0000a138 FUN_0000a138

undefined4 FUN_0000a138(void)

{
  return 0;
}



// FUNCTION 00031abc FUN_00031abc

void FUN_00031abc(void)

{
  return;
}



// FUNCTION 0000902c focus_902c

void focus_902c(void)

{
  undefined1 auStack_30 [44];
  
  FUN_00001a7e(auStack_30,DAT_00009048,0x28);
  FUN_00023a14(DAT_0000904c,auStack_30);
  return;
}



// FUNCTION 000354a0 FUN_000354a0

undefined4 FUN_000354a0(undefined1 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar1 = DAT_00035588;
  (*(code *)*DAT_00035588)(6,s_INFO___________d___s_________00035568,0x366,DAT_00035564);
  uStack_38 = *(undefined4 *)(DAT_00035564 + 0x12);
  uStack_34 = *(undefined4 *)(DAT_00035564 + 0x16);
  uStack_30 = *(undefined4 *)(DAT_00035564 + 0x1a);
  uStack_2c = *(undefined4 *)(DAT_00035564 + 0x1e);
  uStack_28 = *(undefined4 *)(DAT_00035564 + 0x22);
  uStack_24 = *(undefined4 *)(DAT_00035564 + 0x26);
  uStack_20 = *(undefined4 *)(DAT_00035564 + 0x2a);
  uStack_1c = *(undefined4 *)(DAT_00035564 + 0x2e);
  if (param_1 != (undefined1 *)0x0) {
    puVar2 = (undefined4 *)FUN_00035470(*param_1);
    iVar3 = FUN_00016ec4(*param_1);
    puVar2[2] = iVar3;
    *(code **)(iVar3 + 0x8c) = FUN_00001020;
    *(undefined1 *)(puVar2 + 5) = param_1[1];
    *(undefined1 *)((int)puVar2 + 0x15) = 0;
    *(undefined1 *)((int)puVar2 + 0x55) = 0;
    *(undefined1 *)((int)puVar2 + 0x56) = 0;
    uVar4 = FUN_00023588();
    puVar2[6] = uVar4;
    if ((*(code **)(param_1 + 0xc) == (code *)0x0) ||
       (iVar3 = (**(code **)(param_1 + 0xc))(), iVar3 == 0)) {
      *puVar2 = param_1;
      if (*(int *)(param_1 + 0x18) == 0) {
        *(undefined1 *)((int)puVar2 + 6) = 0;
      }
      else {
        *(undefined1 *)((int)puVar2 + 6) = 1;
        (**(code **)(param_1 + 0x18))();
      }
      *(undefined1 *)(puVar2 + 7) = 0;
      iVar3 = FUN_0002388c(puVar2 + 0x16,&uStack_38);
      if (iVar3 == 0) {
        iVar3 = FUN_0002388c(puVar2 + 0x17,&uStack_28);
        if (iVar3 == 0) {
          *(undefined4 *)((int)puVar2 + 0x62) = 0;
          *(undefined1 *)(puVar2 + 0x18) = 0;
          *(undefined1 *)((int)puVar2 + 0x61) = 0;
          *(undefined1 *)(puVar2 + 0x28) = 0;
          FUN_000356a4(puVar2);
          (*(code *)*puVar1)(6,s_INFO_usb_manage_init_init_OK__0003558c);
          return 0;
        }
        FUN_0002391a(puVar2[0x16]);
      }
    }
  }
  return 0xffffffff;
}



// FUNCTION 0003ddb8 FUN_0003ddb8

void FUN_0003ddb8(void)

{
  undefined1 auStack_68 [100];
  
  FUN_00001a7e(auStack_68,DAT_0003ddec,100);
  FUN_00001b36(DAT_0003ddf0,0x134);
  FUN_0000e4d4(DAT_0003ddf0 + 0x120,DAT_0003ddf0 + 0xa0,0x10,8);
  FUN_00031e08(DAT_0003ddf0,auStack_68);
  return;
}



// FUNCTION 000090fc FUN_000090fc

void FUN_000090fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)*DAT_00009150)(6,s_INFO_ASSERT_____s__Line__u_of_Fi_00009128,param_3,param_2,param_1);
  return;
}



// FUNCTION 0000112e FUN_0000112e

void FUN_0000112e(uint param_1)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar7;
  uint unaff_r6;
  uint uVar8;
  uint unaff_r7;
  uint uVar9;
  uint unaff_r8;
  uint uVar10;
  uint unaff_r9;
  uint uVar11;
  uint unaff_r10;
  uint uVar12;
  uint unaff_r11;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint unaff_s16;
  uint uVar23;
  uint unaff_s17;
  uint unaff_s18;
  uint unaff_s19;
  uint unaff_s20;
  uint unaff_s21;
  uint unaff_s22;
  uint unaff_s23;
  uint unaff_s24;
  uint unaff_s25;
  uint unaff_s26;
  uint unaff_s27;
  uint unaff_s28;
  uint unaff_s29;
  uint unaff_s30;
  uint unaff_s31;
  
  puVar4 = DAT_00001230;
  puVar5 = (uint *)getMainStackPointer();
  puVar6 = (uint *)getProcessStackPointer();
  puVar2 = DAT_00001230 + 1;
  *DAT_00001230 = param_1;
  *puVar2 = unaff_r4;
  puVar4[2] = unaff_r5;
  puVar4[3] = unaff_r6;
  puVar4[4] = unaff_r7;
  puVar4[5] = unaff_r8;
  puVar4[6] = unaff_r9;
  puVar4[7] = unaff_r10;
  puVar4[8] = unaff_r11;
  if ((param_1 & 0x10) == 0) {
    puVar4[9] = unaff_s16;
    puVar4[10] = unaff_s17;
    puVar4[0xb] = unaff_s18;
    puVar4[0xc] = unaff_s19;
    puVar4[0xd] = unaff_s20;
    puVar4[0xe] = unaff_s21;
    puVar4[0xf] = unaff_s22;
    puVar4[0x10] = unaff_s23;
    puVar4[0x11] = unaff_s24;
    puVar4[0x12] = unaff_s25;
    puVar4[0x13] = unaff_s26;
    puVar4[0x14] = unaff_s27;
    puVar4[0x15] = unaff_s28;
    puVar4[0x16] = unaff_s29;
    puVar4[0x17] = unaff_s30;
    puVar4[0x18] = unaff_s31;
  }
  puVar2 = puVar5;
  if ((param_1 & 4) != 0) {
    puVar2 = puVar6;
  }
  uVar7 = puVar2[1];
  uVar8 = puVar2[2];
  uVar9 = puVar2[3];
  uVar10 = puVar2[4];
  uVar11 = puVar2[5];
  uVar12 = puVar2[6];
  uVar13 = puVar2[7];
  puVar3 = puVar2 + 8;
  puVar4[0x19] = *puVar2;
  puVar4[0x1a] = uVar7;
  puVar4[0x1b] = uVar8;
  puVar4[0x1c] = uVar9;
  puVar4[0x1d] = uVar10;
  puVar4[0x1e] = uVar11;
  puVar4[0x1f] = uVar12;
  puVar4[0x20] = uVar13;
  if ((param_1 & 0x10) == 0) {
    uVar7 = puVar2[9];
    uVar8 = puVar2[10];
    uVar9 = puVar2[0xb];
    uVar10 = puVar2[0xc];
    uVar11 = puVar2[0xd];
    uVar12 = puVar2[0xe];
    uVar14 = puVar2[0xf];
    uVar15 = puVar2[0x10];
    uVar16 = puVar2[0x11];
    uVar17 = puVar2[0x12];
    uVar18 = puVar2[0x13];
    uVar19 = puVar2[0x14];
    uVar20 = puVar2[0x15];
    uVar21 = puVar2[0x16];
    uVar22 = puVar2[0x17];
    uVar23 = puVar2[0x18];
    puVar4[0x21] = *puVar3;
    puVar4[0x22] = uVar7;
    puVar4[0x23] = uVar8;
    puVar4[0x24] = uVar9;
    puVar4[0x25] = uVar10;
    puVar4[0x26] = uVar11;
    puVar4[0x27] = uVar12;
    puVar4[0x28] = uVar14;
    puVar4[0x29] = uVar15;
    puVar4[0x2a] = uVar16;
    puVar4[0x2b] = uVar17;
    puVar4[0x2c] = uVar18;
    puVar4[0x2d] = uVar19;
    puVar4[0x2e] = uVar20;
    puVar4[0x2f] = uVar21;
    puVar4[0x30] = uVar22;
    puVar4[0x31] = uVar23;
    puVar3 = puVar2 + 0x1a;
  }
  if ((uVar13 & 0x200) != 0) {
    puVar3 = puVar3 + 1;
  }
  if ((param_1 & 4) == 0) {
    puVar4[0x32] = (uint)puVar5;
  }
  else {
    puVar4[0x32] = (uint)puVar6;
  }
  if ((param_1 & 4) == 0) {
    puVar4[0x33] = (uint)puVar3;
    puVar4[0x34] = (uint)puVar6;
  }
  else {
    puVar4[0x33] = (uint)puVar5;
    puVar4[0x34] = (uint)puVar3;
  }
  puVar4 = puVar5;
  if ((param_1 & 4) != 0) {
    puVar4 = puVar6;
  }
  puVar4 = (uint *)((*DAT_00001238 & 0xfffffff8) - ((int)puVar3 - (int)puVar4));
  if ((param_1 & 4) == 0) {
    uVar7 = *puVar5;
    uVar8 = puVar5[1];
    uVar9 = puVar5[2];
    uVar10 = puVar5[3];
    uVar11 = puVar5[4];
    uVar12 = puVar5[5];
    uVar13 = puVar5[6];
    uVar14 = puVar5[7];
  }
  else {
    uVar7 = *puVar6;
    uVar8 = puVar6[1];
    uVar9 = puVar6[2];
    uVar10 = puVar6[3];
    uVar11 = puVar6[4];
    uVar12 = puVar6[5];
    uVar13 = puVar6[6];
    uVar14 = puVar6[7];
  }
  *puVar4 = uVar7;
  puVar4[1] = uVar8;
  puVar4[2] = uVar9;
  puVar4[3] = uVar10;
  puVar4[4] = uVar11;
  puVar4[5] = uVar12;
  puVar4[6] = uVar13;
  puVar4[7] = uVar14;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(puVar4 + 8);
  }
  return;
}



// FUNCTION 00015cf8 FUN_00015cf8

undefined4 FUN_00015cf8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_400 [336];
  undefined1 auStack_2b0 [336];
  undefined1 auStack_160 [340];
  
  FUN_00001b36(auStack_400,0x150);
  FUN_00001b36(auStack_2b0,0x150);
  FUN_00001b36(auStack_160,0x150);
  iVar2 = DAT_00015d70;
  *(undefined1 **)(DAT_00015d70 + 0x14) = auStack_400;
  *(undefined1 **)(iVar2 + 0x18) = auStack_2b0;
  *(undefined1 **)(iVar2 + 0x1c) = auStack_160;
  FUN_00001116();
  puVar3 = DAT_00015d74;
  for (iVar2 = DAT_00015d78 - (int)DAT_00015d74; iVar2 != 0; iVar2 = iVar2 + -4) {
    (*(code *)*puVar3)();
    puVar3 = puVar3 + 1;
  }
  FUN_00015da4();
  FUN_00015b9c(0x10);
  iVar2 = FUN_00015de4();
  if (iVar2 == 0) {
    FUN_00015b9c(0x12);
    uVar1 = 0;
  }
  else {
    FUN_00015b9c(0x11);
    FUN_00015dd4();
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}



// FUNCTION 00015dea FUN_00015dea

undefined4 FUN_00015dea(void)

{
  return 0xfffffff2;
}



// FUNCTION 0000a3bc focus_a3bc

uint focus_a3bc(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint in_r3;
  uint uVar4;
  uint uVar5;
  
  puVar2 = DAT_0000a400;
  iVar1 = DAT_0000a3fc;
  uVar5 = 0;
  uVar4 = 0;
  do {
    uVar3 = (**(code **)(iVar1 + uVar4 * 8))();
    uVar5 = uVar5 | uVar3;
    if (uVar3 != 0) {
      (*(code *)*puVar2)(6,s_INFO__s_call__s_ret__d___0000a408,DAT_0000a404,
                         *(undefined4 *)(iVar1 + uVar4 * 8 + 4),uVar3);
      in_r3 = uVar3;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xb);
  (*(code *)*puVar2)(6,s_INFO__s_done__d___0000a424,DAT_0000a404,uVar5,in_r3);
  return uVar5;
}


