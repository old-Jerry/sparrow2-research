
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



// FUNCTION 0001f20c FUN_0001f20c

undefined4 FUN_0001f20c(int param_1,uint param_2,uint *param_3,char *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  
  puVar2 = DAT_0001f340;
  uVar5 = 0;
  do {
    pcVar7 = (char *)(param_1 + uVar5);
    cVar1 = *pcVar7;
    if (cVar1 == 'i') {
LAB_0001f232:
      if ((pcVar7[1] & 0x3fU) != 0) {
        if (param_2 < ((byte)pcVar7[1] & 0x3f) + uVar5) {
LAB_0001f244:
          uVar6 = 3;
        }
        else {
          pcVar8 = (char *)(param_1 + uVar5 + 4);
          if (param_4 != (char *)0x0) {
            cVar1 = *pcVar8;
            if (cVar1 == '\x10') {
              *param_4 = '@';
            }
            else {
              *param_4 = cVar1;
            }
          }
          uVar4 = FUN_0000b0d4(pcVar7 + 4,(pcVar7[1] & 0x3fU) - 4);
          if ((uint)(byte)pcVar7[3] != (uVar4 & 0xff)) {
            uVar6 = (*(code *)*puVar2)(5,s_WARNING_hg_gfsk_local__d_msg__d_0001f344,uVar4);
            return uVar6;
          }
          if (((byte)pcVar7[2] >> 4 == 5) && ((pcVar7[2] & 0xfU) == 6)) {
            uVar6 = (*(code *)*puVar2)(5,s_WARNING_hg_gfsk_local_check_loop_0001f368,*pcVar8);
            return uVar6;
          }
          uVar4 = (byte)pcVar7[1] & 0x3f;
LAB_0001f33c:
          uVar6 = 0;
          uVar5 = uVar5 + uVar4;
        }
        break;
      }
      uVar6 = 3;
LAB_0001f24a:
      uVar5 = uVar5 + 1;
    }
    else {
      if (cVar1 != -0x6a) {
        if (cVar1 == 'U') goto LAB_0001f232;
        uVar6 = 1;
        goto LAB_0001f24a;
      }
      if ((*(ushort *)(pcVar7 + 1) < 0x41) && (*(ushort *)(pcVar7 + 1) != 0)) {
        if (*(ushort *)(pcVar7 + 1) + uVar5 <= param_2) {
          if (param_4 != (char *)0x0) {
            if (*(char *)(param_1 + uVar5 + 5) != '\x02') {
              uVar6 = (*(code *)*DAT_0001f340)(5,s_WARNING_hg_gfsk_remote_unknow_id_0001f394);
              return uVar6;
            }
            *param_4 = '@';
          }
          sVar3 = FUN_0000b0d4(pcVar7 + 5,pcVar7[1] + -5);
          if (*(short *)(pcVar7 + 3) != sVar3) {
            uVar6 = (*(code *)*puVar2)(5,s_WARNING_hg_gfsk_remote__d_msg__d_0001f3bc,sVar3);
            return uVar6;
          }
          uVar4 = (uint)*(ushort *)(pcVar7 + 1);
          goto LAB_0001f33c;
        }
        goto LAB_0001f244;
      }
      uVar6 = 3;
      uVar5 = uVar5 + 2;
    }
  } while (uVar5 < param_2);
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar5;
  }
  return uVar6;
}



// FUNCTION 0002e9ac FUN_0002e9ac

void FUN_0002e9ac(void)

{
  *DAT_0002e9c0 = 0x76;
  FUN_0002db70(2);
  return;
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



// FUNCTION 00035c80 FUN_00035c80

int FUN_00035c80(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4,int param_5
                )

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  byte local_84 [32];
  uint local_64;
  uint local_60;
  byte local_5c [32];
  undefined4 local_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  byte *pbStack_2c;
  byte *local_28;
  
  puVar1 = DAT_00035f60;
  pbStack_2c = param_3;
  uStack_30 = param_2;
  uStack_34 = param_1;
  iVar11 = 0;
  local_3c = param_1;
  *(undefined4 *)param_3 = *param_4;
  *(undefined4 *)(param_3 + 4) = param_4[1];
  param_3[8] = *(byte *)(param_4 + 2);
  uVar2 = (uint)param_3[4];
  param_3[4] = 0;
  if (((param_3[1] != 2) || (uVar3 = (uint)*param_3, uVar3 < 9)) || (param_5 < (int)uVar3)) {
    local_28 = (byte *)param_4;
    iVar11 = (*(code *)*puVar1)(6,DAT_00035f64,param_2,param_3[1],*param_3);
    return iVar11;
  }
  uVar9 = param_5 - uVar3;
  local_64 = (uint)param_3[5];
  pbVar6 = (byte *)(uVar3 + (int)param_4);
  local_28 = pbVar6;
  if (0x20 < uVar2) {
    iVar11 = (*(code *)*puVar1)(6,DAT_00035f68,(uint)param_3[5],uVar2,0x20);
    return iVar11;
  }
  local_60 = 0;
  do {
    uVar3 = local_60;
    if ((int)uVar9 < 1) {
      iVar11 = (int)pbVar6 - (int)local_28;
      *(short *)(param_3 + 2) = (short)pbVar6 - (short)param_4;
      if (local_60 != uVar2) {
        uVar4 = FUN_00029c18();
        iVar11 = (*(code *)*puVar1)(6,DAT_00035fc0,local_64,local_60,uVar4,uVar2);
        return iVar11;
      }
      if (local_60 != 0) {
        uVar2 = 0;
        param_3[4] = (byte)local_60;
        while( true ) {
          if ((int)local_60 <= (int)uVar2) {
            iVar8 = 0;
            while( true ) {
              if ((int)uVar3 <= iVar8) {
                *(byte **)(param_3 + 0x150) = local_28;
                iVar8 = FUN_00015ed4(local_28,iVar11,4,4,&local_60);
                *(int *)(param_3 + 0x154) = iVar8;
                pbVar6 = local_28 + iVar8;
                for (iVar11 = iVar11 - iVar8; 0 < iVar11; iVar11 = iVar11 - iVar8) {
                  iVar8 = FUN_00036204(local_3c,local_64,param_3,pbVar6,iVar11,local_5c,local_84);
                  if (iVar8 < 0) {
                    return iVar8;
                  }
                  pbVar6 = pbVar6 + iVar8;
                }
                iVar11 = 0;
                do {
                  if ((int)uVar3 <= iVar11) {
                    return 0;
                  }
                  puVar10 = *(uint **)(param_3 + iVar11 * 4 + 0xd0);
                  for (uVar2 = 0; uVar2 < *puVar10; uVar2 = uVar2 + 1) {
                    local_60 = 0;
                    while ((local_60 < *puVar10 &&
                           (*(byte *)((int)puVar10 + local_60 * 0x1c + 7) != uVar2))) {
                      local_60 = local_60 + 1;
                    }
                    if (*puVar10 <= local_60) {
                      iVar11 = (*(code *)*puVar1)(6,s_INFO_config__d_interface__d_has_n_00036018,
                                                  local_64,local_5c[iVar11],uVar2);
                      return iVar11;
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while( true );
              }
              uVar2 = (uint)local_84[iVar8];
              if (0x80 < uVar2) {
                iVar11 = (*(code *)*puVar1)(6,DAT_00036014,local_64,local_5c[iVar8],uVar2,0x80);
                return iVar11;
              }
              iVar5 = FUN_0000fa04(uVar2 * 0x1c + 4);
              *(int *)(param_3 + iVar8 * 4 + 0xd0) = iVar5;
              if (iVar5 == 0) break;
              iVar8 = iVar8 + 1;
            }
            return -0xc;
          }
          for (iVar8 = 0; (iVar8 < (int)local_60 && (local_5c[iVar8] != uVar2)); iVar8 = iVar8 + 1)
          {
          }
          if ((int)local_60 <= iVar8) break;
          uVar2 = uVar2 + 1;
        }
        iVar11 = (*(code *)*puVar1)(6,s_INFO_config__d_has_no_interface_n_00035fe8,local_64,uVar2);
        return iVar11;
      }
      iVar11 = (*(code *)*puVar1)(6,s_INFO_config__d_has_no_interfaces_00035fc4,local_64);
      return iVar11;
    }
    if (uVar9 < 2) {
      uVar4 = FUN_00029c18(uVar9);
      iVar11 = (*(code *)*puVar1)(6,s_INFO_config__d_descriptor_has__d_00035f6c,local_64,uVar9,uVar4
                                 );
      return iVar11;
    }
    uVar3 = (uint)*pbVar6;
    if (((int)uVar9 < (int)uVar3) || (uVar3 < 2)) {
      iVar11 = (*(code *)*puVar1)(6,DAT_00035fa8,local_64,uVar3);
      return iVar11;
    }
    uVar7 = (uint)pbVar6[1];
    if (uVar7 == 4) {
      uVar4 = DAT_00035fac;
      uVar7 = uVar3;
      if (uVar3 < 9) goto LAB_00035de2;
      uVar3 = (uint)pbVar6[2];
      if (uVar2 <= uVar3) {
        iVar11 = (*(code *)*puVar1)(6,DAT_00035fb0,local_64,uVar3,uVar2 - 1);
        return iVar11;
      }
      for (iVar8 = 0; (iVar8 < (int)local_60 && (local_5c[iVar8] != uVar3)); iVar8 = iVar8 + 1) {
      }
      if (iVar8 < (int)local_60) {
        if (local_84[iVar8] != 0xff) {
          local_84[iVar8] = local_84[iVar8] + 1;
        }
      }
      else if ((int)local_60 < 0x20) {
        local_5c[local_60] = pbVar6[2];
        local_84[local_60] = 1;
        local_60 = local_60 + 1;
      }
    }
    else if (uVar7 == 0xb) {
      uVar4 = DAT_00035fb4;
      uVar7 = uVar3;
      if (uVar3 < 8) goto LAB_00035de2;
      if (iVar11 == 0x10) {
        iVar11 = (*(code *)*puVar1)(6,DAT_00035fb8,local_64);
        return iVar11;
      }
      iVar8 = iVar11 * 4;
      iVar11 = iVar11 + 1;
      *(byte **)(param_3 + iVar8 + 0x10) = pbVar6;
    }
    else {
      uVar4 = DAT_00035fbc;
      if ((uVar7 == 1) || (uVar7 == 2)) {
LAB_00035de2:
        iVar11 = (*(code *)*puVar1)(6,uVar4,local_64,uVar7);
        return iVar11;
      }
    }
    uVar9 = uVar9 - *pbVar6;
    pbVar6 = pbVar6 + *pbVar6;
  } while( true );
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



// FUNCTION 0000622c FUN_0000622c

void FUN_0000622c(void)

{
  *DAT_00006238 = *DAT_00006238 & 0xfffffffe;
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



// FUNCTION 0001aa2c FUN_0001aa2c

void FUN_0001aa2c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [32];
  
  FUN_00001970(auStack_30,param_2,0x1a);
  uVar3 = *param_3;
  FUN_000243a8(param_2);
  if (param_1 != 0) {
    if (*(short *)(param_1 + 0x1c) == 0) {
      pcVar1 = s_INFO_hd_user_eirp_pwr_cfg_push_g_0001aabc;
      uVar2 = 0;
    }
    else {
      pcVar1 = s_INFO_hd_user_eirp_pwr_cfg_push_g_0001aa80;
      uVar2 = **(undefined1 **)(param_1 + 0x30);
    }
    (*(code *)*DAT_0001aa7c)(6,pcVar1,uVar2);
    return;
  }
  (*(code *)*DAT_0001aa7c)(6,DAT_0001aab8,uVar3);
  return;
}


