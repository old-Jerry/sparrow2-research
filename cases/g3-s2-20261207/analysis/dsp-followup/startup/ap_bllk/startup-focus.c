
// FUNCTION 0000432c [[0000432c, 000043d9] [000043f0, 000043f5] [0000443a, 0000443f]]

void FUN_0000432c(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *local_54 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  code *local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  
  pbStack_28 = param_3;
  uStack_2c = param_2;
  local_30 = param_1;
  local_54[0] = (code *)*DAT_00004440;
  local_54[1] = (code *)DAT_00004440[1];
  local_54[2] = (code *)DAT_00004440[2];
  local_54[3] = (code *)DAT_00004440[3];
  uStack_44 = DAT_00004440[4];
  uStack_40 = DAT_00004440[5];
  local_3c = 0x3d0;
  local_38 = local_54[*param_3];
  if ((*(int *)(param_3 + 10) + 0x3cfU) / 0x3d0 != 0) {
    iVar3 = *(int *)(param_3 + 6);
    uVar4 = *(uint *)(param_3 + 10);
    if (0x3cf < *(uint *)(param_3 + 10)) {
      uVar4 = 0x3d0;
    }
    piVar1 = (int *)FUN_00010518(uVar4 + 0x23);
    if (piVar1 != (int *)0x0) {
      local_34 = *piVar1 + 0x13;
      FUN_0000e074(*piVar1 + 0xb,0xe,0,0,0,0,0);
      uVar2 = (*local_38)(iVar3,local_34 + 0xe,uVar4);
      (*(code *)*DAT_00004468)
                (6,s_INFO_amt_read_nvram__s___d__d__d_00004444,local_54[*param_3 + 3],iVar3,
                 iVar3 + uVar4,uVar2,uVar2);
      return;
    }
  }
  return;
}



// FUNCTION 00004518 [[00004518, 000045ef] [000045f8, 000045fd] [00004604, 00004613]]

/* WARNING: Removing unreachable block (ram,0x0000459e) */

void FUN_00004518(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  
  puVar3 = DAT_0000461c;
  pbVar2 = DAT_00004618;
  local_48[0] = *DAT_00004614;
  local_48[1] = DAT_00004614[1];
  local_48[2] = DAT_00004614[2];
  local_48[3] = DAT_00004614[3];
  uStack_38 = DAT_00004614[4];
  uStack_34 = DAT_00004614[5];
  uVar1 = *(ushort *)(param_3 + 2);
  local_30 = param_1;
  uStack_2c = param_2;
  pbStack_28 = param_3;
  if (uVar1 == 1) {
    *DAT_00004618 = 1;
    pbVar2[1] = param_3[4];
  }
  else if ((uVar1 != (ushort)(*DAT_00004618 + 1)) || (DAT_00004618[1] < uVar1)) {
    (*(code *)*DAT_0000461c)
              (4,s_ERROR__AMT_WNVM__FAIL__invalid_p_00004620,uVar1,(ushort)*DAT_00004618,
               (ushort)DAT_00004618[1]);
    return;
  }
  piVar4 = (int *)FUN_00010518(0x23);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar5 = *piVar4;
  *(undefined2 *)(iVar5 + 0xb) = 0x4d54;
  *(undefined2 *)(iVar5 + 0xd) = 0x504;
  *(undefined4 *)(iVar5 + 0xf) = 0xe;
  FUN_00001970(iVar5 + 0x13,param_3,0xe);
  *(undefined1 *)(iVar5 + 0x14) = 1;
  uVar6 = (*(code *)local_48[*param_3])
                    (*(undefined4 *)(param_3 + 6),param_3 + 0xe,*(undefined4 *)(param_3 + 10));
  (*(code *)*puVar3)(6,s_INFO_amt_write_nvram__s___d__d___00004660,local_48[*param_3 + 3],
                     *(int *)(param_3 + 6),*(int *)(param_3 + 10) + *(int *)(param_3 + 6),uVar6);
  return;
}



// FUNCTION 000311d0 [[000311d0, 000311f3] [000311f8, 00031213]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000311d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_00031214;
  if (_DAT_00031218 < (uint)(param_1 + param_3 + DAT_00031214)) {
    uVar2 = (*(code *)*DAT_00031238)(4,s_4sERROR_im_read__u__u_error_0003121a + 2,param_1,param_3);
    return uVar2;
  }
  FUN_0002dc28();
  FUN_00001970(param_2,param_1 + iVar1,param_3);
  FUN_0002dc40(0);
  return 0;
}



// FUNCTION 00031294 [[00031294, 000312b7] [000312bc, 000312d7]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00031294(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_000312d8;
  if (_DAT_000312dc < (uint)(param_1 + param_3 + DAT_000312d8)) {
    uVar2 = (*(code *)*DAT_00031300)(4,s_4sERROR_im_write__u__u_error_000312de + 2,param_1,param_3);
    return uVar2;
  }
  FUN_0002dc28();
  FUN_00001970(param_1 + iVar1,param_2,param_3);
  FUN_0002dc40(0);
  return 0;
}



// FUNCTION 00030d68 [[00030d68, 00030dff] [00030e02, 00030e05]]

uint FUN_00030d68(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r7;
  uint uVar4;
  
  iVar1 = FUN_00030ca4(param_1);
  if (iVar1 == 0) {
    unaff_r7 = 0xffffffff;
  }
  else {
    iVar1 = 0;
    uVar4 = (param_6 + 899U) / 900 & 0xffff;
    for (uVar2 = 0; uVar2 < uVar4; uVar2 = uVar2 + 1 & 0xffff) {
      uVar3 = param_6 - iVar1;
      if (900 < uVar3) {
        uVar3 = 900;
      }
      unaff_r7 = FUN_00030e10(param_1,param_2,param_3,param_4 + iVar1,param_5 + iVar1,uVar3,param_7,
                              param_8,uVar2,uVar4);
      if (unaff_r7 != uVar3) {
        uVar2 = (*(code *)*DAT_00030e0c)
                          (4,DAT_00030e08,param_2,param_3,param_4 + iVar1,uVar3,uVar2,uVar4,unaff_r7
                          );
        return uVar2;
      }
      iVar1 = iVar1 + uVar3;
    }
    FUN_00030d52(param_1);
    if (iVar1 == param_6) {
      unaff_r7 = 0;
    }
  }
  return unaff_r7;
}



// FUNCTION 0002dc28 [[0002dc28, 0002dc3b]]

void FUN_0002dc28(void)

{
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  *DAT_0002dc3c = *DAT_0002dc3c & 0xfffffffe;
  return;
}



// FUNCTION 0002dc40 [[0002dc40, 0002dc51]]

void FUN_0002dc40(uint param_1)

{
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  *DAT_0002dc54 = param_1 | 1;
  return;
}


