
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



// FUNCTION 00031188 [[00031188, 000311a3]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00031188(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00030ce2(_DAT_000311a8,param_1,param_2,param_3);
  (*(code *)*DAT_000311cc)(6,s_INFO_load_amt_info_result___d_000311ab + 1,uVar1);
  return;
}



// FUNCTION 0003123c [[00030d1a, 00030d35] [0003123c, 00031247]]

void FUN_0003123c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00030d68(DAT_00031248,1,0,param_1,param_2,param_3,1000,4);
  return;
}



// FUNCTION 00030ce2 [[00030ce2, 00030cfd]]

void FUN_00030ce2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00030d68(param_1,2,0,param_2,param_3,param_4,1000,4);
  return;
}



// FUNCTION 0003123c [[00030d1a, 00030d35] [0003123c, 00031247]]

void FUN_0003123c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00030d68(DAT_00031248,1,0,param_1,param_2,param_3,1000,4);
  return;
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



// FUNCTION 000260a4 [[000260a4, 000260f5] [000260f8, 00026121]]

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffd4 : 0x00026108 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000260a4(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  short local_30;
  byte local_2e;
  byte bStack_2d;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  FUN_00001a7e(&local_30,DAT_0002612c,0x14);
  local_2c = FUN_00016994();
  local_24 = FUN_0001699c();
  uVar2 = FUN_00016922(0);
  puVar1 = DAT_00026130;
  uVar3 = 0;
  if ((local_2e & 1) != 0) {
    if (local_30 != 0x4a41) {
      if (local_30 != 0x4a42) {
        (*(code *)*DAT_00026130)(4,s_ERROR_cmd_code_is_not_support____00026134,local_30);
        return;
      }
      if (bStack_2d != uVar2) goto LAB_00026118;
    }
    uVar3 = FUN_00031188(uStack_28,local_2c,local_24);
  }
LAB_00026118:
  (*(code *)*puVar1)(6,s_INFO_load_amt_result___d_00026158,uVar3);
  return;
}


