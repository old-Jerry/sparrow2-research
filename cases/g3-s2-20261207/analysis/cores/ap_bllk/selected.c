
// FUNCTION 0002db70 FUN_0002db70

undefined4 FUN_0002db70(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0002dba0;
  if ((((param_1 != 0) && (param_1 != 1)) && (param_1 != 2)) && (param_1 != 4)) {
    return 0xffffffff;
  }
  *DAT_0002dba0 = DAT_0002db9c;
  DAT_0002dba0[9] = DAT_0002dba0[9] & ~param_1;
  *puVar1 = 0;
  return 0;
}



// FUNCTION 0002de60 FUN_0002de60

void FUN_0002de60(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 <= *(uint *)(DAT_0002de9c + uVar1 * 4)) {
      if ((int)uVar1 < 0x10) goto LAB_0002de86;
      break;
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x10);
  uVar1 = 0xf;
LAB_0002de86:
  DAT_0002de98[-0x3c] = uVar1 & 0xf | ((*DAT_0002de98 & 0xffffff) >> 0x14) << 4;
  FUN_0002e9ac();
  return;
}



// FUNCTION 00000e2c FUN_00000e2c

void FUN_00000e2c(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_00000e34();
  FUN_00000f98();
  iVar1 = DAT_00000e60;
  puVar3 = (undefined4 *)(DAT_00000e60 + 0xe60);
  iVar2 = DAT_00000e60 + 0xe5f;
  if (puVar3 == (undefined4 *)(DAT_00000e64 + 0xe60)) {
    FUN_00000f98();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0xe6c);
  if (((uint)UNRECOVERED_JUMPTABLE & 1) != 0) {
    UNRECOVERED_JUMPTABLE = (code *)(iVar2 - (int)UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Could not recover jumptable at 0x00000e5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*puVar3,*(undefined4 *)(iVar1 + 0xe64),*(undefined4 *)(iVar1 + 0xe68));
  return;
}



// FUNCTION 00035c80 FUN_00035c80

int FUN_00035c80(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4,int param_5
                )

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar13;
  short sVar14;
  byte local_84 [32];
  uint local_64;
  uint local_60;
  byte local_5c [32];
  undefined4 local_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  byte *pbStack_2c;
  byte *local_28;
  
  puVar2 = DAT_00035f60;
  pbStack_2c = param_3;
  uStack_30 = param_2;
  uStack_34 = param_1;
  iVar13 = 0;
  local_3c = param_1;
  *(undefined4 *)param_3 = *param_4;
  *(undefined4 *)(param_3 + 4) = param_4[1];
  param_3[8] = *(byte *)(param_4 + 2);
  uVar3 = (uint)param_3[4];
  param_3[4] = 0;
  if (((param_3[1] == 2) && (uVar4 = (uint)*param_3, 8 < uVar4)) && ((int)uVar4 <= param_5)) {
    uVar10 = param_5 - uVar4;
    local_64 = (uint)param_3[5];
    local_28 = (byte *)(uVar4 + (int)param_4);
    uVar4 = uVar3;
    if (0x20 < uVar3) {
      (*(code *)*puVar2)(6,DAT_00035f68,(uint)param_3[5],uVar3,0x20);
      uVar4 = 0x20;
    }
    local_60 = 0;
    pbVar11 = local_28;
    for (; sVar14 = (short)param_4, 0 < (int)uVar10; uVar10 = uVar10 - bVar1) {
      if (uVar10 < 2) {
        uVar6 = FUN_00029c18(uVar10);
        (*(code *)*puVar2)(6,s_INFO_config__d_descriptor_has__d_00035f6c,local_64,uVar10,uVar6);
        break;
      }
      uVar5 = (uint)*pbVar11;
      if (((int)uVar10 < (int)uVar5) || (uVar5 < 2)) {
        (*(code *)*puVar2)(6,DAT_00035fa8,local_64,uVar5);
        break;
      }
      uVar8 = (uint)pbVar11[1];
      if (uVar8 == 4) {
        uVar6 = DAT_00035fac;
        uVar8 = uVar5;
        if (uVar5 < 9) goto LAB_00035de2;
        bVar1 = pbVar11[2];
        uVar5 = (uint)bVar1;
        if (uVar3 <= uVar5) {
          (*(code *)*puVar2)(6,DAT_00035fb0,local_64,uVar5,uVar3 - 1);
        }
        for (iVar9 = 0; (iVar9 < (int)local_60 && (local_5c[iVar9] != uVar5)); iVar9 = iVar9 + 1) {
        }
        if (iVar9 < (int)local_60) {
          if (local_84[iVar9] != 0xff) {
            local_84[iVar9] = local_84[iVar9] + 1;
          }
        }
        else if ((int)local_60 < 0x20) {
          local_5c[local_60] = bVar1;
          local_84[local_60] = 1;
          local_60 = local_60 + 1;
        }
      }
      else if (uVar8 == 0xb) {
        uVar6 = DAT_00035fb4;
        uVar8 = uVar5;
        if (uVar5 < 8) goto LAB_00035de2;
        if (iVar13 == 0x10) {
          (*(code *)*puVar2)(6,DAT_00035fb8,local_64);
        }
        else {
          iVar9 = iVar13 * 4;
          iVar13 = iVar13 + 1;
          *(byte **)(param_3 + iVar9 + 0x10) = pbVar11;
        }
      }
      else {
        uVar6 = DAT_00035fbc;
        if ((uVar8 == 1) || (uVar8 == 2)) {
LAB_00035de2:
          (*(code *)*puVar2)(6,uVar6,local_64,uVar8);
        }
      }
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + bVar1;
    }
    iVar13 = (int)pbVar11 - (int)local_28;
    *(short *)(param_3 + 2) = (short)pbVar11 - sVar14;
    if (local_60 == uVar4) {
      if (local_60 == 0) {
        (*(code *)*puVar2)(6,s_INFO_config__d_has_no_interfaces_00035fc4,local_64);
      }
    }
    else {
      uVar6 = FUN_00029c18();
      (*(code *)*puVar2)(6,DAT_00035fc0,local_64,local_60,uVar6,uVar3);
    }
    uVar3 = local_60;
    param_3[4] = (byte)local_60;
    for (uVar4 = 0; (int)uVar4 < (int)uVar3; uVar4 = uVar4 + 1) {
      for (iVar9 = 0; (iVar9 < (int)uVar3 && (local_5c[iVar9] != uVar4)); iVar9 = iVar9 + 1) {
      }
      if ((int)uVar3 <= iVar9) {
        (*(code *)*puVar2)(6,s_INFO_config__d_has_no_interface_n_00035fe8,local_64,uVar4);
      }
    }
    for (iVar9 = 0; iVar9 < (int)uVar3; iVar9 = iVar9 + 1) {
      uVar4 = (uint)local_84[iVar9];
      if (0x80 < uVar4) {
        (*(code *)*puVar2)(6,DAT_00036014,local_64,local_5c[iVar9],uVar4,0x80);
        uVar4 = 0x80;
        local_84[iVar9] = 0x80;
      }
      iVar7 = FUN_0000fa04(uVar4 * 0x1c + 4);
      *(int *)(param_3 + iVar9 * 4 + 0xd0) = iVar7;
      if (iVar7 == 0) {
        return -0xc;
      }
    }
    *(byte **)(param_3 + 0x150) = local_28;
    iVar9 = FUN_00015ed4(local_28,iVar13,4,4,&local_60);
    *(int *)(param_3 + 0x154) = iVar9;
    pbVar11 = local_28 + iVar9;
    for (iVar13 = iVar13 - iVar9; 0 < iVar13; iVar13 = iVar13 - iVar9) {
      iVar9 = FUN_00036204(local_3c,local_64,param_3,pbVar11,iVar13,local_5c,local_84);
      if (iVar9 < 0) {
        return iVar9;
      }
      pbVar11 = pbVar11 + iVar9;
    }
    for (iVar13 = 0; iVar13 < (int)uVar3; iVar13 = iVar13 + 1) {
      puVar12 = *(uint **)(param_3 + iVar13 * 4 + 0xd0);
      for (uVar4 = 0; uVar4 < *puVar12; uVar4 = uVar4 + 1) {
        local_60 = 0;
        while ((local_60 < *puVar12 && (*(byte *)((int)puVar12 + local_60 * 0x1c + 7) != uVar4))) {
          local_60 = local_60 + 1;
        }
        if (*puVar12 <= local_60) {
          (*(code *)*puVar2)(6,s_INFO_config__d_interface__d_has_n_00036018,local_64,
                             local_5c[iVar13],uVar4);
        }
      }
    }
    iVar13 = 0;
  }
  else {
    local_28 = (byte *)param_4;
    (*(code *)*puVar2)(6,DAT_00035f64,param_2,param_3[1],*param_3);
    iVar13 = -0x16;
  }
  return iVar13;
}



// FUNCTION 0001aa2c FUN_0001aa2c

undefined4 FUN_0001aa2c(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auStack_30 [32];
  
  FUN_00001970(auStack_30,param_2,0x1a);
  iVar3 = *param_3;
  FUN_000243a8(param_2);
  if (param_1 == 0) {
    (*(code *)*DAT_0001aa7c)(6,DAT_0001aab8,iVar3);
    if (iVar3 != 0) {
      FUN_0001aaf8(auStack_30,iVar3);
    }
  }
  else {
    if (*(short *)(param_1 + 0x1c) == 0) {
      pcVar1 = s_INFO_hd_user_eirp_pwr_cfg_push_g_0001aabc;
      uVar2 = 0;
    }
    else {
      pcVar1 = s_INFO_hd_user_eirp_pwr_cfg_push_g_0001aa80;
      uVar2 = **(undefined1 **)(param_1 + 0x30);
    }
    (*(code *)*DAT_0001aa7c)(6,pcVar1,uVar2);
  }
  return 1;
}



// FUNCTION 0000622c FUN_0000622c

void FUN_0000622c(void)

{
  *DAT_00006238 = *DAT_00006238 & 0xfffffffe;
  return;
}



// FUNCTION 0002e9ac FUN_0002e9ac

void FUN_0002e9ac(void)

{
  *DAT_0002e9c0 = 0x76;
  FUN_0002db70(2);
  return;
}



// FUNCTION 00000f98 FUN_00000f98

/* WARNING: Control flow encountered bad instruction data */

void FUN_00000f98(void)

{
  FUN_00000f70();
  FUN_00027744();
  FUN_00002980();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// FUNCTION 0002e97c FUN_0002e97c

undefined4 FUN_0002e97c(void)

{
  undefined4 uVar1;
  
  FUN_0000622c();
  uVar1 = FUN_0002db70(2);
  FUN_0002de60(&DAT_0000fa00);
  FUN_0002e9ac();
  return uVar1;
}



// FUNCTION 000037dc Reset_Handler

void Reset_Handler(void)

{
  *DAT_000037f4 = DAT_000037f0;
  FUN_0002e97c();
  FUN_000036b8();
  FUN_00000e2c();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// FUNCTION 00000e34 FUN_00000e34

void FUN_00000e34(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_00000e60;
  puVar3 = (undefined4 *)(DAT_00000e60 + 0xe60);
  iVar2 = DAT_00000e60 + 0xe5f;
  if (puVar3 == (undefined4 *)(DAT_00000e64 + 0xe60)) {
    FUN_00000f98();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0xe6c);
  if (((uint)UNRECOVERED_JUMPTABLE & 1) != 0) {
    UNRECOVERED_JUMPTABLE = (code *)(iVar2 - (int)UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Could not recover jumptable at 0x00000e5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*puVar3,*(undefined4 *)(iVar1 + 0xe64),*(undefined4 *)(iVar1 + 0xe68));
  return;
}



// FUNCTION 000036b8 FUN_000036b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000036b8(void)

{
  _DAT_e000e010 = 0;
  _DAT_40004054 = 0xf00000;
  _DAT_400040a8 = 0x280b;
  while ((_DAT_40004114 & 0xf) != 1) {
    _DAT_40004114 = _DAT_40004114 & 0xfffffff0 | 0xf0001;
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
  }
  *DAT_0000371c = *DAT_0000371c | 0xf00000;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  _DAT_40004058 = 0xf00000;
  _DAT_400040ac = 0x280b;
  return;
}


