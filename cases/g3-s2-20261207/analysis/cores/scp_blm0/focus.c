
// FUNCTION 0000072c FUN_0000072c

undefined4 FUN_0000072c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_00003a10(DAT_000007c0);
  if ((param_1 == (undefined4 *)0x0) || ((code *)*param_1 == (code *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*(code *)*param_1)(&local_20);
    if ((iVar1 == 0) && (iVar1 = FUN_00000b08(local_20,local_1c), iVar1 == 0)) {
      pcVar5 = (code *)param_1[1];
      iVar4 = DAT_000007c4 + 0x180;
      iVar1 = DAT_000007c4;
      do {
        FUN_000018b0(iVar1);
        puVar3 = (undefined4 *)(iVar1 + -4);
        iVar1 = iVar1 + 0xc;
        *puVar3 = 0;
      } while (iVar1 != iVar4);
      iVar1 = (*pcVar5)(&local_20);
      if ((iVar1 == 0) && (iVar1 = FUN_000008b0(local_20), iVar1 == 0)) {
        iVar1 = FUN_00000c10();
        if (iVar1 == 0) {
          return 0;
        }
        return 0xffffffee;
      }
      FUN_00003a10(DAT_000007cc,0xffffffee);
      return 0xffffffee;
    }
    FUN_00003a10(DAT_000007c8,0xffffffee);
    uVar2 = 0xffffffee;
  }
  return uVar2;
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



// FUNCTION 00001e38 focus_1e38

undefined4 focus_1e38(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uVar5;
  
  iVar1 = FUN_00001278(*(undefined4 *)(unaff_r4 + 4));
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r6 + 8);
  }
  iVar1 = FUN_00001378(*(undefined4 *)(unaff_r4 + 0x18));
  if (iVar1 != 0) {
    iVar1 = FUN_00001f68(*(undefined4 *)(unaff_r4 + 0x18));
    iVar2 = FUN_00001f68(*(undefined4 *)(unaff_r4 + 4));
    if (iVar1 == iVar2) {
      uVar5 = *(undefined4 *)(unaff_r4 + 4);
      *unaff_r5 = 0;
      uVar4 = *(undefined4 *)(unaff_r4 + 0x18);
      iVar1 = FUN_00001f24(uVar5,2);
      if (iVar1 == 0) {
        iVar1 = FUN_000011ec(uVar5);
        iVar1 = *(int *)(iVar1 + 0x10);
      }
      else {
        iVar1 = FUN_000011d4(uVar5);
        iVar1 = *(int *)(iVar1 + 0x1c);
      }
      iVar2 = FUN_00001f8c(uVar4);
      *(undefined1 *)(unaff_r4 + 0x10) = 0;
      iVar1 = iVar1 + iVar2 * 8;
      *(undefined1 *)(unaff_r4 + 0x12) = 1;
      for (iVar2 = FUN_000018b8(iVar1); iVar2 != 0; iVar2 = FUN_0000190c(iVar1,iVar2)) {
        iVar3 = FUN_00001f3c(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(unaff_r4 + 4));
        if (iVar3 != 0) {
          *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(iVar2 + 0xc);
          iVar3 = FUN_00001b04();
          if (iVar3 == 0) {
            *unaff_r5 = *unaff_r5 + 1;
          }
        }
      }
      return 0;
    }
  }
  FUN_00003a10(DAT_00001eec,0xffffffff,DAT_00001ee8);
  return 0xffffffff;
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



// FUNCTION 00004ff8 focus_4ff8

undefined4 focus_4ff8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *in_r3;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *unaff_r4;
  int unaff_r7;
  
  uVar3 = *in_r3;
  uVar5 = 0;
  do {
    if ((uVar3 & 1) != 0) {
      uVar3 = uVar5 & 0xff;
      piVar6 = (int *)((uVar5 + DAT_00005088) * 0x40);
      goto LAB_00005018;
    }
    uVar5 = uVar5 + 1;
    uVar3 = uVar3 >> 1;
  } while (uVar5 != 0x20);
  uVar3 = 0xff;
  piVar6 = DAT_0000508c;
LAB_00005018:
  iVar1 = *piVar6;
  if (unaff_r4[1] == 0) {
LAB_00005044:
    uVar2 = 0xffffffff;
  }
  else {
    puVar4 = *(uint **)(unaff_r7 + 0x14);
    if (iVar1 == 1 << (*puVar4 & 0xff)) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      do {
        puVar4 = puVar4 + 1;
        iVar7 = iVar7 + 1;
        if (iVar7 == unaff_r4[1]) goto LAB_00005044;
      } while (1 << (*puVar4 & 0xff) != iVar1);
      iVar7 = iVar7 * 8;
    }
    unaff_r4[2] = uVar3;
    unaff_r4[3] = iVar1;
    (**(code **)((undefined4 *)(iVar7 + unaff_r4[4]))[1])(*(undefined4 *)(iVar7 + unaff_r4[4]));
    uVar2 = 0;
    *(undefined4 *)(((uint)*(byte *)(*unaff_r4 + 0x10) + DAT_00005088) * 0x40 + 0x20) = 0;
  }
  return uVar2;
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



// FUNCTION 00002a10 FUN_00002a10

void FUN_00002a10(void)

{
  FUN_000020b4(0x20);
  return;
}


