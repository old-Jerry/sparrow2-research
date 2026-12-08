
// FUNCTION 000005f8 FUN_000005f8

void FUN_000005f8(void)

{
  undefined4 uVar1;
  
  FUN_000042c8(8,DAT_00000618);
  uVar1 = getMainStackPointer();
  FUN_000004e0(uVar1,0);
  FUN_000042c8(8,DAT_0000061c);
  return;
}



// FUNCTION 00004b28 FUN_00004b28

undefined4 FUN_00004b28(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_24;
  undefined1 auStack_20 [16];
  
  FUN_000000c0(&local_24,0,0x14);
  piVar1 = DAT_00004ba8;
  if (*(int *)(*DAT_00004ba8 + 0xc) != 0) {
    FUN_00008910(auStack_20,*(int *)(*DAT_00004ba8 + 0xc),0xf);
  }
  iVar2 = FUN_00001518(param_1);
  if (iVar2 == 0) {
    iVar3 = piVar1[0x43];
    iVar2 = FUN_00001f70(param_1);
    iVar3 = iVar3 + iVar2 * 0x18;
    if (local_24 < 0) {
      (**(code **)piVar1[0x44])
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_00004bac,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x14),local_24);
    }
    iVar2 = (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 4),&local_24,0x14);
    if (iVar2 != 0) {
      (**(code **)piVar1[0x44])(2,PTR_s__SCMI__Failed_to_send_response___00004bb0,iVar2);
    }
  }
  return 0;
}



// FUNCTION 00004c40 FUN_00004c40

undefined4 FUN_00004c40(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 local_20;
  
  FUN_000000c0(&local_28,0,0x10);
  piVar2 = DAT_00004d10;
  local_2c = -4;
  uVar6 = 4;
  uVar1 = *param_2;
  if (uVar1 <= *(uint *)(*DAT_00004d10 + 4)) {
    local_2c = 0;
    if (uVar1 == 0) {
      uVar6 = 0x14;
      local_28 = *(undefined4 *)PTR_s_platform_00004d1c;
      uStack_24 = *(undefined4 *)(PTR_s_platform_00004d1c + 4);
      local_20 = PTR_s_platform_00004d1c[8];
    }
    else {
      pbVar4 = (byte *)(*(int *)(*DAT_00004d10 + 8) + uVar1 * 8);
      iVar3 = *(int *)(pbVar4 + 4);
      if (iVar3 == 0) {
        iVar3 = *(int *)(PTR_LAB_00004d20 + (uint)*pbVar4 * 4);
      }
      FUN_00008910(&local_28,iVar3,0xf);
      uVar6 = 0x14;
    }
  }
  iVar3 = FUN_00001518(param_1);
  if (iVar3 == 0) {
    iVar5 = piVar2[0x43];
    iVar3 = FUN_00001f70(param_1);
    iVar5 = iVar5 + iVar3 * 0x18;
    if (local_2c < 0) {
      (**(code **)piVar2[0x44])
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_00004d14,*(undefined4 *)(iVar5 + 0x10),
                 *(undefined4 *)(iVar5 + 0x14),local_2c);
    }
    iVar3 = (**(code **)(iVar5 + 0xc))(*(undefined4 *)(iVar5 + 4),&local_2c,uVar6);
    if (iVar3 != 0) {
      (**(code **)piVar2[0x44])(2,PTR_s__SCMI__Failed_to_send_response___00004d18,iVar3);
    }
  }
  return 0;
}



// FUNCTION 000003d8 FUN_000003d8

void FUN_000003d8(undefined4 *param_1,undefined4 param_2)

{
  FUN_000042c8(2,DAT_0000046c,*(uint *)(DAT_00000468 + 4) & 0x1ff);
  FUN_000042c8(2,DAT_00000470);
  FUN_000042c8(2,DAT_00000474,*param_1);
  FUN_000042c8(2,DAT_00000478,param_1[1]);
  FUN_000042c8(2,DAT_0000047c,param_1[2]);
  FUN_000042c8(2,DAT_00000480,param_1[3]);
  FUN_000042c8(2,DAT_00000484,param_1[4]);
  FUN_000042c8(2,DAT_00000488,param_1[5]);
  FUN_000042c8(2,DAT_0000048c,param_1[6]);
  FUN_000042c8(2,DAT_00000490,param_1[7]);
  FUN_000042c8(2,DAT_00000494,param_2);
  FUN_000042c8(2,DAT_00000498,param_1);
  FUN_00000620(param_1);
  FUN_00002a10();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// FUNCTION 000006b0 FUN_000006b0

void FUN_000006b0(void)

{
  int iVar1;
  
  FUN_000031f8();
  iVar1 = FUN_0000072c(DAT_000006d4);
  if (iVar1 != 0) {
    FUN_00003a10(DAT_000006d8,iVar1);
    FUN_00003a10(DAT_000006dc);
    FUN_00002a10();
  }
  return;
}



// FUNCTION 00004bb4 FUN_00004bb4

undefined4 FUN_00004bb4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_24;
  undefined1 auStack_20 [16];
  
  FUN_000000c0(&local_24,0,0x14);
  piVar1 = DAT_00004c34;
  if (*(int *)(*DAT_00004c34 + 0x10) != 0) {
    FUN_00008910(auStack_20,*(int *)(*DAT_00004c34 + 0x10),0xf);
  }
  iVar2 = FUN_00001518(param_1);
  if (iVar2 == 0) {
    iVar3 = piVar1[0x43];
    iVar2 = FUN_00001f70(param_1);
    iVar3 = iVar3 + iVar2 * 0x18;
    if (local_24 < 0) {
      (**(code **)piVar1[0x44])
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_00004c38,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x14),local_24);
    }
    iVar2 = (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 4),&local_24,0x14);
    if (iVar2 != 0) {
      (**(code **)piVar1[0x44])(2,PTR_s__SCMI__Failed_to_send_response___00004c3c,iVar2);
    }
  }
  return 0;
}



// FUNCTION 00004d24 FUN_00004d24

undefined4
FUN_00004d24(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_1c [2];
  
  if (param_5 < 8) {
    if (*(int *)(PTR_DAT_00004db8 + param_5 * 4) == param_4) {
      uVar3 = (**(code **)(PTR_PTR_00004dbc + param_5 * 4))(param_2,param_3);
      return uVar3;
    }
    local_1c[0] = -10;
  }
  else {
    local_1c[0] = -1;
  }
  iVar2 = FUN_00001518(param_2);
  iVar1 = DAT_00004dc0;
  if (iVar2 == 0) {
    iVar4 = *(int *)(DAT_00004dc0 + 0x10c);
    iVar2 = FUN_00001f70(param_2);
    iVar4 = iVar4 + iVar2 * 0x18;
    if (local_1c[0] < 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x110))
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_00004dc4,*(undefined4 *)(iVar4 + 0x10),
                 *(undefined4 *)(iVar4 + 0x14),local_1c[0]);
    }
    iVar2 = (**(code **)(iVar4 + 0xc))(*(undefined4 *)(iVar4 + 4),local_1c,4);
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x110))
                (2,PTR_s__SCMI__Failed_to_send_response___00004dc8,iVar2);
      return 0;
    }
  }
  return 0;
}



// FUNCTION 00004dcc FUN_00004dcc

int FUN_00004dcc(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int local_3c;
  char local_35;
  uint local_34;
  int local_30;
  int local_2c;
  
  local_30 = -8;
  local_2c = 0;
  iVar3 = FUN_00001518();
  iVar2 = DAT_00004fd8;
  if (iVar3 == 0) {
    iVar8 = *(int *)(DAT_00004fd8 + 0x10c);
    iVar3 = FUN_00001f70(param_1);
    iVar8 = iVar8 + iVar3 * 0x18;
    iVar3 = (**(code **)(*(int *)(iVar8 + 8) + 4))(*(undefined4 *)(iVar8 + 4),&local_34);
    if (iVar3 != 0) goto LAB_00004e1e;
    if (local_34 < 0xc) {
      iVar3 = -3;
      goto LAB_00004e1e;
    }
    uVar1 = *param_2;
    uVar5 = *(uint *)(iVar2 + 8);
    if (uVar1 <= uVar5) {
      uVar4 = (local_34 - 8) + uVar1;
      if (uVar5 < uVar4) {
        uVar4 = uVar5;
      }
      if (uVar4 != 0) {
        local_3c = 8;
        iVar8 = 1;
        uVar5 = 0;
LAB_00004e8e:
        if (*(char *)(iVar2 + iVar8 + 0xb) != '\0') {
          if (iVar8 == 0x11) goto LAB_00004f50;
          uVar5 = uVar5 + 1;
          if (uVar1 < uVar5) {
            local_35 = (char)iVar8 + -1;
            iVar3 = FUN_00001518(param_1);
            if (iVar3 == 0) {
              iVar6 = *(int *)(iVar2 + 0x10c);
              iVar3 = FUN_00001f70(param_1);
              iVar6 = iVar3 * 0x18 + iVar6;
              iVar3 = (**(code **)(*(int *)(iVar6 + 8) + 0x10))
                                (*(undefined4 *)(iVar6 + 4),local_3c,&local_35,1);
              if (iVar3 == 0) {
                local_3c = local_3c + 1;
                goto LAB_00004f4c;
              }
            }
            goto LAB_00004e1e;
          }
        }
LAB_00004f4c:
        if (iVar8 == 0x100) goto LAB_00004f5e;
LAB_00004f50:
        iVar8 = iVar8 + 1;
        if (uVar4 <= uVar5) goto LAB_00004f5e;
        goto LAB_00004e8e;
      }
      local_3c = 8;
LAB_00004f5e:
      local_30 = 0;
      local_2c = uVar4 - uVar1;
      iVar3 = FUN_00001518(param_1);
      if (iVar3 == 0) {
        iVar8 = *(int *)(iVar2 + 0x10c);
        iVar3 = FUN_00001f70(param_1);
        iVar8 = iVar8 + iVar3 * 0x18;
        iVar3 = (**(code **)(*(int *)(iVar8 + 8) + 0x10))(*(undefined4 *)(iVar8 + 4),0,&local_30,8);
        if (iVar3 == 0) {
          iVar8 = FUN_00001518(param_1);
          if (iVar8 != 0) {
            return 0;
          }
          iVar6 = *(int *)(iVar2 + 0x10c);
          iVar8 = FUN_00001f70(param_1);
          iVar6 = iVar6 + iVar8 * 0x18;
          iVar8 = (**(code **)(iVar6 + 0xc))
                            (*(undefined4 *)(iVar6 + 4),0,local_3c + 3U & 0xfffffffc);
          goto joined_r0x00004ef6;
        }
      }
      goto LAB_00004e1e;
    }
    local_30 = -2;
    cVar7 = '\x04';
  }
  else {
LAB_00004e1e:
    cVar7 = (-(local_30 == 0) & 4U) + 4;
  }
  iVar8 = FUN_00001518(param_1);
  iVar2 = DAT_00004fd8;
  if (iVar8 != 0) {
    return iVar3;
  }
  iVar6 = *(int *)(DAT_00004fd8 + 0x10c);
  iVar8 = FUN_00001f70(param_1);
  iVar6 = iVar8 * 0x18 + iVar6;
  if (local_30 < 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0x110))
              (2,PTR_s__SCMI__Protocol_0x_x__message_id_00004fdc,*(undefined4 *)(iVar6 + 0x10),
               *(undefined4 *)(iVar6 + 0x14),local_30);
  }
  iVar8 = (**(code **)(iVar6 + 0xc))(*(undefined4 *)(iVar6 + 4),&local_30,cVar7);
joined_r0x00004ef6:
  if (iVar8 != 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0x110))
              (2,PTR_s__SCMI__Failed_to_send_response___00004fe0,iVar8);
  }
  return iVar3;
}



// FUNCTION 62004bb4 FUN_62004bb4

undefined4 FUN_62004bb4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_24;
  undefined1 auStack_20 [16];
  
  FUN_620000c0(&local_24,0,0x14);
  piVar1 = DAT_62004c34;
  if (*(int *)(*DAT_62004c34 + 0x10) != 0) {
    FUN_62008910(auStack_20,*(int *)(*DAT_62004c34 + 0x10),0xf);
  }
  iVar2 = FUN_62001518(param_1);
  if (iVar2 == 0) {
    iVar3 = piVar1[0x43];
    iVar2 = FUN_62001f70(param_1);
    iVar3 = iVar3 + iVar2 * 0x18;
    if (local_24 < 0) {
      (**(code **)piVar1[0x44])
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_62004c38,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x14),local_24);
    }
    iVar2 = (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 4),&local_24,0x14);
    if (iVar2 != 0) {
      (**(code **)piVar1[0x44])(2,PTR_s__SCMI__Failed_to_send_response___62004c3c,iVar2);
    }
  }
  return 0;
}



// FUNCTION 6200805c FUN_6200805c

int FUN_6200805c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_31;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  iVar2 = DAT_6200819c;
  local_2c[0] = 0xfffffff8;
  iVar4 = (*(code *)**(undefined4 **)(DAT_6200819c + 8))(param_1,&local_30);
  if ((iVar4 == 0) &&
     (iVar4 = (**(code **)(*(int *)(iVar2 + 8) + 4))(local_30,&uStack_31), iVar4 == 0)) {
    iVar6 = *(int *)(param_2 + 4);
    uVar1 = *(uint *)(param_2 + 8);
    if (*(int *)(iVar2 + 0x18) == 0) {
LAB_620080e6:
      FUN_620042c8(4,DAT_620081a0,DAT_620081a4,iVar6,0,uVar1);
      iVar4 = -10;
    }
    else {
      psVar5 = *(short **)(iVar2 + 0x14);
      if (iVar6 != *psVar5) {
        iVar7 = 0;
        do {
          psVar5 = psVar5 + 2;
          iVar7 = iVar7 + 1;
          if (iVar7 == *(int *)(iVar2 + 0x18)) goto LAB_620080e6;
        } while (iVar6 != *psVar5);
      }
      iVar7 = (int)psVar5[1];
      FUN_620042c8(4,DAT_620081a0,DAT_620081a4,iVar6,iVar7,uVar1);
      uVar3 = DAT_620081a8;
      if (uVar1 < 2) {
        iVar6 = FUN_620018b8(DAT_620081a8);
        for (; iVar6 != 0; iVar6 = FUN_6200190c(uVar3,iVar6)) {
          if (*(int *)(iVar6 + 8) == iVar7) {
            *(byte *)(iVar6 + 4) = (byte)uVar1 & 1;
            local_2c[0] = 0;
            goto LAB_62008102;
          }
        }
        iVar6 = FUN_62000ba0(1,0x10);
        if (iVar6 == 0) {
          local_2c[0] = 0xfffffff7;
        }
        else {
          *(int *)(iVar6 + 8) = iVar7;
          *(byte *)(iVar6 + 4) = (byte)uVar1 & 1;
          FUN_620018d4(uVar3,iVar6);
          local_2c[0] = 0;
        }
        goto LAB_62008102;
      }
    }
    local_2c[0] = 0xfffffffc;
  }
LAB_62008102:
  (**(code **)(*(int *)(iVar2 + 8) + 0x10))(param_1,local_2c,4);
  return iVar4;
}



// FUNCTION 62001b80 FUN_62001b80

undefined4 FUN_62001b80(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  
  pcVar2 = DAT_62001c74;
  if (*DAT_62001c74 == '\0') {
    uVar5 = 0xfffffff0;
    goto LAB_62001c32;
  }
  if (param_1 != 0) {
    iVar3 = FUN_620009a4(auStack_18);
    if ((iVar3 == 0) || (*(int *)(pcVar2 + 0x1c) == 0)) {
      iVar3 = FUN_62001278(*(undefined4 *)(param_1 + 4));
      if (iVar3 == 0) goto LAB_62001c2e;
    }
    else {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(pcVar2 + 0x1c) + 8);
    }
    iVar3 = FUN_62001278(*(undefined4 *)(param_1 + 8));
    if ((iVar3 != 0) && (iVar3 = FUN_62001334(*(undefined4 *)(param_1 + 0x18)), iVar3 != 0)) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        iVar3 = FUN_62001f68(*(undefined4 *)(param_1 + 8));
        iVar4 = FUN_62001f68(*(undefined4 *)(param_1 + 0x18));
        if (iVar3 == iVar4) {
          cVar1 = *(char *)(param_1 + 0x12);
          goto joined_r0x62001c2c;
        }
      }
      else {
        iVar3 = FUN_62001f68(*(undefined4 *)(param_1 + 4));
        iVar4 = FUN_62001f68(*(undefined4 *)(param_1 + 0x18));
        if (iVar3 == iVar4) {
          cVar1 = *(char *)(param_1 + 0x11);
joined_r0x62001c2c:
          if (cVar1 == '\0') {
            FUN_62000948();
            iVar3 = FUN_620018f0(pcVar2 + 4);
            FUN_62000924();
            if (iVar3 != 0) {
              FUN_6200320c(iVar3,param_1,0x30);
              FUN_62000948();
              iVar4 = FUN_620009a4(auStack_14);
              if (iVar4 == 0) {
                FUN_620018d4(pcVar2 + 0xc,iVar3);
              }
              else {
                FUN_620018d4(pcVar2 + 0x14,iVar3);
              }
              FUN_62000924();
              return 0;
            }
            FUN_62003a10(DAT_62001c7c,0xfffffff8,DAT_62001c80);
            return 0xfffffff8;
          }
        }
      }
    }
  }
LAB_62001c2e:
  uVar5 = 0xffffffff;
LAB_62001c32:
  FUN_62003a10(DAT_62001c7c,uVar5,DAT_62001c78);
  return uVar5;
}



// FUNCTION 00003708 FUN_00003708

void FUN_00003708(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00000924();
  uVar1 = DAT_00003754;
  *DAT_0000374c = DAT_00003750;
  FUN_000042c8(0x10,uVar1);
  piVar2 = DAT_00003760;
  uVar1 = DAT_0000375c;
  iVar3 = 3;
  *DAT_00003758 = 1;
  do {
    FUN_000042c8(4,uVar1);
    if (*piVar2 != 0) goto LAB_0000374a;
    iVar3 = iVar3 + -1;
    FUN_000087f4(1000);
  } while (iVar3 != 0);
  FUN_000020b4(0x20);
LAB_0000374a:
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// FUNCTION 0000805c FUN_0000805c

int FUN_0000805c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_31;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  iVar2 = DAT_0000819c;
  local_2c[0] = 0xfffffff8;
  iVar4 = (*(code *)**(undefined4 **)(DAT_0000819c + 8))(param_1,&local_30);
  if ((iVar4 == 0) &&
     (iVar4 = (**(code **)(*(int *)(iVar2 + 8) + 4))(local_30,&uStack_31), iVar4 == 0)) {
    iVar6 = *(int *)(param_2 + 4);
    uVar1 = *(uint *)(param_2 + 8);
    if (*(int *)(iVar2 + 0x18) == 0) {
LAB_000080e6:
      FUN_000042c8(4,DAT_000081a0,DAT_000081a4,iVar6,0,uVar1);
      iVar4 = -10;
    }
    else {
      psVar5 = *(short **)(iVar2 + 0x14);
      if (iVar6 != *psVar5) {
        iVar7 = 0;
        do {
          psVar5 = psVar5 + 2;
          iVar7 = iVar7 + 1;
          if (iVar7 == *(int *)(iVar2 + 0x18)) goto LAB_000080e6;
        } while (iVar6 != *psVar5);
      }
      iVar7 = (int)psVar5[1];
      FUN_000042c8(4,DAT_000081a0,DAT_000081a4,iVar6,iVar7,uVar1);
      uVar3 = DAT_000081a8;
      if (uVar1 < 2) {
        iVar6 = FUN_000018b8(DAT_000081a8);
        for (; iVar6 != 0; iVar6 = FUN_0000190c(uVar3,iVar6)) {
          if (*(int *)(iVar6 + 8) == iVar7) {
            *(byte *)(iVar6 + 4) = (byte)uVar1 & 1;
            local_2c[0] = 0;
            goto LAB_00008102;
          }
        }
        iVar6 = FUN_00000ba0(1,0x10);
        if (iVar6 == 0) {
          local_2c[0] = 0xfffffff7;
        }
        else {
          *(int *)(iVar6 + 8) = iVar7;
          *(byte *)(iVar6 + 4) = (byte)uVar1 & 1;
          FUN_000018d4(uVar3,iVar6);
          local_2c[0] = 0;
        }
        goto LAB_00008102;
      }
    }
    local_2c[0] = 0xfffffffc;
  }
LAB_00008102:
  (**(code **)(*(int *)(iVar2 + 8) + 0x10))(param_1,local_2c,4);
  return iVar4;
}



// FUNCTION 00004408 FUN_00004408

int FUN_00004408(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  iVar1 = DAT_000044e4;
  iVar7 = *(int *)(DAT_000044e4 + 0x10c);
  iVar2 = FUN_00001f70(*(undefined4 *)(param_1 + 8));
  iVar7 = iVar7 + iVar2 * 0x18;
  uVar6 = *(undefined4 *)(iVar7 + 4);
  iVar8 = *(int *)(iVar7 + 8);
  iVar2 = (**(code **)(iVar8 + 8))(uVar6,&local_30);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(iVar8 + 0xc))(uVar6,&local_2c,&local_28);
    if (iVar2 == 0) {
      uVar5 = (local_30 & 0x3ffff) >> 10;
      uVar3 = (uint)*(byte *)(iVar1 + uVar5 + 0xc);
      *(uint *)(iVar7 + 0x10) = uVar5;
      *(uint *)(iVar7 + 0x14) = local_30 & 0x3ff;
      if (uVar3 == 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0x110))
                  (2,PTR_s__SCMI__Protocol_0x_x_not_support_000044f4);
        local_24[0] = 0xffffffff;
        (**(code **)(iVar7 + 0xc))(uVar6,local_24,4);
      }
      else {
        puVar4 = (undefined4 *)(uVar3 * 8 + *(int *)(iVar1 + 4));
        iVar8 = (*(code *)*puVar4)(puVar4[1],*(undefined4 *)(param_1 + 8),local_2c,local_28,
                                   local_30 & 0x3ff);
        if (iVar8 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x110))
                    (2,PTR_s__SCMI__Protocol_0x_x_handler_err_000044f0,*(undefined4 *)(iVar7 + 0x10)
                     ,iVar8,*(undefined4 *)(iVar7 + 0x14));
        }
      }
    }
    else {
      (*(code *)**(undefined4 **)(iVar1 + 0x110))(2,PTR_s__SCMI__Unable_to_read_message_pa_000044e8)
      ;
    }
  }
  else {
    (*(code *)**(undefined4 **)(iVar1 + 0x110))(2,PTR_s__SCMI__Unable_to_read_message_he_000044ec);
  }
  return iVar2;
}



// FUNCTION 62004dcc FUN_62004dcc

int FUN_62004dcc(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int local_3c;
  char local_35;
  uint local_34;
  int local_30;
  int local_2c;
  
  local_30 = -8;
  local_2c = 0;
  iVar3 = FUN_62001518();
  iVar2 = DAT_62004fd8;
  if (iVar3 == 0) {
    iVar8 = *(int *)(DAT_62004fd8 + 0x10c);
    iVar3 = FUN_62001f70(param_1);
    iVar8 = iVar8 + iVar3 * 0x18;
    iVar3 = (**(code **)(*(int *)(iVar8 + 8) + 4))(*(undefined4 *)(iVar8 + 4),&local_34);
    if (iVar3 != 0) goto LAB_62004e1e;
    if (local_34 < 0xc) {
      iVar3 = -3;
      goto LAB_62004e1e;
    }
    uVar1 = *param_2;
    uVar5 = *(uint *)(iVar2 + 8);
    if (uVar1 <= uVar5) {
      uVar4 = (local_34 - 8) + uVar1;
      if (uVar5 < uVar4) {
        uVar4 = uVar5;
      }
      if (uVar4 != 0) {
        local_3c = 8;
        iVar8 = 1;
        uVar5 = 0;
LAB_62004e8e:
        if (*(char *)(iVar2 + iVar8 + 0xb) != '\0') {
          if (iVar8 == 0x11) goto LAB_62004f50;
          uVar5 = uVar5 + 1;
          if (uVar1 < uVar5) {
            local_35 = (char)iVar8 + -1;
            iVar3 = FUN_62001518(param_1);
            if (iVar3 == 0) {
              iVar6 = *(int *)(iVar2 + 0x10c);
              iVar3 = FUN_62001f70(param_1);
              iVar6 = iVar3 * 0x18 + iVar6;
              iVar3 = (**(code **)(*(int *)(iVar6 + 8) + 0x10))
                                (*(undefined4 *)(iVar6 + 4),local_3c,&local_35,1);
              if (iVar3 == 0) {
                local_3c = local_3c + 1;
                goto LAB_62004f4c;
              }
            }
            goto LAB_62004e1e;
          }
        }
LAB_62004f4c:
        if (iVar8 == 0x100) goto LAB_62004f5e;
LAB_62004f50:
        iVar8 = iVar8 + 1;
        if (uVar4 <= uVar5) goto LAB_62004f5e;
        goto LAB_62004e8e;
      }
      local_3c = 8;
LAB_62004f5e:
      local_30 = 0;
      local_2c = uVar4 - uVar1;
      iVar3 = FUN_62001518(param_1);
      if (iVar3 == 0) {
        iVar8 = *(int *)(iVar2 + 0x10c);
        iVar3 = FUN_62001f70(param_1);
        iVar8 = iVar8 + iVar3 * 0x18;
        iVar3 = (**(code **)(*(int *)(iVar8 + 8) + 0x10))(*(undefined4 *)(iVar8 + 4),0,&local_30,8);
        if (iVar3 == 0) {
          iVar8 = FUN_62001518(param_1);
          if (iVar8 != 0) {
            return 0;
          }
          iVar6 = *(int *)(iVar2 + 0x10c);
          iVar8 = FUN_62001f70(param_1);
          iVar6 = iVar6 + iVar8 * 0x18;
          iVar8 = (**(code **)(iVar6 + 0xc))
                            (*(undefined4 *)(iVar6 + 4),0,local_3c + 3U & 0xfffffffc);
          goto joined_r0x62004ef6;
        }
      }
      goto LAB_62004e1e;
    }
    local_30 = -2;
    cVar7 = '\x04';
  }
  else {
LAB_62004e1e:
    cVar7 = (-(local_30 == 0) & 4U) + 4;
  }
  iVar8 = FUN_62001518(param_1);
  iVar2 = DAT_62004fd8;
  if (iVar8 != 0) {
    return iVar3;
  }
  iVar6 = *(int *)(DAT_62004fd8 + 0x10c);
  iVar8 = FUN_62001f70(param_1);
  iVar6 = iVar8 * 0x18 + iVar6;
  if (local_30 < 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0x110))
              (2,PTR_s__SCMI__Protocol_0x_x__message_id_62004fdc,*(undefined4 *)(iVar6 + 0x10),
               *(undefined4 *)(iVar6 + 0x14),local_30);
  }
  iVar8 = (**(code **)(iVar6 + 0xc))(*(undefined4 *)(iVar6 + 4),&local_30,cVar7);
joined_r0x62004ef6:
  if (iVar8 != 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0x110))
              (2,PTR_s__SCMI__Failed_to_send_response___62004fe0,iVar8);
  }
  return iVar3;
}



// FUNCTION 620005f8 FUN_620005f8

void FUN_620005f8(void)

{
  undefined4 uVar1;
  
  FUN_620042c8(8,PTR_s_start_dump_stack_62000618);
  uVar1 = getMainStackPointer();
  FUN_620004e0(uVar1,0);
  FUN_620042c8(8,PTR_s_end_of_dump_stack_6200061c);
  return;
}



// FUNCTION 62004c40 FUN_62004c40

undefined4 FUN_62004c40(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 local_20;
  
  FUN_620000c0(&local_28,0,0x10);
  piVar2 = DAT_62004d10;
  local_2c = -4;
  uVar6 = 4;
  uVar1 = *param_2;
  if (uVar1 <= *(uint *)(*DAT_62004d10 + 4)) {
    local_2c = 0;
    if (uVar1 == 0) {
      uVar6 = 0x14;
      local_28 = *(undefined4 *)PTR_s_platform_62004d1c;
      uStack_24 = *(undefined4 *)(PTR_s_platform_62004d1c + 4);
      local_20 = PTR_s_platform_62004d1c[8];
    }
    else {
      pbVar4 = (byte *)(*(int *)(*DAT_62004d10 + 8) + uVar1 * 8);
      iVar3 = *(int *)(pbVar4 + 4);
      if (iVar3 == 0) {
        iVar3 = *(int *)(PTR_LAB_62004d20 + (uint)*pbVar4 * 4);
      }
      FUN_62008910(&local_28,iVar3,0xf);
      uVar6 = 0x14;
    }
  }
  iVar3 = FUN_62001518(param_1);
  if (iVar3 == 0) {
    iVar5 = piVar2[0x43];
    iVar3 = FUN_62001f70(param_1);
    iVar5 = iVar5 + iVar3 * 0x18;
    if (local_2c < 0) {
      (**(code **)piVar2[0x44])
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_62004d14,*(undefined4 *)(iVar5 + 0x10),
                 *(undefined4 *)(iVar5 + 0x14),local_2c);
    }
    iVar3 = (**(code **)(iVar5 + 0xc))(*(undefined4 *)(iVar5 + 4),&local_2c,uVar6);
    if (iVar3 != 0) {
      (**(code **)piVar2[0x44])(2,PTR_s__SCMI__Failed_to_send_response___62004d18,iVar3);
    }
  }
  return 0;
}



// FUNCTION 00002d8c FUN_00002d8c

void FUN_00002d8c(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0xffffffda:
    FUN_000042c8(2,PTR_s_dev_0x_x__mem_repair_timeout_00002e40,param_2);
    break;
  case 0xffffffdb:
    FUN_000042c8(2,PTR_s_dev_0x_x__mem_sd_exit_timeout_00002e44,param_2);
    break;
  case 0xffffffdc:
    FUN_000042c8(2,PTR_s_dev_0x_x__mem_sd_ack_timeout_00002e48,param_2);
    break;
  case 0xffffffdd:
    FUN_000042c8(2,PTR_s_dev_0x_x__noc_log_en_timeout_00002e4c,param_2);
    break;
  default:
    FUN_000042c8(2,PTR_s_Unkown_Error__pd_sel_0x_x_00002e74,param_2);
    break;
  case 0xffffffe3:
    FUN_000042c8(2,PTR_s_dev_0x_x__idle_ack_timeout_00002e50,param_2);
    break;
  case 0xffffffe4:
    FUN_000042c8(2,PTR_s_dev_0x_x__idle_timeout_00002e54,param_2);
    break;
  case 0xffffffe5:
    FUN_000042c8(2,PTR_s_dev_0x_x__rst_dis_timeout_00002e58,param_2);
    break;
  case 0xffffffe6:
    FUN_000042c8(2,PTR_s_dev_0x_x__rst_en_timeout_00002e5c,param_2);
    break;
  case 0xffffffe7:
    FUN_000042c8(2,PTR_s_dev_0x_x__iso_dis_timeout_00002e60,param_2);
    break;
  case 0xffffffe8:
    FUN_000042c8(2,PTR_s_dev_0x_x__iso_en_timeout_00002e64,param_2);
    break;
  case 0xffffffe9:
    FUN_000042c8(2,PTR_s_dev_0x_x__clk_dis_timeout_00002e68,param_2);
    break;
  case 0xffffffea:
    FUN_000042c8(2,PTR_s_dev_0x_x__clk_en_timeout_00002e6c,param_2);
    break;
  case 0xffffffeb:
    FUN_000042c8(2,PTR_s_dev_0x_x__sw_dis_timeout_00002e70,param_2);
    break;
  case 0xffffffec:
    FUN_000042c8(2,PTR_s_dev_0x_x__sw_en_timeout_00002e3c,param_2);
  }
  FUN_00002a04();
  return;
}



// FUNCTION 000045c4 FUN_000045c4

void FUN_000045c4(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00001518();
  iVar1 = DAT_00004644;
  if (iVar2 == 0) {
    iVar3 = *(int *)(DAT_00004644 + 0x10c);
    iVar2 = FUN_00001f70(param_1);
    iVar3 = iVar2 * 0x18 + iVar3;
    if ((param_2 != (int *)0x0) && (*param_2 < 0)) {
      (*(code *)**(undefined4 **)(iVar1 + 0x110))
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_00004648,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x14),*param_2);
    }
    iVar2 = (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 4),param_2,param_3);
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x110))
                (2,PTR_s__SCMI__Failed_to_send_response___0000464c,iVar2);
    }
  }
  return;
}



// FUNCTION 62004b28 FUN_62004b28

undefined4 FUN_62004b28(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_24;
  undefined1 auStack_20 [16];
  
  FUN_620000c0(&local_24,0,0x14);
  piVar1 = DAT_62004ba8;
  if (*(int *)(*DAT_62004ba8 + 0xc) != 0) {
    FUN_62008910(auStack_20,*(int *)(*DAT_62004ba8 + 0xc),0xf);
  }
  iVar2 = FUN_62001518(param_1);
  if (iVar2 == 0) {
    iVar3 = piVar1[0x43];
    iVar2 = FUN_62001f70(param_1);
    iVar3 = iVar3 + iVar2 * 0x18;
    if (local_24 < 0) {
      (**(code **)piVar1[0x44])
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_62004bac,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x14),local_24);
    }
    iVar2 = (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 4),&local_24,0x14);
    if (iVar2 != 0) {
      (**(code **)piVar1[0x44])(2,PTR_s__SCMI__Failed_to_send_response___62004bb0,iVar2);
    }
  }
  return 0;
}



// FUNCTION 62003708 FUN_62003708

void FUN_62003708(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  FUN_62000924();
  uVar1 = DAT_62003754;
  *DAT_6200374c = DAT_62003750;
  FUN_620042c8(0x10,uVar1);
  piVar2 = DAT_62003760;
  uVar1 = DAT_6200375c;
  iVar3 = 3;
  *DAT_62003758 = 1;
  do {
    FUN_620042c8(4,uVar1);
    if (*piVar2 != 0) goto LAB_6200374a;
    iVar3 = iVar3 + -1;
    FUN_620087f4(1000);
  } while (iVar3 != 0);
  FUN_620020b4(0x20);
LAB_6200374a:
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// FUNCTION 000000e8 Reset_Handler

void Reset_Handler(void)

{
  undefined4 *puVar1;
  
  FUN_00000664();
  puVar1 = (undefined4 *)(*DAT_00000108 + (*(uint *)(DAT_00000104 + 4) & 0x1ff) * 8);
  (*(code *)*puVar1)(puVar1[1]);
                    /* WARNING: Could not recover jumptable at 0x00000102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Reset_Handler();
  return;
}



// FUNCTION 0000191c FUN_0000191c

undefined4 FUN_0000191c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar2 = FUN_00000ba0(param_1,0x30,param_3,param_4,param_4);
  puVar1 = DAT_00001978;
  if (uVar2 == 0) {
    FUN_00003a10(DAT_00001980,0xfffffff8,DAT_0000197c);
    uVar3 = 0xfffffff8;
  }
  else {
    puVar5 = DAT_00001978 + 4;
    FUN_000018b0(puVar5);
    FUN_000018b0(puVar1 + 0x14);
    FUN_000018b0(puVar1 + 0xc);
    uVar4 = uVar2 + param_1 * 0x30;
    for (; uVar2 < uVar4; uVar2 = uVar2 + 0x30) {
      FUN_000018d4(puVar5,uVar2);
    }
    uVar3 = 0;
    *puVar1 = 1;
  }
  return uVar3;
}



// FUNCTION 00001b80 FUN_00001b80

undefined4 FUN_00001b80(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  
  pcVar2 = DAT_00001c74;
  if (*DAT_00001c74 == '\0') {
    uVar5 = 0xfffffff0;
    goto LAB_00001c32;
  }
  if (param_1 != 0) {
    iVar3 = FUN_000009a4(auStack_18);
    if ((iVar3 == 0) || (*(int *)(pcVar2 + 0x1c) == 0)) {
      iVar3 = FUN_00001278(*(undefined4 *)(param_1 + 4));
      if (iVar3 == 0) goto LAB_00001c2e;
    }
    else {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(pcVar2 + 0x1c) + 8);
    }
    iVar3 = FUN_00001278(*(undefined4 *)(param_1 + 8));
    if ((iVar3 != 0) && (iVar3 = FUN_00001334(*(undefined4 *)(param_1 + 0x18)), iVar3 != 0)) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        iVar3 = FUN_00001f68(*(undefined4 *)(param_1 + 8));
        iVar4 = FUN_00001f68(*(undefined4 *)(param_1 + 0x18));
        if (iVar3 == iVar4) {
          cVar1 = *(char *)(param_1 + 0x12);
          goto joined_r0x00001c2c;
        }
      }
      else {
        iVar3 = FUN_00001f68(*(undefined4 *)(param_1 + 4));
        iVar4 = FUN_00001f68(*(undefined4 *)(param_1 + 0x18));
        if (iVar3 == iVar4) {
          cVar1 = *(char *)(param_1 + 0x11);
joined_r0x00001c2c:
          if (cVar1 == '\0') {
            FUN_00000948();
            iVar3 = FUN_000018f0(pcVar2 + 4);
            FUN_00000924();
            if (iVar3 != 0) {
              FUN_0000320c(iVar3,param_1,0x30);
              FUN_00000948();
              iVar4 = FUN_000009a4(auStack_14);
              if (iVar4 == 0) {
                FUN_000018d4(pcVar2 + 0xc,iVar3);
              }
              else {
                FUN_000018d4(pcVar2 + 0x14,iVar3);
              }
              FUN_00000924();
              return 0;
            }
            FUN_00003a10(DAT_00001c7c,0xfffffff8,DAT_00001c80);
            return 0xfffffff8;
          }
        }
      }
    }
  }
LAB_00001c2e:
  uVar5 = 0xffffffff;
LAB_00001c32:
  FUN_00003a10(DAT_00001c7c,uVar5,DAT_00001c78);
  return uVar5;
}



// FUNCTION 0000769c FUN_0000769c

int FUN_0000769c(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char local_2a;
  byte local_29;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  iVar2 = DAT_0000780c;
  local_24[0] = 0xfffffff8;
  uVar1 = *param_2;
  iVar3 = (*(code *)**(undefined4 **)(DAT_0000780c + 8))(param_1,&local_28);
  if ((iVar3 != 0) ||
     (iVar4 = (**(code **)(*(int *)(iVar2 + 8) + 4))(local_28,&local_2a), iVar3 = iVar4, iVar4 != 0)
     ) goto switchD_00007758_default;
  if (param_2[1] <= DAT_00007810) {
    uVar5 = (param_2[1] & 0xfff) << 0xc | 0x73;
    iVar3 = FUN_00001238(uVar5);
    if (iVar3 != 0) {
      iVar4 = (*(code *)**(undefined4 **)(iVar2 + 0xc))(uVar5,&local_29);
      iVar3 = iVar4;
      if (iVar4 != 0) goto switchD_00007758_default;
      if ((1 < local_29) || (local_2a == '\0')) {
        switch(local_29) {
        case 0:
          iVar3 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x14))(uVar5,0,param_2[2]);
          if (iVar3 != 0) {
            (*(code *)**(undefined4 **)(iVar2 + 4))
                      (2,PTR_s__SCMI_power__Failed_to_send_core_00007818,iVar3);
            if (iVar3 != -1) goto switchD_00007758_default;
LAB_000077ea:
            local_24[0] = 0xfffffffe;
            goto switchD_00007758_default;
          }
LAB_0000778c:
          local_24[0] = 0;
          iVar3 = iVar4;
          goto switchD_00007758_default;
        case 1:
          if ((uVar1 & 1) == 0) {
            iVar3 = (**(code **)(*(int *)(iVar2 + 0xc) + 8))(uVar5,param_2[2]);
LAB_00007788:
            if (iVar3 != 0) goto switchD_00007758_default;
            goto LAB_0000778c;
          }
          break;
        case 2:
        case 3:
          if ((uVar1 & 1) == 0) {
            if ((param_2[2] & 0xfffffff) == 0) {
              iVar3 = (**(code **)(*(int *)(iVar2 + 0xc) + 8))(uVar5,-1 < (int)(param_2[2] << 1));
              goto LAB_00007788;
            }
            goto LAB_000077ea;
          }
          break;
        case 4:
          goto switchD_00007758_caseD_4;
        default:
          goto switchD_00007758_default;
        }
      }
      local_24[0] = 0xffffffff;
      goto switchD_00007758_default;
    }
  }
switchD_00007758_caseD_4:
  local_24[0] = 0xfffffffc;
  iVar3 = iVar4;
switchD_00007758_default:
  (**(code **)(*(int *)(iVar2 + 8) + 0x10))(param_1,local_24,4);
  return iVar3;
}



// FUNCTION 6200191c FUN_6200191c

undefined4 FUN_6200191c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar2 = FUN_62000ba0(param_1,0x30,param_3,param_4,param_4);
  puVar1 = DAT_62001978;
  if (uVar2 == 0) {
    FUN_62003a10(DAT_62001980,0xfffffff8,DAT_6200197c);
    uVar3 = 0xfffffff8;
  }
  else {
    puVar5 = DAT_62001978 + 4;
    FUN_620018b0(puVar5);
    FUN_620018b0(puVar1 + 0x14);
    FUN_620018b0(puVar1 + 0xc);
    uVar4 = uVar2 + param_1 * 0x30;
    for (; uVar2 < uVar4; uVar2 = uVar2 + 0x30) {
      FUN_620018d4(puVar5,uVar2);
    }
    uVar3 = 0;
    *puVar1 = 1;
  }
  return uVar3;
}



// FUNCTION 62004d24 FUN_62004d24

undefined4
FUN_62004d24(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_1c [2];
  
  if (param_5 < 8) {
    if (*(int *)(PTR_DAT_62004db8 + param_5 * 4) == param_4) {
      uVar3 = (**(code **)(PTR_PTR_62004dbc + param_5 * 4))(param_2,param_3);
      return uVar3;
    }
    local_1c[0] = -10;
  }
  else {
    local_1c[0] = -1;
  }
  iVar2 = FUN_62001518(param_2);
  iVar1 = DAT_62004dc0;
  if (iVar2 == 0) {
    iVar4 = *(int *)(DAT_62004dc0 + 0x10c);
    iVar2 = FUN_62001f70(param_2);
    iVar4 = iVar4 + iVar2 * 0x18;
    if (local_1c[0] < 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x110))
                (2,PTR_s__SCMI__Protocol_0x_x__message_id_62004dc4,*(undefined4 *)(iVar4 + 0x10),
                 *(undefined4 *)(iVar4 + 0x14),local_1c[0]);
    }
    iVar2 = (**(code **)(iVar4 + 0xc))(*(undefined4 *)(iVar4 + 4),local_1c,4);
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x110))
                (2,PTR_s__SCMI__Failed_to_send_response___62004dc8,iVar2);
      return 0;
    }
  }
  return 0;
}



// FUNCTION 00006328 FUN_00006328

undefined4 FUN_00006328(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  int local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_40;
  int local_38;
  
  iVar5 = FUN_00001238();
  puVar3 = PTR_s__PD__Driver_error__e_in__s___d_00006424;
  puVar2 = PTR_s_pd_start_00006420;
  iVar1 = DAT_0000641c;
  if (iVar5 == 0) {
    iVar5 = *(int *)(DAT_0000641c + 8) + -1;
    if (-1 < iVar5) {
      iVar9 = *(int *)(DAT_0000641c + 8) * 0x54;
      do {
        iVar9 = iVar9 + -0x54;
        puVar10 = (undefined4 *)(*(int *)(iVar1 + 4) + iVar9);
        puVar10[10] = 0;
        puVar10[0xb] = 0;
        puVar10[0xc] = 0;
        if (((puVar10[7] == 0) || (*(int *)(puVar10[7] + 0x28) != 0)) &&
           (*(char *)(puVar10[3] + 0x24) == '\0')) {
          if (*(int *)(iVar1 + 8) + -1 == iVar5) {
            local_5c = 1;
            puVar10[0xb] = 1;
            puVar10[10] = 1;
LAB_000063c8:
            iVar6 = local_5c;
            uVar7 = puVar10[2];
            uVar8 = *puVar10;
            FUN_000000c0(auStack_58,0,0x30);
            uVar4 = local_40;
            local_40 = CONCAT31(local_40._1_3_,6);
            local_40._2_2_ = SUB42(uVar4,2);
            local_40 = CONCAT22(local_40._2_2_,(ushort)local_40 & (ushort)DAT_0000642c) | 0x70;
            local_40 = DAT_00006430 & local_40 | 0x3000;
            local_54 = uVar7;
            local_50 = uVar8;
            local_38 = iVar6;
            FUN_00001b80(auStack_58);
          }
          else {
            iVar6 = (**(code **)(puVar10[1] + 4))(puVar10[2],&local_5c);
            if (iVar6 == 0) {
              puVar10[0xb] = local_5c;
              puVar10[10] = local_5c;
              if (local_5c != 0) goto LAB_000063c8;
            }
            else {
              (*(code *)**(undefined4 **)(iVar1 + 0xc))(2,puVar3,iVar6,puVar2,DAT_00006428);
            }
          }
        }
        bVar11 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar11);
    }
  }
  return 0;
}



// FUNCTION 00000664 FUN_00000664

void FUN_00000664(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar4 = DAT_000006a0;
  iVar3 = DAT_0000069c;
  iVar1 = DAT_000006a4;
  puVar2 = DAT_000006a8;
  uVar6 = DAT_000006ac;
  if ((DAT_00000698 != 0) && (iVar7 = DAT_00000698, DAT_0000069c != DAT_000006a0)) {
    do {
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar3 + 4);
      iVar7 = iVar7 + -4;
      iVar1 = DAT_000006a4;
      puVar2 = DAT_000006a8;
      uVar6 = DAT_000006ac;
    } while (iVar7 != 0);
  }
  for (; uVar5 = DAT_000006ac, iVar1 != 0; iVar1 = iVar1 + -4) {
    *puVar2 = DAT_000006ac;
    DAT_000006ac = uVar6;
    puVar2 = puVar2 + 1;
    uVar6 = DAT_000006ac;
    DAT_000006ac = uVar5;
  }
  DataSynchronizationBarrier(0xf);
  DAT_000006ac = uVar6;
  FUN_000006b0();
  do {
    WaitForInterrupt();
  } while( true );
}


