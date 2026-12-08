// FUNCTION 61100040 [[61100040, 61100047]]

void FUN_61100040(void)

{
  *DAT_61100048 = 0;
  return;
}


// FUNCTION 6110004c [[6110004c, 6110004d]]

void FUN_6110004c(void)

{
  return;
}


// FUNCTION 6110004e [[6110004e, 6110004f]]

void FUN_6110004e(void)

{
  return;
}


// FUNCTION 61100050 [[61100050, 61100051]]

void FUN_61100050(void)

{
  return;
}


// FUNCTION 61100052 [[61100052, 61100053]]

void FUN_61100052(void)

{
  return;
}


// FUNCTION 61100054 [[61100054, 6110006b]]

void FUN_61100054(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_61103150(DAT_6110006c);
  *param_1 = uVar1;
  *param_2 = 6;
  param_2[1] = 7;
  return;
}


// FUNCTION 61100070 [[61100070, 61100073]]

undefined4 FUN_61100070(void)

{
  return 2;
}


// FUNCTION 61100074 [[61100074, 611000b3]]

undefined4 FUN_61100074(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(ushort *)(param_2 + param_1 + -2);
  uVar3 = 0x3692;
  iVar1 = param_1 + 1;
  while (iVar1 + 1 != param_2 + param_1) {
    uVar3 = (uint)*(ushort *)(DAT_611000b4 + ((*(byte *)(iVar1 + -1) ^ uVar3) & 0xff) * 2) ^
            uVar3 >> 8;
    iVar1 = iVar1 + 1;
  }
  if (uVar3 != uVar2) {
    FUN_611070e8(0xffffffff,DAT_611000b8,uVar2,uVar3,param_4);
    return 0xffffffff;
  }
  return 0;
}


// FUNCTION 611000bc [[611000bc, 611000d3]]

void FUN_611000bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  FUN_611070e8(1,DAT_611000d4,param_3,param_4,param_4);
  puVar1 = DAT_611000dc;
  *DAT_611000dc = DAT_611000d8;
  puVar1[0x4c] = DAT_611000e0;
  return;
}


// FUNCTION 611000e4 [[611000e4, 61100121]]

void FUN_611000e4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_611070e8(1,DAT_61100128,param_3,param_4,param_4);
    disableIRQinterrupts();
    if ((param_2 == 7) || (param_2 == 0xb)) {
      FUN_611000bc();
    }
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_611070e8(0xffffffff,DAT_61100124,param_2,param_4,param_4);
  disableIRQinterrupts();
  if (param_2 == 9) {
    FUN_611000bc();
  }
  do {
    FUN_61100b94();
  } while( true );
}


// FUNCTION 61100140 [[61100140, 6110014f]]

void FUN_61100140(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_61100150;
  *(undefined4 *)(*param_1 + 0xa0) = 10;
  FUN_611070e8(0,uVar1);
  return;
}


// FUNCTION 61100154 [[61100154, 6110016f]]

void FUN_61100154(int param_1)

{
  if (param_1 == 10) {
    FUN_6110364a(0,0xd);
  }
  FUN_6110364a(0,param_1);
  return;
}


// FUNCTION 61100170 [[61100170, 6110018b]]

undefined4 FUN_61100170(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_61103678(0,0);
  if (-1 < iVar1) {
    *param_1 = (char)iVar1;
    return 0;
  }
  return 0xffffffff;
}


// FUNCTION 6110018c [[6110018c, 61100195]]

uint FUN_6110018c(void)

{
  return (*DAT_61100198 & 0x3ffffff) >> 0x19;
}


// FUNCTION 6110019c [[6110019c, 611001ab]]

bool FUN_6110019c(void)

{
  return (*DAT_611001ac & 3) == 3;
}


// FUNCTION 611001b0 [[611001b0, 611001d9]]

void FUN_611001b0(void)

{
  FUN_611070e8(0,DAT_611001ec,*(undefined4 *)(DAT_611001e8 + ((int)*DAT_611001dc >> 0x10) * 4),
               *DAT_611001dc & 0xffff,*(undefined4 *)(DAT_611001e4 + *DAT_611001e0 * 4),
               *DAT_611001e0);
  return;
}


// FUNCTION 611001f0 [[611001f0, 61100265]]

void FUN_611001f0(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  pbVar1 = DAT_61100268;
  FUN_61102c80(0);
  FUN_61102ca0(1);
  FUN_611014b8();
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  iVar2 = FUN_61101760(pbVar1);
  if (iVar2 != 0) {
    FUN_611070e8(0xffffffff,DAT_6110026c);
  }
  uVar3 = (uint)*pbVar1;
  FUN_611070e8(0,DAT_61100270,(uVar3 & 0x7f) >> 5,(uVar3 & 0x1f) >> 1,uVar3 & 1);
  FUN_6110311c((*pbVar1 & 0x1f) >> 1);
  FUN_6110453c(1,2);
  thunk_FUN_611031f4(2,0);
  FUN_611001b0();
  iVar2 = FUN_61103720();
  if (iVar2 == 0) {
    FUN_611070e8(0,DAT_61100274);
    return;
  }
  return;
}


// FUNCTION 61100278 [[61100278, 6110028d]]

undefined1 FUN_61100278(void)

{
  if ((*DAT_61100290 & 0x7f) < 0x41) {
    return *(undefined1 *)(DAT_61100294 + (*DAT_61100290 & 0x7f));
  }
  return 0;
}


// FUNCTION 61100298 [[61100298, 611002db]]

void FUN_61100298(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 in_r3;
  
  FUN_61103648();
  FUN_611014a4();
  FUN_61101364(DAT_611002dc);
  uVar2 = FUN_61100278();
  if (uVar2 < 0x27) {
    FUN_611070e8(0,DAT_611002e4,uVar2,*(undefined4 *)(DAT_611002e0 + uVar2 * 4),in_r3);
  }
  else {
    FUN_611070e8(0xffffffff,DAT_611002e8);
  }
  FUN_611002f8();
  uVar1 = DAT_611002ec;
  *DAT_611002f0 = DAT_611002ec;
  *DAT_611002f4 = uVar1;
  return;
}


// FUNCTION 611002f8 [[611002f8, 611002f9]]

void FUN_611002f8(void)

{
  return;
}


// FUNCTION 611002fc [[611002fc, 61100313] [6110032e, 61100507]]

void FUN_611002fc(ushort *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  byte *pbVar9;
  ushort *puVar10;
  uint *puVar11;
  bool bVar12;
  
  uVar8 = (uint)*param_1;
  switch(uVar8 - 0x4a36) {
  case 0:
    uVar8 = (uint)*(byte *)((int)param_1 + 3);
    if (uVar8 == 0x10) {
      puVar10 = *(ushort **)(param_1 + 2);
      uVar7 = param_1[6];
LAB_61100372:
      *puVar10 = uVar7;
      return;
    }
    if (uVar8 == 0x20) {
      puVar11 = *(uint **)(param_1 + 2);
      uVar8 = *(uint *)(param_1 + 6);
LAB_6110037e:
      *puVar11 = uVar8;
      return;
    }
    if (uVar8 == 8) {
      pbVar9 = *(byte **)(param_1 + 2);
      bVar6 = (byte)param_1[6];
LAB_61100364:
      *pbVar9 = bVar6;
      return;
    }
    break;
  case 1:
    uVar8 = (uint)*(byte *)((int)param_1 + 3);
    if (uVar8 == 0x10) {
      puVar10 = *(ushort **)(param_1 + 2);
      uVar7 = *puVar10 | (ushort)*(undefined4 *)(param_1 + 6);
      goto LAB_61100372;
    }
    if (uVar8 == 0x20) {
      puVar11 = *(uint **)(param_1 + 2);
      uVar8 = *(uint *)(param_1 + 6) | *puVar11;
      goto LAB_6110037e;
    }
    if (uVar8 == 8) {
      pbVar9 = *(byte **)(param_1 + 2);
      bVar6 = (byte)param_1[6] | *pbVar9;
      goto LAB_61100364;
    }
    break;
  case 2:
    uVar8 = (uint)*(byte *)((int)param_1 + 3);
    if (uVar8 == 0x10) {
      puVar10 = *(ushort **)(param_1 + 2);
      uVar7 = *puVar10 & ~(ushort)*(undefined4 *)(param_1 + 6);
      goto LAB_61100372;
    }
    if (uVar8 == 0x20) {
      puVar11 = *(uint **)(param_1 + 2);
      uVar8 = *puVar11 & ~*(uint *)(param_1 + 6);
      goto LAB_6110037e;
    }
    if (uVar8 == 8) {
      pbVar9 = *(byte **)(param_1 + 2);
      bVar6 = *pbVar9 & ~(byte)*(undefined4 *)(param_1 + 6);
      goto LAB_61100364;
    }
    break;
  case 3:
    uVar8 = (uint)*(byte *)((int)param_1 + 3);
    if (uVar8 == 0x10) {
      do {
      } while ((param_1[6] & **(ushort **)(param_1 + 2)) == 0);
      return;
    }
    if (uVar8 == 0x20) {
      do {
      } while ((**(uint **)(param_1 + 2) & *(uint *)(param_1 + 6)) == 0);
      return;
    }
    if (uVar8 == 8) {
      do {
      } while ((**(byte **)(param_1 + 2) & (byte)param_1[6]) == 0);
      return;
    }
    break;
  case 4:
    uVar8 = (uint)*(byte *)((int)param_1 + 3);
    if (uVar8 == 0x10) {
      do {
      } while ((param_1[6] & **(ushort **)(param_1 + 2)) != 0);
      return;
    }
    if (uVar8 == 0x20) {
      do {
      } while ((**(uint **)(param_1 + 2) & *(uint *)(param_1 + 6)) != 0);
      return;
    }
    if (uVar8 == 8) {
      do {
      } while ((**(byte **)(param_1 + 2) & (byte)param_1[6]) != 0);
      return;
    }
    break;
  default:
    uVar5 = 0xffffffff;
    uVar4 = DAT_61100520;
    goto LAB_611004fa;
  case 9:
    FUN_611070e8(1,DAT_6110050c,*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_1 + 6),param_3,
                 param_2,param_3);
    iVar3 = FUN_6110b248(*(int *)(param_1 + 2),*(int *)(param_1 + 6) + *(int *)(param_1 + 2),
                         DAT_61100510);
    if (iVar3 != 0) {
      return;
    }
    uVar4 = *(undefined4 *)(param_1 + 2);
LAB_611004e8:
    FUN_611087a6(uVar4,param_3,*(undefined4 *)(param_1 + 6));
    return;
  case 10:
    iVar3 = *(int *)(param_1 + 6);
    if (iVar3 == 2) {
      FUN_611025bc(*(undefined4 *)(param_1 + 2));
      uVar4 = DAT_61100518;
    }
    else {
      if (iVar3 == 3) {
        iVar3 = *(int *)(param_1 + 2);
        do {
          bVar12 = iVar3 != 0;
          iVar3 = iVar3 + -1;
        } while (bVar12);
        return;
      }
      if (iVar3 != 1) {
        return;
      }
      FUN_611025de(*(undefined4 *)(param_1 + 2));
      uVar4 = DAT_61100514;
    }
    uVar5 = 1;
    uVar8 = *(uint *)(param_1 + 2);
    goto LAB_611004fa;
  case 0xb:
    iVar3 = FUN_6110b248(*(int *)(param_1 + 2),*(int *)(param_1 + 6) + *(int *)(param_1 + 2),
                         DAT_61100510,uVar8 - 0x4a36,param_1);
    if (iVar3 == 0) {
      FUN_611087a6(*(undefined4 *)(param_1 + 2),*(int *)(param_1 + 4) + param_3,
                   *(undefined4 *)(param_1 + 6));
    }
    FUN_611070e8(1,DAT_6110050c,*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_1 + 6),
                 param_3 + *(int *)(param_1 + 4));
    return;
  case 0xc:
    if (param_2 == 0x21) {
      cVar1 = *(char *)((int)param_1 + 3);
      cVar2 = *(char *)(DAT_6110051c + 0xc);
    }
    else {
      if (param_2 != 0x22) {
        return;
      }
      cVar1 = *(char *)((int)param_1 + 3);
      cVar2 = *(char *)(DAT_6110051c + 0xd);
    }
    if (cVar1 == cVar2) {
      FUN_611070e8(1,DAT_6110050c,*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_1 + 6),
                   *(int *)(param_1 + 4) + param_3,param_2,param_3);
      iVar3 = FUN_6110b248(*(int *)(param_1 + 2),*(int *)(param_1 + 6) + *(int *)(param_1 + 2),
                           DAT_61100510);
      if (iVar3 == 0) {
        uVar4 = *(undefined4 *)(param_1 + 2);
        param_3 = *(int *)(param_1 + 4) + param_3;
        goto LAB_611004e8;
      }
    }
    return;
  }
  uVar5 = 0xffffffff;
  uVar4 = DAT_61100508;
LAB_611004fa:
  FUN_611070e8(uVar5,uVar4,uVar8);
  return;
}


// FUNCTION 61100524 [[61100524, 611005fb]]

undefined4 FUN_61100524(short *param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  short *psVar6;
  int iVar7;
  
  if (*param_1 == -0x33ab) {
    FUN_611070e8(1,DAT_61100600,*(undefined1 *)((int)param_1 + 3),(char)param_1[1]);
    uVar3 = DAT_6110060c;
    piVar2 = DAT_61100608;
    if (*(int *)(param_1 + 2) - 5U == ~*(uint *)(param_1 + 4)) {
      uVar1 = param_1[6];
      *DAT_61100608 = *(int *)(param_1 + 2) + -6;
      FUN_611070e8(1,uVar3);
      iVar7 = 0;
      psVar6 = param_1 + 0x14;
      do {
        if (*piVar2 <= iVar7) {
          return 0;
        }
        iVar4 = FUN_6110b248(*(undefined4 *)(psVar6 + -8),*(undefined4 *)(psVar6 + -8),DAT_61100610)
        ;
        sVar5 = psVar6[-10];
        if (iVar4 == 0) {
LAB_611005b0:
          FUN_611070e8(1,DAT_61100614,sVar5);
          if ((int)((uint)*(byte *)(psVar6 + -9) << 0x1f) < 0) {
            FUN_611002fc(psVar6 + -10,param_2,(uint)uVar1 + (int)param_1);
          }
        }
        else {
          if (sVar5 == 0x4a40) {
            sVar5 = 0x4a40;
            goto LAB_611005b0;
          }
          FUN_611070e8(0xffffffff,DAT_61100618,*(undefined4 *)(psVar6 + -8));
        }
        FUN_611070e8(1,DAT_6110061c,iVar7);
        iVar7 = iVar7 + 1;
        psVar6 = psVar6 + 10;
      } while( true );
    }
    FUN_611070e8(0xffffffff,DAT_61100604);
  }
  else {
    FUN_611070e8(0xffffffff,DAT_611005fc);
  }
  FUN_611070e8(0xffffffff,DAT_61100620);
  return 0xffffffff;
}


// FUNCTION 61100624 [[61100624, 611006a5]]

undefined4 FUN_61100624(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined2 local_20;
  undefined1 auStack_1e [8];
  undefined4 local_16;
  
  local_34 = *DAT_611006a8;
  local_30 = 0;
  local_2c = 0;
  FUN_61108834(auStack_28,0,0x16);
  FUN_611087a6(auStack_28,&local_34,4);
  local_24 = 0x16;
  local_20 = FUN_611026e4(auStack_28,8);
  iVar1 = FUN_61102c98(0x2d,&local_30);
  if ((iVar1 == 0) && (iVar1 = FUN_61102c98(0x2e,&local_2c), iVar1 == 0)) {
    FUN_611087a6(auStack_1e,&local_30,8);
    local_16 = FUN_611025f4(0,auStack_28,0x12);
    FUN_611087a6(DAT_611006ac,auStack_28,0x16);
    uVar2 = 0;
  }
  else {
    FUN_611070e8(0xffffffff,DAT_611006b0);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// FUNCTION 611006b4 [[611006b4, 6110094f] [61100988, 61100abf]]

int FUN_611006b4(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_a04;
  undefined1 auStack_a00 [16];
  undefined1 auStack_9f0 [16];
  undefined1 auStack_9e0 [16];
  undefined1 auStack_9d0 [7];
  undefined1 auStack_9c9 [9];
  undefined4 local_9c0 [4];
  undefined4 local_9b0 [4];
  undefined4 local_9a0 [4];
  undefined1 auStack_990 [16];
  undefined1 auStack_980 [32];
  undefined1 auStack_960 [32];
  char acStack_940 [48];
  undefined1 local_910 [8];
  undefined1 auStack_908 [24];
  undefined1 auStack_8f0 [24];
  undefined1 auStack_8d8 [40];
  undefined1 auStack_8b0 [132];
  undefined1 auStack_82c [1024];
  undefined1 auStack_42c [4];
  undefined4 local_428;
  undefined4 local_424;
  char local_420;
  undefined2 local_41c;
  undefined2 local_41a;
  undefined1 auStack_418 [32];
  undefined2 local_3f8;
  undefined1 auStack_3f6 [800];
  undefined2 local_d6;
  undefined1 auStack_d4 [32];
  undefined2 local_b4;
  undefined1 auStack_b2 [32];
  undefined2 local_92;
  undefined1 auStack_90 [32];
  undefined2 local_70;
  undefined1 auStack_6e [32];
  undefined2 local_4e;
  undefined1 auStack_4c [32];
  undefined2 local_2c;
  undefined1 local_2a;
  
  puVar2 = DAT_61100950;
  puVar5 = DAT_61100950 + 1;
  local_a04 = *DAT_61100950;
  FUN_61108834(auStack_9f0,0,0x10);
  FUN_61108834(auStack_9e0,0,0x10);
  FUN_61108834(auStack_980,0,0x20);
  FUN_61108834(auStack_82c,0,0x400);
  local_9c0[0] = *puVar5;
  local_9c0[1] = puVar2[2];
  local_9c0[2] = puVar2[3];
  local_9c0[3] = puVar2[4];
  local_9b0[0] = puVar2[5];
  local_9b0[1] = puVar2[6];
  local_9b0[2] = puVar2[7];
  local_9b0[3] = puVar2[8];
  local_9a0[0] = puVar2[9];
  local_9a0[1] = puVar2[10];
  local_9a0[2] = puVar2[0xb];
  local_9a0[3] = puVar2[0xc];
  FUN_61108834(auStack_42c,0,0x404);
  FUN_611087a6(auStack_42c,&local_a04,4);
  uVar3 = FUN_611036c4();
  uVar9 = DAT_61100954;
  if (uVar3 == 0xf3) {
LAB_61100932:
    FUN_611070e8(0xffffffff,uVar9);
  }
  else {
    local_420 = (char)uVar3 + (char)(uVar3 / 0xf0) * '\x10';
    iVar6 = 0;
    do {
      iVar4 = FUN_61102c98(iVar6 + 0x35,auStack_9d0 + iVar6 * 4);
      uVar9 = DAT_61100958;
      if (iVar4 != 0) goto LAB_61100932;
      iVar6 = iVar6 + 1;
    } while (iVar6 != 4);
    local_41a = 9;
    FUN_611087a6(auStack_418,auStack_9c9);
    if (uVar3 - 0xf1 < 2) {
      iVar4 = FUN_6110ad42();
      iVar6 = 0;
      uVar9 = DAT_6110095c;
      if (iVar4 != 0) goto LAB_611008e4;
      do {
        iVar4 = FUN_61102c98(iVar6 + 0x14,auStack_a00 + iVar6 * 4);
        uVar9 = DAT_61100958;
        if (iVar4 != 0) goto LAB_61100932;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 4);
      uVar3 = FUN_61109622(DAT_61100960);
      if (uVar3 < 0x21) {
        FUN_611087a6(acStack_940,DAT_61100960,uVar3);
        cVar1 = (char)uVar3;
        for (; uVar3 != 0x20; uVar3 = uVar3 + 1) {
          acStack_940[uVar3] = ' ' - cVar1;
        }
      }
      else {
        iVar6 = FUN_6110ac88(acStack_940,0,DAT_61100960,uVar3,0x11000000,0,0,0);
        if (iVar6 != 0) {
          FUN_611070e8(0xffffffff,DAT_61100964);
          iVar6 = -1;
          uVar9 = DAT_61100974;
          goto LAB_611009de;
        }
      }
      FUN_61108834(auStack_990,0,0x10);
      iVar6 = FUN_61109750(auStack_a00,0x80,acStack_940 + 0x20);
      if (iVar6 < 0) {
        FUN_611070e8(0xffffffff,DAT_61100968);
        FUN_611070e8(0xffffffff,DAT_6110096c,0x80);
        iVar6 = -2;
        uVar9 = DAT_61100974;
      }
      else {
        FUN_6110a09c(acStack_940,auStack_960,0x20,acStack_940 + 0x20,auStack_990,1);
        FUN_611087a6(auStack_9e0,auStack_960,0x10);
        local_d6 = 0x10;
        FUN_611087a6(auStack_d4,auStack_9e0,0x10);
        iVar6 = FUN_6110ad08(auStack_9f0,0x10);
        uVar9 = DAT_61100970;
        if (iVar6 == 0) {
          pcVar7 = acStack_940 + 0x20;
          iVar6 = 0;
          do {
            uVar10 = local_9b0[iVar6];
            uVar9 = local_9a0[iVar6];
            iVar4 = iVar6 * 0x18;
            iVar6 = iVar6 + 1;
            FUN_61108834(acStack_940 + iVar4 + 0x20,0,0x18);
            *(undefined4 *)(pcVar7 + 0x10) = uVar10;
            *(undefined4 *)(pcVar7 + 0x14) = uVar9;
            pcVar7 = pcVar7 + 0x18;
          } while (iVar6 != 4);
          goto LAB_611008c2;
        }
      }
    }
    else {
      iVar4 = FUN_6110b59c(auStack_980,0x20);
      uVar9 = DAT_6110097c;
      if (iVar4 != 0) {
LAB_611008e4:
        FUN_611070e8(0xffffffff,uVar9,iVar4);
        return iVar4;
      }
      iVar6 = FUN_6110b5b8(auStack_9f0,0x10);
      uVar9 = DAT_61100980;
      if (iVar6 == 0) {
        iVar6 = 0;
        pcVar7 = acStack_940 + 0x20;
        do {
          uVar10 = local_9c0[iVar6];
          uVar9 = local_9a0[iVar6];
          iVar4 = iVar6 * 0x18;
          iVar6 = iVar6 + 1;
          FUN_61108834(acStack_940 + 0x20 + iVar4,0,0x18);
          *(undefined4 *)(pcVar7 + 0x10) = uVar10;
          *(undefined4 *)(pcVar7 + 0x14) = uVar9;
          pcVar7 = pcVar7 + 0x18;
        } while (iVar6 != 4);
LAB_611008c2:
        iVar6 = FUN_611079c8(auStack_82c,0x400);
        uVar9 = DAT_61100978;
        if (iVar6 != 0) goto LAB_61100932;
        iVar6 = FUN_6110ad68(auStack_82c,800,auStack_980);
        uVar9 = DAT_61100984;
        if (iVar6 == 0) {
          FUN_611087a6(auStack_3f6,auStack_82c,800);
          local_3f8 = 800;
          puVar8 = local_910;
          while( true ) {
            uVar10 = *(undefined4 *)(puVar8 + 4);
            uVar9 = FUN_61109622(uVar10);
            iVar6 = FUN_6110ad30(auStack_9f0,0x10,uVar10,uVar9,puVar8,4,puVar8 + -0x10,0x10);
            uVar9 = DAT_61100ac0;
            if (iVar6 != 0) break;
            puVar8 = puVar8 + 0x18;
            if (puVar8 == auStack_8b0) {
              FUN_611087a6(auStack_b2,acStack_940 + 0x20,0x10);
              local_b4 = 0x10;
              FUN_611087a6(auStack_90,auStack_908,0x10);
              local_92 = 0x10;
              FUN_611087a6(auStack_6e,auStack_8f0,0x10);
              local_70 = 0x10;
              FUN_611087a6(auStack_4c,auStack_8d8,0x10);
              local_4e = 0x10;
              local_2c = *DAT_61100ac4;
              local_2a = FUN_611017e0();
              local_41c = 6;
              local_424 = 0x404;
              local_428 = FUN_611025f4(0,&local_424,0x3fc);
              FUN_611087a6(DAT_61100ac8,auStack_42c,0x404);
              FUN_61108834(auStack_a00,0,0x10);
              FUN_61108834(auStack_9f0,0,0x10);
              FUN_61108834(auStack_9e0,0,0x10);
              FUN_61108834(auStack_82c,0,0x400);
              FUN_61108834(auStack_980,0,0x20);
              FUN_61108834(auStack_42c,0,0x404);
              FUN_61100624();
              return 0;
            }
          }
        }
      }
    }
LAB_611009de:
    FUN_611070e8(0xffffffff,uVar9,iVar6);
  }
  return -1;
}


// FUNCTION 61100acc [[61100acc, 61100b57] [61100bd6, 61100bd7]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_61100acc(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  disableIRQinterrupts();
  *(undefined4 *)(DAT_61100b58 + 8) = DAT_61100b5c;
  uVar5 = _DAT_e000e004 & 0xf;
  uVar4 = 0;
  do {
    *(undefined4 *)(uVar4 * 4 + -0x1fff1e80) = 0xffffffff;
    *(undefined4 *)(uVar4 * 4 + -0x1fff1d80) = 0xffffffff;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + uVar4 * 0x20;
      iVar3 = iVar3 + 1;
      *(undefined1 *)(iVar2 + -0x1fff1c00) = 0x80;
      iVar2 = DAT_61100b58;
    } while (iVar3 != 0x20);
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar5 + 1);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  *(uint *)(DAT_61100b58 + 0xc) = *(uint *)(DAT_61100b58 + 0xc) & 0xf8ff | 0x5fa0000;
  *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 0x70000;
  *(undefined1 *)(iVar2 + 0x1f) = 0xe0;
  *(undefined1 *)(iVar2 + 0x22) = 0xe0;
  *(undefined1 *)(iVar2 + 0x23) = 0x80;
  *(undefined1 *)(iVar2 + 0x20) = 0x80;
  return 3;
}


// FUNCTION 61100b60 [[61100b60, 61100b85]]

void FUN_61100b60(void)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  
  *DAT_61100b88 = *DAT_61100b88 | 0x1000000;
  puVar3 = DAT_61100b8c;
  *DAT_61100b8c = 0;
  puVar3[-1] = puVar3[-1] | 1;
  cVar1 = isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  FUN_61109434(DAT_61100b90,(cVar2 != '\x01') << 1 | cVar1 != '\x01');
  return;
}


// FUNCTION 61100b94 [[61100b94, 61100b97]]

void FUN_61100b94(void)

{
  WaitForInterrupt();
  return;
}


// FUNCTION 61100b98 [[61100b98, 61100b9f]]

void FUN_61100b98(void)

{
  bool bVar1;
  
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getCurrentExceptionNumber();
  }
  return;
}


// FUNCTION 61100bb8 [[61100bb8, 61100bd5]]

void FUN_61100bb8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
                    /* WARNING: Could not recover jumptable at 0x61100bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_2,param_3,param_4,param_5);
  return;
}


// FUNCTION 61100bd8 [[61100bd8, 61100bd9]]

void FUN_61100bd8(void)

{
  return;
}


// FUNCTION 61100bda [[61100bda, 61100bdb]]

void FUN_61100bda(void)

{
  return;
}


// FUNCTION 61100bdc [[61100bdc, 61100c2b]]

void FUN_61100bdc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_61109434(DAT_61100c2c,param_1,param_3,param_4,param_1,param_2);
  FUN_61109434(DAT_61100c30,param_1[8],param_1[9],param_1[10],param_1[0xb],*param_1);
  FUN_61109434(DAT_61100c34,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
  FUN_61109434(DAT_61100c38,param_1[6],param_1[7],param_1[0xc]);
  FUN_61109434(DAT_61100c3c,param_1[0xd],param_1[0xe],param_1[0xf]);
  return;
}


// FUNCTION 61100d90 [[61100d90, 61100d9f]]

void FUN_61100d90(void)

{
  FUN_61109434(DAT_61100da0);
                    /* WARNING: Subroutine does not return */
  FUN_611000e4(0,9);
}


// FUNCTION 61100da4 [[61100da4, 61100dad]]

void FUN_61100da4(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  FUN_61109434(DAT_61100c64);
  FUN_61100bdc(&stack0xffffffe0);
  FUN_61109434(DAT_61100c6c,*(undefined4 *)(DAT_61100c68 + 0x2c),extraout_r2,DAT_61100c68,in_r3);
                    /* WARNING: Subroutine does not return */
  FUN_611000e4(0,9);
}


// FUNCTION 61100dae [[61100dae, 61100db7]]

void FUN_61100dae(void)

{
  int iVar1;
  
  FUN_61109434(DAT_61100ccc);
  FUN_61100bdc(&stack0xffffffe0);
  iVar1 = *(int *)(DAT_61100cd0 + 0x28);
  if (iVar1 << 0x1f < 0) {
    FUN_61109434(DAT_61100cd4);
  }
  if (iVar1 << 0x1e < 0) {
    FUN_61109434(DAT_61100cd8);
  }
  if (iVar1 << 0x1c < 0) {
    FUN_61109434(DAT_61100cdc);
  }
  if (iVar1 << 0x1b < 0) {
    FUN_61109434(DAT_61100ce0);
  }
  if (iVar1 << 0x1a < 0) {
    FUN_61109434(DAT_61100ce4);
  }
  if (iVar1 << 0x18 < 0) {
    FUN_61109434(DAT_61100ce8,*(undefined4 *)(DAT_61100cd0 + 0x34));
  }
                    /* WARNING: Subroutine does not return */
  FUN_611000e4(0,9);
}


// FUNCTION 61100db8 [[61100db8, 61100db8]]

void FUN_61100db8(void)

{
  FUN_61109434(DAT_61100d04);
  FUN_61100bdc(&stack0xffffffe0);
                    /* WARNING: Subroutine does not return */
  FUN_611000e4(0,9);
}


// FUNCTION 61100dc2 [[61100dc2, 61100dcb]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_61100dc2(void)

{
  uint uVar1;
  
  FUN_61109434(DAT_61100d6c);
  FUN_61100bdc(&stack0xffffffe0);
  uVar1 = *(uint *)(DAT_61100d70 + 0x28) >> 0x10;
  FUN_61109434(DAT_61100d74,uVar1);
  if ((int)(uVar1 << 0x1f) < 0) {
    FUN_61109434(DAT_61100d78);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    FUN_61109434(DAT_61100d7c);
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    FUN_61109434(_DAT_61100d80);
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    FUN_61109434(_LAB_61100d84);
  }
  if ((int)(uVar1 << 0x17) < 0) {
    FUN_61109434(_LAB_61100d88);
  }
  if ((int)(uVar1 << 0x16) < 0) {
    FUN_61109434(_LAB_61100d8c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_611000e4(0,9);
}


// FUNCTION 61100dcc [[61100dcc, 61100ddb]]

void FUN_61100dcc(void)

{
  FUN_61109434(DAT_61100ddc);
                    /* WARNING: Subroutine does not return */
  FUN_611000e4(0,9);
}


// FUNCTION 61100de0 [[61100de0, 61100e57]]

void FUN_61100de0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r2;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int iVar7;
  undefined1 auStack_2c [4];
  
  iVar4 = iRam61100e20;
  iVar3 = iRam61100e1c;
  iVar2 = iRam61100e18;
  puVar6 = puRam61100e24;
  puVar1 = puRam61100e28;
  if (iRam61100e1c != iRam61100e18) {
    for (iVar5 = 0; puVar6 = puRam61100e24, puVar1 = puRam61100e28, iVar3 + iVar5 != iVar4;
        iVar5 = iVar5 + 4) {
      *(undefined4 *)(iVar3 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
    }
  }
  for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    *puVar6 = 0;
  }
  FUN_6110106c();
  *(int *)(extraout_r2 + 0x10) = extraout_r1;
  iVar2 = iRam61100e90;
  *(int *)(extraout_r2 + 0x10) = extraout_r1;
  *(char *)(unaff_r6 + iVar2) = (char)iVar2;
  *(int *)(extraout_r2 + 0x10) = extraout_r1;
  *(int *)(iVar2 + 0x44) = iVar2;
  *(int *)(extraout_r2 + 0x10) = extraout_r1;
  *(int *)(extraout_r2 + 0x10) = extraout_r1;
  *(undefined1 **)(iVar2 + 0x2c) = auStack_2c;
  iVar7 = *(int *)(extraout_r1 + 0x2c);
  ClearExclusiveLocal();
  enableIRQinterrupts();
  software_interrupt(0);
  *(undefined4 *)(iVar7 + -4) = 0x61100e17;
  *(undefined4 *)(iVar7 + -8) = unaff_r11;
  *(undefined4 *)(iVar7 + -0xc) = unaff_r10;
  *(undefined4 *)(iVar7 + -0x10) = unaff_r9;
  *(undefined4 *)(iVar7 + -0x14) = unaff_r8;
  *(undefined4 *)(iVar7 + -0x18) = unaff_r7;
  *(int *)(iVar7 + -0x1c) = unaff_r6;
  *(undefined4 *)(iVar7 + -0x20) = unaff_r5;
  *(int *)(iVar7 + -0x24) = iVar7;
  *(int *)(iVar2 + 0x2c) = iVar7 + -0x24;
  ClearExclusiveLocal();
  return;
}


// FUNCTION 61100e58 [[61100e58, 61100e7d]]

void FUN_61100e58(void)

{
  undefined4 uVar1;
  int extraout_r2;
  int unaff_r4;
  undefined8 uVar2;
  
  *puRam61100e70 = 0;
  enableIRQinterrupts();
  (**(code **)(*piRam61100e74 + 0x3c))(*(undefined4 *)(*piRam61100e74 + 0x40));
  uVar2 = FUN_61102300();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  *(int *)(unaff_r4 + 0x60) = unaff_r4;
  *(undefined4 *)(extraout_r2 + 0x10) = uVar1;
  *(short *)((int)uVar2 + 0x24) = (short)uVar2;
  *(undefined4 *)(extraout_r2 + 0x10) = uVar1;
  return;
}


// FUNCTION 61100e80 [[61100e80, 61100e93]]

void FUN_61100e80(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_61100e94;
  disableIRQinterrupts();
  *DAT_61100e94 = param_1;
  FUN_61101f24();
  *puVar1 = 0;
  enableIRQinterrupts();
  return;
}


// FUNCTION 61100e98 [[61100e98, 61100eb1]]

void FUN_61100e98(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34) & 0xfffffff8;
  *(undefined4 *)(uVar1 - 4) = DAT_61100eb4;
  *(uint *)(param_1 + 0x2c) = uVar1 - 0x24;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}


// FUNCTION 61100eb8 [[61100eb8, 61100ec5]]

void FUN_61100eb8(void)

{
  FUN_61100e80(&stack0xffffffdc);
  return;
}


// FUNCTION 61100ec6 [[61100ec6, 61100ecb]]

void FUN_61100ec6(void)

{
  return;
}


// FUNCTION 61100f4c [[61100f4c, 61100fcb]]

void FUN_61100f4c(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar2 = DAT_61100fdc;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  uVar8 = param_2 - 1;
  puVar3 = (uint *)0x0;
  do {
    bVar1 = false;
    puVar5 = (uint *)0x0;
    for (puVar4 = DAT_61100fd8; puVar4 != puVar2; puVar4 = puVar4 + 4) {
      if (puVar4 == puVar3) {
        bVar1 = true;
      }
      puVar6 = puVar5;
      if (((((((param_1 & puVar4[1]) != 0) && (uVar7 = *puVar4, uVar7 <= param_3)) &&
            (uVar8 <= uVar7)) && ((puVar5 == (uint *)0x0 || (uVar7 < *puVar5)))) &&
          ((uVar7 < param_2 || (puVar6 = puVar4, uVar7 <= uVar8)))) &&
         (((puVar6 = puVar5, uVar7 == uVar8 && (puVar4 != puVar3)) && (bVar1)))) goto LAB_61100fba;
      puVar5 = puVar6;
    }
    puVar4 = puVar5;
    if (puVar5 == (uint *)0x0) {
      return;
    }
LAB_61100fba:
    puVar3 = puVar4;
    (*(code *)puVar3[2])(*puVar3);
    uVar8 = *puVar3;
  } while( true );
}


// FUNCTION 61100fe0 [[61100fe0, 61100feb]]

void FUN_61100fe0(undefined4 param_1,undefined4 param_2)

{
  FUN_61100f4c(1,param_1,param_2);
  return;
}


// FUNCTION 61100fec [[61100fec, 6110104b]]

undefined4 FUN_61100fec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_61100fe0(0x70000,DAT_6110104c,param_3,param_4,param_4);
  FUN_61100b60();
  FUN_611070e8(1,DAT_61101050);
  FUN_61100fe0(0x80000,DAT_61101054);
  FUN_611001f0();
  FUN_611070e8(1,DAT_61101058);
  FUN_61100fe0(0x90000,DAT_6110105c);
  FUN_6110004c();
  FUN_611070e8(1,DAT_61101060);
  FUN_61100fe0(0xa0000,DAT_61101064);
  FUN_61101168();
  FUN_61100fe0(0xb0000,DAT_61101068);
  return 0;
}


// FUNCTION 6110106c [[6110106c, 6110112b]]

/* WARNING: Control flow encountered bad instruction data */

void FUN_6110106c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r2;
  char cVar4;
  undefined8 uVar5;
  
  puVar2 = puRam61101120;
  FUN_61109434(uRam61101124);
  FUN_61107090(uRam61101128);
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  puVar2[3] = param_4;
  FUN_61101fe0();
  FUN_61100fe0(1,0xffff);
  FUN_61100acc();
  puVar1 = DAT_61101134;
  puVar2 = DAT_61101130;
  FUN_61100fe0(0x10000,DAT_6110112c);
  FUN_611070e8(1,DAT_61101138);
  FUN_61100298();
  do {
    FUN_61100fe0(0x20000,DAT_6110113c);
    FUN_611070e8(1,DAT_61101140);
    FUN_61100040();
    FUN_61100fe0(0x30000,DAT_61101144);
    FUN_611086d8();
    for (; cVar4 = SBORROW4((int)puVar2,(int)puVar1), puVar2 != puVar1; puVar2 = puVar2 + 1) {
      (*(code *)*puVar2)();
    }
    FUN_61100fe0(0x40000,DAT_61101148);
    FUN_61101b0c();
    FUN_61100fe0(0x60000,DAT_6110114c);
    puVar2 = (undefined4 *)FUN_61101e74(DAT_61101154,DAT_61101150,0,0x10,0x1000);
    FUN_611022a4();
    FUN_61101edc(puVar2);
    uVar5 = FUN_611020b0();
    *(short *)((int)uVar5 + 0x24) = (short)puVar2;
    *(int *)(extraout_r2 + 0x10) = (int)((ulonglong)uVar5 >> 0x20);
    iVar3 = param_2 << 0x12;
    *(int *)(extraout_r2 + 0x10) = iVar3;
  } while (iVar3 == 0 || iVar3 < 0 != (bool)cVar4);
  *(int *)(extraout_r2 + 0x10) = (int)uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// FUNCTION 61101164 [[61101164, 61101165]]

void FUN_61101164(void)

{
  return;
}


// FUNCTION 61101168 [[61101168, 611011c1]]

void FUN_61101168(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  puVar1 = DAT_611011c8;
  for (puVar5 = DAT_611011c4; puVar2 = DAT_611011c8, puVar6 = DAT_611011c4, puVar5 != puVar1;
      puVar5 = puVar5 + 5) {
    if ((code *)puVar5[1] != (code *)0x0) {
      (*(code *)puVar5[1])(puVar5);
    }
  }
  for (; puVar6 != puVar2; puVar6 = puVar6 + 5) {
    if ((puVar6[2] != 0) && (-1 < (int)(puVar6[3] << 0x1f))) {
      iVar4 = puVar6[3] << 0x1e;
      bVar7 = iVar4 < 0;
      if (bVar7) {
        iVar4 = puVar6[4];
      }
      if (!bVar7) {
        iVar4 = 0x1000;
      }
      uVar3 = FUN_61101e74(*puVar6,DAT_611011cc,puVar6,0x10,iVar4,param_2);
      FUN_611022a4();
      FUN_61101edc(uVar3);
    }
  }
  FUN_61101164();
  return;
}


// FUNCTION 611011ec [[611011ec, 611011ff] [61107828, 61107939]]

undefined4 FUN_611011ec(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  FUN_61108568();
  uVar1 = DAT_61101200;
  FUN_611070e8(1,DAT_6110793c);
  if (DAT_61107940 != 0) {
    thunk_FUN_61106850();
  }
  iVar6 = FUN_61103720();
  if (iVar6 == 0) {
    FUN_611036b4();
  }
  iVar6 = DAT_61107948;
  *DAT_61107944 = uVar1;
  *DAT_6110794c = 0x40000000;
  puVar2 = DAT_61107954;
  *(undefined4 *)(iVar6 + 0x10) = DAT_61107950;
  *(undefined4 *)(iVar6 + 0x14) = DAT_61107958;
  *puVar2 = DAT_6110795c;
  puVar2[1] = DAT_61107960;
  puVar2[2] = DAT_61107964;
  puVar2[3] = DAT_61107968;
  puVar2[4] = DAT_6110796c;
  puVar2[6] = DAT_61107970;
  puVar2[7] = DAT_61107974;
  puVar2[8] = DAT_61107978;
  puVar2[9] = DAT_6110797c;
  iVar6 = FUN_611061d8();
  if (iVar6 == 0) {
    FUN_61101a48(DAT_61107980,0,1);
    piVar3 = DAT_61107988;
    FUN_61101a48(DAT_61107984,0,1);
    iVar6 = (*(code *)puVar2[4])(1,0x200);
    *piVar3 = iVar6;
    if (iVar6 != 0) {
      iVar6 = (*(code *)puVar2[4])(2,0x200);
      piVar4 = DAT_6110798c;
      *DAT_6110798c = iVar6;
      piVar5 = DAT_61107990;
      if (iVar6 != 0) {
        iVar7 = *piVar3;
        DAT_61107990[1] = iVar6;
        *piVar5 = iVar7;
        piVar5 = DAT_61107994;
        iVar6 = (*(code *)puVar2[6])();
        *piVar5 = iVar6;
        if (iVar6 != 0) {
          iVar6 = (*(code *)puVar2[1])(DAT_61107998);
          if (iVar6 == 0) {
            FUN_6110749c(DAT_6110799c,DAT_611079a0);
            FUN_6110749c(DAT_611079a4,DAT_611079a8);
            FUN_611074c8(DAT_611079b0,DAT_611079ac);
            (*(code *)puVar2[2])();
            iVar6 = FUN_611085d4();
            if (iVar6 == 0) {
              return 0;
            }
            FUN_611070e8(0xffffffff,DAT_611079b4,iVar6);
            return 0;
          }
          (*(code *)puVar2[7])(*piVar5);
        }
        (*(code *)puVar2[5])(*piVar4);
      }
      (*(code *)puVar2[5])(*piVar3);
    }
  }
  else {
    (*(code *)puVar2[3])();
  }
  return 0xffffffff;
}


// FUNCTION 61101214 [[61101214, 61101217]]

void thunk_FUN_61107040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_61108730(0x1c,1,param_3,param_4,param_4);
  iVar3 = DAT_61107080;
  *DAT_6110707c = uVar2;
  FUN_61101b20();
  iVar1 = DAT_61107084;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 0xc) {
    FUN_61107030(iVar3);
  }
  uVar2 = FUN_61108730(1,0x800);
  *DAT_61107088 = uVar2;
  *DAT_6110708c = 0;
  return;
}


// FUNCTION 61101270 [[61101270, 611012ad]]

int FUN_61101270(void)

{
  do {
    DataMemoryBarrier(0x1f);
  } while (DAT_611012b4[1] != DAT_611012b4[1] || *DAT_611012b4 != *DAT_611012b4);
  return *DAT_611012b8 * *DAT_611012b4 +
         ((*(uint *)(DAT_611012b0 + 4) & 0xffffff) - *(int *)(DAT_611012b0 + 8)) /
         (uint)(*DAT_611012bc * 1000);
}


// FUNCTION 611012c0 [[61100ba0, 61100bb3] [611012c0, 611012f9]]

void FUN_611012c0(void)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  
  puVar2 = DAT_611012fc;
  uVar5 = *DAT_611012fc;
  puVar1 = DAT_611012fc + 1;
  *DAT_611012fc = uVar5 + 1;
  puVar2[1] = *puVar1 + (uint)(0xfffffffe < uVar5);
  FUN_61100b98();
  pcVar6 = (code *)*DAT_61101300;
  if (pcVar6 == (code *)0x0) {
    bVar7 = false;
  }
  else {
    uVar3 = FUN_61101270();
    iVar4 = (*pcVar6)(*DAT_61101304,uVar3);
    bVar7 = iVar4 == 1;
  }
  if (bVar7) {
    *(uint *)(DAT_61100bb4 + 4) = *(uint *)(DAT_61100bb4 + 4) | 0x10000000;
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    getCurrentExceptionNumber();
  }
  enableIRQinterrupts();
  return;
}


// FUNCTION 61101308 [[61101308, 61101351]]

longlong FUN_61101308(void)

{
  uint uVar1;
  
  do {
    DataMemoryBarrier(0x1f);
    uVar1 = *DAT_61101358;
  } while (DAT_61101358[1] != DAT_61101358[1] || uVar1 != *DAT_61101358);
  return (ulonglong)*DAT_61101360 * (ulonglong)uVar1 +
         CONCAT44(*DAT_61101360 * DAT_61101358[1] + uVar1 * DAT_61101360[1],
                  ((*(uint *)(DAT_61101354 + 4) & 0xffffff) - *(int *)(DAT_61101354 + 8)) /
                  *DAT_6110135c);
}


// FUNCTION 61101364 [[61101364, 61101373]]

void FUN_61101364(uint param_1)

{
  *DAT_61101374 = param_1;
  *DAT_6110137c = param_1 / DAT_61101378;
  return;
}


// FUNCTION 61101380 [[61101380, 611013bb]]

void FUN_61101380(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_611013cc;
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  if (*DAT_611013c8 != DAT_611013cc) {
    iVar3 = *DAT_611013c8;
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar1 + iVar2) = *(undefined4 *)(iVar2 + iVar3);
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x80);
    *DAT_611013c8 = iVar1;
  }
  *(undefined4 *)(iVar1 + param_1 * 4) = param_2;
  return;
}


// FUNCTION 611013d0 [[611013d0, 6110140d]]

void FUN_611013d0(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  
  if (0x1b < param_1 - 4) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  puVar2 = *(uint **)(DAT_6110141c + (param_1 & 0xfffffffc));
  iVar1 = (param_1 & 3) << 3;
  *puVar2 = param_2 << iVar1 | *puVar2 & ~(0xff << iVar1);
  return;
}


// FUNCTION 611014a4 [[611014a4, 611014b7]]

void FUN_611014a4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 4;
  do {
    iVar2 = iVar1 + 1;
    FUN_611013d0(iVar1,0);
    iVar1 = iVar2;
  } while (iVar2 != 0x20);
  return;
}


// FUNCTION 611014b8 [[611014b8, 61101581]]

undefined4 FUN_611014b8(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  pcVar1 = DAT_61101584;
  if (*DAT_61101584 != '\0') {
    return 0;
  }
  FUN_611070e8(1,DAT_61101588);
  FUN_611017fc();
  puVar2 = DAT_6110158c;
  *DAT_6110158c = DAT_61101590;
  puVar2[1] = puVar2[1] | 0x10;
  uVar8 = 0;
  do {
    piVar5 = DAT_611015a0;
    puVar4 = DAT_6110159c;
    puVar3 = DAT_61101594;
    if (-1 < (int)(puVar2[1] << 0x1b)) {
      uVar6 = DAT_61101598;
      if (uVar8 < 10000) {
        *DAT_61101594 = *DAT_61101594 | 1;
        *puVar4 = ~(~(*puVar4 >> 10) << 10);
        *DAT_611015a4 = *DAT_611015a4 & 0xfffffff8 | 5;
        FUN_611025bc(100);
        *DAT_611015a8 = *DAT_611015a8 | 0x1000000;
        *puVar3 = *puVar3 | 8;
        *DAT_611015ac = *DAT_611015ac | 1;
        iVar7 = 10000;
        do {
          if (*piVar5 << 7 < 0) {
            *DAT_611015b4 = 0x1000000;
            *pcVar1 = '\x01';
            return 0;
          }
          FUN_611025bc(1);
          iVar7 = iVar7 + -1;
          uVar6 = DAT_611015b0;
        } while (iVar7 != 0);
      }
      break;
    }
    uVar8 = uVar8 + 1;
    FUN_611025bc(1);
    uVar6 = DAT_61101598;
  } while (uVar8 != 50000);
  FUN_61109434(uVar6);
  return 0xffffffff;
}


// FUNCTION 611015b8 [[611015b8, 61101727]]

undefined4 FUN_611015b8(int param_1,uint *param_2,int param_3,int param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  
  if ((param_1 == 0) || (param_4 == 0)) {
    return 0xffffffff;
  }
  if (param_2 != (uint *)0x0) {
    iVar10 = param_1;
    puVar11 = param_2;
    iVar6 = param_3;
    iVar2 = FUN_611014b8();
    puVar1 = DAT_61101734;
    puVar7 = DAT_61101730;
    if (iVar2 == 0) {
      uVar9 = 0;
      for (iVar2 = 0; iVar2 < (int)param_2; iVar2 = iVar2 + 1) {
        uVar4 = (uint)*(byte *)(param_1 + iVar2);
        if (0xc < uVar4) {
          FUN_611070e8(0xffffffff,DAT_6110172c,uVar4,iVar2,iVar10,puVar11,iVar6);
          return 0xffffffff;
        }
        uVar9 = uVar9 | 1 << uVar4 & 0xffffU;
      }
      *DAT_61101730 = *DAT_61101730 | uVar9;
      puVar7[1] = puVar7[1] | 0x1000000 | uVar9;
      puVar7[0x24] = puVar7[0x24] & 0xfffffffd;
      uVar4 = *puVar1;
      if (param_3 == 0) {
        uVar4 = uVar4 & 0xfffffffd;
        iVar2 = 0x708;
      }
      else {
        uVar4 = uVar4 | 2;
        iVar2 = 0x4d0;
      }
      *puVar1 = uVar4;
      uVar4 = DAT_6110175c;
      puVar7 = DAT_61101738;
      *DAT_61101738 = *DAT_61101738 | 5;
      uVar8 = 0;
      puVar7 = puVar7 + -0x23;
      do {
        iVar5 = DAT_61101750;
        if ((int)(*puVar7 << 7) < 0) {
          if (uVar8 < 10000) {
            uVar4 = 0;
            do {
              uVar3 = DAT_61101748;
              if (((int)uVar9 >> (uVar4 & 0xff)) << 0x1f < 0) {
                uVar8 = iVar2 * (*(ushort *)((DAT_61101744 + uVar4) * 2) & 0x3ff) >> 10;
                *(uint *)(iVar5 + uVar4 * 4) = uVar8;
                FUN_611070e8(1,uVar3,uVar4,uVar8,iVar10,puVar11,iVar6);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 != 0xc);
            *DAT_6110174c = 0x1000000;
            iVar6 = DAT_61101754;
            iVar10 = DAT_61101750;
            if (param_5 == '\0') {
              iVar6 = 0;
              do {
                *(undefined4 *)(param_4 + iVar6 * 4) =
                     *(undefined4 *)(iVar10 + (uint)*(byte *)(param_1 + iVar6) * 4);
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)param_2);
              return 0;
            }
            iVar2 = 0;
            do {
              uVar9 = *(uint *)(iVar10 + (uint)*(byte *)(param_1 + iVar2) * 4);
              iVar5 = 0;
              while ((uVar9 < *(uint *)(iVar6 + iVar5 * 8) ||
                     (*(uint *)(iVar6 + iVar5 * 8 + 4) < uVar9))) {
                iVar5 = iVar5 + 1;
                uVar3 = DAT_61101758;
                if (iVar5 == 0xe) goto LAB_6110171a;
              }
              *(int *)(param_4 + iVar2 * 4) = iVar5;
              iVar2 = iVar2 + 1;
              if ((int)param_2 <= iVar2) {
                return 0;
              }
            } while( true );
          }
          break;
        }
        uVar8 = uVar8 + 1;
        FUN_611025bc(1);
        puVar11 = puVar7;
      } while (uVar8 != uVar4);
      FUN_61109434(DAT_6110173c);
      uVar3 = DAT_61101740;
LAB_6110171a:
      FUN_611070e8(0xffffffff,uVar3);
      return 0xffffffff;
    }
    FUN_611070e8(0xffffffff,DAT_61101728);
  }
  return 0;
}


// FUNCTION 61101760 [[61101760, 611017c7]]

undefined4 FUN_61101760(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_48 [52];
  
  pcVar1 = DAT_611017cc;
  if (*DAT_611017c8 == 0) {
    uVar4 = 0;
  }
  else if (*DAT_611017cc == '\0') {
    iVar3 = FUN_611015b8(DAT_611017d4,*DAT_611017c8 & 0xff,0,auStack_48,1);
    uVar4 = DAT_611017d8;
    if ((iVar3 == 0) &&
       (iVar3 = FUN_61101854(auStack_48,param_1), uVar2 = DAT_611017d0, uVar4 = DAT_611017dc,
       iVar3 == 0)) {
      *pcVar1 = '\x01';
      FUN_611087a6(uVar2,param_1,2);
      uVar4 = 0;
    }
    else {
      FUN_611070e8(0xffffffff,uVar4);
      uVar4 = 0xffffffff;
    }
  }
  else {
    FUN_611087a6(param_1,DAT_611017d0,2);
    uVar4 = 0;
  }
  return uVar4;
}


// FUNCTION 611017e0 [[611017e0, 611017f5]]

uint FUN_611017e0(void)

{
  int iVar1;
  
  iVar1 = FUN_6110018c();
  if (iVar1 != 0) {
    return (*DAT_611017f8 & 0xffff) >> 0xc;
  }
  return 8;
}


// FUNCTION 611017fc [[611017fc, 6110183d]]

void FUN_611017fc(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  *DAT_61101840 = 2;
  puVar1 = DAT_61101848;
  do {
  } while (-1 < *DAT_61101844 << 0x1e);
  *DAT_61101848 = 2;
  puVar1[1] = 2;
  do {
  } while (-1 < (int)(puVar1[2] << 0x1e));
  iVar2 = FUN_6110018c();
  if (iVar2 == 0) {
    uVar3 = 8;
  }
  else {
    uVar3 = (*DAT_6110184c & 0xffff) >> 0xc;
  }
  *DAT_61101850 = *DAT_61101850 & 0xfff0ffff | uVar3 << 0x10;
  return;
}


// FUNCTION 61101854 [[61101854, 6110186d]]

undefined4 FUN_61101854(undefined4 *param_1,short *param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (short *)0x0)) {
    *param_2 = (short)param_1[1] * 0xe + (short)*param_1;
    return 0;
  }
  return 0xffffffff;
}


// FUNCTION 6110186e [[6110186e, 61101907]]

void FUN_6110186e(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x1000) = 0xf;
  *(undefined4 *)(param_1 + 0x1000) = 0;
  *(uint *)(param_1 + 0x1004) = *(uint *)(param_1 + 0x1004) & 0xfffffffe;
  *(undefined4 *)(param_1 + 0x104c) = 0x3fff;
  if (param_5 == 0) {
    *(undefined4 *)(param_1 + 0x101c) = 0x20;
    return;
  }
  if (param_5 == 1) {
    uVar1 = param_4 << 1 | 8;
  }
  else if (param_5 == 2) {
    uVar1 = param_4 << 1 | 0x68;
  }
  else {
    if (param_5 == 3) {
      *(int *)(param_1 + 0x101c) = param_4 << 1;
      *(undefined4 *)(param_1 + 0x800) = *param_2;
      *(undefined4 *)(param_1 + 0x804) = param_2[1];
      *(undefined4 *)(param_1 + 0x808) = param_2[2];
      *(undefined4 *)(param_1 + 0x80c) = param_2[3];
      return;
    }
    if (param_5 != 4) {
      return;
    }
    uVar1 = param_4 << 1 | 4;
  }
  *(uint *)(param_1 + 0x101c) = uVar1;
  *(undefined4 *)(param_1 + 0x800) = *param_2;
  *(undefined4 *)(param_1 + 0x804) = param_2[1];
  *(undefined4 *)(param_1 + 0x808) = param_2[2];
  *(undefined4 *)(param_1 + 0x80c) = param_2[3];
  *(undefined4 *)(param_1 + 0x1008) = *param_3;
  *(undefined4 *)(param_1 + 0x100c) = param_3[1];
  *(undefined4 *)(param_1 + 0x1010) = param_3[2];
  *(undefined4 *)(param_1 + 0x1014) = param_3[3];
  return;
}


// FUNCTION 61101908 [[61101908, 61101917]]

void FUN_61101908(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1018) = param_2;
  *(uint *)(param_1 + 0x1004) = *(uint *)(param_1 + 0x1004) | 3;
  return;
}


// FUNCTION 61101918 [[61101918, 61101993]]

undefined4 FUN_61101918(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = param_4 + 3U & 0xfffffffc;
  uVar4 = uVar1;
LAB_6110192c:
  if (uVar1 != 0) goto code_r0x6110192e;
  if ((uVar4 == 0) || (param_5 == 0)) {
    return 0;
  }
  goto LAB_61101966;
code_r0x6110192e:
  if (param_1[0x415] != 0x20) {
    uVar2 = 0x20 - param_1[0x415];
    uVar6 = uVar1 >> 2;
    if (uVar2 <= uVar1 >> 2) {
      uVar6 = uVar2;
    }
    for (uVar2 = 0; uVar2 != uVar6; uVar2 = uVar2 + 1) {
      *param_1 = *(undefined4 *)(param_2 + uVar2 * 4);
    }
    param_2 = param_2 + uVar2 * 4;
    uVar1 = uVar1 + uVar2 * -4;
  }
  if ((uVar4 != 0) && (param_5 != 0)) {
LAB_61101966:
    iVar5 = param_1[0x416];
    if (iVar5 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(param_3 + iVar3 * 4) = param_1[0x100];
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar5);
      param_3 = param_3 + iVar3 * 4;
      uVar4 = uVar4 + iVar3 * -4;
    }
  }
  goto LAB_6110192c;
}


// FUNCTION 61101994 [[61101994, 611019d5]]

undefined4 FUN_61101994(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x1048);
    while (-1 < iVar1 << 0x17) {
      iVar1 = *(int *)(param_1 + 0x1048);
    }
    puVar2 = (undefined4 *)(param_1 + 0x1020);
    do {
      uVar4 = *puVar2;
      puVar3 = (undefined4 *)((int)puVar2 + (param_2 - param_1) + -0x1020);
      puVar2 = puVar2 + 1;
      *puVar3 = uVar4;
    } while (puVar2 != (undefined4 *)(param_1 + 0x1040));
  }
  *(undefined4 *)(param_1 + 0x104c) = 0x3fff;
  *(uint *)(param_1 + 0x1004) = *(uint *)(param_1 + 0x1004) & 0xfffffffe;
  return 0;
}


// FUNCTION 611019d6 [[611019d6, 611019dd]]

void FUN_611019d6(int param_1)

{
  if (param_1 << 0x1f < 0) {
    enableIRQinterrupts();
  }
  return;
}


// FUNCTION 611019de [[611019de, 611019e5]]

void FUN_611019de(int param_1)

{
  if (param_1 << 0x1f < 0) {
    enableIRQinterrupts();
  }
  return;
}


// FUNCTION 611019f6 [[611019f6, 61101a09]]

void FUN_611019f6(uint *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    iVar1 = isIRQinterruptsEnabled();
  }
  bVar2 = -1 < iVar1 << 0x1f;
  if (bVar2) {
    disableIRQinterrupts();
  }
  *param_1 = (uint)bVar2;
  return;
}


// FUNCTION 61101a0a [[61101a0a, 61101a1d]]

void FUN_61101a0a(uint *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    iVar1 = isIRQinterruptsEnabled();
  }
  bVar2 = -1 < iVar1 << 0x1f;
  if (bVar2) {
    disableIRQinterrupts();
  }
  *param_1 = (uint)bVar2;
  return;
}


// FUNCTION 61101a48 [[61101a48, 61101a63]]

void FUN_61101a48(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_61101a64;
  param_1[2] = param_3;
  uVar2 = DAT_61101a68;
  param_1[4] = param_1 + 4;
  param_1[5] = param_1 + 4;
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = param_2;
  param_1[3] = uVar2;
  param_1[6] = 0;
  return;
}


// FUNCTION 61101a6c [[61101a6c, 61101ab5]]

undefined4 FUN_61101a6c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  
  iVar3 = param_1;
  local_14 = param_2;
  FUN_611019f6(&local_14);
  puVar1 = DAT_61101ab8;
  *DAT_61101ab8 = 1;
  if (*(char *)(param_1 + 4) == '\0') {
    uVar2 = FUN_611020dc(param_1 + 0xc,param_2,0,puVar1,iVar3);
  }
  else if ((*(uint *)(param_1 + 8) & 1) == 0) {
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 4) = 0;
    uVar2 = 0;
  }
  *puVar1 = 0;
  FUN_611019d6(local_14);
  return uVar2;
}


// FUNCTION 61101b0c [[61101b0c, 61101b1d] [611025b0, 611025b7]]

void FUN_61101b0c(void)

{
  int iVar1;
  
  FUN_6110204c();
  FUN_61102590();
  iVar1 = DAT_611025b8;
  *(int *)(DAT_611025b8 + 4) = DAT_611025b8;
  *(int *)iVar1 = iVar1;
  return;
}


// FUNCTION 61101b20 [[61101b20, 61101b39]]

void FUN_61101b20(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_61101b40;
  *param_1 = DAT_61101b3c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = uVar1;
  param_1[4] = param_1 + 4;
  param_1[5] = param_1 + 4;
  param_1[6] = 0;
  return;
}


// FUNCTION 61101b44 [[61101b44, 61101bb3]]

int FUN_61101b44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  
  piVar1 = DAT_61101bb4;
  local_1c = param_4;
  if (*DAT_61101bb4 == *(int *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  iVar4 = param_1;
  FUN_61101a0a(&local_1c);
  puVar2 = DAT_61101bbc;
  *DAT_61101bbc = 1;
  iVar3 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar3;
  if (iVar3 < 2) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_611020dc(param_1 + 0xc,param_2,iVar3,puVar2,iVar4);
    if (iVar4 < 0) {
      if (iVar4 == -0xd) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      }
      goto LAB_61101ba2;
    }
  }
  *(int *)(param_1 + 4) = *piVar1;
LAB_61101ba2:
  *puVar2 = 0;
  FUN_611019de(local_1c);
  return iVar4;
}


// FUNCTION 61101bc0 [[61101bc0, 61101c1f]]

undefined4 FUN_61101bc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14 [2];
  
  if (*DAT_61101c20 != *(int *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  FUN_61101a0a(local_14);
  puVar1 = DAT_61101c2c;
  iVar2 = *(int *)(param_1 + 8) + -1;
  *DAT_61101c2c = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(int *)(param_1 + 8) = iVar2;
  if (0 < iVar2) {
    FUN_611021d8(param_1 + 0xc);
  }
  *puVar1 = 0;
  FUN_611019de(local_14[0]);
  return 0;
}


// FUNCTION 61101c30 [[61101c30, 61101c41]]

void FUN_61101c30(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *piVar1 = *param_1;
  *(int **)(*param_1 + 4) = piVar1;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


// FUNCTION 61101c54 [[61101c54, 61101c75]]

void FUN_61101c54(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_61108834(param_1,0,0x78);
  *param_1 = DAT_61101c78;
  FUN_611095f4(param_1 + 0x16,param_2,0x20,param_4);
  return;
}


// FUNCTION 61101c7c [[61100ecc, 61100f41] [61101c7c, 61101cfd]]

void FUN_61101c7c(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  uint uVar8;
  undefined4 unaff_r6;
  int iVar9;
  undefined4 unaff_r7;
  int iVar10;
  undefined4 unaff_r8;
  uint uVar11;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined1 auStack_24 [4];
  
  piVar2 = DAT_61101d04;
  puVar4 = DAT_61101d00;
  uVar11 = *DAT_61101d00;
  iVar9 = *DAT_61101d04;
  uVar6 = uVar11;
  do {
    iVar10 = DAT_61101d0c;
    if (uVar6 == 0) {
LAB_61101cd8:
      *(undefined4 *)(iVar10 + 0x18) = 2;
      if (iVar10 == iVar9) {
        return;
      }
      iVar5 = *(int *)(iVar10 + 0x1c);
      *piVar2 = iVar10;
      if (iVar5 < 1) {
        *(undefined4 *)(iVar10 + 0x1c) = 1;
      }
      piVar2 = DAT_61100f44;
      iVar5 = *DAT_61100f44;
      if (iVar5 != 0) {
        *(undefined1 *)(iVar9 + 0x30) = 1;
        *piVar2 = 0;
        cVar1 = *(char *)(iVar10 + 0x30);
        *(int *)(iVar9 + 0x2c) = iVar5;
        uVar3 = DAT_61100f48;
        iVar9 = *(int *)(iVar10 + 0x2c);
        if (cVar1 != '\0') {
          enableIRQinterrupts();
          ClearExclusiveLocal();
          return;
        }
        *(undefined4 *)(iVar9 + -0xc) = 0;
        *(undefined4 *)(iVar9 + -8) = uVar3;
        *(undefined4 *)(iVar9 + -0x10) = 0;
        *(undefined4 *)(iVar9 + -0x14) = 0;
        *(undefined4 *)(iVar9 + -0x18) = 0;
        *(undefined4 *)(iVar9 + -0x1c) = 0;
        *(undefined4 *)(iVar9 + -4) = 0x1000000;
        *(undefined4 *)(iVar9 + -0x20) = 0;
        ClearExclusiveLocal();
        (*(code *)0xfffffff9)();
        return;
      }
      *(undefined1 *)(iVar9 + 0x30) = 0;
      if (*(char *)(iVar10 + 0x30) != '\0') {
        *(undefined1 **)(iVar9 + 0x2c) = auStack_24;
        unaff_r4 = *(undefined1 **)(iVar10 + 0x2c);
        ClearExclusiveLocal();
        enableIRQinterrupts();
        software_interrupt(0);
        register0x00000054 = (BADSPACEBASE *)unaff_r4;
      }
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
      *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
      *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
      *(undefined4 **)(iVar9 + 0x2c) = (undefined4 *)((int)register0x00000054 + -0x24);
      ClearExclusiveLocal();
      return;
    }
    uVar8 = 0x1f - LZCOUNT(uVar6);
    iVar7 = DAT_61101d08 + uVar8 * 8;
    iVar5 = *(int *)(iVar7 + 4);
    iVar10 = iVar5 + -0xc;
    if (iVar5 != iVar7) {
      FUN_61101c30(iVar5);
      if (*(int *)(iVar7 + 4) == iVar7) {
        *puVar4 = uVar11 & ~(1 << (uVar8 & 0xff));
      }
      goto LAB_61101cd8;
    }
    uVar6 = uVar6 & ~(1 << (uVar8 & 0xff));
  } while( true );
}


// FUNCTION 61101d10 [[61101d10, 61101d17]]

void FUN_61101d10(int param_1)

{
  if (param_1 << 0x1f < 0) {
    enableIRQinterrupts();
  }
  return;
}


// FUNCTION 61101d18 [[61101d18, 61101d2b]]

void FUN_61101d18(uint *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    iVar1 = isIRQinterruptsEnabled();
  }
  bVar2 = -1 < iVar1 << 0x1f;
  if (bVar2) {
    disableIRQinterrupts();
  }
  *param_1 = (uint)bVar2;
  return;
}


// FUNCTION 61101d2c [[61101d2c, 61101d5b]]

void FUN_61101d2c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = DAT_61101d5c;
  uVar2 = *(uint *)(param_1 + 0x14);
  iVar3 = DAT_61101d5c + uVar2 * 8;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(DAT_61101d5c + uVar2 * 8);
  *(int *)(param_1 + 0x10) = iVar3;
  *(int *)(*(int *)(iVar1 + uVar2 * 8) + 4) = param_1 + 0xc;
  *(int *)(iVar1 + uVar2 * 8) = param_1 + 0xc;
  *DAT_61101d60 = *DAT_61101d60 | 1 << (uVar2 & 0xff);
  return;
}


// FUNCTION 61101d64 [[61101d64, 61101d8d]]

void FUN_61101d64(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  iVar2 = DAT_61101d90 + uVar1 * 8;
  uVar3 = *(undefined4 *)(iVar2 + 4);
  *(int *)(param_1 + 0xc) = iVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  **(int **)(iVar2 + 4) = param_1 + 0xc;
  *(int *)(iVar2 + 4) = param_1 + 0xc;
  *DAT_61101d94 = *DAT_61101d94 | 1 << (uVar1 & 0xff);
  return;
}


// FUNCTION 61101dc4 [[61101dc4, 61101e67]]

int FUN_61101dc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_24;
  
  iVar2 = param_1;
  local_24 = param_2;
  if (param_1 == 0) {
    param_1 = FUN_611086ec(0x78);
    uVar5 = 4;
    if (param_1 != 0) goto LAB_61101de8;
LAB_61101de2:
    param_1 = 0;
  }
  else {
    uVar5 = 0;
LAB_61101de8:
    FUN_61101c54(param_1,param_2);
    uVar1 = DAT_61101e68;
    *(undefined4 *)(param_1 + 0x14) = param_5;
    iVar4 = param_1 + 0x4c;
    *(undefined4 *)(param_1 + 0x3c) = param_3;
    *(undefined4 *)(param_1 + 0x40) = param_4;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    *(int *)(param_1 + 0x4c) = iVar4;
    *(int *)(param_1 + 0x50) = iVar4;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (param_6 == 0) {
      iVar2 = FUN_6110870c(0x10,param_7,iVar4,0,iVar2);
      *(int *)(param_1 + 0x34) = iVar2;
      if (iVar2 == 0) {
        if ((int)(uVar5 << 0x1d) < 0) {
          thunk_FUN_6110c008(param_1);
        }
        goto LAB_61101de2;
      }
      uVar5 = uVar5 | 2;
    }
    else {
      *(int *)(param_1 + 0x34) = param_6;
    }
    *(undefined4 *)(param_1 + 0x38) = param_7;
    *(uint *)(param_1 + 0x20) = uVar5;
    FUN_61100e98(param_1);
    FUN_61101d18(&local_24);
    iVar2 = DAT_61101e6c;
    piVar3 = *(int **)(DAT_61101e6c + 4);
    *(int *)(param_1 + 4) = DAT_61101e6c;
    *(int **)(param_1 + 8) = piVar3;
    *piVar3 = param_1 + 4;
    *(int *)(iVar2 + 4) = param_1 + 4;
    *DAT_61101e70 = 0;
    FUN_61101d10(local_24);
  }
  return param_1;
}


// FUNCTION 61101e74 [[61101e74, 61101e95]]

void FUN_61101e74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_61101dc4(0,param_1,param_2,param_3,param_4,0,param_5);
  return;
}


// FUNCTION 61101e98 [[61101e98, 61101ed1]]

void FUN_61101e98(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  
  iVar2 = *DAT_61101ed4;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_61101d18(&local_14);
  puVar1 = DAT_61101ed8;
  *DAT_61101ed8 = 1;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  if ((*(uint *)(iVar2 + 0x20) & 0x10) == 0) {
    FUN_61101d2c(iVar2);
  }
  FUN_61101c7c();
  *puVar1 = 0;
  FUN_61101d10(local_14);
  return;
}


// FUNCTION 61101edc [[61101edc, 61101f1f]]

undefined4 FUN_61101edc(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_14;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  local_14 = param_2;
  FUN_61101d18(&local_14);
  puVar2 = DAT_61101f20;
  iVar3 = *(int *)(param_1 + 0x18);
  *DAT_61101f20 = 1;
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    FUN_61101d64(param_1);
    uVar4 = uVar4 & 1 ^ 1;
  }
  else {
    uVar4 = 0;
  }
  *puVar2 = 0;
  FUN_61101d10(local_14);
  if (uVar4 != 0) {
    FUN_61101e98();
  }
  return 0;
}


// FUNCTION 61101f24 [[61101f24, 61101f65]]

void FUN_61101f24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  
  iVar2 = *DAT_61101f68;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_61101d18(&local_14);
  puVar1 = DAT_61101f6c;
  *DAT_61101f6c = 1;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  if ((*(uint *)(iVar2 + 0x20) & 0x10) == 0) {
    if (*(int *)(iVar2 + 0x1c) < 1) {
      FUN_61101d2c(iVar2);
    }
    else {
      FUN_61101d64();
    }
  }
  FUN_61101c7c();
  *puVar1 = 0;
  FUN_61101d10(local_14);
  return;
}


// FUNCTION 61101f70 [[61101f70, 61101f8f]]

bool FUN_61101f70(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *DAT_61101f90;
  if ((*(uint *)(iVar2 + 0x20) & 0x18) != 0) {
    return false;
  }
  iVar1 = *(int *)(iVar2 + 0x1c) + -1;
  *(int *)(iVar2 + 0x1c) = iVar1;
  return iVar1 < 1;
}


// FUNCTION 61101f94 [[61101f94, 61101fd1]]

void FUN_61101f94(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_30;
  undefined1 auStack_2c [28];
  
  puVar1 = DAT_61101fd8;
  iVar3 = *DAT_61101fd4;
  FUN_6110251c(auStack_2c);
  FUN_61101d18(&local_30);
  uVar2 = DAT_61101fdc;
  *puVar1 = 1;
  FUN_61102534(auStack_2c,param_1,uVar2,iVar3);
  *(undefined4 *)(iVar3 + 0x18) = 4;
  FUN_61101c7c();
  *puVar1 = 0;
  FUN_61101d10(local_30);
  return;
}


// FUNCTION 61101fe0 [[61101fe0, 61102033]]

void FUN_61101fe0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 in_r3;
  int iVar8;
  
  iVar2 = DAT_61102034;
  iVar8 = 0;
  do {
    iVar6 = iVar2 + iVar8;
    *(int *)(iVar6 + 4) = iVar6;
    *(int *)(iVar8 + iVar2) = iVar6;
    uVar5 = DAT_61102040;
    iVar4 = DAT_6110203c;
    iVar3 = DAT_61102038;
    iVar8 = iVar8 + 8;
  } while (iVar8 != 0x100);
  *(int *)(DAT_6110203c + 4) = DAT_6110203c;
  *(int *)iVar4 = iVar4;
  FUN_61101c54(iVar3,uVar5,iVar6,0x100,in_r3);
  *(undefined4 *)(iVar3 + 0x14) = 0x1f;
  *(undefined4 *)(iVar3 + 0x18) = 2;
  *(undefined4 *)(iVar3 + 0x20) = 1;
  piVar7 = *(int **)(iVar4 + 4);
  *(undefined4 *)(iVar3 + 0x48) = DAT_61102044;
  *(int *)(iVar3 + 0x4c) = iVar3 + 0x4c;
  *(int *)(iVar3 + 0x50) = iVar3 + 0x4c;
  *(undefined4 *)(iVar3 + 0x54) = 0;
  *(int **)(iVar3 + 8) = piVar7;
  piVar1 = (int *)(iVar3 + 4);
  *piVar1 = iVar4;
  *piVar7 = (int)piVar1;
  *(int **)(iVar4 + 4) = piVar1;
  *DAT_61102048 = iVar3;
  return;
}


// FUNCTION 6110204c [[6110204c, 6110204d]]

void FUN_6110204c(void)

{
  return;
}


// FUNCTION 61102050 [[61102050, 6110205d]]

void FUN_61102050(undefined4 param_1)

{
  FUN_611095f4(*DAT_61102060 + 0x58,param_1,0x20);
  return;
}


// FUNCTION 611020b0 [[611020b0, 611020d3]]

void FUN_611020b0(void)

{
  int iVar1;
  
  iVar1 = *DAT_611020d4;
  FUN_61102050(DAT_611020d8);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x10;
  enableIRQinterrupts();
  FUN_61101e98();
  do {
    FUN_61100b94();
  } while( true );
}


// FUNCTION 611020dc [[611020dc, 6110213b]]

undefined4 FUN_611020dc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [32];
  
  iVar3 = *DAT_6110213c;
  if (param_2 == 0) {
    uVar1 = 0xfffffff3;
  }
  else {
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 **)(iVar3 + 0x10) = (undefined4 *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0xc);
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar3 + 0xc;
    *(int *)(param_1 + 0xc) = iVar2 + 1;
    *(int *)(param_1 + 4) = iVar3 + 0xc;
    *(undefined4 *)(iVar3 + 0x18) = 3;
    *(int *)(iVar3 + 0x24) = param_1;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    if (param_2 != -1) {
      FUN_6110251c(auStack_2c);
      FUN_61102534(auStack_2c,param_2,DAT_61102140,iVar3);
    }
    FUN_61101c7c();
    if (param_2 != -1) {
      FUN_6110254c(auStack_2c);
    }
    uVar1 = *(undefined4 *)(iVar3 + 0x28);
  }
  return uVar1;
}


// FUNCTION 61102144 [[61102144, 611021d3]]

int FUN_61102144(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_24;
  undefined4 uStack_20;
  
  puVar1 = DAT_611021d4;
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_61101d18(&local_24);
  *puVar1 = 1;
  if ((param_1[8] & 1) == 0) {
    if ((param_1[6] == 5) || (iVar2 = FUN_611020dc(param_1 + 0x12,param_3), -1 < iVar2)) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = param_1[0x11];
      }
      FUN_61101c30(param_1 + 1);
      *param_1 = 0;
      *puVar1 = 0;
      FUN_61101d10(local_24);
      if (((int)(param_1[8] << 0x1e) < 0) && (param_1[0xd] != 0)) {
        thunk_FUN_6110c008();
      }
      iVar2 = 0;
      if ((param_1[8] & 4) != 0) {
        thunk_FUN_6110c008(param_1);
        iVar2 = 0;
      }
    }
    else {
      *puVar1 = 0;
      FUN_61101d10(local_24);
    }
  }
  else {
    *puVar1 = 0;
    FUN_61101d10(local_24);
    iVar2 = -0x22;
  }
  return iVar2;
}


// FUNCTION 611021d8 [[611021d8, 6110222f]]

undefined4 FUN_611021d8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *DAT_61102230;
  if (((iVar1 != param_1 + 4) && (FUN_61101c30(iVar1), iVar1 != 0)) && (iVar1 + -0xc != 0)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(undefined4 *)(iVar1 + 0xc) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    if (param_2 != 0) {
      *(undefined4 *)(iVar2 + 0x18) = 1;
      FUN_61101d64(iVar2);
    }
    FUN_61101d64(iVar1 + -0xc);
    if (param_2 != 0) {
      FUN_61101c7c();
    }
    return 1;
  }
  return 0;
}


// FUNCTION 61102234 [[61102234, 6110229d]]

int FUN_61102234(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 != 0) && (0 < *(int *)(param_1 + 0xc))) {
    *(undefined4 *)(*DAT_611022a0 + 0x18) = 1;
    FUN_61101d64();
  }
  iVar1 = 0;
  while (((iVar2 = *(int *)(param_1 + 8), iVar2 != param_1 + 4 && (FUN_61101c30(iVar2), iVar2 != 0))
         && (iVar2 != 0xc))) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = param_3;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    FUN_61101d64();
    iVar1 = iVar1 + 1;
  }
  if ((iVar1 != 0) && (param_2 != 0)) {
    FUN_61101c7c();
  }
  return iVar1;
}


// FUNCTION 611022a4 [[611022a4, 611022f9]]

undefined4 FUN_611022a4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  
  puVar1 = DAT_611022fc;
  iVar3 = param_1;
  local_14 = param_2;
  FUN_61101d18(&local_14);
  *puVar1 = 1;
  FUN_61102234(param_1 + 0x48,0,0xffffffde,1,iVar3);
  if (*(int *)(param_1 + 0x18) == 5) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
    *puVar1 = 0;
    FUN_61101d10(local_14);
    uVar2 = FUN_61102144(param_1,0,0);
  }
  else {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    *puVar1 = 0;
    FUN_61101d10(local_14);
    uVar2 = 0;
  }
  return uVar2;
}


// FUNCTION 61102300 [[61102300, 61102367]]

void FUN_61102300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar3 = (undefined4 *)*DAT_61102368;
  uVar4 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_61101d18(&uStack_c);
  puVar1 = DAT_6110236c;
  uVar2 = puVar3[8];
  puVar3[0x11] = param_1;
  *puVar1 = 1;
  puVar3[6] = 5;
  if ((uVar2 & 1) == 0) {
    FUN_61102234(puVar3 + 0x12,0,0,5,uVar4);
  }
  else {
    FUN_61101c30(puVar3 + 1);
    *puVar3 = 0;
    if (((int)(puVar3[8] << 0x1e) < 0) && (puVar3[0xd] != 0)) {
      FUN_61108764();
      puVar3[8] = puVar3[8] & 0xffffffdf;
    }
    if ((int)(puVar3[8] << 0x1d) < 0) {
      FUN_61108764(puVar3);
    }
  }
  FUN_61101c7c();
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 61102374 [[61102374, 611023a7]]

undefined4 FUN_61102374(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x18) == 3) {
    FUN_61101c30(param_1 + 0xc);
    *(int *)(*(int *)(param_1 + 0x24) + 0xc) = *(int *)(*(int *)(param_1 + 0x24) + 0xc) + -1;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x28) = param_2;
    FUN_61101d64(param_1);
    return 0;
  }
  return 0xfffffff4;
}


// FUNCTION 611023a8 [[611023a8, 611023c7]]

bool FUN_611023a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_611023c8;
  *DAT_611023c8 = 1;
  iVar2 = FUN_61102374(param_3,0xfffffff3);
  *puVar1 = 0;
  return -1 < iVar2;
}


// FUNCTION 611023cc [[611023cc, 611023df]]

void FUN_611023cc(uint *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    iVar1 = isIRQinterruptsEnabled();
  }
  bVar2 = -1 < iVar1 << 0x1f;
  if (bVar2) {
    disableIRQinterrupts();
  }
  *param_1 = (uint)bVar2;
  return;
}


// FUNCTION 611023e0 [[611023e0, 61102419]]

void FUN_611023e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = DAT_6110241c;
  piVar2 = (int *)DAT_6110241c[1];
  while( true ) {
    if (piVar2 == DAT_6110241c) {
      iVar3 = *DAT_6110241c;
      *(int **)(param_1 + 8) = DAT_6110241c;
      *(int *)(param_1 + 4) = iVar3;
      *piVar1 = param_1 + 4;
      *(int *)(iVar3 + 4) = param_1 + 4;
      return;
    }
    if (0 < piVar2[2] - *(int *)(param_1 + 0xc)) break;
    piVar2 = (int *)piVar2[1];
  }
  iVar3 = *piVar2;
  *(int **)(param_1 + 8) = piVar2;
  *(int *)(param_1 + 4) = iVar3;
  *(int *)(*piVar2 + 4) = param_1 + 4;
  *piVar2 = param_1 + 4;
  return;
}


// FUNCTION 61102420 [[61102420, 611024b7]]

undefined4 FUN_61102420(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  piVar2 = DAT_611024bc;
  puVar1 = DAT_611024b8;
  uVar7 = 0;
  *DAT_611024b8 = 1;
  while ((((piVar5 = (int *)piVar2[1], piVar5 != piVar2 && (piVar5 != (int *)0x0)) &&
          (piVar6 = piVar5 + -1, piVar6 != (int *)0x0)) && (-1 < param_2 - piVar5[2]))) {
    piVar4 = (int *)piVar5[1];
    iVar8 = piVar5[3];
    *piVar4 = *piVar5;
    iVar3 = *piVar5;
    *puVar1 = 0;
    *(int **)(iVar3 + 4) = piVar4;
    piVar5[1] = 0;
    *piVar5 = 0;
    iVar3 = (*(code *)piVar5[4])(piVar6,param_2,piVar5[5],(code *)piVar5[4],param_4);
    *puVar1 = 1;
    if (iVar3 == 1) {
      uVar7 = 1;
    }
    if (((iVar8 != 0) && (*piVar5 == 0)) && ((piVar5[1] == 0 && (piVar5[3] != 0)))) {
      piVar5[2] = piVar5[3] + param_2;
      FUN_611023e0(piVar6);
    }
  }
  *puVar1 = 0;
  iVar3 = FUN_61101f70(0,param_2,0);
  if (iVar3 == 1) {
    uVar7 = 1;
  }
  return uVar7;
}


// FUNCTION 611024c0 [[611024c0, 61102511]]

void FUN_611024c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int local_1c;
  
  local_1c = param_2;
  if ((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 8) == 0)) {
    iVar2 = FUN_61101270();
    *(undefined4 *)(param_1 + 0x14) = param_4;
    *(int *)(param_1 + 0xc) = iVar2 + param_2;
    *(undefined4 *)(param_1 + 0x18) = param_5;
    puVar1 = DAT_61102514;
    *(undefined4 *)(param_1 + 0x10) = param_3;
    FUN_611023cc(&local_1c);
    *puVar1 = 1;
    FUN_611023e0(param_1);
    *puVar1 = 0;
    if (local_1c << 0x1f < 0) {
      enableIRQinterrupts();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 6110251c [[6110251c, 6110252f]]

void FUN_6110251c(undefined4 *param_1)

{
  *param_1 = DAT_61102530;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


// FUNCTION 61102534 [[61102534, 6110254b]]

void FUN_61102534(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = 1;
  }
  FUN_611024c0(param_1,iVar1,0,param_3,param_4,param_2);
  return;
}


// FUNCTION 6110254c [[6110254c, 6110258b]]

void FUN_6110254c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int local_c;
  
  local_c = param_2;
  FUN_611023cc(&local_c);
  puVar1 = DAT_6110258c;
  *DAT_6110258c = 1;
  piVar2 = *(int **)(param_1 + 8);
  if ((*(int *)(param_1 + 4) != 0) || (piVar2 != (int *)0x0)) {
    *piVar2 = *(int *)(param_1 + 4);
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar2;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  if (local_c << 0x1f < 0) {
    enableIRQinterrupts();
  }
  return;
}


// FUNCTION 61102590 [[61101218, 61101255] [61102590, 611025a3]]

void FUN_61102590(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = DAT_611025a8;
  *DAT_611025a4 = 0;
  iVar4 = DAT_611025ac;
  *(int *)(DAT_611025ac + 4) = DAT_611025ac;
  *(int *)iVar4 = iVar4;
  *DAT_61101258 = uVar3;
  puVar1 = DAT_61101260;
  *DAT_6110125c = 0;
  *DAT_61101264 = 1;
  puVar2 = DAT_6110126c;
  uVar5 = *DAT_61101268;
  *puVar1 = 1000;
  puVar1[1] = 0;
  puVar2[1] = uVar5 / 1000 - 1;
  puVar2[2] = 0;
  *puVar2 = 7;
  return;
}


// FUNCTION 611025bc [[611025bc, 611025dd]]

void FUN_611025bc(uint param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_61101308();
  do {
    uVar2 = FUN_61101308();
  } while ((int)((ulonglong)uVar2 >> 0x20) - (int)((ulonglong)uVar1 >> 0x20) ==
           (uint)((uint)uVar2 < (uint)uVar1) && (uint)uVar2 - (uint)uVar1 < param_1);
  return;
}


// FUNCTION 611025de [[611025de, 611025f3]]

void FUN_611025de(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_61101270();
  do {
    iVar2 = FUN_61101270();
  } while ((uint)(iVar2 - iVar1) < param_1);
  return;
}


// FUNCTION 611025f4 [[611025f4, 611026b5]]

uint FUN_611025f4(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (param_2 != (byte *)0x0) {
    param_1 = ~param_1;
    for (pbVar2 = param_2; (byte *)0x7 < param_2 + (param_3 - (int)pbVar2); pbVar2 = pbVar2 + 8) {
      uVar3 = *(uint *)(DAT_611026b8 + ((*pbVar2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
      uVar3 = *(uint *)(DAT_611026b8 + ((pbVar2[1] ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
      uVar3 = *(uint *)(DAT_611026b8 + ((pbVar2[2] ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
      uVar3 = *(uint *)(DAT_611026b8 + ((pbVar2[3] ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
      uVar3 = *(uint *)(DAT_611026b8 + ((pbVar2[4] ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
      uVar3 = *(uint *)(DAT_611026b8 + ((pbVar2[5] ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
      uVar3 = *(uint *)(DAT_611026b8 + ((pbVar2[6] ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
      param_1 = *(uint *)(DAT_611026b8 + ((pbVar2[7] ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
    }
    if ((param_3 & 7) != 0) {
      pbVar2 = param_2 + (param_3 & 0xfffffff8);
      do {
        pbVar1 = pbVar2 + 1;
        param_1 = *(uint *)(DAT_611026b8 + ((*pbVar2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
        pbVar2 = pbVar1;
      } while (pbVar1 != param_2 + (param_3 & 0xfffffff8) + (param_3 & 7));
    }
    return ~param_1;
  }
  return 0;
}


// FUNCTION 611026e4 [[611026bc, 611026f1]]

uint FUN_611026e4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0xffff;
  for (iVar2 = 0; iVar2 != param_2; iVar2 = iVar2 + 1) {
    uVar1 = ((uVar1 & 0xff) << 8 | uVar1 >> 8) ^ (uint)*(byte *)(param_1 + iVar2);
    uVar1 = uVar1 ^ (uVar1 & 0xff) >> 4;
    uVar1 = uVar1 ^ uVar1 << 0xc;
    uVar1 = uVar1 & 0xffff ^ (uVar1 & 0xff) << 5;
  }
  return uVar1;
}


// FUNCTION 61102c3c [[61102c3c, 61102c5f]]

void FUN_61102c3c(void)

{
  FUN_611070e8(0,DAT_61102c64,DAT_61102c6c,DAT_61102c78,DAT_61102c60,DAT_61102c68,DAT_61102c70,
               DAT_61102c74);
  return;
}


// FUNCTION 61102c7c [[61102c7c, 61102c7f]]

undefined4 FUN_61102c7c(void)

{
  return 0;
}


// FUNCTION 61102c80 [[61102c80, 61102c87]]

void FUN_61102c80(void)

{
  FUN_61102d50();
  return;
}


// FUNCTION 61102c88 [[61102c88, 61102c8f]]

void FUN_61102c88(void)

{
  FUN_61102d94();
  return;
}


// FUNCTION 61102c90 [[61102c90, 61102c97]]

void FUN_61102c90(void)

{
  FUN_61102e14();
  return;
}


// FUNCTION 61102c98 [[61102c98, 61102c9f]]

void FUN_61102c98(void)

{
  FUN_61102e50();
  return;
}


// FUNCTION 61102ca0 [[61102ca0, 61102ca7]]

void FUN_61102ca0(void)

{
  FUN_61102ea0();
  return;
}


// FUNCTION 61102ca8 [[61102ca8, 61102caf]]

void FUN_61102ca8(void)

{
  FUN_61102eb4();
  return;
}


// FUNCTION 61102cb0 [[61102cb0, 61102cb7]]

void FUN_61102cb0(void)

{
  FUN_61102f04();
  return;
}


// FUNCTION 61102cb8 [[61102cb8, 61102ce1]]

undefined4 FUN_61102cb8(uint *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = DAT_61102ce4;
  do {
    if ((*param_1 & param_2) == param_3) break;
    FUN_611025bc(1);
    bVar3 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar3);
  if (iVar2 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// FUNCTION 61102ce8 [[61102ce8, 61102d31]]

int FUN_61102ce8(uint param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  
  uVar2 = DAT_61102d38;
  puVar1 = DAT_61102d34;
  if (param_1 < 0x40) {
    *DAT_61102d34 = *DAT_61102d34 | 2;
    iVar4 = FUN_61102cb8(uVar2,4,4);
    puVar3 = DAT_61102d3c;
    uVar2 = DAT_61102d38;
    if (iVar4 == 0) {
      *DAT_61102d3c = param_1;
      puVar3[1] = param_2;
      *puVar1 = *puVar1 | 1;
      iVar4 = FUN_61102cb8(uVar2,1,1);
    }
    *DAT_61102d34 = *DAT_61102d34 & 0xfffffffd;
    return iVar4;
  }
  return -1;
}


// FUNCTION 61102d40 [[61102d40, 61102d4f]]

void FUN_61102d40(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    (**(code **)(*(int *)(param_1 + 0xc) + 0x10))();
  }
  return;
}


// FUNCTION 61102d50 [[61102d50, 61102d81]]

void FUN_61102d50(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_61102cb8(DAT_61102d84,1,1);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      uVar2 = *DAT_61102d88 & 0xfffffffe;
    }
    else {
      uVar2 = 1;
    }
    *DAT_61102d88 = uVar2;
    *DAT_61102d8c = *DAT_61102d8c | 8;
    *DAT_61102d90 = 0;
  }
  return;
}


// FUNCTION 61102d94 [[61102d94, 61102e0f]]

undefined4 FUN_61102d94(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_30;
  undefined4 local_2c [6];
  
  local_30 = 0;
  uVar1 = FUN_61100070();
  if (uVar1 < 6) {
    if (uVar1 < 2) {
      if (uVar1 != 1) {
        return 0xffffffff;
      }
      FUN_61103148(&local_30,local_2c);
    }
    else {
      FUN_61100054(&local_30,local_2c);
    }
    if (local_30 != 0) {
      for (iVar4 = 0; iVar4 != uVar1 * 4; iVar4 = iVar4 + 4) {
        uVar2 = *(undefined4 *)((int)local_2c + iVar4);
        if (param_1 == 0) {
          uVar3 = 0;
        }
        else {
          FUN_61102d40(local_30,uVar2,0);
          if ((local_30 != 0) && (*(int *)(local_30 + 0xc) != 0)) {
            (**(code **)(*(int *)(local_30 + 0xc) + 0xc))
                      (local_30,*(undefined4 *)((int)local_2c + iVar4),DAT_61102e10);
          }
          uVar2 = *(undefined4 *)((int)local_2c + iVar4);
          uVar3 = 1;
        }
        FUN_61102d40(local_30,uVar2,uVar3);
      }
      return 0;
    }
  }
  return 0xffffffff;
}


// FUNCTION 61102e14 [[61102e14, 61102e4b]]

undefined4 FUN_61102e14(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_61102c88(1);
  if (iVar1 == 0) {
    FUN_611025bc(10000);
    uVar2 = 0;
    if (*DAT_61102e4c == '\0') {
      uVar2 = FUN_61102ce8(param_1,param_2);
    }
    FUN_61102c88(0);
    return uVar2;
  }
  return 0xffffffff;
}


// FUNCTION 61102e50 [[61102e50, 61102e8d]]

int FUN_61102e50(uint param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = DAT_61102e94;
  if (*DAT_61102e90 == '\0') {
    if ((0x3f < param_1) || (param_2 == (undefined4 *)0x0)) {
      return -1;
    }
    *DAT_61102e94 = param_1;
    uVar2 = DAT_61102e98;
    puVar1[-2] = puVar1[-2] | 4;
    iVar3 = FUN_61102cb8(uVar2,2,2);
    if (iVar3 == 0) {
      *param_2 = *DAT_61102e9c;
      return 0;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}


// FUNCTION 61102ea0 [[61102ea0, 61102ead]]

undefined4 FUN_61102ea0(void)

{
  *DAT_61102eb0 = *DAT_61102eb0 & 0xfffffffe;
  return 0;
}


// FUNCTION 61102eb4 [[61102eb4, 61102f03]]

undefined4 FUN_61102eb4(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14;
  
  iVar2 = 0;
  do {
    local_14 = *(int *)(param_1 + iVar2 * 4);
    iVar1 = FUN_61102c90(iVar2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x40);
  iVar2 = 0;
  while ((iVar2 - 0x20U < 5 ||
         (FUN_61102c98(iVar2,&local_14), local_14 == *(int *)(param_1 + iVar2 * 4)))) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x40) {
      return 0;
    }
  }
  return 0xfffffffe;
}


// FUNCTION 61102f04 [[61102f04, 61102fcb]]

undefined4 FUN_61102f04(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_1c;
  
  iVar4 = 0;
  local_1c = 0;
  if (*param_1 == 0x5a5a5a5a) {
    iVar3 = param_1[1];
    iVar2 = param_1[3];
    iVar5 = (param_1[2] + 1) - iVar3;
    if (iVar2 == 0) {
      iVar4 = 0;
      piVar6 = param_1;
      iVar7 = param_3;
      for (iVar2 = 0; iVar2 != iVar5; iVar2 = iVar2 + 1) {
        local_1c = param_1[iVar2 + 4];
        iVar4 = FUN_61102c90(iVar2 + iVar3);
        if (iVar4 != 0) {
          return 0xfffffffe;
        }
        param_3 = extraout_r2;
        iVar4 = extraout_r3;
      }
      for (iVar2 = 0; iVar2 != iVar5; iVar2 = iVar2 + 1) {
        FUN_61102c98(iVar2 + iVar3,&local_1c,param_3,iVar4,piVar6,param_2,iVar7);
        iVar4 = param_1[iVar2 + 4];
        if (local_1c != iVar4) {
          return 0xfffffffd;
        }
        param_3 = local_1c;
      }
    }
    else if (iVar2 == 1) {
      FUN_61102ca0(0);
      for (; iVar4 != iVar5; iVar4 = iVar4 + 1) {
        FUN_61102c98(iVar4 + iVar3,&local_1c);
        FUN_611070e8(1,DAT_61102fcc,iVar4 + iVar3,local_1c);
      }
    }
    else {
      piVar6 = param_1;
      iVar7 = param_3;
      if (iVar2 == 2) {
        for (; iVar4 != iVar5; iVar4 = iVar4 + 1) {
          FUN_61102c98(iVar4 + iVar3,&local_1c,param_3,iVar2,piVar6,param_2,iVar7);
          iVar2 = param_1[iVar4 + 4];
          if (local_1c != iVar2) {
            FUN_611070e8(0xffffffff,DAT_61102fd0,iVar4 + iVar3,iVar2,local_1c);
            return 0xfffffffd;
          }
          param_3 = local_1c;
        }
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// FUNCTION 6110306c [[61102fd4, 6110300d] [6110306c, 6110307d]]

void FUN_6110306c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_lr;
  
  if (0x1f < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094(unaff_lr,DAT_61103014,DAT_61103018,0xb,DAT_61103010,0);
  }
  iVar1 = *(int *)(DAT_6110301c + param_1 * 4);
  uVar2 = *(uint *)(iVar1 + 4);
  uVar3 = 1 << (param_2 & 0xff);
  if (param_3 == 0) {
    uVar3 = uVar2 & ~uVar3;
  }
  else {
    uVar3 = uVar3 | uVar2;
  }
  *(uint *)(iVar1 + 4) = uVar3;
  return;
}


// FUNCTION 6110307e [[61103020, 61103059] [6110307e, 6110308f]]

void FUN_6110307e(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_lr;
  
  if (0x1f < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094(unaff_lr,DAT_61103060,DAT_61103064,0x21,DAT_6110305c,0);
  }
  puVar1 = *(uint **)(DAT_61103068 + param_1 * 4);
  uVar2 = *puVar1;
  uVar3 = 1 << (param_2 & 0xff);
  if (param_3 == 0) {
    uVar3 = uVar2 & ~uVar3;
  }
  else {
    uVar3 = uVar3 | uVar2;
  }
  *puVar1 = uVar3;
  return;
}


// FUNCTION 611030d0 [[611030d0, 6110310b]]

undefined4 FUN_611030d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = DAT_61103114;
  piVar1 = DAT_6110310c;
  iVar3 = *DAT_6110310c;
  FUN_611070e8(0,DAT_61103110,iVar3,param_1,param_4);
  if (param_1 < iVar3) {
    return puVar2[param_1];
  }
  FUN_611070e8(0xffffffff,DAT_61103118);
  if (0 < *piVar1) {
    return puVar2[iVar3 + -1];
  }
  return *puVar2;
}


// FUNCTION 6110311c [[61103090, 611030cd] [6110311c, 6110313d]]

void FUN_6110311c(void)

{
  int iVar1;
  byte *pbVar2;
  uint *puVar3;
  
  pbVar2 = (byte *)FUN_611030d0();
  iVar1 = DAT_61103144;
  if (pbVar2 != (byte *)0x0) {
    while( true ) {
      if (pbVar2[3] == 0) break;
      puVar3 = (uint *)((short)(ushort)*pbVar2 * 4 + iVar1);
      *puVar3 = *puVar3 & ~(pbVar2[3] | 0x70000) | (uint)pbVar2[1] | (uint)pbVar2[2] << 0x10;
      pbVar2 = pbVar2 + 4;
    }
    return;
  }
  FUN_611070e8(0xffffffff,DAT_61103140);
  return;
}


// FUNCTION 61103148 [[61103148, 6110314d]]

void FUN_61103148(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


// FUNCTION 61103150 [[61103150, 6110316b]]

undefined4 *
FUN_61103150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 *puVar2;
  undefined4 *extraout_r3;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*DAT_6110316c;
  puVar2 = DAT_6110316c;
  while ((puVar3 != (undefined4 *)0x0 &&
         (iVar1 = FUN_6110958c(param_1,*puVar3,param_3,puVar2,param_4), iVar1 != 0))) {
    puVar3 = (undefined4 *)puVar3[6];
    puVar2 = extraout_r3;
    param_3 = extraout_r2;
  }
  return puVar3;
}


// FUNCTION 61103170 [[61103170, 61103185]]

void FUN_61103170(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *DAT_61103188;
  if (*DAT_61103188 != 0) {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x18);
    } while (iVar1 != 0);
    *(int *)(iVar2 + 0x18) = param_1;
    return;
  }
  *DAT_61103188 = param_1;
  return;
}


// FUNCTION 6110318c [[6110318c, 6110318f]]

void thunk_FUN_611031f4(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_61103230;
  FUN_61108834(DAT_61103230,0,0x1c);
  *puVar1 = DAT_61103234;
  puVar1[3] = DAT_61103238;
  puVar1[2] = DAT_6110323c;
  FUN_61103170(puVar1);
  (**(code **)puVar1[2])(puVar1);
  (**(code **)(puVar1[2] + 4))(puVar1);
  (**(code **)(puVar1[2] + 8))(puVar1);
  return;
}


// FUNCTION 61103194 [[61103194, 611031eb]]

void FUN_61103194(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_611031ec & param_2;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
  }
  uVar2 = (int)param_2 / 0x20 & 0xff;
  FUN_6110306c(uVar2,uVar1 & 0xff,1,param_4,param_1,param_2,param_3);
  FUN_6110307e(uVar2,uVar1 & 0xff,param_3 != 0);
  FUN_611070e8(1,DAT_611031f0,param_2,param_3,(int)param_2 / 0x20,uVar1);
  return;
}


// FUNCTION 611031f4 [[611031f4, 6110322d]]

void FUN_611031f4(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_61103230;
  FUN_61108834(DAT_61103230,0,0x1c);
  *puVar1 = DAT_61103234;
  puVar1[3] = DAT_61103238;
  puVar1[2] = DAT_6110323c;
  FUN_61103170(puVar1);
  (**(code **)puVar1[2])(puVar1);
  (**(code **)(puVar1[2] + 4))(puVar1);
  (**(code **)(puVar1[2] + 8))(puVar1);
  return;
}


// FUNCTION 61103240 [[61103240, 61103251]]

void FUN_61103240(int param_1)

{
  (**(code **)(param_1 + 0xc))();
  return;
}


// FUNCTION 61103252 [[61103252, 6110326d]]

uint FUN_61103252(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uVar1 = (**(code **)(param_1 + 0x28))
                    (param_1,5,(int)&uStack_c + 3,*(code **)(param_1 + 0x28),param_1);
  if (uVar1 == 0) {
    uVar1 = uStack_c >> 0x18 & 3;
  }
  return uVar1;
}


// FUNCTION 61103270 [[61103270, 611032d1]]

int FUN_61103270(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_12;
  byte local_11;
  
  local_11 = (byte)((uint)param_4 >> 0x18);
  iVar1 = FUN_61103240(*param_1,&local_12,1,0,0,1,param_3);
  if (-1 < iVar1) {
    iVar3 = 100;
    while (bVar4 = iVar3 != 0, iVar3 = iVar3 + -1, bVar4) {
      uVar2 = (*(code *)param_1[10])(param_1,5,&local_11);
      if (uVar2 == 0) {
        uVar2 = (uint)(local_11 & 2);
      }
      if (0 < (int)uVar2) {
        if (iVar3 != 0) {
          return iVar1;
        }
        break;
      }
      FUN_611025de(1);
    }
    FUN_611070e8(0xffffffff,DAT_611032d4,DAT_611032d8);
    iVar1 = -1;
  }
  return iVar1;
}


// FUNCTION 611032dc [[611032dc, 6110336b]]

int FUN_611032dc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  iVar1 = FUN_61103270();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 0x20) {
    uVar3 = param_1[5];
  }
  else if (param_3 == 0x52) {
    uVar3 = param_1[6];
  }
  else {
    if (param_3 != 0xd8) {
      FUN_611070e8(0xffffffff,DAT_6110336c,DAT_61103370,param_3);
      return -1;
    }
    uVar3 = param_1[7];
  }
  local_1b = (undefined1)((uint)param_2 >> 0x10);
  local_1a = (undefined1)((uint)param_2 >> 8);
  local_1c = (undefined1)param_3;
  local_19 = (undefined1)param_2;
  iVar1 = FUN_61103240(*param_1,&local_1c,4,0,0,1);
  uVar3 = uVar3 / 10;
  while( true ) {
    if (uVar3 == 0) {
      return -1;
    }
    iVar2 = FUN_61103252(param_1);
    if (iVar2 == 0) break;
    FUN_611025de(10);
    uVar3 = uVar3 - 1;
  }
  if ((int)(uVar3 - 1) < 1) {
    return -1;
  }
  return iVar1;
}


// FUNCTION 61103374 [[61103374, 61103419]]

undefined4 FUN_61103374(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  uVar4 = param_2 + 0xfff;
  uVar1 = 1;
  iVar5 = param_4;
  for (iVar6 = 0; iVar6 < (int)(uVar4 >> 0x10); iVar6 = iVar6 + 1) {
    iVar2 = FUN_611032dc(param_1,param_3,0xd8);
    uVar1 = DAT_6110341c;
    if (iVar2 != 0) goto LAB_611033dc;
    bVar7 = 0xfffeffff < param_3;
    param_3 = param_3 + 0x10000;
    param_4 = param_4 + (uint)bVar7;
    uVar1 = 0;
  }
  uVar3 = 0;
  while (uVar3 < (uVar4 & 0xffff) >> 0xf) {
    iVar6 = FUN_611032dc(param_1,param_3,0x52,uVar3,iVar5);
    uVar1 = DAT_61103420;
    if (iVar6 != 0) goto LAB_611033dc;
    bVar7 = 0xffff7fff < param_3;
    param_3 = param_3 + 0x8000;
    param_4 = param_4 + (uint)bVar7;
    uVar1 = 0;
    uVar3 = 1;
  }
  iVar5 = 0;
  while( true ) {
    if ((int)((uVar4 & 0x7fff) >> 0xc) <= iVar5) {
      return uVar1;
    }
    iVar6 = FUN_611032dc(param_1,param_3,0x20);
    uVar1 = DAT_61103424;
    if (iVar6 != 0) break;
    bVar7 = 0xffffefff < param_3;
    param_3 = param_3 + 0x1000;
    param_4 = param_4 + (uint)bVar7;
    iVar5 = iVar5 + 1;
    uVar1 = 0;
  }
LAB_611033dc:
  FUN_611070e8(0xffffffff,uVar1,param_3,param_4);
  return 0xffffffff;
}


// FUNCTION 61103428 [[61103428, 6110344f]]

undefined4 FUN_61103428(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_61103450;
  uVar2 = param_4;
  (**(code **)(DAT_61103450 + 0x44))(DAT_61103450);
  uVar2 = FUN_61103374(iVar1,param_1,param_3,param_4,uVar2);
  (**(code **)(iVar1 + 0x3c))(iVar1);
  return uVar2;
}


// FUNCTION 61103454 [[61103454, 611034ad]]

undefined4 FUN_61103454(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_24;
  undefined1 local_23 [3];
  
  iVar3 = param_3;
  while( true ) {
    uVar2 = param_5;
    if (0xffff < param_5) {
      uVar2 = 0x10000;
    }
    _local_24 = CONCAT31((uint3)CONCAT11((char)((uint)param_3 >> 8),(char)((uint)param_3 >> 0x10)),3
                        );
    _local_24 = CONCAT13((char)param_3,_local_24);
    iVar1 = FUN_61103240(*param_1,&local_24,4,param_2,uVar2,3,iVar3);
    if (iVar1 != 0) break;
    param_3 = param_3 + uVar2;
    param_5 = param_5 - uVar2;
    param_2 = param_2 + uVar2;
    if (param_5 == 0) {
      return 0;
    }
  }
  return 0;
}


// FUNCTION 611034b0 [[611034b0, 611034c1]]

void FUN_611034b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_61103454(DAT_611034c4,param_1,param_3,param_4,param_2,param_2);
  return;
}


// FUNCTION 611034c8 [[611034c8, 611035bb]]

int FUN_611034c8(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_12c;
  undefined1 local_12b;
  undefined1 local_12a;
  undefined1 local_129;
  undefined1 local_128 [260];
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    local_12b = (undefined1)((uint)param_5 >> 0x10);
    local_12a = (undefined1)((uint)param_5 >> 8);
    uVar4 = param_3;
    if (0xff < param_3) {
      uVar4 = 0x100;
    }
    local_12c = 2;
    local_129 = (undefined1)param_5;
    uVar2 = 0;
    do {
      uVar3 = uVar2 + 1;
      local_128[uVar2] = *(undefined1 *)(param_2 + uVar2);
      uVar2 = uVar3;
    } while (uVar3 < uVar4);
    iVar1 = FUN_61103270(param_1);
    if (iVar1 != 0) break;
    iVar1 = FUN_61103240(*param_1,&local_12c,uVar4 + 4,0,0,1);
    if (iVar1 != 0) {
      FUN_611070e8(0xffffffff,DAT_611035c0,DAT_611035c4);
      goto LAB_611035a8;
    }
    uVar2 = (uint)(param_1[4] * 1000) / 10;
    while( true ) {
      if (uVar2 == 0) goto LAB_61103580;
      iVar1 = FUN_61103252(param_1);
      if (iVar1 == 0) break;
      FUN_611025bc(10);
      uVar2 = uVar2 - 1;
    }
    if ((int)(uVar2 - 1) < 1) {
LAB_61103580:
      FUN_611070e8(0xffffffff,DAT_611035c8);
      iVar1 = -1;
      goto LAB_611035a8;
    }
    param_5 = param_5 + uVar4;
    param_3 = param_3 - uVar4;
    param_2 = param_2 + uVar4;
  }
  FUN_611070e8(0xffffffff,DAT_611035bc);
LAB_611035a8:
  FUN_611070e8(0xffffffff,DAT_611035cc,iVar1);
  return iVar1;
}


// FUNCTION 611035d0 [[611035d0, 61103611]]

int FUN_611035d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = DAT_61103614;
  uVar3 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  (**(code **)(DAT_61103614 + 0x44))(DAT_61103614);
  iVar2 = FUN_61103374(iVar1,param_2,param_3,param_4,uVar3,uVar4,uVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_611034c8(iVar1,param_1,param_2);
  }
  (**(code **)(iVar1 + 0x3c))(DAT_61103614);
  return iVar2;
}


// FUNCTION 61103618 [[61103618, 6110362b]]

void FUN_61103618(int param_1,int param_2,undefined1 param_3)

{
  *(undefined1 *)
   ((param_2 << (*(uint *)(DAT_6110362c + param_1 * 0xc + 8) & 0xff)) +
   *(int *)(DAT_6110362c + param_1 * 0xc)) = param_3;
  return;
}


// FUNCTION 61103630 [[61103630, 61103641]]

undefined1 FUN_61103630(int param_1,int param_2)

{
  return *(undefined1 *)
          ((param_2 << (*(uint *)(DAT_61103644 + param_1 * 0xc + 8) & 0xff)) +
          *(int *)(DAT_61103644 + param_1 * 0xc));
}


// FUNCTION 61103648 [[61103648, 61103649]]

void FUN_61103648(void)

{
  return;
}


// FUNCTION 6110364a [[6110364a, 61103677]]

undefined4 FUN_6110364a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xfffffff;
  do {
    iVar1 = FUN_61103630(param_1,5);
    if (iVar1 << 0x19 < 0) {
      FUN_61103618(param_1,0,param_2);
      return 0;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 0xffffffff;
}


// FUNCTION 61103678 [[61103678, 611036b3]]

undefined4 FUN_61103678(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = FUN_61103630(param_1,5,param_3,param_4,param_4);
    if (iVar3 << 0x1f < 0) {
LAB_6110368e:
      uVar2 = FUN_61103630(param_1,0);
      return uVar2;
    }
  }
  else {
    iVar3 = 0xffff;
    do {
      iVar1 = FUN_61103630(param_1,5);
      if (iVar1 << 0x1f < 0) goto LAB_6110368e;
      FUN_611025bc(1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0xffffffff;
}


// FUNCTION 611036b4 [[611036b4, 611036bd]]

void FUN_611036b4(void)

{
  *DAT_611036c0 = 0x10000;
  return;
}


// FUNCTION 611036c4 [[611036c4, 61103715]]

undefined4 FUN_611036c4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_6110018c();
  if (iVar1 != 0) {
    local_c = 0;
    iVar1 = FUN_6110acf4(&local_c);
    if (iVar1 != 0) {
      FUN_611070e8(0xffffffff,DAT_61103718,iVar1);
      return 0xf3;
    }
    if (local_c == 1) {
      return 0xf1;
    }
    FUN_611070e8(0,DAT_6110371c,0,local_c,param_1);
    if (local_c == 3) {
      iVar1 = FUN_6110019c();
      if (iVar1 != 0) {
        return 0xf2;
      }
      return 0xf1;
    }
  }
  return 0xf0;
}


// FUNCTION 61103720 [[61103720, 6110372d]]

bool FUN_61103720(void)

{
  int iVar1;
  
  iVar1 = FUN_611036c4();
  return iVar1 != 0xf2;
}


// FUNCTION 61103730 [[61103730, 61103787] [61103790, 61103873]]

int FUN_61103730(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined1 auStack_18 [16];
  
  local_1c = 0;
  if (*DAT_61103874 == 1) {
    FUN_611070e8(1,DAT_61103878);
    return 0;
  }
  *DAT_61103874 = 1;
  if (param_1 == 0) {
    FUN_611070e8(0xffffffff,DAT_6110387c);
    return -1;
  }
  *DAT_61103880 = param_1;
  FUN_6110b2d8();
  iVar1 = FUN_6110018c();
  if (iVar1 == 0) {
    *DAT_61103890 = 0;
    goto LAB_611037d2;
  }
  iVar1 = FUN_6110acf4(&local_1c);
  uVar3 = DAT_61103884;
  if (iVar1 != 0) goto LAB_61103844;
  switch(local_1c) {
  case 0:
    FUN_611070e8(1,DAT_61103888);
    iVar1 = 1;
    break;
  case 1:
    uVar3 = DAT_6110388c;
    goto LAB_611037a0;
  default:
    FUN_611070e8(0xffffffff,DAT_6110389c);
    return -1;
  case 3:
    uVar3 = DAT_61103894;
LAB_611037a0:
    FUN_611070e8(1,uVar3);
    iVar1 = 2;
    break;
  case 7:
    FUN_611070e8(1,DAT_61103898);
    iVar1 = 0;
  }
  *DAT_61103890 = iVar1;
LAB_611037d2:
  if (*DAT_61103890 == 2) {
    iVar1 = FUN_6110ad42(DAT_611038a0,0x20);
    uVar3 = DAT_611038a4;
    if ((iVar1 != 0) || (iVar1 = FUN_6110ad08(auStack_18,0x10), uVar3 = DAT_611038a8, iVar1 != 0))
    goto LAB_61103844;
    uVar2 = 1;
  }
  else {
    if (*DAT_61103890 != 1) goto LAB_6110384e;
    iVar1 = FUN_6110b59c(DAT_611038a0,0x20);
    uVar3 = DAT_611038ac;
    if (iVar1 != 0) goto LAB_61103844;
    iVar1 = FUN_6110b5b8(auStack_18,0x10);
    uVar2 = 0;
    uVar3 = DAT_611038b0;
    if (iVar1 != 0) goto LAB_61103844;
  }
  iVar1 = FUN_6110b3b8(uVar2,auStack_18,0x10);
  uVar3 = DAT_611038b4;
  if (iVar1 != 0) {
LAB_61103844:
    FUN_611070e8(0xffffffff,uVar3,iVar1);
    return iVar1;
  }
LAB_6110384e:
  iVar1 = FUN_61103a00();
  if (iVar1 != 0) {
    FUN_611070e8(0xffffffff,DAT_611038b8);
  }
  iVar1 = FUN_61103a10();
  if (iVar1 != 0) {
    FUN_611070e8(0xffffffff,DAT_611038b8);
    return 0;
  }
  return 0;
}


// FUNCTION 611038bc [[611038bc, 611039e5]]

undefined4 FUN_611038bc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_420 [1028];
  
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = FUN_61109622(param_3);
    iVar2 = FUN_611086ec(iVar1 + 1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    FUN_611087a6(iVar2,param_3,iVar1 + 1);
    puVar3 = (undefined1 *)FUN_6110968c(iVar2,0x5f);
    if ((puVar3 != (undefined1 *)0x0) && ((byte)(puVar3[1] - 0x30) < 10)) {
      *puVar3 = 0;
    }
    FUN_611070e8(1,DAT_611039e8,iVar2);
  }
  iVar1 = *DAT_611039ec;
  if (iVar1 == 0) {
    uVar4 = 0x214;
LAB_611039c2:
    uVar4 = FUN_6110b078(param_1,param_2,0,iVar2,uVar4,param_4,0,0);
    thunk_FUN_6110c008(iVar2);
    return uVar4;
  }
  if (iVar1 == 1) {
    iVar1 = (*(code *)*DAT_611039f0)(auStack_420,0x400);
    uVar4 = DAT_611039fc;
    if ((iVar1 == 0) &&
       (iVar1 = FUN_6110ad68(auStack_420,800,DAT_611039f4), uVar4 = DAT_611039f8, iVar1 == 0)) {
      FUN_6110b56c(auStack_420,800);
      FUN_6110b454(0);
      uVar4 = 0x713;
      goto LAB_611039c2;
    }
  }
  else {
    if (iVar1 != 2) goto LAB_611039d4;
    iVar1 = (*(code *)*DAT_611039f0)(auStack_420,0x400);
    uVar4 = DAT_611039fc;
    if ((iVar1 == 0) &&
       (iVar1 = FUN_6110ad68(auStack_420,800,DAT_611039f4), uVar4 = DAT_611039f8, iVar1 == 0)) {
      FUN_6110b584(auStack_420,800);
      FUN_6110b454(1);
      uVar4 = 0x613;
      goto LAB_611039c2;
    }
  }
  FUN_611070e8(0xffffffff,uVar4,iVar1);
LAB_611039d4:
  thunk_FUN_6110c008(iVar2);
  return 0xffffffff;
}


// FUNCTION 61103a00 [[61103a00, 61103a09]]

undefined4 FUN_61103a00(void)

{
  *DAT_61103a0c = 1;
  return 0;
}


// FUNCTION 61103a10 [[61103a10, 61103a13]]

undefined4 FUN_61103a10(void)

{
  return 0;
}


// FUNCTION 61103a14 [[61103a14, 61103a17]]

undefined4 FUN_61103a14(void)

{
  return 0;
}


// FUNCTION 61103a18 [[61103a18, 61103a41]]

undefined4 FUN_61103a18(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 0xc) == 0x24) {
      *(int *)(iVar1 + 0x18) = param_1[3];
      *(int *)(iVar1 + 0x1c) = param_1[4] + -0x24;
      return 0;
    }
    FUN_611070e8(1,DAT_61103a44,*(int *)(iVar1 + 0xc),iVar1,param_4);
  }
  return 0xffffffff;
}


// FUNCTION 61103a48 [[61103a48, 61103a83]]

undefined4 FUN_61103a48(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar1 = FUN_61109468(param_1,DAT_61103a84,4);
    uVar2 = DAT_61103a88;
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0xc) != 0x24) {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar1 = FUN_611025f4(0,param_1);
      uVar2 = DAT_61103a8c;
      if (iVar1 == iVar3) {
        *(int *)(param_1 + 0x10) = iVar1;
        return 1;
      }
    }
    FUN_611070e8(1,uVar2);
  }
  return 0;
}


// FUNCTION 61103a90 [[61103a90, 61103aa1]]

uint FUN_61103a90(int param_1)

{
  if (param_1 != 0) {
    return *(int *)(param_1 + 4) + 0x2bU & 0xfffffffc;
  }
  return 0xffffffff;
}


// FUNCTION 61103aa4 [[61103aa4, 61103bd9]]

undefined4 FUN_61103aa4(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = FUN_61104150(param_1,param_1[1],param_2);
  if (iVar1 == -1) {
    return 0xfffffff4;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    return 0xfffffff3;
  }
  FUN_61108834(iVar5,0,0x200);
  iVar2 = FUN_61104388(iVar1,iVar1 >> 0x1f,iVar5,0x200);
  if (iVar2 != 0) {
    uVar4 = 0x200;
    uVar3 = DAT_61103bdc;
LAB_61103b54:
    FUN_611070e8(1,uVar3,iVar1,uVar4);
    return 0xfffffff1;
  }
  FUN_611087a6(param_3,iVar5,0x24);
  iVar2 = FUN_61103a48(param_3);
  uVar3 = DAT_61103be0;
  if ((iVar2 == 0) ||
     (iVar2 = *(int *)(param_3 + 0x1c) + *(int *)(param_3 + 0xc), uVar3 = DAT_61103be4, iVar2 == 0))
  {
    FUN_611070e8(1,uVar3);
    return 0xfffffff5;
  }
  uVar4 = iVar2 + 0x1ffU & 0xfffffe00;
  iVar2 = FUN_6110408c(param_1,uVar4,param_2);
  if (iVar2 != 0) {
    return 0xfffffffb;
  }
  iVar2 = FUN_61104388(iVar1,iVar1 >> 0x1f,iVar5,uVar4);
  uVar3 = DAT_61103be8;
  if (iVar2 != 0) goto LAB_61103b54;
  FUN_61103fd6();
  uVar3 = DAT_61103bec;
  if (*(int *)(iVar5 + 0xc) == 0x24) {
    uVar4 = iVar5 + 0x24;
    iVar1 = FUN_611025f4(0,uVar4,*(undefined4 *)(iVar5 + 0x1c));
    uVar3 = DAT_61103bf0;
    if (iVar1 == *(int *)(iVar5 + 0x20)) {
      uVar6 = uVar4 + *(int *)(iVar5 + 0x1c);
      iVar1 = 0;
      for (; uVar4 < uVar6; uVar4 = uVar4 + iVar2) {
        iVar2 = FUN_61103a90(uVar4);
        iVar1 = iVar1 + 1;
      }
      if ((uVar4 == uVar6) && (iVar1 == *(int *)(iVar5 + 0x18))) {
        FUN_61103fd4();
        return 0;
      }
      goto LAB_61103bc4;
    }
  }
  FUN_611070e8(1,uVar3);
LAB_61103bc4:
  FUN_61103fd4();
  return 0xfffffff2;
}


// FUNCTION 61103bf4 [[61103bf4, 61103dbf]]

undefined4 FUN_61103bf4(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_84 [12];
  int local_78;
  int local_6c;
  int local_68;
  undefined1 auStack_60 [20];
  uint local_4c;
  undefined1 auStack_3c [20];
  uint local_28;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_61103fd8();
  if (iVar2 == 0) {
    uVar3 = 1;
    uVar5 = DAT_61103dc0;
    goto LAB_61103d66;
  }
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0x24;
  iVar2 = FUN_61104150(param_1,0,param_2);
  if (iVar2 != -1) {
    iVar6 = *param_1;
    iVar4 = FUN_61104388(iVar2,iVar2 >> 0x1f,iVar6,0x200);
    uVar5 = DAT_61103dc4;
    if (iVar4 == 0) {
      FUN_61108834(auStack_60,0,0x24);
      FUN_611087a6(auStack_60,iVar6,0x24);
      iVar2 = FUN_61103a48(auStack_60);
      bVar1 = iVar2 != 0;
      if (!bVar1) {
        FUN_611070e8(1,DAT_61103dc8);
      }
      iVar2 = FUN_61104150(param_1,1,param_2);
      if (iVar2 != -1) {
        iVar6 = *param_1;
        FUN_61108834(iVar6,0,0x24);
        iVar4 = FUN_61104388(iVar2,iVar2 >> 0x1f,iVar6,0x200);
        uVar5 = DAT_61103dcc;
        if (iVar4 != 0) goto LAB_61103cac;
        FUN_61108834(auStack_3c,0,0x24);
        FUN_611087a6(auStack_3c,iVar6,0x24);
        iVar2 = FUN_61103a48(auStack_3c);
        if (iVar2 == 0) {
          FUN_611070e8(1,DAT_61103dd0);
          if (bVar1) goto LAB_61103cea;
          param_1[1] = 0;
          param_1[3] = 0;
          iVar2 = FUN_61103fd8(param_1,param_2);
          if (iVar2 == 0) {
            param_1[1] = -1;
          }
          else {
            iVar2 = *param_1;
            FUN_611087a6(iVar2,DAT_61103dd4,4);
            *(undefined4 *)(iVar2 + 4) = 0x5aa5;
            *(undefined4 *)(iVar2 + 8) = 0;
            *(undefined4 *)(iVar2 + 0xc) = 0x24;
            *(undefined4 *)(iVar2 + 0x14) = 0;
            *(undefined4 *)(iVar2 + 0x18) = 0;
            *(undefined4 *)(iVar2 + 0x1c) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x10) = 0;
            uVar5 = FUN_611025f4(0,iVar2);
            *(undefined4 *)(iVar2 + 0x10) = uVar5;
          }
        }
        else {
          if ((bVar1) && ((local_4c != 0xffffffff || (local_28 != 0)))) {
            if (local_28 == 0xffffffff) {
              if (local_4c != 0) {
LAB_61103cf2:
                if (local_4c < local_28) goto LAB_61103cf6;
              }
            }
            else if (local_4c <= local_28) goto LAB_61103cf2;
LAB_61103cea:
            iVar2 = 0;
          }
          else {
LAB_61103cf6:
            iVar2 = 1;
          }
          param_1[1] = iVar2;
          if (param_1[1] == 0) {
            FUN_611087a6(auStack_84,auStack_60,0x24);
LAB_61103d70:
            iVar2 = FUN_61103aa4(param_1,param_2,auStack_84);
            if (iVar2 != 0) {
              iVar2 = 1 - param_1[1];
              if (1 < (uint)param_1[1]) {
                iVar2 = 0;
              }
              param_1[1] = iVar2;
              iVar2 = FUN_61103aa4(param_1,param_2,auStack_84);
              if (iVar2 != 0) {
                FUN_611070e8(1,DAT_61103ddc);
                return 0xfffffff1;
              }
            }
            param_1[3] = local_6c;
            param_1[4] = local_78 + local_68;
            param_1[2] = param_1[1];
            return 0;
          }
          if (param_1[1] == 1) {
            FUN_611087a6(auStack_84,auStack_3c,0x24);
            goto LAB_61103d70;
          }
        }
      }
    }
    else {
LAB_61103cac:
      FUN_611070e8(1,uVar5,iVar2,0x24);
    }
  }
  uVar3 = 0xffffffff;
  uVar5 = DAT_61103dd8;
LAB_61103d66:
  FUN_611070e8(uVar3,uVar5);
  return 0xffffffe8;
}


// FUNCTION 61103de0 [[61103de0, 61103e39]]

int FUN_61103de0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (param_1[1] != -1)) {
    iVar3 = param_1[3];
    iVar2 = *(int *)(*param_1 + 0xc) + *param_1;
    while (iVar3 != 0) {
      if (iVar2 == 0) {
        FUN_611070e8(1,DAT_61103e3c);
      }
      else if ((*(short *)(param_2 + 2) == *(short *)(iVar2 + 2)) &&
              (iVar1 = FUN_61109468(iVar2 + 8,param_2 + 8,*(short *)(param_2 + 2),
                                    *(short *)(iVar2 + 2),param_4), iVar1 == 0)) {
        return iVar2;
      }
      iVar1 = FUN_61103a90(iVar2);
      iVar3 = iVar3 + -1;
      if (iVar1 < 0) {
        return 0;
      }
      iVar2 = iVar2 + iVar1;
    }
  }
  return 0;
}


// FUNCTION 61103e40 [[61103e40, 61103e89]]

undefined4 FUN_61103e40(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_61103de0();
  if ((iVar1 != 0) && (iVar2 = FUN_61103a90(), -1 < iVar2)) {
    FUN_61109488(iVar1,iVar1 + iVar2,(*param_1 - (iVar1 + iVar2)) + param_1[4]);
    param_1[4] = param_1[4] - iVar2;
    param_1[3] = param_1[3] + -1;
    FUN_61103a18(param_1);
    return 0;
  }
  return 0xfffffff0;
}


// FUNCTION 61103e8c [[61103e8c, 61103ef5]]

int FUN_61103e8c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 + 1 == 0) {
    return 0;
  }
  param_1 = param_1 + 0x18;
  iVar1 = FUN_6110958c(param_1,DAT_61103ef8,param_2 + 1,param_4,param_4);
  if (((((iVar1 != 0) && (iVar1 = FUN_6110958c(param_1,DAT_61103efc), iVar1 != 0)) &&
       (iVar1 = FUN_6110958c(param_1,DAT_61103f00), iVar1 != 0)) &&
      ((iVar1 = FUN_6110958c(param_1,DAT_61103f04), iVar1 != 0 && (param_2 != -2)))) &&
     ((param_2 != 0xaa &&
      ((iVar1 = FUN_6110958c(param_1,DAT_61103f08), iVar1 != 0 &&
       (iVar1 = FUN_6110958c(param_1,DAT_61103f0c), iVar1 != 0)))))) {
    uVar2 = FUN_6110958c(param_1,DAT_61103f10);
    iVar1 = 1 - uVar2;
    if (1 < uVar2) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return 1;
}


// FUNCTION 61103f14 [[61103f14, 61103fc9]]

undefined4 FUN_61103f14(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != (int *)0x0) && (iVar4 = *param_1, iVar4 != 0)) {
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    if (*(int *)(iVar4 + 0xc) != 0x24) {
      FUN_611070e8(1,DAT_61103fcc);
      return 0xffffffef;
    }
    uVar1 = FUN_611025f4(0,iVar4 + 0x24,*(undefined4 *)(iVar4 + 0x1c));
    *(undefined4 *)(iVar4 + 0x20) = uVar1;
    uVar1 = FUN_611025f4(0,iVar4,*(undefined4 *)(iVar4 + 0xc));
    uVar3 = param_1[2];
    *(undefined4 *)(iVar4 + 0x10) = uVar1;
    iVar4 = 1 - uVar3;
    if (1 < uVar3) {
      iVar4 = 0;
    }
    param_1[2] = iVar4;
    iVar4 = FUN_61104150(param_1,iVar4,param_2);
    if (iVar4 != -1) {
      iVar5 = *param_1;
      uVar3 = param_1[4] + 0x1ffU & 0xfffffe00;
      iVar2 = FUN_6110408c(param_1,uVar3,param_2);
      if (iVar2 != 0) {
        return 0xfffffffb;
      }
      iVar4 = FUN_611043a2(iVar4,iVar4 >> 0x1f,uVar3,iVar5);
      if (iVar4 != 0) {
        FUN_611070e8(1,DAT_61103fd0,iVar4);
        return 0xffffffee;
      }
      return 0;
    }
  }
  return 0xffffffff;
}


// FUNCTION 61103fd4 [[61103fd4, 61103fd5]]

void FUN_61103fd4(void)

{
  return;
}


// FUNCTION 61103fd6 [[61103fd6, 61103fd7]]

void FUN_61103fd6(void)

{
  return;
}


// FUNCTION 61103fd8 [[61103fd8, 6110405d]]

bool FUN_61103fd8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1 + 6;
  iVar1 = FUN_6110958c(piVar3,DAT_61104060);
  if (iVar1 == 0) {
    iVar1 = 0x10000000;
  }
  else {
    iVar1 = FUN_6110958c(piVar3,DAT_61104064);
    if (iVar1 == 0) {
      iVar1 = 0x10800000;
    }
    else {
      iVar1 = FUN_6110958c(piVar3,DAT_61104068);
      if (iVar1 == 0) {
        iVar1 = 0x10c00000;
      }
      else {
        iVar1 = FUN_6110958c(piVar3,DAT_6110406c);
        if (iVar1 == 0) {
          iVar1 = 0x11c00000;
        }
        else {
          iVar2 = FUN_6110958c(piVar3,DAT_61104070);
          iVar1 = DAT_61104074;
          if (((iVar2 != 0) &&
              (iVar2 = FUN_6110958c(piVar3,DAT_61104078), iVar1 = DAT_6110407c, iVar2 != 0)) &&
             (iVar2 = FUN_6110958c(piVar3,DAT_61104080), iVar1 = DAT_61104084, iVar2 != 0))
          goto LAB_6110404c;
        }
      }
    }
  }
  *param_1 = iVar1;
LAB_6110404c:
  if (param_2 == -2) {
    *param_1 = DAT_61104088;
  }
  return *param_1 != 0;
}


// FUNCTION 6110408c [[6110408c, 61104123]]

undefined4 FUN_6110408c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x401) {
LAB_611040e4:
    if (param_2 < 0x1001) {
      return 0;
    }
  }
  else {
    uVar2 = DAT_61104124;
    if (param_3 == -2) goto LAB_61104118;
    if (param_2 < 0x800001) {
      if (param_2 < 0x400001) goto LAB_611040e4;
    }
    else {
      iVar1 = FUN_6110958c(param_1 + 0x18,DAT_61104128);
      uVar2 = DAT_6110412c;
      if ((iVar1 == 0) ||
         (iVar1 = FUN_6110958c(param_1 + 0x18,DAT_61104130), uVar2 = DAT_61104134, iVar1 == 0))
      goto LAB_61104118;
    }
    iVar1 = FUN_6110958c(param_1 + 0x18,DAT_61104138);
    uVar2 = DAT_6110413c;
    if (iVar1 == 0) goto LAB_61104118;
  }
  param_1 = param_1 + 0x18;
  iVar1 = FUN_6110958c(param_1,DAT_61104140);
  uVar2 = DAT_6110413c;
  if (((iVar1 != 0) &&
      (iVar1 = FUN_6110958c(param_1,DAT_61104144), uVar2 = DAT_6110413c, iVar1 != 0)) &&
     ((param_2 < 0x400001 ||
      (iVar1 = FUN_6110958c(param_1,DAT_61104148), uVar2 = DAT_6110414c, iVar1 != 0)))) {
    return 0;
  }
LAB_61104118:
  FUN_611070e8(1,uVar2);
  return 1;
}


// FUNCTION 61104150 [[61104150, 6110418f]]

int FUN_61104150(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == -2) {
    iVar1 = 0x1000000;
  }
  else {
    iVar1 = FUN_6110bb50(param_3);
  }
  iVar2 = FUN_6110bb34(param_3);
  if (iVar2 == 0) {
    FUN_611070e8(1,DAT_61104190);
  }
  else if (param_2 < 2) {
    if (param_2 != 0) {
      return iVar1 + (iVar2 >> 1);
    }
    return iVar1;
  }
  return -1;
}


// FUNCTION 61104194 [[61104194, 61104215]]

int FUN_61104194(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 != 0) && (param_2 != (undefined4 *)0x0)) && (param_3 != 0)) {
    iVar1 = FUN_61109622(param_3);
    iVar1 = FUN_61109468(param_1 + 0x18,param_3,iVar1 + 1);
    if (iVar1 == 0) {
      *param_2 = *(undefined4 *)(param_1 + 0x14);
      return 0;
    }
    iVar1 = FUN_61109630(param_3,DAT_61104218,5);
    if (iVar1 == 0) {
      *param_2 = 0xfffffffe;
    }
    else {
      uVar2 = FUN_6110bae4(param_3);
      *param_2 = uVar2;
    }
    iVar1 = FUN_61109622(param_3);
    FUN_611087a6(param_1 + 0x18,param_3,iVar1 + 1);
    *(undefined4 *)(param_1 + 0x14) = *param_2;
    iVar1 = FUN_61103bf4(param_1,*param_2);
    if (iVar1 < 0) {
      FUN_611070e8(1,DAT_6110421c,iVar1);
    }
    return iVar1;
  }
  return -1;
}


// FUNCTION 61104220 [[61104220, 6110427b]]

undefined4 FUN_61104220(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_40 [2];
  short local_3e;
  undefined1 auStack_38 [36];
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    local_40[0] = local_40[0] & 0x80 | 1;
    local_3e = FUN_61109622(param_3);
    local_3e = local_3e + 1;
    FUN_611095a6(auStack_38,param_3);
    iVar1 = FUN_61103e8c(param_1,param_2);
    if (iVar1 == 0) {
      FUN_611070e8(1,DAT_6110427c);
      uVar2 = 0xfffffffc;
    }
    else {
      FUN_61103e40(param_1,local_40);
      uVar2 = 0;
    }
  }
  return uVar2;
}


// FUNCTION 61104280 [[61104280, 6110437b]]

int FUN_61104280(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar1 = FUN_61103e8c();
  if (iVar1 == 0) {
    FUN_611070e8(1,DAT_6110437c);
    return -4;
  }
  iVar3 = *param_1;
  iVar1 = param_1[3];
  iVar5 = *(int *)(iVar3 + 0xc);
  if (iVar1 == 0) {
    FUN_611070e8(0xffffffff,DAT_61104380);
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_61108730(iVar1,0x20);
    if (iVar2 == 0) {
      FUN_611070e8(0xffffffff,DAT_61104384);
      return -0x17;
    }
    pcVar4 = (char *)(iVar3 + iVar5);
    iVar3 = 0;
    do {
      iVar5 = FUN_61103a90(pcVar4);
      if (iVar5 < 0) {
        thunk_FUN_6110c008(iVar2);
        return -5;
      }
      if (-1 < *pcVar4) {
        FUN_611095a6(iVar2 + iVar3 * 0x20,pcVar4 + 8);
        iVar3 = iVar3 + 1;
      }
      iVar1 = iVar1 + -1;
      pcVar4 = pcVar4 + iVar5;
    } while (iVar1 != 0);
    iVar1 = 0;
    while (iVar1 != iVar3) {
      iVar5 = FUN_61104220(param_1,param_2,iVar2 + iVar3 * 0x20 + -0x20 + iVar1 * -0x20);
      iVar1 = iVar1 + 1;
      if (iVar5 < 0) {
        thunk_FUN_6110c008(iVar2);
        return iVar5;
      }
    }
    iVar1 = FUN_61103f14(param_1,param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_61103f14(param_1,param_2);
      thunk_FUN_6110c008(iVar2);
      return iVar1;
    }
    thunk_FUN_6110c008(iVar2);
  }
  return iVar1;
}


// FUNCTION 61104388 [[61104388, 611043a1]]

bool FUN_61104388(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_611034b0(param_3,param_4,param_1 + 0x80000,0,param_4);
  return iVar1 != 0;
}


// FUNCTION 611043a2 [[611043a2, 611043bb]]

bool FUN_611043a2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_611035d0(param_4,param_3,param_1 + 0x80000,0,param_4);
  return iVar1 != 0;
}


// FUNCTION 611043bc [[611043bc, 611043bf]]

undefined4 FUN_611043bc(void)

{
  return 1;
}


// FUNCTION 611043c0 [[611043c0, 611043c5]]

undefined8 FUN_611043c0(void)

{
  return 1;
}


// FUNCTION 611043c8 [[611043c8, 611043e1]]

int FUN_611043c8(int param_1)

{
  int iVar1;
  
  if (param_1 < 3) {
    iVar1 = DAT_611043e8 + param_1 * 0x38;
    *(undefined4 *)(DAT_611043e8 + param_1 * 0x38) = *(undefined4 *)(DAT_611043e4 + param_1 * 4);
    return iVar1;
  }
  return 0;
}


// FUNCTION 611043ec [[611043ec, 6110444f] [61104454, 61104485]]

undefined4 FUN_611043ec(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = DAT_61104488 + param_2 * 0x14;
  iVar3 = param_1[1];
  iVar2 = (int)((iVar3 / 1000) * (uint)*(ushort *)(DAT_61104488 + param_2 * 0x14)) / DAT_6110448c;
  iVar1 = (iVar3 / (int)(uint)*(ushort *)(iVar4 + 0xc)) / 1000 - iVar2;
  iVar5 = (int)((iVar3 / 1000) * (uint)*(ushort *)(iVar4 + 6)) / DAT_6110448c;
  if (iVar3 < *(int *)(iVar4 + 0x10)) {
    return 0xffffffff;
  }
  if (param_2 == 4) {
    if ((iVar1 < 3) || (iVar2 < 5)) {
      return 0xfffffffe;
    }
    *(int *)(*param_1 + 0x18) = iVar2;
    iVar2 = *param_1;
LAB_6110446e:
    *(int *)(iVar2 + 0x14) = iVar1;
  }
  else {
    if (iVar1 < 5) {
      return 0xfffffffe;
    }
    if (iVar2 < 6) {
      return 0xfffffffe;
    }
    iVar3 = *param_1;
    switch(param_2) {
    case 0:
      *(int *)(iVar3 + 0x18) = iVar2;
      iVar2 = *param_1;
      iVar1 = iVar1 + -4;
      goto LAB_6110446e;
    case 1:
    case 2:
      *(int *)(iVar3 + 0x20) = iVar2;
      *(int *)(*param_1 + 0x1c) = iVar1;
      break;
    case 3:
      *(int *)(iVar3 + 0x28) = iVar2;
      *(int *)(*param_1 + 0x24) = iVar1 + -4;
    }
  }
  *(int *)(*param_1 + 0x7c) = iVar5;
  *(char *)((int)param_1 + 0xd) = (char)param_2;
  return 0;
}


// FUNCTION 61104490 [[61104490, 6110449b]]

uint FUN_61104490(int *param_1)

{
  return (*(uint *)(*param_1 + 0xf4) & 0xffffff) >> 0x10;
}


// FUNCTION 6110449c [[6110449c, 611044a7]]

uint FUN_6110449c(int *param_1)

{
  return (*(uint *)(*param_1 + 0xf4) & 0xffff) >> 8;
}


// FUNCTION 611044a8 [[611044a8, 61104537]]

int * FUN_611044a8(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5
                  ,int param_6)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar2 = (int *)FUN_611043c8();
  if (piVar2 != (int *)0x0) {
    if (piVar2[4] << 0x1b < 0) {
      uVar4 = 0;
      *(undefined4 *)(*piVar2 + 0x6c) = 0;
    }
    else {
      if (param_2 == 0) {
        return (int *)0x0;
      }
      uVar4 = piVar2[4] | 0x10;
      piVar2[1] = param_2;
      piVar2[4] = uVar4;
    }
    if (param_3 < 4) {
      uVar4 = (uint)*(char *)(DAT_61104538 + param_3);
    }
    if (3 < param_3) {
      uVar4 = 0;
    }
    *(uint *)*piVar2 = uVar4 << 1 | 0xce1;
    iVar3 = FUN_611043ec(piVar2,param_3);
    if (iVar3 == 0) {
      uVar1 = FUN_61104490(piVar2);
      *(undefined1 *)((int)piVar2 + 0xb) = uVar1;
      uVar1 = FUN_6110449c(piVar2);
      *(undefined1 *)(piVar2 + 3) = uVar1;
      *(undefined4 *)(*piVar2 + 0x38) = param_5;
      *(undefined4 *)(*piVar2 + 0x3c) = param_4;
      FUN_61100140(piVar2);
      if (param_6 == 0) {
        piVar2[4] = piVar2[4] & 0xffffff7f;
        *(undefined4 *)(*piVar2 + 0x30) = 0;
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}


// FUNCTION 6110453c [[6110453c, 61104555]]

void FUN_6110453c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_611044a8(param_2,DAT_61104558,param_1,8,8,0,param_3);
  return;
}


// FUNCTION 6110455c [[6110455c, 61104645]]

void FUN_6110455c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_6110464c;
  FUN_611070e8(0xffffffff,DAT_61104648);
  FUN_611070e8(0xffffffff,DAT_61104650,*(undefined4 *)(param_1 + 4));
  FUN_611070e8(0xffffffff,DAT_61104658,*(int *)(param_1 + 0x1214),
               *(undefined4 *)(DAT_61104654 + *(int *)(param_1 + 0x1214) * 4));
  iVar2 = 0;
  do {
    FUN_611070e8(0xffffffff,DAT_61104648);
    FUN_611070e8(0xffffffff,DAT_6110465c,iVar2);
    FUN_611070e8(0xffffffff,DAT_61104660,*(undefined1 *)(param_1 + 0x1c));
    FUN_611070e8(0xffffffff,DAT_61104664,*(undefined1 *)(param_1 + 8));
    FUN_611070e8(0xffffffff,DAT_61104668,*(undefined4 *)(param_1 + 0xc));
    FUN_611070e8(0xffffffff,DAT_6110466c,*(undefined4 *)(param_1 + 0x10));
    FUN_611070e8(0xffffffff,DAT_61104670,*(undefined1 *)(param_1 + 0x21e));
    FUN_611070e8(0xffffffff,DAT_61104674,*(undefined4 *)(param_1 + 0x228));
    FUN_611070e8(0xffffffff,DAT_61104678,*(undefined4 *)(param_1 + 0x22c));
    FUN_611070e8(0xffffffff,DAT_6110467c,*(int *)(param_1 + 0x244),
                 *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x244) * 4));
    FUN_611070e8(0xffffffff,DAT_61104680,*(undefined4 *)(param_1 + 0x234),
                 *(undefined4 *)(param_1 + 0x238));
    iVar2 = iVar2 + 1;
    FUN_611070e8(0xffffffff,DAT_61104648);
    param_1 = param_1 + 0x240;
  } while (iVar2 != 8);
  FUN_611070e8(0xffffffff,DAT_61104648);
  return;
}


// FUNCTION 61104684 [[61104684, 611046e5]]

void FUN_61104684(int param_1,uint param_2)

{
  if ((param_2 < 8) && (param_1 = param_2 * 0x240 + param_1, param_1 != -8)) {
    *(undefined4 *)(param_1 + 0x230) = 0;
    *(undefined4 *)(param_1 + 0x234) = 0;
    *(undefined4 *)(param_1 + 0x238) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0;
    *(undefined4 *)(param_1 + 0x23c) = 0;
    *(undefined4 *)(param_1 + 0x244) = 1;
    *(undefined1 *)(param_1 + 0x21e) = 0;
    *(undefined4 *)(param_1 + 0x228) = 0;
    *(undefined4 *)(param_1 + 0x22c) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 611046f8 [[611046f8, 6110479f]]

void FUN_611046f8(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  FUN_611070e8(0xffffffff,DAT_611047a0);
  FUN_611070e8(0xffffffff,DAT_611047a4,*param_1);
  uVar3 = (uVar1 & 0x3ff) >> 6;
  FUN_611070e8(0xffffffff,DAT_611047ac,uVar3,*(undefined4 *)(DAT_611047a8 + uVar3 * 4));
  uVar2 = (uVar1 & 0xfffff) >> 0xc;
  FUN_611070e8(0xffffffff,DAT_611047b0,(uVar1 & 0x3f) >> 1);
  uVar3 = uVar2 & 3;
  FUN_611070e8(0xffffffff,DAT_611047b8,uVar3,*(undefined4 *)(DAT_611047b4 + uVar3 * 4));
  FUN_611070e8(0xffffffff,DAT_611047bc,uVar2 & 0xf);
  FUN_611070e8(0xffffffff,DAT_611047c0,uVar1 >> 0x10 & 0x7f);
  FUN_611070e8(0xffffffff,DAT_611047c4,uVar1 >> 0x10);
  uVar3 = (uVar1 & 0xfffffff) >> 0x18;
  FUN_611070e8(0xffffffff,DAT_611047cc,uVar3,*(undefined4 *)(DAT_611047c8 + uVar3 * 4));
  FUN_611070e8(0xffffffff,DAT_611047d0);
  return;
}


// FUNCTION 611047d4 [[611047d4, 6110481f] [61105d6c, 61105d83]]

void FUN_611047d4(int *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (7 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  uVar1 = (uint)*(byte *)(param_1 + param_2 * 0x90 + 7);
  FUN_61105a76(param_1,param_2,0,param_1 + param_2 * 0x90,param_1,param_2,param_3);
  param_1[(param_2 + 1) * 0x90 + 1] = 1;
  FUN_61105a58(param_1,uVar1);
  *(uint *)(*param_1 + 0xc720) = *(uint *)(*param_1 + 0xc720) | 1 << uVar1 & 0xffffffU;
  return;
}


// FUNCTION 6110482c [[6110482c, 6110483f]]

void FUN_6110482c(uint *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    iVar1 = isIRQinterruptsEnabled();
  }
  bVar2 = -1 < iVar1 << 0x1f;
  if (bVar2) {
    disableIRQinterrupts();
  }
  *param_1 = (uint)bVar2;
  return;
}


// FUNCTION 61104840 [[61104840, 61104afb]]

undefined4 FUN_61104840(int param_1,uint param_2,uint *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint local_2c [2];
  
  if ((7 < param_2) || (iVar8 = param_2 * 0x240 + param_1, iVar8 == -8)) goto LAB_61104880;
  puVar10 = *(uint **)(iVar8 + 0x220);
  uVar11 = *param_3;
  uVar9 = param_3[1];
  uVar12 = param_3[2];
  if (*(int *)(iVar8 + 0x244) != 1) {
    return 0xffffffff;
  }
  if (*(int *)(iVar8 + 0x228) != 0) goto LAB_61104880;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar5 = param_3[3];
  *(uint *)(iVar8 + 0x230) = *param_3;
  *(uint *)(iVar8 + 0x234) = uVar2;
  *(uint *)(iVar8 + 0x238) = uVar3;
  *(uint *)(iVar8 + 0x23c) = uVar5;
  *(uint *)(iVar8 + 0x240) = param_3[4];
  iVar6 = *(int *)(iVar8 + 0x10);
  *(undefined4 *)(iVar8 + 0x22c) = 0;
  uVar2 = DAT_61104b10;
  uVar12 = uVar12 << 4;
  if ((iVar6 == 0) || (iVar6 == 3)) {
    FUN_61108834(puVar10,0,0x10);
    puVar10[1] = 0;
    *puVar10 = uVar11;
    puVar10[2] = puVar10[2] & 0xff000000 | uVar9;
    puVar10[3] = puVar10[3] & 0xfffffc03 | uVar12 | 0x803;
LAB_61104a3e:
    *(int *)(iVar8 + 0x228) = *(int *)(iVar8 + 0x228) + 1;
    *(uint *)(iVar8 + 0x22c) = uVar9 + *(int *)(iVar8 + 0x22c);
  }
  else {
    if (iVar6 != 2) goto LAB_61104880;
    iVar6 = *(int *)(iVar8 + 0x224);
    while( true ) {
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) break;
      if (uVar9 == 0) goto LAB_611049e0;
      FUN_61108834(puVar10,0,0x10);
      iVar4 = *(int *)(iVar8 + 0x228);
      uVar3 = uVar9;
      if (iVar4 == 0) {
        if (uVar2 < uVar9) {
          uVar3 = DAT_61104b10 - (uVar11 & 7);
        }
      }
      else if (uVar2 <= uVar9) {
        uVar3 = uVar2;
      }
      puVar10[1] = 0;
      *puVar10 = uVar11;
      puVar10[2] = puVar10[2] & 0xff000000 | uVar3;
      puVar10[3] = (puVar10[3] & 0xfffffc05 | uVar12) & 0xfffff7ff | 5;
      *(int *)(iVar8 + 0x228) = iVar4 + 1;
      *(uint *)(iVar8 + 0x22c) = *(int *)(iVar8 + 0x22c) + uVar3;
      uVar11 = uVar11 + uVar3;
      uVar9 = uVar9 - uVar3;
      puVar10 = puVar10 + 4;
    }
    if (uVar9 != 0) {
      FUN_611070e8(0xffffffff,DAT_61104b14);
      FUN_611070e8(0xffffffff,DAT_61104b18);
      FUN_611070e8(0xffffffff,DAT_61104b1c,param_2,param_3[1]);
      goto LAB_61104880;
    }
LAB_611049e0:
    uVar9 = (uint)*(ushort *)(iVar8 + 0x14);
    if (*(int *)(iVar8 + 0xc) == 0) {
      iVar6 = param_3[1] - uVar9 * (param_3[1] / uVar9);
      if (iVar6 == 0) {
        if (*(char *)(iVar8 + 0x16) == '\0') goto LAB_61104a54;
      }
      else {
        uVar9 = uVar9 - iVar6;
      }
      FUN_61108834(puVar10,0,0x10);
      FUN_61108834(iVar8 + 0x1eU,0,0x200);
      puVar10[1] = 0;
      *puVar10 = iVar8 + 0x1eU;
      puVar10[2] = puVar10[2] & 0xff000000 | uVar9;
      puVar10[3] = puVar10[3] & 0xfffffc03 | uVar12 | 0x803;
      goto LAB_61104a3e;
    }
LAB_61104a54:
    puVar10[-1] = puVar10[-1] & 0xfffffffb | 0x802;
  }
  FUN_61100bd8(*(undefined4 *)(iVar8 + 0x220),*(int *)(iVar8 + 0x228) << 4);
  FUN_6110482c(local_2c);
  puVar1 = DAT_61104b24;
  *DAT_61104b24 = 1;
  if (*(int *)(iVar8 + 0x244) == 1) {
    FUN_611059e0(param_1,param_2);
    iVar6 = FUN_61105bd2(param_1);
    if (iVar6 == 0) {
      uVar7 = 3;
    }
    else {
      uVar7 = 2;
    }
    *(undefined4 *)(iVar8 + 0x244) = uVar7;
    *puVar1 = 0;
    if ((local_2c[0] & 1) != 0) {
      enableIRQinterrupts();
    }
    return 0;
  }
  FUN_611070e8(0xffffffff,DAT_61104b2c,*(undefined4 *)(DAT_61104b28 + *(int *)(iVar8 + 0x244) * 4));
  FUN_6110455c(param_1);
LAB_61104880:
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 61104b30 [[61104b30, 61104b6d]]

void FUN_61104b30(int param_1)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_61108834(*(undefined4 *)(param_1 + 0x1218),0,8);
  FUN_61100bd8(*(undefined4 *)(param_1 + 0x1218),8);
  local_24 = *(undefined4 *)(param_1 + 0x1218);
  local_20 = 8;
  local_1c = 2;
  local_14 = 0;
  local_18 = 0;
  FUN_61104840(param_1,0,&local_24);
  *(undefined4 *)(param_1 + 0x1214) = 1;
  return;
}


// FUNCTION 61104b70 [[61104b70, 61104c77]]

void FUN_61104b70(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar2 = DAT_61104c80;
  iVar1 = DAT_61104c78;
  *(undefined4 *)(DAT_61104c78 + 0x1c) = DAT_61104c7c;
  *(undefined4 *)(iVar1 + 0xc) = DAT_61104c84;
  *(undefined4 *)(iVar1 + 8) = DAT_61104c88;
  *(undefined4 *)(iVar1 + 4) = DAT_61104c8c;
  puVar3 = DAT_61104c90;
  DAT_61104c90[0xc] = DAT_61104c94;
  puVar3[0xb] = DAT_61104c98;
  puVar3[10] = DAT_61104c9c;
  puVar3[9] = DAT_61104ca0;
  puVar3[7] = DAT_61104ca4;
  puVar3[6] = DAT_61104ca8;
  puVar3[5] = DAT_61104cac;
  puVar3[4] = DAT_61104cb0;
  puVar3[3] = DAT_61104cb4;
  puVar3[2] = DAT_61104cb8;
  puVar3[1] = DAT_61104cbc;
  *puVar3 = DAT_61104cc0;
  puVar3 = DAT_61104cc4;
  *DAT_61104cc4 = DAT_61104cc8;
  puVar3[1] = DAT_61104ccc;
  puVar3[2] = DAT_61104cd0;
  puVar3[3] = DAT_61104cd4;
  puVar3[4] = DAT_61104cd8;
  puVar3[5] = DAT_61104cdc;
  puVar3[6] = DAT_61104ce0;
  puVar3[7] = DAT_61104ce4;
  puVar3 = DAT_61104ce8;
  *DAT_61104ce8 = DAT_61104cec;
  puVar3[1] = DAT_61104cf0;
  puVar3[2] = DAT_61104cf4;
  puVar3[3] = DAT_61104cf8;
  puVar3 = DAT_61104cfc;
  *DAT_61104cfc = DAT_61104d00;
  puVar3[2] = DAT_61104d04;
  puVar3[3] = DAT_61104d08;
  puVar3[4] = DAT_61104d0c;
  puVar3[5] = DAT_61104d10;
  puVar3[0xe] = DAT_61104d14;
  puVar3[0xf] = DAT_61104d18;
  puVar3 = DAT_61104d1c;
  *DAT_61104d1c = DAT_61104d20;
  puVar3[1] = DAT_61104d24;
  puVar3[2] = DAT_61104d28;
  puVar3[3] = DAT_61104d2c;
  puVar3[4] = DAT_61104d30;
  puVar3[5] = DAT_61104d34;
  puVar3[6] = DAT_61104d38;
  puVar3[7] = DAT_61104d3c;
  puVar3[8] = DAT_61104d40;
  puVar3[9] = DAT_61104d44;
  puVar3[10] = DAT_61104d48;
  puVar3[0xb] = DAT_61104d4c;
  puVar3[0xf] = DAT_61104d50;
  uVar4 = DAT_61104d58;
  puVar3 = DAT_61104d54;
  DAT_61104d54[2] = uVar2;
  *puVar3 = uVar4;
  uVar2 = DAT_61104d5c;
  puVar3[1] = DAT_61104d5c;
  puVar3[3] = uVar2;
  puVar3[4] = DAT_61104d60;
  iVar1 = DAT_61104d64;
  *(undefined4 *)(DAT_61104d64 + 4) = DAT_61104d68;
  *(undefined4 *)(iVar1 + 8) = DAT_61104d6c;
  *(undefined4 *)(iVar1 + 0xc) = DAT_61104d70;
  *(undefined4 *)(iVar1 + 0x10) = DAT_61104d74;
  *(undefined4 *)(iVar1 + 0x14) = DAT_61104d78;
  *(undefined4 *)(iVar1 + 0x18) = DAT_61104d7c;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_61104d80;
  *(undefined4 *)(iVar1 + 0x20) = DAT_61104d84;
  *(undefined4 *)(iVar1 + 0x24) = DAT_61104d88;
  return;
}


// FUNCTION 61104d8c [[61104d8c, 61104e23]]

undefined4 * FUN_61104d8c(undefined4 *param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = param_1;
  puVar3 = (undefined4 *)FUN_611086ec(0x122c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_61108834(puVar3,0,0x122c);
    *puVar3 = *param_1;
    puVar3[0x482] = param_1[1];
    uVar1 = *(ushort *)(param_1 + 2);
    *(ushort *)(puVar3 + 0x483) = uVar1;
    *(ushort *)((int)puVar3 + 0x120e) = (uVar1 >> 2) - 1;
    puVar3[0x487] = param_1[3];
    uVar5 = param_1[4];
    *(undefined2 *)(puVar3 + 0x484) = 0;
    puVar3[0x488] = uVar5;
    iVar4 = FUN_6110870c(0x20,0x20,0,uVar5,puVar6,param_2);
    puVar3[0x486] = iVar4;
    if (iVar4 != 0) {
      puVar3[0x489] = param_1[5];
      puVar3[0x48a] = param_1[6];
      uVar5 = FUN_61105d44(puVar3);
      piVar2 = DAT_61104e34;
      puVar3[1] = uVar5;
      uVar5 = DAT_61104e38;
      *piVar2 = (int)puVar3;
      FUN_61101380(0x18,uVar5,puVar3);
      FUN_61104b70();
      return puVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 61104e3c [[61104e3c, 61104ef5]]

uint FUN_61104e3c(int param_1,uint *param_2,uint param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = *param_2;
  if ((param_3 < 8) && (iVar5 = param_3 * 0x240 + param_1, iVar5 != -8)) {
    iVar6 = *(int *)(iVar5 + 0x228);
    iVar3 = *(int *)(iVar5 + 0x220);
    if (iVar6 != 0) {
      iVar4 = 0;
      FUN_61100bda(iVar3,iVar6 << 4,param_3,uVar2,param_1,param_2);
      uVar7 = 0;
      bVar1 = false;
      do {
        iVar4 = iVar4 + (*(uint *)(iVar3 + 8) & 0xffffff);
        if (uVar7 == 0) {
          uVar7 = *(uint *)(iVar3 + 8) >> 0x1c;
        }
        if ((((uVar2 & 0xfffff) >> 0xc & 2) != 0) && ((int)(*(uint *)(iVar3 + 0xc) << 0x1f) < 0)) {
          *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xfffffffe;
          bVar1 = true;
        }
        iVar6 = iVar6 + -1;
        iVar3 = iVar3 + 0x10;
      } while (iVar6 != 0);
      if (bVar1) {
        FUN_61100bd8(*(undefined4 *)(iVar5 + 0x220),*(int *)(iVar5 + 0x228) << 4);
      }
      *(undefined4 *)(iVar5 + 0x228) = 0;
      *param_4 = iVar4;
      return uVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 61104f0c [[61104f0c, 61104f5f] [61104f7a, 61104f87] [61104f8e, 61105097] [611050a6, 611051b5] [611051f4, 61105499] [611054d0, 611056bd]]

undefined4 FUN_61104f0c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int local_4c;
  uint local_48 [9];
  
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  iVar10 = *DAT_611051b8;
  FUN_61105cd4(iVar10);
  FUN_6110482c(&local_4c);
  puVar1 = DAT_611051bc;
  *DAT_611051bc = 1;
  puVar12 = (undefined4 *)(iVar10 + 0x1214);
  do {
    iVar2 = FUN_61105bf8(iVar10,local_48);
    if (iVar2 == 0) {
      *puVar1 = 0;
      if (local_4c << 0x1f < 0) {
        enableIRQinterrupts();
      }
      FUN_61105ce4(iVar10);
      return 1;
    }
    if (-1 < (int)(local_48[0] << 0x1f)) {
      uVar11 = (local_48[0] & 0x3f) >> 1;
      uVar7 = local_48[0] >> 6;
      uVar5 = DAT_611056c0;
      if (uVar11 < 2) {
        uVar5 = DAT_611054b4;
        switch(*puVar12) {
        case 1:
          uVar15 = uVar7 & 0xf;
          iVar13 = uVar11 * 0x240 + iVar10;
          if (uVar15 == 3) {
LAB_611054e6:
            FUN_61105acc(iVar10,uVar11);
            uVar5 = 7;
            goto LAB_611054f0;
          }
          if (uVar15 == 7) {
            if ((local_48[0] & 0xfffffff) >> 0x18 == 6) {
              if (*(int *)(iVar13 + 0x244) != 2) goto switchD_61104f84_default;
              uVar15 = local_48[0] & 0xf000;
joined_r0x61105460:
              if (uVar15 != 0) {
switchD_61104f84_default:
                    /* WARNING: Subroutine does not return */
                FUN_61107094();
              }
              *(undefined4 *)(iVar13 + 0x244) = 3;
              *(byte *)(iVar13 + 0x21e) = (byte)((local_48[0] << 9) >> 0x19);
            }
          }
          else {
            uVar5 = DAT_611051ec;
            uVar3 = DAT_611051f0;
            if (uVar15 != 1) goto LAB_6110566c;
            local_48[3] = 0;
            if ((uVar11 != 0) || (*(int *)(iVar13 + 0x244) != 3)) goto switchD_61104f84_default;
            *(undefined4 *)(iVar13 + 0x244) = 1;
            iVar13 = FUN_61104e3c(iVar10,local_48,0,local_48 + 3);
            if ((iVar13 != 0) || (local_48[3] != 0)) goto LAB_61105510;
            uVar5 = *(undefined4 *)(iVar10 + 0x1218);
            FUN_61100bda(uVar5,8);
            iVar13 = (**(code **)(iVar10 + 0x1228))(*(undefined4 *)(iVar10 + 0x1224),uVar5);
            if (iVar13 != 2) {
              if (iVar13 == 3) goto LAB_6110534e;
              goto LAB_611054e6;
            }
            *puVar12 = 3;
          }
          break;
        case 2:
          uVar14 = uVar7 & 0xf;
          iVar13 = uVar11 * 0x240 + iVar10;
          uVar15 = (local_48[0] & 0xfffff) >> 0xc;
          if (uVar14 == 3) {
            if ((uVar15 & 3) != 1) goto switchD_61104f84_default;
            if (1 < *(int *)(iVar13 + 0x244) - 2U) {
              uVar11 = uVar11 ^ 1;
              FUN_61105a2c(iVar10,uVar11);
              goto LAB_611054e6;
            }
          }
          else {
            if (uVar14 != 7) {
              uVar3 = DAT_611054b8;
              if (uVar14 != 1) goto LAB_6110566c;
              if (*(int *)(iVar13 + 0x244) != 3) goto switchD_61104f84_default;
              *(undefined4 *)(iVar13 + 0x244) = 1;
              FUN_61104e3c(iVar10,local_48,uVar11,local_48 + 3);
              uVar5 = 4;
              goto LAB_611054f0;
            }
            if ((local_48[0] & 0xfffffff) >> 0x18 == 6) {
              if (*(int *)(iVar13 + 0x244) != 2) goto switchD_61104f84_default;
              uVar15 = uVar15 & 0xf;
              goto joined_r0x61105460;
            }
          }
          break;
        case 3:
          uVar3 = DAT_611054bc;
          if ((uVar7 & 0xf) == 3) {
            uVar15 = (local_48[0] & 0x3fff) >> 0xc;
            if (uVar15 == 1) goto LAB_611054e6;
            if ((uVar15 != 2) || (uVar11 != 1)) goto switchD_61104f84_default;
            local_48[7] = 0;
            local_48[6] = 0;
            local_48[3] = 0;
            local_48[4] = 0;
            local_48[5] = uVar7 & 0xf;
            FUN_61104840(iVar10,1,local_48 + 3);
            uVar5 = 5;
            goto LAB_611054f0;
          }
joined_r0x6110530c:
          if ((uVar7 & 0xf) != 7) {
LAB_6110566c:
            uVar8 = *(undefined4 *)(DAT_611056e0 + (uVar7 & 0xf) * 4);
LAB_611055b6:
            FUN_611070e8(0xffffffff,uVar5,uVar3,uVar8);
            FUN_611046f8(local_48);
            FUN_6110455c(iVar10);
          }
          break;
        case 4:
          uVar3 = DAT_611054c8;
          if ((uVar7 & 0xf) != 3) goto joined_r0x6110530c;
          uVar7 = (local_48[0] & 0x3fff) >> 0xc;
          if (uVar7 == 1) {
            if (1 < *(int *)(uVar11 * 0x240 + iVar10 + 0x244) - 2U) goto LAB_611054e6;
            local_48[7] = 0;
            local_48[6] = 0;
            local_48[3] = 0;
            local_48[4] = 0;
            local_48[5] = 5;
            FUN_61104840(iVar10,uVar11,local_48 + 3);
LAB_6110534e:
            uVar5 = 2;
          }
          else {
            if (uVar7 != 2) goto switchD_61104f84_default;
            local_48[7] = 0;
            local_48[6] = 0;
            local_48[3] = 0;
            local_48[4] = 0;
            local_48[5] = 4;
            FUN_61104840(iVar10,uVar11,local_48 + 3);
            uVar5 = 6;
          }
LAB_611054f0:
          *puVar12 = uVar5;
          break;
        case 5:
          iVar13 = uVar11 * 0x240 + iVar10;
          if ((uVar7 & 0xf) == 1) {
            if ((uVar11 != 1) || (*(int *)(iVar13 + 0x244) != 3)) goto switchD_61104f84_default;
            *(undefined4 *)(iVar13 + 0x244) = 1;
            FUN_61104e3c(iVar10,local_48,1,local_48 + 3);
LAB_61105510:
            FUN_61104b30(iVar10);
          }
          else {
            uVar3 = DAT_611054cc;
            if ((uVar7 & 0xf) != 7) goto LAB_6110566c;
            if ((local_48[0] & 0xfffffff) >> 0x18 == 6) {
              iVar4 = *(int *)(iVar13 + 0x244);
joined_r0x6110544a:
              if (iVar4 != 2) goto switchD_61104f84_default;
              uVar15 = local_48[0] & 0xf000;
              goto joined_r0x61105460;
            }
          }
          break;
        case 6:
          iVar13 = uVar11 * 0x240 + iVar10;
          if ((uVar7 & 0xf) == 1) {
            if (*(int *)(iVar13 + 0x244) != 3) goto switchD_61104f84_default;
            *(undefined4 *)(iVar13 + 0x244) = 1;
            iVar13 = FUN_61104e3c(iVar10,local_48,uVar11,local_48 + 3);
            if ((iVar13 == 0) && (local_48[3] == 0)) goto LAB_61105510;
            goto LAB_611054e6;
          }
          uVar5 = DAT_611056c0;
          uVar3 = DAT_611056c4;
          if ((uVar7 & 0xf) != 7) goto LAB_6110566c;
          if ((local_48[0] & 0xfffffff) >> 0x18 == 6) {
            iVar4 = *(int *)(iVar13 + 0x244);
            goto joined_r0x6110544a;
          }
          break;
        case 7:
          if ((uVar7 & 0xf) == 7) {
            uVar7 = (local_48[0] & 0xfffffff) >> 0x18;
            if (uVar7 == 4) goto LAB_61105510;
            if (uVar7 == 8) {
              iVar13 = uVar11 * 0x240 + iVar10;
              *(undefined4 *)(iVar13 + 0x244) = 1;
              *(undefined1 *)(iVar13 + 0x21e) = 0;
            }
          }
          break;
        default:
          FUN_611070e8(0xffffffff,DAT_611056c8);
          FUN_611046f8(local_48);
          FUN_6110455c(iVar10);
          goto switchD_61104f84_default;
        }
      }
      else {
        if ((7 < uVar11) || (iVar13 = uVar11 * 0x240 + iVar10, iVar13 == -8))
        goto switchD_61104f84_default;
        iVar4 = *(int *)(iVar13 + 0x244);
        if (iVar4 == 2) {
          uVar3 = DAT_611056e8;
          if ((uVar7 & 0xf) != 7) goto LAB_6110566c;
          if ((local_48[0] & 0xfffffff) >> 0x18 == 6) {
            if ((local_48[0] & 0xf000) == 0) {
              *(undefined4 *)(iVar13 + 0x244) = 3;
              *(byte *)(iVar13 + 0x21e) = (byte)((local_48[0] << 9) >> 0x19);
            }
            else {
LAB_6110561a:
              pcVar9 = *(code **)(iVar13 + 0x240);
              if (pcVar9 != (code *)0x0) {
                uVar3 = *(undefined4 *)(iVar13 + 0x23c);
                iVar13 = 0;
                uVar5 = 0xffffffff;
LAB_61105658:
                (*pcVar9)(uVar3,iVar13,uVar5);
              }
LAB_6110565a:
              FUN_61104684(iVar10,uVar11);
            }
          }
        }
        else {
          if (iVar4 != 3) {
            if (iVar4 != 1) {
              FUN_611070e8(0xffffffff,DAT_611056f0);
              FUN_611046f8(local_48);
              FUN_6110455c(iVar10);
              goto switchD_61104f84_default;
            }
            uVar7 = uVar7 & 0xf;
            if ((uVar7 == 3) || (uVar7 == 7)) goto switchD_61104f5c_caseD_3;
            uVar8 = *(undefined4 *)(DAT_611056e0 + uVar7 * 4);
            uVar3 = DAT_611056e4;
            goto LAB_611055b6;
          }
          uVar15 = uVar7 & 0xf;
          if (uVar15 != 3) {
            if (uVar15 != 7) {
              uVar3 = DAT_611056ec;
              if (uVar15 == 1) {
                iVar4 = FUN_61104e3c(iVar10,local_48,uVar11,local_48 + 3);
                pcVar9 = *(code **)(iVar13 + 0x240);
                if (pcVar9 != (code *)0x0) {
                  uVar3 = *(undefined4 *)(iVar13 + 0x23c);
                  iVar13 = *(int *)(iVar13 + 0x22c) - local_48[3];
                  uVar5 = 0;
                  if (iVar4 != 0) {
                    uVar5 = 0xffffffff;
                  }
                  goto LAB_61105658;
                }
                goto LAB_6110565a;
              }
              goto LAB_6110566c;
            }
            if ((local_48[0] & 0xfffffff) >> 0x18 == 8) goto LAB_6110561a;
          }
        }
      }
      goto switchD_61104f5c_caseD_3;
    }
    uVar7 = (local_48[0] & 0xfff) >> 8;
    switch(uVar7) {
    case 0:
      pcVar9 = *(code **)(iVar10 + 0x1220);
      if (pcVar9 == (code *)0x0) break;
      uVar3 = *(undefined4 *)(iVar10 + 0x121c);
      uVar5 = 5;
      goto LAB_61105046;
    case 1:
      FUN_61105b94(iVar10,0);
      iVar13 = iVar10 + 0x488;
      do {
        if (iVar13 == 0) goto switchD_61104f84_default;
        if (*(int *)(iVar13 + 0x23c) - 2U < 2) {
          FUN_61105a2c(iVar10,*(undefined1 *)(iVar13 + 0x14));
        }
        iVar13 = iVar13 + 0x240;
      } while (iVar13 != iVar10 + 0x1208);
      pcVar9 = *(code **)(iVar10 + 0x1220);
      if (pcVar9 != (code *)0x0) {
        uVar3 = *(undefined4 *)(iVar10 + 0x121c);
        uVar5 = 0;
        goto LAB_61105046;
      }
      break;
    case 2:
      uVar5 = FUN_61105d4e(iVar10);
      switch(uVar5) {
      case 0:
        uVar5 = 3;
        goto LAB_61104fb2;
      case 1:
      case 3:
        uVar5 = 2;
LAB_61104fb2:
        uVar6 = 0x40;
        break;
      case 2:
        uVar5 = 1;
        uVar6 = 8;
        break;
      case 4:
        uVar5 = 4;
        uVar6 = 0x200;
        break;
      default:
        goto switchD_61104f84_default;
      }
      *(undefined2 *)(iVar10 + 0x14) = uVar6;
      *(undefined2 *)(iVar10 + 0x254) = uVar6;
      FUN_61105a76(iVar10,0,2);
      FUN_61105a76(iVar10,1,2);
      pcVar9 = *(code **)(iVar10 + 0x1220);
      if (pcVar9 != (code *)0x0) {
        uVar3 = *(undefined4 *)(iVar10 + 0x121c);
LAB_61105046:
        (*pcVar9)(uVar3,uVar5);
      }
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      break;
    default:
      FUN_611070e8(0xffffffff,DAT_611051d0,*(undefined4 *)(DAT_611051d4 + uVar7 * 4),
                   *(undefined4 *)(DAT_611051d8 + *(int *)(iVar10 + 0x1214) * 4));
      FUN_6110455c(iVar10);
      goto switchD_61104f84_default;
    }
switchD_61104f5c_caseD_3:
    FUN_61105cf4(iVar10,iVar2);
  } while( true );
}


// FUNCTION 611056f4 [[61101420, 61101489] [611056f4, 611057dd]]

/* WARNING: Removing unreachable block (ram,0x61101468) */
/* WARNING: Removing unreachable block (ram,0x6110144a) */
/* WARNING: Removing unreachable block (ram,0x6110143c) */
/* WARNING: Removing unreachable block (ram,0x6110145a) */
/* WARNING: Removing unreachable block (ram,0x61101452) */
/* WARNING: Removing unreachable block (ram,0x61101426) */

undefined4 FUN_611056f4(int param_1)

{
  int iVar1;
  
  FUN_61105ba8();
  FUN_61105d9c(param_1);
  FUN_61105d42(param_1);
  FUN_61105bde(param_1);
  FUN_61105cfe(param_1,0x47);
  FUN_61105b04(param_1,0,0);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0x200;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x224) = 1;
  iVar1 = FUN_6110870c(0x10,0x10);
  *(int *)(param_1 + 0x220) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x228) = 0;
    *(undefined4 *)(param_1 + 0x22c) = 0;
    *(undefined1 *)(param_1 + 0x248) = 0;
    *(undefined4 *)(param_1 + 0x24c) = 1;
    *(undefined1 *)(param_1 + 0x25c) = 1;
    *(undefined4 *)(param_1 + 0x250) = 0;
    *(undefined4 *)(param_1 + 0x484) = 0;
    *(undefined2 *)(param_1 + 0x254) = 0x200;
    *(undefined4 *)(param_1 + 600) = 0;
    *(undefined1 *)(param_1 + 0x25d) = 0;
    *(undefined1 *)(param_1 + 0x256) = 0;
    *(undefined4 *)(param_1 + 0x464) = 1;
    iVar1 = FUN_6110870c(0x10,0x10);
    *(int *)(param_1 + 0x460) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x468) = 0;
      *(undefined4 *)(param_1 + 0x46c) = 0;
      FUN_611047d4(param_1,0);
      FUN_611047d4(param_1,1);
      FUN_61104b30(param_1);
      *DAT_611014a0 = 0x100;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 611057ec [[611057ec, 611058b7]]

void FUN_611057ec(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = *(uint *)(param_2 + 4) | (uint)*param_2 << 1;
  uVar5 = uVar4 & 0xff;
  if (uVar5 < 8) {
    iVar6 = uVar5 * 0x240 + 8;
    iVar3 = param_1 + iVar6;
    if (iVar3 != 0) {
      iVar7 = param_1;
      FUN_61108834(iVar3,0,0x240,*(uint *)(param_2 + 4),param_1,param_2,param_3);
      iVar2 = *(int *)(param_2 + 0x21c);
      *(byte *)(param_1 + iVar6) = *param_2;
      iVar6 = *(int *)(param_2 + 0x218);
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined2 *)(iVar3 + 0xc) = *(undefined2 *)(param_2 + 0xc);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      bVar1 = param_2[0xe];
      *(int *)(iVar3 + 0x21c) = iVar2;
      *(byte *)(iVar3 + 0xe) = bVar1;
      *(int *)(iVar3 + 0x218) = iVar6;
      if (iVar6 != 0) {
        FUN_61108834(iVar6,0,iVar2 << 4,bVar1,iVar7);
        FUN_61100bd8(*(undefined4 *)(iVar3 + 0x218),*(int *)(iVar3 + 0x21c) << 4);
        *(char *)(iVar3 + 0x14) = (char)uVar4;
        *(bool *)(iVar3 + 0x15) = *(int *)(iVar3 + 4) == 1;
        *(undefined4 *)(iVar3 + 0x220) = 0;
        *(undefined4 *)(iVar3 + 0x224) = 0;
        *(undefined1 *)(iVar3 + 0x216) = 0;
        *(undefined4 *)(iVar3 + 0x23c) = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 611058cc [[611058cc, 61105907]]

void FUN_611058cc(int param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_61105d5c();
  FUN_61105a76(param_1,1,2);
  FUN_61105b04(param_1,0,2);
  cVar1 = '\x02';
  iVar2 = param_1;
  do {
    if (*(char *)(iVar2 + 0x49c) != '\0') {
      FUN_611047d4(param_1,cVar1);
    }
    cVar1 = cVar1 + '\x01';
    iVar2 = iVar2 + 0x240;
  } while (cVar1 != '\b');
  return;
}


// FUNCTION 61105908 [[61105908, 61105935]]

void FUN_61105908(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = param_5;
  local_c = param_6;
  local_10 = param_7;
  if (param_2 == 0) {
    local_14 = 5;
  }
  else {
    local_14 = 1;
  }
  local_1c = param_4;
  FUN_61104840(param_1,(param_3 | param_2 << 1) & 0xff,&local_1c);
  return;
}


// FUNCTION 61105938 [[61105938, 611059d3]]

void FUN_61105938(int param_1,short param_2,uint *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc200) << 0x19 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  iVar1 = param_2 * 0x10 + 0xc80c;
  do {
  } while (*(int *)(param_1 + iVar1) << 0x15 < 0);
  *(undefined4 *)(param_1 + iVar1) = 0;
  *(uint *)(param_1 + param_2 * 0x10 + 0xc800) = param_3[2];
  *(uint *)(param_1 + param_2 * 0x10 + 0xc804) = param_3[3];
  *(uint *)(param_1 + param_2 * 0x10 + 0xc808) = param_3[4];
  *(uint *)(param_1 + iVar1) = *param_3 | *(uint *)(param_1 + iVar1) & 0xfffffff0;
  if (*param_3 - 7 < 3) {
    *(uint *)(param_1 + iVar1) =
         *(uint *)(param_1 + iVar1) & 0xffff | (uint)(byte)param_3[1] << 0x10;
  }
  if (*(int *)(param_1 + 0xc704) < 0) {
    *(uint *)(param_1 + iVar1) = *(uint *)(param_1 + iVar1) | 0x100;
  }
  *(uint *)(param_1 + iVar1) = *(uint *)(param_1 + iVar1) | 0x400;
  do {
  } while (*(int *)(param_1 + iVar1) << 0x15 < 0);
  return;
}


// FUNCTION 611059e0 [[611059e0, 61105a1d]]

void FUN_611059e0(undefined4 *param_1,int param_2)

{
  undefined4 local_1c [2];
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_10 = param_1[param_2 * 0x90 + 0x88];
  local_14 = local_10 & 0xf;
  if (local_14 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  local_1c[0] = 6;
  local_c = local_14;
  FUN_61105938(*param_1,param_2,local_1c);
  return;
}


// FUNCTION 61105a2c [[61105a2c, 61105a57]]

void FUN_61105a2c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined1 local_18;
  undefined3 uStack_17;
  undefined4 local_14;
  
  local_1c = 8;
  _local_18 = CONCAT31((int3)((uint)param_3 >> 8),
                       *(undefined1 *)((int)param_1 + param_2 * 0x240 + 0x21e));
  local_14 = 0;
  FUN_61105938(*param_1,param_2,&local_1c,0,param_1);
  return;
}


// FUNCTION 61105a58 [[61105a58, 61105a75]]

void FUN_61105a58(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_1c = 2;
  local_14 = 0;
  uStack_18 = param_3;
  FUN_61105938(*param_1,param_2,&local_1c,1,param_1);
  return;
}


// FUNCTION 61105a76 [[61105a76, 61105acb]]

void FUN_61105a76(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 local_2c [2];
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  
  local_2c[0] = 1;
  local_24 = 0;
  local_20 = (uint)*(byte *)(param_1 + param_2 * 0x90 + 2) << 0x1a | 0x500 |
             param_1[param_2 * 0x90 + 3] << 0x19;
  local_1c = param_1[param_2 * 0x90 + 6] << 0x16 | param_1[param_2 * 0x90 + 4] << 1 |
             (uint)*(byte *)((int)param_1 + param_2 * 0x240 + 0x1d) << 0x11 |
             (uint)*(ushort *)(param_1 + param_2 * 0x90 + 5) << 3 | param_3 << 0x1e;
  FUN_61105938(*param_1,*(undefined1 *)(param_1 + param_2 * 0x90 + 7),local_2c);
  return;
}


// FUNCTION 61105acc [[61105acc, 61105ae7]]

void FUN_61105acc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_1c = 4;
  local_14 = 0;
  uStack_18 = param_3;
  FUN_61105938(*param_1,param_2,&local_1c,0,param_1);
  return;
}


// FUNCTION 61105ae8 [[61105ae8, 61105b03]]

void FUN_61105ae8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_1c = 5;
  local_14 = 0;
  uStack_18 = param_3;
  FUN_61105938(*param_1,param_2,&local_1c,0,param_1);
  return;
}


// FUNCTION 61105b04 [[61105b04, 61105b23]]

void FUN_61105b04(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 9;
  local_14 = 0;
  local_18 = param_3;
  FUN_61105938(*param_1,param_2,&local_1c,0,param_1);
  return;
}


// FUNCTION 61105b24 [[61105b24, 61105b7f]]

void FUN_61105b24(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0xc714) << 0x15 < 0) {
    *(undefined4 *)(iVar2 + 0xc710) = param_2;
    *(uint *)(iVar2 + 0xc714) = *(uint *)(iVar2 + 0xc714) & 0xffffff00 | 2;
    do {
      iVar1 = *(int *)(iVar2 + 0xc714) << 0x15;
    } while (-1 < iVar1);
    if ((*(uint *)(iVar2 + 0xc714) & 0xf000) == 0) {
      return;
    }
    FUN_611070e8(0xffffffff,DAT_61105b8c,iVar1,*(uint *)(iVar2 + 0xc714),param_1,param_2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 61105b94 [[61105b94, 61105ba7]]

void FUN_61105b94(int *param_1,int param_2)

{
  *(uint *)(*param_1 + 0xc700) = *(uint *)(*param_1 + 0xc700) & 0xfffffc07 | param_2 << 3;
  return;
}


// FUNCTION 61105ba8 [[61105ba8, 61105bbd]]

void FUN_61105ba8(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(uint *)(iVar1 + 0xc704) = *(uint *)(iVar1 + 0xc704) | 0x40000000;
  do {
  } while (*(int *)(iVar1 + 0xc704) << 1 < 0);
  return;
}


// FUNCTION 61105bbe [[61105bbe, 61105bd1]]

void FUN_61105bbe(int *param_1,int param_2)

{
  *(uint *)(*param_1 + 0xc704) = *(uint *)(*param_1 + 0xc704) & 0x7fffffff | param_2 << 0x1f;
  return;
}


// FUNCTION 61105bd2 [[61105bd2, 61105bdd]]

uint FUN_61105bd2(int *param_1)

{
  return *(uint *)(*param_1 + 0xc704) >> 0x1f;
}


// FUNCTION 61105bde [[61105bde, 61105bf7]]

void FUN_61105bde(int *param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = *(ushort *)(param_1 + 0x483);
  *(int *)(iVar2 + 0xc400) = param_1[0x482];
  *(undefined4 *)(iVar2 + 0xc404) = 0;
  *(uint *)(iVar2 + 0xc408) = (uint)uVar1;
  *(undefined4 *)(iVar2 + 0xc40c) = 0;
  return;
}


// FUNCTION 61105bf8 [[61105bf8, 61105cbf]]

undefined4 FUN_61105bf8(int *param_1,uint *param_2,undefined4 param_3)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  uVar4 = *(uint *)(*param_1 + 0xc40c) & 0xffff;
  if (uVar4 == 0) {
    return 0;
  }
  if (3 < uVar4) {
    iVar6 = param_1[0x482];
    piVar7 = param_1;
    FUN_61100bda(iVar6 + (uint)*(ushort *)(param_1 + 0x484) * 4,4,param_3,uVar4,param_1,param_2,
                 param_3);
    uVar1 = *(ushort *)(param_1 + 0x484);
    uVar4 = *(uint *)(iVar6 + (uint)uVar1 * 4);
    if ((uint)*(ushort *)((int)param_1 + 0x120e) == (uint)uVar1) {
      sVar2 = 0;
    }
    else {
      sVar2 = uVar1 + 1;
    }
    *param_2 = uVar4;
    *(short *)(param_1 + 0x484) = sVar2;
    uVar3 = (uVar4 & 0xfff) >> 8;
    if (uVar3 != 0xb) {
      if ((uVar3 == 0xc) && ((int)(uVar4 << 0x1f) < 0)) {
        FUN_61100bda(iVar6 + (uint)*(ushort *)(param_1 + 0x484) * 4,4,0xc,uVar4,piVar7);
        uVar4 = (uint)*(ushort *)(param_1 + 0x484);
        param_2[1] = *(uint *)(iVar6 + uVar4 * 4);
        if (*(ushort *)(param_1 + 0x483) == uVar4) {
          iVar5 = 0;
        }
        else {
          iVar5 = uVar4 + 1;
        }
        *(short *)(param_1 + 0x484) = (short)iVar5;
        FUN_61100bda(iVar6 + (uint)*(ushort *)(param_1 + 0x484) * 4,4,
                     (uint)*(ushort *)(param_1 + 0x483),iVar5,piVar7);
        uVar1 = *(ushort *)(param_1 + 0x484);
        param_2[1] = *(uint *)(iVar6 + (uint)uVar1 * 4);
        if ((uint)*(ushort *)(param_1 + 0x483) == (uint)uVar1) {
          sVar2 = 0;
        }
        else {
          sVar2 = uVar1 + 1;
        }
        *(short *)(param_1 + 0x484) = sVar2;
        return 0xc;
      }
      return 4;
    }
    FUN_611070e8(0xffffffff,DAT_61105ccc);
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 61105cd4 [[61105cd4, 61105ce3]]

void FUN_61105cd4(int *param_1)

{
  *(uint *)(*param_1 + 0xc408) = *(uint *)(*param_1 + 0xc408) | 0x80000000;
  return;
}


// FUNCTION 61105ce4 [[61105ce4, 61105cf3]]

void FUN_61105ce4(int *param_1)

{
  *(uint *)(*param_1 + 0xc408) = *(uint *)(*param_1 + 0xc408) & 0x7fffffff;
  return;
}


// FUNCTION 61105cf4 [[61105cf4, 61105cfd]]

void FUN_61105cf4(int *param_1,undefined4 param_2)

{
  *(undefined4 *)(*param_1 + 0xc40c) = param_2;
  return;
}


// FUNCTION 61105cfe [[61105cfe, 61105d07]]

void FUN_61105cfe(int *param_1,undefined4 param_2)

{
  *(undefined4 *)(*param_1 + 0xc708) = param_2;
  return;
}


// FUNCTION 61105d08 [[61105d08, 61105d41]]

void FUN_61105d08(int *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*param_1 + 0xc200);
  *puVar1 = *puVar1 & 0xffffffef;
  *puVar1 = *puVar1 | 0x80000000;
  FUN_611025bc(0x32);
  *(uint *)(*param_1 + 0xc200) = *(uint *)(*param_1 + 0xc200) & 0x7fffffff;
  FUN_611025bc(600);
  return;
}


// FUNCTION 61105d42 [[61105d42, 61105d43]]

void FUN_61105d42(void)

{
  return;
}


// FUNCTION 61105d44 [[61105d44, 61105d4d]]

undefined4 FUN_61105d44(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc120);
}


// FUNCTION 61105d4e [[61105d4e, 61105d5b]]

uint FUN_61105d4e(int *param_1)

{
  return *(uint *)(*param_1 + 0xc70c) & 7;
}


// FUNCTION 61105d5c [[61105d5c, 61105d6b]]

void FUN_61105d5c(int *param_1)

{
  *(uint *)(*param_1 + 0xc720) = *(uint *)(*param_1 + 0xc720) & 3;
  return;
}


// FUNCTION 61105d84 [[61105d84, 61105d97]]

void FUN_61105d84(int *param_1,int param_2)

{
  *(uint *)(*param_1 + 0xc110) = *(uint *)(*param_1 + 0xc110) & 0xfffff7ff | param_2 << 0xb;
  return;
}


// FUNCTION 61105d98 [[61105d98, 61105d9b]]

undefined4 thunk_FUN_61106850(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  puVar3 = DAT_61106904;
  iVar4 = DAT_61106900;
  uVar1 = DAT_611068f8;
  *DAT_611068fc = DAT_611068f8;
  do {
    puVar2 = DAT_61106910;
    iVar5 = DAT_61106900;
    if ((DAT_611068f8 & *puVar3) == uVar1) {
      if (0 < iVar4) {
        *DAT_6110690c = *DAT_6110690c | 0x7f;
        *DAT_61106914 = 0xf00000;
        goto LAB_6110689c;
      }
      break;
    }
    FUN_611025bc(10);
    bVar6 = iVar4 != 0;
    iVar4 = iVar4 + -1;
  } while (bVar6);
  goto LAB_6110687a;
  while( true ) {
    FUN_611025bc(10);
    bVar6 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    if (bVar6) break;
LAB_6110689c:
    puVar3 = DAT_61106918;
    if ((*puVar2 & 0xf00000) == 0xf00000) {
      if (0 < iVar5) {
        *DAT_61106918 = *DAT_61106918 & 0xfffffffd;
        *DAT_6110691c = *DAT_6110691c | 0x80000000;
        *puVar3 = *puVar3 | 2;
        puVar3 = puVar3 + 0x400;
        *puVar3 = *puVar3 & 0xfffffffd;
        *DAT_61106920 = *DAT_61106920 | 0x80000000;
        *puVar3 = *puVar3 | 2;
        return 0;
      }
      break;
    }
  }
LAB_6110687a:
  FUN_61109434(DAT_61106908);
  return 0xffffffff;
}


// FUNCTION 61105d9c [[61105d9c, 61105def]]

void FUN_61105d9c(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(uint *)(iVar1 + 0xc110) = *(uint *)(iVar1 + 0xc110) & 0xfffffeff;
  *(uint *)(iVar1 + 0xc110) = *(uint *)(iVar1 + 0xc110) & 0xfffff7ff;
  *(uint *)(iVar1 + 0xc110) = *(uint *)(iVar1 + 0xc110) & 0xffffcfff | 0x2000;
  *(uint *)(iVar1 + 0xc110) = *(uint *)(iVar1 + 0xc110) & 0xffff3fff;
  *(uint *)(iVar1 + 0xc110) = *(uint *)(iVar1 + 0xc110) | 0x10000;
  *(uint *)(iVar1 + 0xc110) = *(uint *)(iVar1 + 0xc110) & 0x7ffff | 0x100000;
  *(uint *)(iVar1 + 0xc110) = *(uint *)(iVar1 + 0xc110) & 0xfffffbff;
  *(uint *)(iVar1 + 0xc700) = *(uint *)(iVar1 + 0xc700) & 0xfffffff8;
  return;
}


// FUNCTION 61105e3c [[61105e3c, 6110608f]]

undefined4 FUN_61105e3c(int *param_1,undefined1 *param_2)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 local_22 [3];
  
  if ((param_1 == (int *)0x0) || (iVar12 = *param_1, iVar12 == 0)) goto LAB_61105e70;
  uVar4 = (uint)(byte)param_2[1];
  sVar1 = *(short *)(param_2 + 2);
  uVar10 = (uint)*(ushort *)(param_2 + 4);
  uVar8 = *(ushort *)(param_2 + 6);
  uVar3 = CONCAT11(*param_2,param_2[1]);
  if (uVar3 == 0x201) {
    FUN_61105ae8(iVar12,(uVar10 & 0xff) >> 7 | (uVar10 & 0xf) << 1);
  }
  else {
    if (0x201 < uVar3) {
      if (uVar3 == 0x8006) {
        for (puVar11 = (undefined4 *)param_1[2]; puVar11 != (undefined4 *)0x0;
            puVar11 = (undefined4 *)*puVar11) {
          if (*(short *)(puVar11 + 1) == sVar1) {
            if (param_1[8] == 3) {
              uVar2 = puVar11[2] & 2;
            }
            else {
              uVar2 = puVar11[2] & 1;
            }
            if (uVar2 != 0) {
              if (*(ushort *)((int)puVar11 + 6) < uVar8) {
                uVar8 = *(ushort *)((int)puVar11 + 6);
              }
              FUN_611087a6(param_1[7],puVar11 + 3,uVar8);
              FUN_61100bd8(param_1[7],uVar8);
              iVar12 = *param_1;
              goto LAB_61105f32;
            }
          }
        }
LAB_61106068:
        uVar6 = DAT_611060b8;
        if (uVar4 < 0x31) {
          uVar6 = *(undefined4 *)(DAT_611060b4 + uVar4 * 4);
        }
        FUN_611070e8(0xffffffff,DAT_611060bc,uVar6,*param_2,uVar4,sVar1,uVar10,uVar8);
        return 0xffffffff;
      }
      if (uVar3 == 0x8008) {
        if (((sVar1 != 0) || (uVar10 != 0)) || (uVar8 != 1)) goto LAB_61105e70;
        FUN_611087a6(param_1[7],param_1 + 9,1);
        FUN_61100bd8(param_1[7],1);
        iVar12 = *param_1;
      }
      else {
        if ((uVar3 != 0x8000) || (uVar8 != 2)) goto LAB_61106068;
        local_22[0] = 0;
        FUN_611087a6(param_1[7],local_22,2);
        FUN_61100bd8(param_1[7],2);
        iVar12 = *param_1;
      }
LAB_61105f32:
      piVar9 = (int *)0x0;
      uVar6 = 1;
      iVar7 = param_1[7];
      param_1 = piVar9;
LAB_61105f34:
      FUN_61105908(iVar12,0,uVar6,iVar7,uVar8,piVar9,param_1);
      return 3;
    }
    if (uVar3 == 9) {
      if (sVar1 == 1) {
        for (piVar9 = (int *)param_1[3]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          if (*(char *)(piVar9 + 1) != '\0') {
            puVar5 = (undefined1 *)FUN_611086ec(0x240);
            if (puVar5 == (undefined1 *)0x0) {
              FUN_611070e8(0xffffffff,DAT_611060a4);
              goto LAB_61105e70;
            }
            *puVar5 = *(undefined1 *)(piVar9 + 1);
            *(uint *)(puVar5 + 4) = (uint)*(byte *)((int)piVar9 + 6);
            *(uint *)(puVar5 + 8) = (uint)*(byte *)((int)piVar9 + 5);
            *(undefined2 *)(puVar5 + 0xc) = *(undefined2 *)(piVar9 + 2);
            uVar6 = piVar9[3];
            puVar5[0xe] = 0;
            *(undefined4 *)(puVar5 + 0x10) = uVar6;
            *(int *)(puVar5 + 0x21c) = piVar9[5];
            *(int *)(puVar5 + 0x218) = piVar9[4];
            FUN_611057ec(iVar12,puVar5);
            thunk_FUN_6110c008(puVar5);
          }
        }
        FUN_611058cc(iVar12);
        (**(code **)param_1[1])(*(undefined4 *)(*DAT_611060a8 + 4),1);
        *(undefined1 *)(param_1 + 9) = 1;
      }
      else {
        if (sVar1 != 0) {
          FUN_611070e8(0xffffffff,DAT_611060ac);
          goto LAB_61105e70;
        }
        *(undefined1 *)(param_1 + 9) = 0;
      }
    }
    else {
      if (uVar3 == 0x30) {
        if (uVar8 == 0) {
LAB_61105e70:
                    /* WARNING: Subroutine does not return */
          FUN_61107094();
        }
        uVar8 = 0x200;
        uVar6 = 0;
        iVar7 = param_1[6];
        piVar9 = DAT_611060b0;
        goto LAB_61105f34;
      }
      if (uVar3 != 5) goto LAB_61106068;
      FUN_61105b94(iVar12,sVar1);
    }
  }
  return 2;
}


// FUNCTION 611060c0 [[611060c0, 611060d5]]

void FUN_611060c0(undefined4 *param_1)

{
  FUN_61100bda(param_1[6]);
  FUN_61105b24(*param_1,0x65);
  return;
}


// FUNCTION 611060d6 [[611060d6, 611060fd]]

void FUN_611060d6(byte param_1,ushort param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_611086ec(param_3 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(ushort *)(puVar1 + 1) = param_2 | (ushort)param_1 << 8;
    *(short *)((int)puVar1 + 6) = (short)param_3;
    puVar1[2] = param_4;
    *(char *)(puVar1 + 3) = (char)param_3;
    *(byte *)((int)puVar1 + 0xd) = param_1;
  }
  return;
}


// FUNCTION 61106174 [[61106174, 611061d7]]

undefined1 FUN_61106174(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 0x14);
  if ((uVar7 < 0x100) && (param_2 != (undefined1 *)0x0)) {
    iVar2 = FUN_61109622(param_2);
    iVar4 = (iVar2 + 1) * 2;
    if ((iVar4 - 2U < 0xfe) &&
       (puVar3 = (undefined4 *)FUN_611060d6(3,uVar7,iVar4,3,param_4), puVar3 != (undefined4 *)0x0))
    {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      puVar6 = param_2 + iVar2;
      puVar5 = (undefined1 *)((int)puVar3 + 0xe);
      for (; param_2 != puVar6; param_2 = param_2 + 1) {
        uVar1 = *param_2;
        puVar5[1] = 0;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 2;
      }
      uVar1 = *(undefined1 *)(puVar3 + 1);
      *puVar3 = *(undefined4 *)(param_1 + 8);
      *(undefined4 **)(param_1 + 8) = puVar3;
      return uVar1;
    }
  }
  return 0;
}


// FUNCTION 611061d8 [[611061d8, 6110642d]]

undefined4 FUN_611061d8(undefined2 *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_34;
  int local_30;
  undefined2 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  
  iVar3 = FUN_611086ec(0x2c);
  piVar1 = DAT_61106430;
  *DAT_61106430 = iVar3;
  if (iVar3 != 0) {
    FUN_61108834(iVar3,0,0x2c);
    iVar3 = *piVar1;
    uVar4 = FUN_6110870c(0x20,0x200);
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
    iVar3 = *piVar1;
    if (*(int *)(iVar3 + 0x18) != 0) {
      uVar4 = FUN_6110870c(0x20,0x200);
      iVar6 = *piVar1;
      *(undefined4 *)(iVar3 + 0x1c) = uVar4;
      if (*(int *)(iVar6 + 0x1c) != 0) {
        *(undefined4 *)(iVar6 + 0x14) = 1;
        *(undefined4 *)(iVar6 + 0x10) = 0x10001;
        *(undefined4 *)(iVar6 + 0xc) = 0;
        if (*(code **)(*(int *)(param_1 + 10) + 0xc) != (code *)0x0) {
          (**(code **)(*(int *)(param_1 + 10) + 0xc))();
        }
        local_34 = 0x49000000;
        local_30 = FUN_6110870c(0x1000,0x1000);
        if (local_30 != 0) {
          local_2c = 0x1000;
          local_28 = *piVar1;
          local_24 = DAT_6110644c;
          local_1c = DAT_61106450;
          local_20 = local_28;
          thunk_FUN_61106850();
          iVar3 = FUN_61104d8c(&local_34);
          if (iVar3 != 0) {
            *(int *)*DAT_61106430 = iVar3;
            if ((code *)**(undefined4 **)(param_1 + 10) != (code *)0x0) {
              (*(code *)**(undefined4 **)(param_1 + 10))();
            }
            FUN_61105d84(iVar3,1);
            FUN_61105d08(iVar3);
            FUN_61105d84(iVar3,0);
            if (*(code **)(*(int *)(param_1 + 10) + 8) != (code *)0x0) {
              (**(code **)(*(int *)(param_1 + 10) + 8))();
            }
            FUN_611056f4(iVar3);
            iVar3 = *piVar1;
            puVar5 = (undefined4 *)FUN_611060d6(3,0,4,3);
            if (puVar5 != (undefined4 *)0x0) {
              *(undefined1 *)((int)puVar5 + 0xe) = 9;
              *(undefined1 *)((int)puVar5 + 0xf) = 4;
              *puVar5 = *(undefined4 *)(iVar3 + 8);
              *(undefined4 **)(iVar3 + 8) = puVar5;
            }
            iVar3 = *piVar1;
            puVar5 = (undefined4 *)FUN_611060d6(1,0,0x12,1);
            if (puVar5 != (undefined4 *)0x0) {
              *(undefined1 *)((int)puVar5 + 0xe) = 0;
              *(undefined1 *)(puVar5 + 4) = 0;
              *(undefined1 *)((int)puVar5 + 0x11) = 0;
              *(undefined1 *)((int)puVar5 + 0x12) = 0;
              *(undefined1 *)((int)puVar5 + 0xf) = 2;
              *(undefined1 *)((int)puVar5 + 0x13) = 0x40;
              *(char *)(puVar5 + 5) = (char)*param_1;
              *(char *)((int)puVar5 + 0x15) = (char)((ushort)*param_1 >> 8);
              *(char *)((int)puVar5 + 0x16) = (char)param_1[1];
              *(char *)((int)puVar5 + 0x17) = (char)((ushort)param_1[1] >> 8);
              *(char *)(puVar5 + 6) = (char)param_1[2];
              *(char *)((int)puVar5 + 0x19) = (char)((ushort)param_1[2] >> 8);
              uVar2 = FUN_61106174(iVar3,*(undefined4 *)(param_1 + 4));
              *(undefined1 *)((int)puVar5 + 0x1a) = uVar2;
              uVar2 = FUN_61106174(iVar3,*(undefined4 *)(param_1 + 6));
              *(undefined1 *)((int)puVar5 + 0x1b) = uVar2;
              uVar2 = FUN_61106174(iVar3,*(undefined4 *)(param_1 + 8));
              *(undefined1 *)(puVar5 + 7) = uVar2;
              *(undefined1 *)((int)puVar5 + 0x1d) = 1;
              *puVar5 = *(undefined4 *)(iVar3 + 8);
              *(undefined4 **)(iVar3 + 8) = puVar5;
            }
            iVar3 = *piVar1;
            puVar5 = (undefined4 *)FUN_611060d6(1,0,0x12,2);
            if (puVar5 != (undefined4 *)0x0) {
              *(undefined1 *)((int)puVar5 + 0xe) = 0;
              *(undefined1 *)(puVar5 + 4) = 0;
              *(undefined1 *)((int)puVar5 + 0x11) = 0;
              *(undefined1 *)((int)puVar5 + 0x12) = 0;
              *(undefined1 *)((int)puVar5 + 0xf) = 3;
              *(undefined1 *)((int)puVar5 + 0x13) = 9;
              *(char *)(puVar5 + 5) = (char)*param_1;
              *(char *)((int)puVar5 + 0x15) = (char)((ushort)*param_1 >> 8);
              *(char *)((int)puVar5 + 0x16) = (char)param_1[1];
              *(char *)((int)puVar5 + 0x17) = (char)((ushort)param_1[1] >> 8);
              *(char *)(puVar5 + 6) = (char)param_1[2];
              *(char *)((int)puVar5 + 0x19) = (char)((ushort)param_1[2] >> 8);
              uVar2 = FUN_61106174(iVar3,*(undefined4 *)(param_1 + 4));
              *(undefined1 *)((int)puVar5 + 0x1a) = uVar2;
              uVar2 = FUN_61106174(iVar3,*(undefined4 *)(param_1 + 6));
              *(undefined1 *)((int)puVar5 + 0x1b) = uVar2;
              uVar2 = FUN_61106174(iVar3,*(undefined4 *)(param_1 + 8));
              *(undefined1 *)(puVar5 + 7) = uVar2;
              *(undefined1 *)((int)puVar5 + 0x1d) = 1;
              *puVar5 = *(undefined4 *)(iVar3 + 8);
              *(undefined4 **)(iVar3 + 8) = puVar5;
            }
            iVar3 = *piVar1;
            puVar5 = (undefined4 *)FUN_611060d6(0xf,0,0xf,2);
            if (puVar5 != (undefined4 *)0x0) {
              *(undefined1 *)((int)puVar5 + 0x11) = 10;
              *(undefined1 *)(puVar5 + 3) = 5;
              *(undefined1 *)((int)puVar5 + 0x12) = 0x10;
              *(undefined1 *)((int)puVar5 + 0xd) = 0xf;
              *(undefined1 *)((int)puVar5 + 0xe) = 0xf;
              *(undefined1 *)((int)puVar5 + 0xf) = 0;
              *(undefined1 *)(puVar5 + 4) = 1;
              *(undefined1 *)((int)puVar5 + 0x13) = 3;
              *(undefined1 *)(puVar5 + 5) = 0;
              *(undefined1 *)((int)puVar5 + 0x15) = 0xf;
              *(undefined1 *)((int)puVar5 + 0x16) = 0;
              *(undefined1 *)((int)puVar5 + 0x17) = 1;
              *(undefined1 *)(puVar5 + 6) = 0;
              *(undefined1 *)((int)puVar5 + 0x19) = 0;
              *(undefined1 *)((int)puVar5 + 0x1a) = 0;
              *puVar5 = *(undefined4 *)(iVar3 + 8);
              *(undefined4 **)(iVar3 + 8) = puVar5;
            }
            return 0;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 61106458 [[61106458, 61106689]]

undefined4 FUN_61106458(int param_1)

{
  undefined2 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  undefined1 *puVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  
  if (param_1 != 0) {
    iVar9 = *DAT_61106698;
    if (*(int *)(iVar9 + 4) == 0) {
      iVar11 = (uint)*(byte *)(param_1 + 0xb) * 7;
      iVar12 = iVar11 + 0x12;
      if ((iVar11 + 0x10U < 0xfe) &&
         (puVar6 = (undefined4 *)FUN_611060d6(2,0,iVar12,1), puVar6 != (undefined4 *)0x0)) {
        *(undefined1 *)(puVar6 + 3) = 9;
        *(char *)((int)puVar6 + 0xe) = (char)iVar12;
        *(undefined1 *)(puVar6 + 4) = 1;
        *(undefined1 *)((int)puVar6 + 0x11) = 1;
        *(undefined1 *)((int)puVar6 + 0x15) = 9;
        *(undefined1 *)((int)puVar6 + 0xd) = 2;
        *(char *)((int)puVar6 + 0xf) = (char)((uint)iVar12 >> 8);
        *(undefined1 *)((int)puVar6 + 0x12) = 0;
        *(undefined1 *)((int)puVar6 + 0x13) = 0xc0;
        *(undefined1 *)(puVar6 + 5) = 0;
        *(undefined1 *)((int)puVar6 + 0x16) = 4;
        *(undefined1 *)((int)puVar6 + 0x17) = 0;
        *(undefined1 *)(puVar6 + 6) = 0;
        *(undefined1 *)((int)puVar6 + 0x19) = *(undefined1 *)(param_1 + 0xb);
        *(undefined1 *)((int)puVar6 + 0x1a) = *(undefined1 *)(param_1 + 8);
        *(undefined1 *)((int)puVar6 + 0x1b) = *(undefined1 *)(param_1 + 9);
        *(undefined1 *)(puVar6 + 7) = *(undefined1 *)(param_1 + 10);
        uVar4 = FUN_61106174(iVar9,*(undefined4 *)(param_1 + 0xc));
        puVar8 = (undefined1 *)((int)puVar6 + 0x1e);
        *(undefined1 *)((int)puVar6 + 0x1d) = uVar4;
        for (uVar7 = 0; uVar7 < *(byte *)(param_1 + 0xb); uVar7 = uVar7 + 1 & 0xff) {
          iVar11 = *(int *)(*(int *)(param_1 + 0x14) + (short)uVar7 * 4);
          *puVar8 = 7;
          puVar8[1] = 5;
          cVar2 = *(char *)(iVar11 + 6);
          bVar3 = *(byte *)(iVar11 + 4);
          puVar8[3] = 2;
          if (cVar2 == '\0') {
            bVar10 = 0;
          }
          else {
            bVar10 = 0x80;
          }
          puVar8[2] = bVar10 | bVar3;
          puVar8[4] = (char)*(undefined2 *)(iVar11 + 8);
          uVar1 = *(undefined2 *)(iVar11 + 8);
          puVar8[6] = 0;
          puVar8[5] = (char)((ushort)uVar1 >> 8);
          puVar8 = puVar8 + 7;
        }
        *puVar6 = *(undefined4 *)(iVar9 + 8);
        *(undefined4 **)(iVar9 + 8) = puVar6;
      }
      iVar9 = *DAT_61106698;
      if (iVar9 == 0) goto LAB_61106588;
      iVar11 = (uint)*(byte *)(param_1 + 0xb) * 0xd;
      iVar12 = iVar11 + 0x12;
      if ((iVar11 + 0x10U < 0xfe) &&
         (puVar6 = (undefined4 *)FUN_611060d6(2,0,iVar12,2), puVar6 != (undefined4 *)0x0)) {
        *(char *)((int)puVar6 + 0xe) = (char)iVar12;
        *(undefined1 *)(puVar6 + 3) = 9;
        *(char *)((int)puVar6 + 0xf) = (char)((uint)iVar12 >> 8);
        *(undefined1 *)(puVar6 + 4) = 1;
        *(undefined1 *)((int)puVar6 + 0x11) = 1;
        *(undefined1 *)((int)puVar6 + 0x15) = 9;
        *(undefined1 *)((int)puVar6 + 0x13) = 0xc0;
        *(undefined1 *)((int)puVar6 + 0xd) = 2;
        *(undefined1 *)((int)puVar6 + 0x12) = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        *(undefined1 *)((int)puVar6 + 0x16) = 4;
        *(undefined1 *)((int)puVar6 + 0x17) = 0;
        *(undefined1 *)(puVar6 + 6) = 0;
        *(undefined1 *)((int)puVar6 + 0x19) = *(undefined1 *)(param_1 + 0xb);
        *(undefined1 *)((int)puVar6 + 0x1a) = *(undefined1 *)(param_1 + 8);
        *(undefined1 *)((int)puVar6 + 0x1b) = *(undefined1 *)(param_1 + 9);
        *(undefined1 *)(puVar6 + 7) = *(undefined1 *)(param_1 + 10);
        uVar4 = FUN_61106174(iVar9,*(undefined4 *)(param_1 + 0xc));
        *(undefined1 *)((int)puVar6 + 0x1d) = uVar4;
        puVar8 = (undefined1 *)((int)puVar6 + 0x1e);
        for (uVar7 = 0; uVar7 < *(byte *)(param_1 + 0xb); uVar7 = uVar7 + 1 & 0xff) {
          iVar11 = *(int *)(*(int *)(param_1 + 0x14) + (short)uVar7 * 4);
          *puVar8 = 7;
          puVar8[1] = 5;
          cVar2 = *(char *)(iVar11 + 6);
          bVar3 = *(byte *)(iVar11 + 4);
          puVar8[3] = 2;
          if (cVar2 == '\0') {
            bVar10 = 0;
          }
          else {
            bVar10 = 0x80;
          }
          puVar8[2] = bVar10 | bVar3;
          puVar8[4] = (char)*(undefined2 *)(iVar11 + 8);
          uVar1 = *(undefined2 *)(iVar11 + 8);
          puVar8[6] = 0;
          puVar8[5] = (char)((ushort)uVar1 >> 8);
          iVar11 = *(int *)(*(int *)(param_1 + 0x14) + (short)uVar7 * 4);
          puVar8[7] = 6;
          puVar8[8] = 0x30;
          uVar5 = *(undefined4 *)(iVar11 + 0xc);
          puVar8[10] = 0;
          puVar8[9] = (char)uVar5;
          puVar8[0xb] = 0;
          puVar8[0xc] = 0;
          puVar8 = puVar8 + 0xd;
        }
        *puVar6 = *(undefined4 *)(iVar9 + 8);
        *(undefined4 **)(iVar9 + 8) = puVar6;
      }
      uVar5 = 0;
      *(int *)(*DAT_61106698 + 4) = param_1;
    }
    else {
      FUN_611070e8(0xffffffff,DAT_6110669c);
      uVar5 = 0xffffffff;
    }
    return uVar5;
  }
LAB_61106588:
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 611066a4 [[611066a4, 611066b5]]

undefined4 FUN_611066a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_61105bbe(*(undefined4 *)*DAT_611066b8,1,param_3,(undefined4 *)*DAT_611066b8,param_4);
  return 0;
}


// FUNCTION 611066bc [[611066bc, 6110670d]]

undefined4 FUN_611066bc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_61106710;
  if (*piVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  if (((char)piVar2[9] == '\0') || (piVar2[10] != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    piVar2[10] = (int)param_2;
    uVar1 = FUN_61105908(*piVar2,*(undefined1 *)(param_1 + 4),*(char *)(param_1 + 6) != '\0',
                         *param_2,param_2[1],DAT_61106720,piVar2);
  }
  return uVar1;
}


// FUNCTION 61106724 [[61106724, 611067e7]]

undefined4 * FUN_61106724(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *DAT_611067e8;
  if (param_1 == 1) {
    param_1 = 2;
    bVar1 = true;
  }
  else if (param_1 == 2) {
    bVar1 = false;
  }
  else if (param_1 == 3) {
    bVar1 = true;
  }
  else {
    if (param_1 != 4) {
      return (undefined4 *)0x0;
    }
    bVar1 = false;
    param_1 = 3;
  }
  uVar4 = 1;
  while( true ) {
    uVar6 = uVar4;
    if (bVar1) {
      uVar6 = uVar4 + 0x10;
    }
    uVar6 = 1 << (uVar6 & 0xff);
    if ((uVar6 & *(uint *)(iVar5 + 0x10)) == 0) break;
    uVar4 = uVar4 + 1;
    if (uVar4 == 0x10) {
      return (undefined4 *)0x0;
    }
  }
  puVar2 = (undefined4 *)FUN_611086ec(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[3] = 4;
    *(undefined2 *)(puVar2 + 2) = param_2;
    *(char *)(puVar2 + 1) = (char)uVar4;
    *(char *)((int)puVar2 + 5) = (char)param_1;
    *(bool *)((int)puVar2 + 6) = bVar1;
    puVar2[5] = 0x42;
    iVar3 = FUN_6110870c(0x10,0x420);
    puVar2[4] = iVar3;
    if (iVar3 != 0) {
      *puVar2 = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 **)(iVar5 + 0xc) = puVar2;
      *(uint *)(iVar5 + 0x10) = uVar6 | *(uint *)(iVar5 + 0x10);
      return puVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 611067fc [[611067fc, 61106827]]

void FUN_611067fc(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_611086ec(0x10);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return;
}


// FUNCTION 61106834 [[61106834, 61106837]]

void thunk_FUN_6110c008(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(*(int *)(param_1 + -8) + 8) = *(undefined4 *)(param_1 + -4);
    FUN_6110be30();
    return;
  }
  return;
}


// FUNCTION 61106838 [[61106838, 61106849]]

undefined4 FUN_61106838(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_61105bbe(*(undefined4 *)*DAT_6110684c,0,param_3,(undefined4 *)*DAT_6110684c,param_4);
  return 0;
}


// FUNCTION 61106850 [[61106850, 611068f7]]

undefined4 FUN_61106850(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  puVar3 = DAT_61106904;
  iVar4 = DAT_61106900;
  uVar1 = DAT_611068f8;
  *DAT_611068fc = DAT_611068f8;
  do {
    puVar2 = DAT_61106910;
    iVar5 = DAT_61106900;
    if ((DAT_611068f8 & *puVar3) == uVar1) {
      if (0 < iVar4) {
        *DAT_6110690c = *DAT_6110690c | 0x7f;
        *DAT_61106914 = 0xf00000;
        goto LAB_6110689c;
      }
      break;
    }
    FUN_611025bc(10);
    bVar6 = iVar4 != 0;
    iVar4 = iVar4 + -1;
  } while (bVar6);
  goto LAB_6110687a;
  while( true ) {
    FUN_611025bc(10);
    bVar6 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    if (bVar6) break;
LAB_6110689c:
    puVar3 = DAT_61106918;
    if ((*puVar2 & 0xf00000) == 0xf00000) {
      if (0 < iVar5) {
        *DAT_61106918 = *DAT_61106918 & 0xfffffffd;
        *DAT_6110691c = *DAT_6110691c | 0x80000000;
        *puVar3 = *puVar3 | 2;
        puVar3 = puVar3 + 0x400;
        *puVar3 = *puVar3 & 0xfffffffd;
        *DAT_61106920 = *DAT_61106920 | 0x80000000;
        *puVar3 = *puVar3 | 2;
        return 0;
      }
      break;
    }
  }
LAB_6110687a:
  FUN_61109434(DAT_61106908);
  return 0xffffffff;
}


// FUNCTION 61106924 [[61106924, 611069ab]]

void FUN_61106924(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = param_3 + 0xfffU & 0xfffff000;
  uVar4 = param_4 + param_3 & 0xfffff000;
  uVar5 = uVar4 - uVar1;
  uVar2 = uVar5 >> 0xc;
  FUN_61101b20();
  if ((param_5 == 0) || (param_6 < uVar2)) {
    for (; uVar5 = uVar4 - uVar1, uVar1 - param_3 < uVar2; uVar1 = uVar1 + 0x1000) {
      uVar2 = uVar2 - 1;
    }
    iVar3 = param_3 + (uVar2 + 3 & 0xfffffffc);
    uVar4 = uVar1 - iVar3;
    param_5 = param_3;
    if ((int)uVar4 < 0x40) goto LAB_6110698e;
  }
  else {
    uVar4 = uVar1 - param_3;
    iVar3 = param_3;
    param_3 = param_5;
    if (uVar4 < 0x40) goto LAB_6110698e;
  }
  *(int *)(param_1 + 0x30) = iVar3;
  *(uint *)(param_1 + 0x34) = uVar4;
  param_3 = param_5;
LAB_6110698e:
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(int *)(param_1 + 0x24) = param_3;
  FUN_61108834(param_3,0,uVar2,uVar4,param_4);
  *(uint *)(param_1 + 0x20) = uVar2;
  *(uint *)(param_1 + 0x28) = uVar1;
  *(uint *)(param_1 + 0x2c) = uVar5;
  return;
}


// FUNCTION 611069ac [[611069ac, 611069cd]]

void FUN_611069ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_61106924(DAT_611069d8,DAT_611069dc,DAT_611069d0,0x61128000 - DAT_611069d0,DAT_611069d4,0x28,
               param_3);
  return;
}


// FUNCTION 611069e0 [[611069e0, 61106a31]]

int FUN_611069e0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2 != 0) && (param_2 <= *(uint *)(param_1 + 0x20))) {
    FUN_61101b44(param_1,0xffffffff,param_3,*(uint *)(param_1 + 0x20),param_4);
    uVar2 = 0;
    do {
      uVar1 = 0;
      while( true ) {
        if (*(char *)(*(int *)(param_1 + 0x24) + uVar1 + uVar2) != '\0') break;
        uVar1 = uVar1 + 1;
        if (uVar1 == param_2) {
          FUN_61108834(*(int *)(param_1 + 0x24) + uVar2,1);
          FUN_61101bc0(param_1);
          return *(int *)(param_1 + 0x28) + uVar2 * 0x1000;
        }
      }
      uVar2 = uVar1 + uVar2 + 1;
    } while (uVar2 <= *(int *)(param_1 + 0x20) - param_2);
    FUN_61101bc0(param_1);
  }
  return 0;
}


// FUNCTION 61106a34 [[61106a34, 61106a4d]]

int FUN_61106a34(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_2 << 0x1f < 0) &&
     (iVar1 = FUN_611069e0(DAT_61106a50,param_1,param_2 << 0x1f,param_1,param_4), iVar1 != 0)) {
    return iVar1;
  }
  return 0;
}


// FUNCTION 61106a54 [[61106a54, 61106a77]]

int FUN_61106a54(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_61106a78;
  iVar2 = *(int *)(DAT_61106a78 + 0x30);
  if (iVar2 == 0) {
    *param_1 = 0x1000;
    iVar1 = FUN_61106a34(1,0xffffffff);
    return iVar1;
  }
  *param_1 = *(undefined4 *)(DAT_61106a78 + 0x34);
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  return iVar2;
}


// FUNCTION 61107030 [[61107030, 61107039]]

void FUN_61107030(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_6110703c;
  *DAT_6110703c = param_1;
  *param_1 = uVar1;
  return;
}


// FUNCTION 61107040 [[61107040, 61107079]]

void FUN_61107040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_61108730(0x1c,1,param_3,param_4,param_4);
  iVar3 = DAT_61107080;
  *DAT_6110707c = uVar2;
  FUN_61101b20();
  iVar1 = DAT_61107084;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 0xc) {
    FUN_61107030(iVar3);
  }
  uVar2 = FUN_61108730(1,0x800);
  *DAT_61107088 = uVar2;
  *DAT_6110708c = 0;
  return;
}


// FUNCTION 61107090 [[61107090, 61107091]]

void FUN_61107090(void)

{
  return;
}


// FUNCTION 61107094 [[61107094, 611070b7]]

void FUN_61107094(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_61109434(DAT_611070b8,param_1,param_3,param_4,param_1,param_2);
  FUN_61109454(param_2,&uStack_8);
                    /* WARNING: Subroutine does not return */
  FUN_611000e4(0,9);
}


// FUNCTION 611070bc [[611070bc, 611070c5] [611070ca, 611070d9]]

void FUN_611070bc(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
  case 1:
    uVar1 = DAT_611070e0;
    break;
  case 2:
    uVar1 = DAT_611070e4;
    break;
  case 0xffffffff:
    uVar1 = DAT_611070dc;
    break;
  default:
    return;
  }
  FUN_61109434(uVar1);
  return;
}


// FUNCTION 611070e8 [[611070e8, 61107109]]

void FUN_611070e8(int param_1,undefined4 param_2)

{
  if (param_1 < 2) {
    FUN_611070bc();
    FUN_61109418(DAT_6110710c,param_2);
  }
  return;
}


// FUNCTION 61107110 [[61107110, 611071bf]]

void FUN_61107110(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_38 [4];
  undefined4 auStack_34 [4];
  
  iVar5 = param_1;
  for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 0x10) {
    uVar7 = param_2 - uVar4;
    if (0xf < uVar7) {
      uVar7 = 0x10;
    }
    FUN_61109434(DAT_611071c0,iVar5);
    uVar6 = uVar7 + 3 >> 2;
    puVar3 = (undefined4 *)(iVar5 + -4);
    for (uVar8 = 0; uVar8 != uVar6; uVar8 = uVar8 + 1) {
      puVar3 = puVar3 + 1;
      *(undefined4 *)(local_38 + (-uVar4 - param_1) + (int)puVar3) = *puVar3;
      FUN_61109434(DAT_611071c4);
    }
    for (; uVar6 != 4; uVar6 = uVar6 + 1) {
      FUN_61109434(DAT_611071c8);
    }
    FUN_61109434(DAT_611071cc);
    uVar6 = 0;
    do {
      uVar1 = local_38[uVar6];
      if ((uVar6 < (uVar7 + 3 & 0xfffffffc)) && (iVar2 = FUN_61108990(uVar1), iVar2 != 0)) {
        FUN_61109434(DAT_611071d0,uVar1);
      }
      else {
        FUN_61109434(DAT_611071d4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x10);
    FUN_61109434(DAT_611071d8);
    iVar5 = iVar5 + 0x10;
  }
  return;
}


// FUNCTION 611071dc [[611071dc, 6110728d]]

void FUN_611071dc(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  
  puVar6 = PTR_s_0x_08llx__61107294;
  if (param_4 + (uint)CARRY4(param_3,param_2) != 0) {
    puVar6 = PTR_s_0x_016llx__61107290;
  }
  uVar4 = param_2;
  for (uVar3 = 0; uVar3 < param_2; uVar3 = uVar3 + 0x10) {
    FUN_61109434(puVar6,uVar4,param_3 + uVar3,param_4 + (uint)CARRY4(param_3,uVar3));
    uVar5 = param_2 - uVar3;
    uVar4 = 0;
    if (0xf < uVar5) {
      uVar5 = 0x10;
    }
    for (; uVar4 < uVar5; uVar4 = uVar4 + 1) {
      FUN_61109434(PTR_s__02hhx_61107298,*(undefined1 *)(uVar4 + param_1 + uVar3));
    }
    for (; uVar4 < 0x10; uVar4 = uVar4 + 1) {
      FUN_61109434(DAT_6110729c);
    }
    FUN_61109434(PTR_s___6110eb4f_0x4c_611072a0);
    for (uVar4 = 0; uVar4 != uVar5; uVar4 = uVar4 + 1) {
      uVar2 = *(undefined1 *)(uVar4 + param_1 + uVar3);
      iVar1 = FUN_61108990(uVar2);
      if (iVar1 == 0) {
        uVar2 = 0x2e;
      }
      FUN_61109434(PTR_DAT_611072a4,uVar2);
    }
    FUN_61109434(PTR_s__61110496_0x1b_611072a8);
    uVar4 = extraout_r1;
  }
  return;
}


// FUNCTION 611072c4 [[611072c4, 61107355]]

int FUN_611072c4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  piVar1 = DAT_61107368;
  if ((param_1 == 0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_61107094();
  }
  if (*DAT_61107368 != 3) {
    FUN_61100bd8();
    local_18 = DAT_6110736c;
    local_20 = param_1;
    local_1c = param_2;
    iVar2 = FUN_611066bc(*DAT_61107370,&local_20);
    uVar3 = DAT_61107374;
    if ((-1 < iVar2) &&
       (FUN_61101a6c(DAT_61107378,0xffffffff), uVar3 = DAT_61107380, -1 < *DAT_6110737c)) {
      return local_1c;
    }
    FUN_611070e8(0xffffffff,uVar3);
  }
  uVar3 = DAT_61107384;
  *piVar1 = 3;
  FUN_611070e8(0xffffffff,uVar3,param_2);
  return -1;
}


// FUNCTION 6110749c [[6110749c, 611074c1]]

void FUN_6110749c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_611086ec(0x10);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = param_1;
    iVar3 = FUN_61109622(param_1);
    piVar1 = DAT_611074c4;
    piVar2[2] = iVar3;
    iVar3 = *piVar1;
    piVar2[3] = param_2;
    *piVar2 = iVar3;
    *piVar1 = (int)piVar2;
  }
  return;
}


// FUNCTION 611074c8 [[611074c8, 611074e3]]

void FUN_611074c8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_611086ec(0xc);
  piVar1 = DAT_611074e4;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = param_1;
    iVar3 = *piVar1;
    piVar2[2] = param_2;
    *piVar2 = iVar3;
    *piVar1 = (int)piVar2;
  }
  return;
}


// FUNCTION 61107540 [[61107540, 61107587]]

void FUN_61107540(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_60 [80];
  
  if ((*DAT_61107588 == 1) && (param_1 != 0)) {
    iVar1 = FUN_61109384(auStack_60,0x40,DAT_6110758c,param_1);
    if (iVar1 < 0) {
      FUN_611070e8(0xffffffff,DAT_61107590,DAT_61107594);
    }
    pcVar3 = *(code **)(DAT_61107598 + 0x24);
    uVar2 = FUN_61109622(auStack_60);
    (*pcVar3)(auStack_60,uVar2);
  }
  return;
}


// FUNCTION 6110759c [[611074e8, 6110752d] [6110759c, 611075a3]]

void FUN_6110759c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_60 [80];
  
  piVar1 = DAT_61107530;
  if (*DAT_61107530 == 1) {
    if (param_1 == 0) {
      param_1 = DAT_61107534;
    }
    FUN_61109384(auStack_60,0x40,DAT_61107538,DAT_611075a4,param_1);
    *piVar1 = 2;
    pcVar3 = *(code **)(DAT_6110753c + 0x24);
    uVar2 = FUN_61109622(auStack_60);
    (*pcVar3)(auStack_60,uVar2);
  }
  return;
}


// FUNCTION 611075a8 [[611075a8, 611075af]]

void FUN_611075a8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_60 [80];
  
  piVar1 = DAT_61107530;
  if (*DAT_61107530 == 1) {
    if (param_1 == 0) {
      param_1 = DAT_61107534;
    }
    FUN_61109384(auStack_60,0x40,DAT_61107538,DAT_611075b0,param_1);
    *piVar1 = 2;
    pcVar3 = *(code **)(DAT_6110753c + 0x24);
    uVar2 = FUN_61109622(auStack_60);
    (*pcVar3)(auStack_60,uVar2);
  }
  return;
}


// FUNCTION 611075b4 [[611075b4, 6110761f]]

void FUN_611075b4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_50 [68];
  
  uVar1 = FUN_61109622();
  iVar2 = FUN_61109630(DAT_61107620,param_1,uVar1);
  piVar3 = (int *)*DAT_61107624;
  if (iVar2 == 0) {
    for (; uVar1 = DAT_6110762c, piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      FUN_611095f4(auStack_50,piVar3[1],0x40);
      FUN_611095b4(auStack_50,DAT_61107628,0x40);
      FUN_611095b4(auStack_50,piVar3[2],0x40);
      FUN_61107540(auStack_50);
      FUN_61108834(auStack_50,0,0x40);
    }
  }
  else {
    for (; uVar1 = DAT_6110762c, piVar3 != (undefined4 *)0x0; piVar3 = (int *)*piVar3) {
      iVar2 = FUN_6110958c(piVar3[1],param_1);
      if (iVar2 == 0) {
        uVar1 = piVar3[2];
        break;
      }
    }
  }
  FUN_611075a8(uVar1);
  return;
}


// FUNCTION 61107630 [[61107630, 611076db]]

void FUN_61107630(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_80 [96];
  
  puVar1 = DAT_611076dc;
  pbVar4 = (byte *)(param_1 + -1);
  uVar8 = 0;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    uVar7 = (uint)*pbVar4;
    if (uVar7 == 0) break;
    if (uVar7 < 0x47) {
      if (uVar7 < 0x41) {
        uVar7 = uVar7 - 0x30;
        if (9 < uVar7) break;
      }
      else {
        uVar7 = uVar7 - 0x37;
      }
    }
    else {
      if (5 < uVar7 - 0x61) break;
      uVar7 = uVar7 - 0x57;
    }
    uVar8 = uVar7 | uVar8 << 4;
  }
  *DAT_611076dc = 0;
  iVar3 = DAT_611076f8;
  if (*DAT_611076e0 < uVar8) {
    FUN_6110759c(DAT_611076e4);
  }
  else {
    FUN_61109384(auStack_80,0x40,DAT_611076e8,uVar8);
    uVar5 = FUN_61109622(auStack_80);
    iVar6 = (**(code **)(iVar3 + 0x24))(auStack_80,uVar5);
    puVar2 = DAT_611076ec;
    if (-1 < iVar6) {
      FUN_61100bda(*DAT_611076ec,param_3);
      uVar7 = (**(code **)(iVar3 + 0x20))(*puVar2,uVar8);
      uVar5 = DAT_611076f4;
      if (((int)uVar7 < 0) || (uVar7 != uVar8)) {
        *DAT_611076f0 = 3;
      }
      else {
        *puVar1 = uVar8;
        FUN_611075a8(uVar5);
      }
    }
  }
  return;
}


// FUNCTION 611076fc [[611076fc, 611077e7]]

void FUN_611076fc(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar1 = DAT_611077e8;
  do {
    FUN_61101a6c(DAT_611077ec,0xffffffff);
    FUN_611070e8(1,DAT_611077f0);
    iVar3 = FUN_6110870c(0x20,0x1000);
    iVar2 = DAT_61107824;
    if (iVar3 == 0) {
      FUN_611070e8(0xffffffff,DAT_611077f4);
                    /* WARNING: Subroutine does not return */
      FUN_61107094();
    }
LAB_61107758:
    if (*piVar1 != 3) {
      FUN_61108834(iVar3,0,0x40);
      FUN_61100bd8(iVar3,0x40);
      iVar5 = (**(code **)(iVar2 + 0x20))(iVar3,0x40);
      if (iVar5 < 0) goto LAB_611077d2;
      *(undefined1 *)(iVar3 + iVar5) = 0;
      FUN_611070e8(1,DAT_61107808,iVar3);
      *piVar1 = 1;
      for (piVar7 = (int *)*DAT_6110780c; uVar4 = DAT_6110781c, piVar7 != (int *)0x0;
          piVar7 = (int *)*piVar7) {
        iVar6 = piVar7[2];
        iVar5 = FUN_61109468(iVar3,piVar7[1],iVar6);
        if (iVar5 == 0) {
          (*(code *)piVar7[3])(iVar3 + iVar6,*DAT_61107810,*DAT_61107814);
          if (*DAT_61107818 == '\0') {
            uVar4 = DAT_61107804;
            if (*piVar1 != 1) goto LAB_61107758;
          }
          else {
            *DAT_61107818 = '\0';
            FUN_61102300(0xffffffff);
            uVar4 = DAT_6110781c;
          }
          break;
        }
      }
      FUN_6110759c(uVar4);
      goto LAB_61107758;
    }
LAB_611077d2:
    uVar4 = DAT_61107820;
    *piVar1 = 0;
    FUN_611070e8(1,uVar4);
    thunk_FUN_6110c008(iVar3);
  } while( true );
}


// FUNCTION 611079c8 [[611079c8, 611079e5]]

undefined4 FUN_611079c8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (0x3ff < param_2)) {
    FUN_611087a6(param_1,DAT_611079e8,0x400,param_4,param_4);
    return 0;
  }
  return 0xffffffff;
}


// FUNCTION 61107a4c [[61107a4c, 61107c2d]]

undefined4 FUN_61107a4c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0x19;
  }
  iVar1 = FUN_6110958c(param_1,DAT_61107c30);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_6110958c(param_1,DAT_61107c34);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_6110958c(param_1,DAT_61107c38);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = FUN_6110958c(param_1,DAT_61107c3c);
    if (iVar1 == 0) {
      return 3;
    }
    iVar1 = FUN_6110958c(param_1,DAT_61107c40);
    if (iVar1 != 0) {
      iVar1 = FUN_6110958c(param_1,DAT_61107c44);
      if (iVar1 == 0) {
        return 4;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c48);
      if (iVar1 == 0) {
        return 5;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c4c);
      if (iVar1 == 0) {
        return 6;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c50);
      if (iVar1 == 0) {
        return 7;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c54);
      if (iVar1 == 0) {
        return 8;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c58);
      if (iVar1 == 0) {
        return 9;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c5c);
      if (iVar1 == 0) {
        return 0x10;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c60);
      if (iVar1 == 0) {
        return 0xb;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c64);
      if (iVar1 == 0) {
        return 10;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c68);
      if (iVar1 == 0) {
        return 0xf;
      }
      iVar1 = FUN_6110958c(param_1,DAT_61107c6c);
      if (iVar1 != 0) {
        iVar1 = FUN_6110958c(param_1,DAT_61107c70);
        if (iVar1 == 0) {
          return 0xc;
        }
        iVar1 = FUN_6110958c(param_1,DAT_61107c74);
        if (iVar1 == 0) {
          return 0xe;
        }
        iVar1 = FUN_6110958c(param_1,DAT_61107c78);
        if (iVar1 == 0) {
          return 0xb;
        }
        iVar1 = FUN_6110958c(param_1,DAT_61107c7c);
        if (iVar1 == 0) {
          return 10;
        }
        iVar1 = FUN_6110958c(param_1,DAT_61107c80);
        if (iVar1 == 0) {
          return 0x11;
        }
        iVar1 = FUN_6110958c(param_1,DAT_61107c84);
        if (iVar1 == 0) {
          return 0x12;
        }
        iVar1 = FUN_6110958c(param_1,DAT_61107c88);
        if (iVar1 != 0) {
          iVar1 = FUN_6110958c(param_1,DAT_61107c8c);
          if (iVar1 == 0) {
            return 0xf;
          }
          iVar1 = FUN_6110958c(param_1,DAT_61107c90);
          if (iVar1 == 0) {
            return 0x13;
          }
          iVar1 = FUN_6110958c(param_1,DAT_61107c94);
          if (iVar1 == 0) {
            return 0x14;
          }
          iVar1 = FUN_6110958c(param_1,DAT_61107c98);
          if (iVar1 != 0) {
            iVar1 = FUN_6110958c(param_1,DAT_61107c9c);
            if (iVar1 == 0) {
              return 0x16;
            }
            iVar1 = FUN_6110958c(param_1,DAT_61107ca0);
            if (iVar1 != 0) {
              FUN_611070e8(1,DAT_61107ca4);
              return 0x19;
            }
            return 0x17;
          }
          return 0x15;
        }
      }
      return 0xd;
    }
    uVar2 = 0x18;
  }
  return uVar2;
}


// FUNCTION 61107ca8 [[61107ca8, 61107cd5]]

bool FUN_61107ca8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if (param_5 != 1) {
    if (param_5 == 2) {
      param_1 = param_1 + 0x40000;
    }
    else if (param_5 == 0) {
      param_1 = param_1 + 0x80000;
    }
  }
  iVar1 = FUN_611035d0(param_4,param_3,param_1,0);
  return iVar1 != 0;
}


// FUNCTION 61107cd6 [[61107cd6, 61107d07]]

void FUN_61107cd6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_611085d8(param_4,param_3);
  if (iVar1 == 0) {
    FUN_61107ca8(param_1,param_2,param_3,param_4);
    return;
  }
  return;
}


// FUNCTION 61107d08 [[61107d08, 61107d1f]]

bool FUN_61107d08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_61103428(param_3,param_2,param_1 + 0x80000,0,param_4);
  return iVar1 != 0;
}


// FUNCTION 61107d20 [[61107d20, 61107e3d]]

void FUN_61107d20(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  iVar3 = FUN_6110970c(param_1,DAT_61107e40);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = FUN_6110958c(iVar3,DAT_61107e44);
  if (iVar4 == 0) {
    FUN_611043bc(1);
    iVar3 = FUN_61107d08(0,0,0x400000,0);
    uVar5 = DAT_61107e48;
    uVar1 = DAT_61107e4c;
  }
  else {
    iVar4 = FUN_6110958c(iVar3,DAT_61107e50);
    if (iVar4 != 0) {
      iVar4 = FUN_6110958c(iVar3,DAT_61107e5c);
      if (iVar4 == 0) {
        FUN_611043bc();
        uVar6 = FUN_611043c0();
        iVar3 = FUN_61107d08(0,0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        uVar5 = DAT_61107e60;
        if (iVar3 != 0) goto LAB_61107e34;
        FUN_611070e8(0,DAT_61107e64);
      }
      else {
        iVar4 = FUN_6110958c(iVar3,DAT_61107e68);
        if (iVar4 != 0) {
          iVar4 = FUN_6110bae4(iVar3);
          lVar7 = FUN_6110bb50();
          if ((iVar4 == -1) && (uVar5 = DAT_61107e6c, lVar7 == 0)) {
LAB_61107e34:
            FUN_6110759c(uVar5);
            return;
          }
          iVar3 = FUN_6110958c(iVar3,DAT_61107e70);
          puVar2 = DAT_61107e74;
          if ((iVar3 != 0) ||
             ((iVar3 = FUN_61104194(DAT_61107e78,DAT_61107e74,DAT_61107e70), iVar3 != 0 ||
              (iVar3 = FUN_61104280(DAT_61107e78,*puVar2), iVar3 != 0)))) {
            uVar6 = FUN_6110bb34(iVar4);
            iVar3 = FUN_61107d08((int)lVar7,(int)((ulonglong)lVar7 >> 0x20),(int)uVar6,
                                 (int)((ulonglong)uVar6 >> 0x20));
            uVar5 = DAT_61107e80;
            if (iVar3 != 0) goto LAB_61107e34;
          }
        }
      }
      goto LAB_61107e12;
    }
    FUN_611043bc(2);
    iVar3 = FUN_61107d08(0,0,0x400000,0);
    uVar5 = DAT_61107e54;
    uVar1 = DAT_61107e58;
  }
  if (iVar3 != 0) {
    FUN_6110759c(uVar5);
    FUN_611043bc(0);
    return;
  }
  FUN_611070e8(0,uVar1);
  FUN_611043bc(0);
LAB_61107e12:
  FUN_611075a8(DAT_61107e7c);
  return;
}


// FUNCTION 61108548 [[61107e84, 611080c9] [6110814c, 61108275] [611082a8, 6110839b] [611083a0, 611084f5] [61108548, 61108561]]

void FUN_61108548(undefined4 param_1,int *param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  bool bVar19;
  longlong lVar20;
  undefined8 uVar21;
  
  iVar12 = *param_2;
  if (iVar12 == DAT_61108564) {
    uVar3 = FUN_6110bae4();
    FUN_61109434(DAT_611084f8,uVar3);
    lVar20 = FUN_6110bb50(uVar3);
    uVar9 = DAT_611084fc;
    if (lVar20 != 0) {
      uVar21 = FUN_6110bb34(uVar3);
      uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar4 = (uint)uVar21;
      uVar9 = DAT_61108500;
      if ((uVar6 != 0 || (param_3 + 0x1ff & 0xfffffe00) <= uVar4) &&
         (iVar12 = FUN_61107d08((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),uVar4,uVar6),
         uVar9 = DAT_61108504, iVar12 == 0)) {
        uVar10 = (uint)((ulonglong)(uint)param_2[3] * (ulonglong)(uint)param_2[4] >> 0x20);
        bVar19 = uVar10 <= uVar6;
        if (uVar6 == uVar10) {
          bVar19 = (uint)((ulonglong)(uint)param_2[3] * (ulonglong)(uint)param_2[4]) <= uVar4;
        }
        uVar9 = DAT_61108500;
        if (bVar19) {
          uVar10 = (uint)*(ushort *)(param_2 + 2);
          puVar15 = (undefined4 *)((int)param_2 + uVar10);
          uVar16 = 0;
          if (0x1c < uVar10) {
            puVar15 = (undefined4 *)((int)puVar15 + (uVar10 - 0x1c));
          }
          uVar10 = 0;
          do {
            if ((uint)param_2[5] <= uVar10) {
              FUN_611070e8(1,DAT_6110853c,uVar16,param_2[4]);
              if (uVar16 != param_2[4]) {
                FUN_6110759c(DAT_61108540);
              }
              FUN_611075a8(DAT_61108544);
              return;
            }
            uVar11 = param_2[3];
            uVar7 = (uint)((ulonglong)uVar16 * (ulonglong)uVar11 >> 0x20);
            bVar19 = uVar6 <= uVar7;
            if (uVar7 == uVar6) {
              bVar19 = uVar4 <= (uint)((ulonglong)uVar16 * (ulonglong)uVar11);
            }
            uVar9 = DAT_61108500;
            if (bVar19) break;
            uVar18 = (uint)*(ushort *)((int)param_2 + 10);
            uVar7 = puVar15[1];
            puVar17 = puVar15 + 3;
            if (0xc < uVar18) {
              puVar17 = (undefined4 *)((int)puVar17 + (uVar18 - 0xc));
            }
            uVar13 = uVar11 * uVar7;
            if ((uVar11 != 0) && (uVar9 = DAT_61108508, uVar7 != uVar13 / uVar11)) break;
            lVar1 = (ulonglong)uVar11 * (ulonglong)uVar16 + (ulonglong)uVar13;
            uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
            bVar19 = uVar8 <= uVar6;
            if (uVar6 == uVar8) {
              bVar19 = (uint)lVar1 <= uVar4;
            }
            uVar9 = DAT_6110850c;
            if (!bVar19) break;
            switch(*(undefined2 *)puVar15) {
            case 0xcac1:
              uVar9 = DAT_61108510;
              if (((puVar15[2] == uVar18 + uVar13) &&
                  (lVar1 = (ulonglong)uVar11 * (ulonglong)uVar16 + lVar20,
                  iVar12 = FUN_61107ca8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar13,puVar17,0)
                  , uVar9 = DAT_61108514, iVar12 == 0)) &&
                 (uVar7 = puVar15[1], uVar9 = DAT_61108518, uVar16 <= ~uVar7)) goto LAB_611084b6;
              goto LAB_611082f4;
            case 0xcac2:
              uVar9 = DAT_6110851c;
              if ((puVar15[2] != uVar18 + 4) ||
                 (iVar12 = FUN_6110870c(0x20,uVar11 + 0x1f & 0xffffffe0), uVar9 = DAT_61108520,
                 iVar12 == 0)) goto LAB_611082f4;
              uVar7 = param_2[3];
              uVar9 = *puVar17;
              for (uVar11 = 0; uVar11 < uVar7 >> 2; uVar11 = uVar11 + 1) {
                *(undefined4 *)(iVar12 + uVar11 * 4) = uVar9;
              }
              uVar7 = uVar13 / uVar7 + uVar16;
              for (; uVar16 != uVar7; uVar16 = uVar16 + 1) {
                uVar13 = param_2[3];
                lVar1 = (ulonglong)(uVar16 + 1) * (ulonglong)uVar13;
                uVar11 = (uint)lVar1;
                uVar18 = uVar13 * (0xfffffffe < uVar16) + (int)((ulonglong)lVar1 >> 0x20);
                bVar19 = uVar18 <= uVar6;
                if (uVar6 == uVar18) {
                  bVar19 = uVar11 <= uVar4;
                }
                uVar9 = DAT_61108524;
                if ((!bVar19) ||
                   (lVar1 = lVar20 + CONCAT44(uVar18 - (uVar11 < uVar13),uVar11 - uVar13),
                   iVar2 = FUN_61107ca8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar13,iVar12,0),
                   uVar9 = DAT_61108514, iVar2 != 0)) {
                  FUN_6110759c(uVar9);
                  thunk_FUN_6110c008(iVar12);
                  return;
                }
              }
              puVar15 = puVar17 + 1;
              thunk_FUN_6110c008(iVar12);
              break;
            case 0xcac3:
              uVar9 = DAT_61108528;
              if (~uVar7 < uVar16) goto LAB_611082f4;
              uVar16 = uVar16 + uVar7;
              puVar15 = puVar17;
              break;
            case 0xcac4:
              uVar9 = DAT_6110852c;
              if ((puVar15[2] != uVar18) || (uVar9 = DAT_61108530, ~uVar7 < uVar16))
              goto LAB_611082f4;
LAB_611084b6:
              uVar16 = uVar16 + uVar7;
              puVar15 = (undefined4 *)((int)puVar17 + uVar13);
              break;
            default:
              FUN_611070e8(0xffffffff,DAT_61108534);
              uVar9 = DAT_61108538;
              goto LAB_611082f4;
            }
            uVar10 = uVar10 + 1;
          } while( true );
        }
      }
    }
LAB_611082f4:
    FUN_6110759c(uVar9);
    return;
  }
  iVar12 = FUN_6110970c(param_1,DAT_611080d8,param_3,iVar12,param_1,param_2,param_3,iVar12);
  if (iVar12 == 0) {
    return;
  }
  iVar2 = FUN_6110958c(iVar12,DAT_611080dc);
  if (iVar2 == 0) {
    uVar9 = 1;
  }
  else {
    iVar2 = FUN_6110958c(iVar12,DAT_611080e0);
    if (iVar2 != 0) {
      uVar9 = FUN_61109622(DAT_611080e8);
      iVar2 = FUN_61109630(iVar12,DAT_611080e8,uVar9);
      if (iVar2 == 0) {
        iVar2 = ((uint)*(byte *)(iVar12 + 0xf) * 10 + (uint)*(byte *)(iVar12 + 0x10)) * 0x10000000;
        iVar14 = iVar2 >> 0x1f;
        FUN_611070e8(0,DAT_611080ec,iVar12,(uint)*(byte *)(iVar12 + 0x10),iVar2,iVar14,param_3);
        uVar9 = 0;
      }
      else {
        iVar2 = FUN_6110958c(iVar12,DAT_611080f0);
        if (iVar2 == 0) {
          FUN_611070e8(1,DAT_611080f4);
          iVar12 = FUN_6110ba04(param_3,param_2);
          uVar9 = DAT_611080f8;
joined_r0x61107f22:
          if (iVar12 != 0) {
LAB_61108266:
            FUN_6110759c(uVar9);
            return;
          }
          goto LAB_61107f4e;
        }
        iVar2 = FUN_6110958c(iVar12,DAT_611080fc);
        if (iVar2 == 0) {
          iVar12 = FUN_61102ca8(param_2);
          uVar9 = DAT_61108100;
          if ((iVar12 == -1) || (uVar9 = DAT_61108104, iVar12 == -2)) goto LAB_61108266;
          if (iVar12 != 0) {
            return;
          }
          goto LAB_61107f4e;
        }
        iVar2 = FUN_6110958c(iVar12,DAT_6110810c);
        if (iVar2 == 0) {
          iVar12 = FUN_611085d8(param_2 + 0x100,param_3);
          uVar9 = DAT_61108108;
          if (iVar12 != 0) goto LAB_61108232;
          uVar9 = 1;
        }
        else {
          iVar2 = FUN_6110958c(iVar12,DAT_61108110);
          if (iVar2 != 0) {
            iVar2 = FUN_6110958c(iVar12,DAT_61108114);
            if (iVar2 == 0) {
              uVar9 = 0x380000;
LAB_61108002:
              iVar12 = FUN_61107cd6(uVar9,0,param_3,param_2,1);
              if (iVar12 != 0) {
                FUN_6110759c(DAT_61108108);
                *DAT_61108128 = 1;
                return;
              }
              goto LAB_61107f4e;
            }
            iVar2 = FUN_6110958c(iVar12,DAT_61108118);
            if (iVar2 == 0) {
              uVar9 = 0x380000;
LAB_6110802e:
              iVar12 = FUN_61107cd6(uVar9,0,param_3,param_2,2);
              uVar9 = DAT_61108108;
              if (iVar12 != 0) {
LAB_61108232:
                FUN_6110759c(uVar9);
                *DAT_6110829c = 1;
                return;
              }
              goto LAB_61107f4e;
            }
            iVar2 = FUN_6110958c(iVar12,DAT_6110811c);
            if (iVar2 == 0) {
              uVar9 = 0x2a000;
              goto LAB_61108002;
            }
            iVar2 = FUN_6110958c(iVar12,DAT_61108120);
            if (iVar2 == 0) {
              uVar9 = 0x2a000;
              goto LAB_6110802e;
            }
            iVar2 = FUN_6110958c(iVar12,DAT_61108124);
            if (iVar2 == 0) {
              uVar9 = 0xc0000;
              goto LAB_61108002;
            }
            iVar2 = FUN_6110958c(iVar12,DAT_6110812c);
            if (iVar2 == 0) {
              uVar9 = 0xc0000;
              goto LAB_6110802e;
            }
            iVar2 = FUN_6110958c(iVar12,DAT_61108130);
            if (iVar2 == 0) {
              iVar12 = FUN_611035d0(param_2,param_3,0,0);
              uVar9 = DAT_61108134;
joined_r0x6110807e:
              if (iVar12 != 0) {
                FUN_6110759c(uVar9);
                goto LAB_61107f4e;
              }
            }
            else {
              iVar2 = FUN_6110958c(iVar12,DAT_61108138);
              if (iVar2 == 0) {
                iVar12 = FUN_611035d0(param_2,param_3,0x40000,0);
                uVar9 = DAT_6110813c;
                goto joined_r0x6110807e;
              }
              iVar2 = FUN_6110958c(iVar12,DAT_61108140);
              if (iVar2 == 0) {
                iVar12 = FUN_61102cb0(param_2);
                if (iVar12 != 0) {
                  FUN_6110759c(DAT_61108144);
                    /* WARNING: Subroutine does not return */
                  FUN_611000e4(0,9);
                }
                goto LAB_61107f4e;
              }
              iVar2 = FUN_611096c6(iVar12,DAT_61108148);
              if (iVar2 == 0) {
                uVar3 = FUN_6110bae4(iVar12);
                lVar20 = FUN_6110bb50();
                uVar5 = (undefined4)((ulonglong)lVar20 >> 0x20);
                uVar9 = DAT_6110828c;
                if (lVar20 == 0) goto LAB_61108266;
                uVar21 = FUN_6110bb34(uVar3);
                iVar12 = (int)((ulonglong)uVar21 >> 0x20);
                uVar9 = DAT_61108290;
                if (iVar12 == 0 && (uint)uVar21 < (param_3 + 0x1ff & 0xfffffe00)) goto LAB_61108266;
                if ((*param_2 == DAT_61108294) &&
                   ((uint)(param_2[6] + param_2[4] + param_2[5]) <= param_3)) {
                  iVar2 = FUN_6110c110(param_2);
                  iVar14 = FUN_6110c110(param_2[5] + param_2[4] + (int)param_2,param_2[6]);
                  if ((iVar14 + iVar2 == 0) &&
                     (iVar2 = FUN_611085d8(param_2,param_3), uVar9 = DAT_61108298, iVar2 != 0))
                  goto LAB_61108232;
                }
                iVar12 = FUN_61107d08((int)lVar20,uVar5,(uint)uVar21,iVar12);
                uVar9 = DAT_611082a0;
                if (iVar12 != 0) goto LAB_61108266;
                iVar12 = FUN_61107ca8((int)lVar20,uVar5,param_3,param_2,0);
                uVar9 = DAT_611082a4;
                goto joined_r0x61107f22;
              }
              uVar9 = FUN_61107a4c(iVar12);
              switch(uVar9) {
              case 10:
              case 0xb:
              case 0x11:
              case 0x12:
              case 0x14:
                uVar9 = FUN_61107a4c(iVar12);
                iVar12 = FUN_6110bc84(param_2,uVar9);
                break;
              default:
                uVar9 = DAT_61108288;
                goto LAB_611081a0;
              case 0xd:
              case 0xf:
              case 0x15:
              case 0x16:
              case 0x17:
                uVar9 = FUN_61107a4c(iVar12);
                iVar12 = FUN_6110bc64(param_2,uVar9);
                break;
              case 0x10:
                FUN_61103730(DAT_61108280);
                FUN_611087a6(DAT_61108284,param_2,0x400);
                goto LAB_61108058;
              case 0x13:
                iVar12 = FUN_6110bdcc(param_2);
              }
              uVar9 = DAT_61108278;
              if (iVar12 != 0) {
LAB_611081a0:
                FUN_611070e8(0xffffffff,uVar9);
                return;
              }
              FUN_611070e8(1,DAT_6110827c);
            }
LAB_61108058:
            FUN_611075a8(DAT_61108108);
            goto LAB_61107f4e;
          }
          iVar12 = FUN_611085d8(param_2 + 0x100,param_3);
          uVar9 = DAT_61108108;
          if (iVar12 != 0) goto LAB_61108232;
          uVar9 = 2;
        }
        iVar2 = 0;
        iVar14 = 0;
      }
      FUN_61107ca8(iVar2,iVar14,param_3,param_2,uVar9);
      goto LAB_61107f4e;
    }
    uVar9 = 2;
  }
  FUN_61107ca8(0,0,param_3,param_2,uVar9);
  FUN_611070e8(0,DAT_611080e4);
LAB_61107f4e:
  FUN_611075a8(DAT_61108108);
  return;
}


// FUNCTION 61108568 [[61108568, 611085b5]]

void FUN_61108568(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_40 [13];
  
  local_40[0] = *(undefined4 *)(DAT_611085b8 + 8);
  local_40[1] = *(undefined4 *)(DAT_611085b8 + 0xc);
  local_40[2] = *(undefined4 *)(DAT_611085b8 + 0x10);
  local_40[3] = *(undefined4 *)(DAT_611085b8 + 0x14);
  local_40[4] = *(undefined4 *)(DAT_611085b8 + 0x18);
  local_40[5] = *(undefined4 *)(DAT_611085b8 + 0x1c);
  local_40[6] = *(undefined4 *)(DAT_611085b8 + 0x20);
  local_40[7] = *(undefined4 *)(DAT_611085b8 + 0x24);
  local_40[8] = *(undefined4 *)(DAT_611085b8 + 0x28);
  local_40[9] = *(undefined4 *)(DAT_611085b8 + 0x2c);
  local_40[10] = *(undefined4 *)(DAT_611085b8 + 0x30);
  local_40[0xb] = *(undefined4 *)(DAT_611085b8 + 0x34);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 8;
    FUN_6110749c(*(undefined4 *)((int)local_40 + iVar1),*(undefined4 *)((int)local_40 + iVar1 + 4));
    iVar1 = iVar2;
  } while (iVar2 != 0x30);
  FUN_611074c8(DAT_611085bc,DAT_611085c0);
  FUN_611074c8(DAT_611085c4,DAT_611085c8);
  FUN_611074c8(DAT_611085cc,DAT_611085d0);
  return;
}


// FUNCTION 611085d4 [[611085d4, 611085d7]]

undefined4 FUN_611085d4(void)

{
  return 0;
}


// FUNCTION 611085d8 [[611085d8, 6110863f]]

undefined4 FUN_611085d8(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = *DAT_61108640;
  local_c = DAT_61108640[1];
  if (param_2 < 0xc0) {
    FUN_61107540(DAT_61108644);
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = FUN_611036c4();
    if (uVar3 == 0xf0) {
      iVar4 = FUN_61109468(&local_10,param_1 + 0x28,4);
      uVar1 = DAT_61108648;
    }
    else {
      if ((uVar3 < 0xf0) || (0xf2 < uVar3)) {
        FUN_61107540(DAT_61108650);
        return 0;
      }
      iVar4 = FUN_61109468(&local_c,param_1 + 0x28,4);
      uVar1 = DAT_6110864c;
    }
    uVar2 = 0;
    if (iVar4 != 0) {
      FUN_61107540(uVar1);
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


// FUNCTION 61108654 [[61108654, 61108667]]

void FUN_61108654(uint *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    iVar1 = isIRQinterruptsEnabled();
  }
  bVar2 = -1 < iVar1 << 0x1f;
  if (bVar2) {
    disableIRQinterrupts();
  }
  *param_1 = (uint)bVar2;
  return;
}


// FUNCTION 61108668 [[61108668, 611086cd]]

void FUN_61108668(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int ****ppppiVar2;
  int ***pppiVar3;
  int ****ppppiVar4;
  int ***pppiVar5;
  int local_1c;
  int ***local_18;
  int ***local_14;
  
  local_1c = param_2;
  local_18 = (int ***)&local_18;
  local_14 = (int ***)&local_18;
  FUN_61108654(&local_1c);
  ppppiVar2 = DAT_611086d4;
  puVar1 = DAT_611086d0;
  *DAT_611086d0 = 1;
  while (ppppiVar4 = (int ****)ppppiVar2[1], ppppiVar4 != ppppiVar2) {
    pppiVar3 = ppppiVar4[1];
    *pppiVar3 = (int **)*ppppiVar4;
    (*ppppiVar4)[1] = (int **)pppiVar3;
    ppppiVar4[1] = (int ***)0x0;
    *ppppiVar4 = (int ***)&local_18;
    ppppiVar4[1] = local_14;
    *local_14 = (int **)ppppiVar4;
    local_14 = (int ***)ppppiVar4;
  }
  *puVar1 = 0;
  if (local_1c << 0x1f < 0) {
    enableIRQinterrupts();
  }
  while (pppiVar3 = local_14, (int ****)local_14 != &local_18) {
    pppiVar5 = (int ***)local_14[1];
    *pppiVar5 = *local_14;
    (*local_14)[1] = (int *)pppiVar5;
    local_14[1] = (int **)0x0;
    *pppiVar3 = (int **)0x0;
    FUN_6110c008();
  }
  return;
}


// FUNCTION 611086d8 [[611086d8, 611086eb]]

void FUN_611086d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  uVar1 = thunk_FUN_61106a54(&local_c);
  FUN_6110c018(uVar1,local_c);
  return;
}


// FUNCTION 611086ec [[611086ec, 61108707]]

void FUN_611086ec(undefined4 param_1)

{
  if (*(int *)(DAT_61108708 + 4) != DAT_61108708) {
    FUN_61108668();
  }
  FUN_6110beb8(param_1,0);
  return;
}


// FUNCTION 6110870c [[6110870c, 61108729]]

void FUN_6110870c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  
  iVar1 = *(int *)(DAT_6110872c + 4);
  if (iVar1 != DAT_6110872c) {
    FUN_61108668();
    iVar1 = extraout_r2;
  }
  FUN_6110beb8(param_2,param_1,iVar1,param_4);
  return;
}


// FUNCTION 61108730 [[61108730, 6110875b]]

int FUN_61108730(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  int iVar2;
  
  iVar1 = *(int *)(DAT_6110875c + 4);
  iVar2 = DAT_6110875c;
  if (iVar1 != DAT_6110875c) {
    FUN_61108668();
    iVar1 = extraout_r2;
    iVar2 = extraout_r3;
  }
  iVar1 = FUN_6110beb8(param_2 * param_1,0,iVar1,iVar2,param_4);
  if (iVar1 != 0) {
    FUN_61108834(iVar1,0,param_2 * param_1);
  }
  return iVar1;
}


// FUNCTION 61108760 [[61108760, 61108763]]

void thunk_FUN_6110c008(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(*(int *)(param_1 + -8) + 8) = *(undefined4 *)(param_1 + -4);
    FUN_6110be30();
    return;
  }
  return;
}


// FUNCTION 61108764 [[61108764, 6110878d]]

void FUN_61108764(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  local_c = param_2;
  FUN_61108654(&local_c);
  iVar1 = DAT_61108790;
  iVar2 = *(int *)(DAT_61108790 + 4);
  *param_1 = DAT_61108790;
  param_1[1] = iVar2;
  **(undefined4 **)(iVar1 + 4) = param_1;
  *(int **)(iVar1 + 4) = param_1;
  *DAT_61108794 = 0;
  if (local_c << 0x1f < 0) {
    enableIRQinterrupts();
  }
  return;
}


// FUNCTION 61108798 [[61108798, 6110879b]]

int thunk_FUN_61106a34(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_2 << 0x1f < 0) &&
     (iVar1 = FUN_611069e0(DAT_61106a50,param_1,param_2 << 0x1f,param_1,param_4), iVar1 != 0)) {
    return iVar1;
  }
  return 0;
}


// FUNCTION 6110879c [[6110879c, 6110879f]]

int thunk_FUN_61106a54(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_61106a78;
  iVar2 = *(int *)(DAT_61106a78 + 0x30);
  if (iVar2 == 0) {
    *param_1 = 0x1000;
    iVar1 = FUN_61106a34(1,0xffffffff);
    return iVar1;
  }
  *param_1 = *(undefined4 *)(DAT_61106a78 + 0x34);
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  return iVar2;
}


// FUNCTION 611087a6 [[611087a6, 6110882d]]

undefined4 * FUN_611087a6(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  if ((param_3 != 0) && (param_1 != param_2)) {
    puVar3 = param_1;
    if (0xf < (int)param_3) {
      if ((((uint)param_1 ^ (uint)param_2) & 7) == 0) {
        puVar2 = param_1;
        if (((uint)param_1 & 7) != 0) {
          iVar6 = 8 - ((uint)param_1 & 7);
          param_3 = param_3 - iVar6;
          puVar4 = param_2;
          do {
            param_2 = (undefined4 *)((int)puVar4 + 1);
            iVar7 = iVar6 + -1;
            puVar2 = (undefined4 *)((int)puVar3 + 1);
            *(undefined1 *)puVar3 = *(undefined1 *)puVar4;
            bVar1 = 0 < iVar6;
            puVar3 = puVar2;
            puVar4 = param_2;
            iVar6 = iVar7;
          } while (iVar7 != 0 && bVar1);
        }
        uVar5 = param_3 >> 3;
        do {
          puVar4 = param_2 + 2;
          uVar9 = param_2[1];
          uVar8 = uVar5 - 1;
          puVar3 = puVar2 + 2;
          *puVar2 = *param_2;
          puVar2[1] = uVar9;
          bVar1 = 0 < (int)uVar5;
          puVar2 = puVar3;
          param_2 = puVar4;
          uVar5 = uVar8;
        } while (uVar8 != 0 && bVar1);
        param_3 = param_3 & 7;
      }
      else {
        puVar2 = param_1;
        if (((uint)param_1 & 3) != 0) {
          iVar6 = 4 - ((uint)param_1 & 3);
          param_3 = param_3 - iVar6;
          puVar4 = param_2;
          do {
            param_2 = (undefined4 *)((int)puVar4 + 1);
            iVar7 = iVar6 + -1;
            puVar2 = (undefined4 *)((int)puVar3 + 1);
            *(undefined1 *)puVar3 = *(undefined1 *)puVar4;
            bVar1 = 0 < iVar6;
            puVar3 = puVar2;
            puVar4 = param_2;
            iVar6 = iVar7;
          } while (iVar7 != 0 && bVar1);
        }
        uVar5 = param_3 >> 2;
        do {
          puVar4 = param_2 + 1;
          uVar8 = uVar5 - 1;
          puVar3 = puVar2 + 1;
          *puVar2 = *param_2;
          bVar1 = 0 < (int)uVar5;
          puVar2 = puVar3;
          param_2 = puVar4;
          uVar5 = uVar8;
        } while (uVar8 != 0 && bVar1);
        param_3 = param_3 & 3;
      }
      param_2 = puVar4;
      if (param_3 == 0) {
        return param_1;
      }
    }
    do {
      uVar5 = param_3 - 1;
      *(undefined1 *)puVar3 = *(undefined1 *)param_2;
      bVar1 = 0 < (int)param_3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_3 = uVar5;
    } while (uVar5 != 0 && bVar1);
  }
  return param_1;
}


// FUNCTION 61108834 [[61108834, 61108875]]

uint * FUN_61108834(uint *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_3 != 0) {
    puVar3 = param_1;
    uVar4 = param_3;
    if (0xf < (int)param_3) {
      puVar2 = param_1;
      if (((uint)param_1 & 7) != 0) {
        iVar5 = 8 - ((uint)param_1 & 7);
        param_3 = param_3 - iVar5;
        do {
          iVar6 = iVar5 + -1;
          puVar2 = (uint *)((int)puVar3 + 1);
          *(char *)puVar3 = (char)param_2;
          bVar1 = 0 < iVar5;
          puVar3 = puVar2;
          iVar5 = iVar6;
        } while (iVar6 != 0 && bVar1);
      }
      param_2 = param_2 & 0xff | (param_2 & 0xff) << 8;
      param_2 = param_2 | param_2 << 0x10;
      uVar4 = param_3 >> 3;
      do {
        uVar7 = uVar4 - 1;
        puVar3 = puVar2 + 2;
        *puVar2 = param_2;
        puVar2[1] = param_2;
        bVar1 = 0 < (int)uVar4;
        puVar2 = puVar3;
        uVar4 = uVar7;
      } while (uVar7 != 0 && bVar1);
      uVar4 = param_3 & 7;
      if ((param_3 & 7) == 0) {
        return param_1;
      }
    }
    do {
      uVar7 = uVar4 - 1;
      *(char *)puVar3 = (char)param_2;
      bVar1 = 0 < (int)uVar4;
      puVar3 = (uint *)((int)puVar3 + 1);
      uVar4 = uVar7;
    } while (uVar7 != 0 && bVar1);
  }
  return param_1;
}


// FUNCTION 61108990 [[61108990, 6110899b]]

bool FUN_61108990(int param_1)

{
  return param_1 - 0x20U < 0x5f;
}


// FUNCTION 611089be [[611089be, 61108a59]]

int FUN_611089be(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6,
                undefined1 *param_7)

{
  bool bVar1;
  char extraout_r2;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  
  bVar1 = false;
  iVar4 = param_4;
  if ((param_6 & 0x400) != 0) {
    if (param_4 < 0) {
      bVar5 = param_3 != 0;
      param_3 = -param_3;
      bVar1 = true;
      iVar4 = -param_4 - (uint)bVar5;
    }
    else {
      bVar1 = false;
    }
  }
  uVar6 = CONCAT44(iVar4,param_3);
  param_5 = param_5 + -1;
  *(undefined1 *)(param_1 + param_5) = 0;
  while( true ) {
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    uVar3 = (uint)uVar6;
    param_5 = param_5 + -1;
    if (iVar4 == 0 && uVar3 < 10) break;
    FUN_6110c974(uVar3,iVar4,10,0,param_4);
    uVar6 = FUN_6110c974(uVar3,iVar4,10,0);
    *(char *)(param_1 + param_5) = extraout_r2 + '0';
  }
  *(char *)(param_1 + param_5) = (char)uVar6 + '0';
  if (bVar1) {
    uVar2 = 0x2d;
  }
  else if ((int)(param_6 << 0x16) < 0) {
    uVar2 = 0x2b;
  }
  else {
    if (-1 < (int)(param_6 << 0x12)) {
      *param_7 = 0;
      return param_1 + param_5;
    }
    uVar2 = 0x20;
  }
  *param_7 = uVar2;
  return param_1 + param_5;
}


// FUNCTION 61108a5a [[61108a5a, 61108aa3]]

int FUN_61108a5a(undefined1 *param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  if ((int)param_2 < 0) {
    *param_1 = 0x2d;
    param_2 = -param_2;
  }
  else {
    *param_1 = 0x2b;
  }
  if ((int)param_2 < 1000) {
    if ((int)param_2 < 100) {
      if ((int)param_2 < 10) {
        iVar3 = 2;
      }
      else {
        iVar3 = 3;
      }
    }
    else {
      iVar3 = 4;
    }
  }
  else {
    iVar3 = 5;
  }
  pcVar2 = param_1 + iVar3;
  do {
    uVar4 = param_2 / 10;
    cVar1 = (char)param_2;
    param_2 = (int)param_2 / 10;
    pcVar2 = pcVar2 + -1;
    *pcVar2 = cVar1 + (char)uVar4 * -10 + '0';
  } while (param_2 != 0);
  return iVar3;
}


// FUNCTION 61108aa4 [[61108aa4, 61108c49]]

undefined1 *
FUN_61108aa4(undefined1 *param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  uVar10 = param_4 & DAT_61108c4c;
  uVar8 = (param_4 & 0x7fffffff) >> 0x14;
  if ((int)param_4 < 0) {
    *param_1 = 0x2d;
  }
  uVar3 = (uint)((int)param_4 < 0);
  param_5 = param_5 & 0x100;
  if (uVar8 == 0x7ff) {
    if (param_3 == 0 && uVar10 == 0) {
      if (param_5 == 0) {
        iVar5 = DAT_61108c50 - uVar3;
        for (; cVar1 = *(char *)(iVar5 + uVar3), cVar1 != '\0'; uVar3 = uVar3 + 1) {
          param_1[uVar3] = cVar1;
        }
      }
      else {
        iVar5 = DAT_61108c54 - uVar3;
        for (; cVar1 = *(char *)(iVar5 + uVar3), cVar1 != '\0'; uVar3 = uVar3 + 1) {
          param_1[uVar3] = cVar1;
        }
      }
    }
    else if (param_5 == 0) {
      iVar5 = DAT_61108c58 - uVar3;
      for (; cVar1 = *(char *)(iVar5 + uVar3), cVar1 != '\0'; uVar3 = uVar3 + 1) {
        param_1[uVar3] = cVar1;
      }
    }
    else {
      iVar5 = DAT_61108c5c - uVar3;
      for (; cVar1 = *(char *)(iVar5 + uVar3), cVar1 != '\0'; uVar3 = uVar3 + 1) {
        param_1[uVar3] = cVar1;
      }
    }
  }
  else if (uVar8 == 0) {
    if (param_3 == 0 && uVar10 == 0) {
      if (param_5 == 0) {
        iVar5 = DAT_61108c60 - uVar3;
        for (; cVar1 = *(char *)(iVar5 + uVar3), cVar1 != '\0'; uVar3 = uVar3 + 1) {
          param_1[uVar3] = cVar1;
        }
      }
      else {
        iVar5 = DAT_61108c64 - uVar3;
        for (; cVar1 = *(char *)(iVar5 + uVar3), cVar1 != '\0'; uVar3 = uVar3 + 1) {
          param_1[uVar3] = cVar1;
        }
      }
    }
    else if (param_5 == 0) {
      iVar5 = DAT_61108c68 - uVar3;
      for (; cVar1 = *(char *)(iVar5 + uVar3), cVar1 != '\0'; uVar3 = uVar3 + 1) {
        param_1[uVar3] = cVar1;
      }
    }
    else {
      iVar5 = DAT_61108c6c - uVar3;
      for (; cVar1 = *(char *)(iVar5 + uVar3), cVar1 != '\0'; uVar3 = uVar3 + 1) {
        param_1[uVar3] = cVar1;
      }
    }
  }
  else {
    if (param_5 == 0) {
      iVar5 = DAT_61108c70 - uVar3;
      for (; cVar1 = *(char *)(iVar5 + uVar3), iVar11 = DAT_61108c7c, cVar1 != '\0';
          uVar3 = uVar3 + 1) {
        param_1[uVar3] = cVar1;
      }
    }
    else {
      iVar5 = DAT_61108c74 - uVar3;
      for (; cVar1 = *(char *)(iVar5 + uVar3), iVar11 = DAT_61108c78, cVar1 != '\0';
          uVar3 = uVar3 + 1) {
        param_1[uVar3] = cVar1;
      }
    }
    bVar2 = false;
    iVar5 = 0x30;
    iVar9 = 0;
    do {
      uVar4 = FUN_6110c188(param_3,uVar10,iVar5);
      if ((uVar4 & 0xf) == 0) {
        iVar9 = iVar9 + 1;
      }
      else {
        if (!bVar2) {
          param_1[uVar3] = 0x2e;
          uVar3 = uVar3 + 1;
        }
        for (iVar6 = 0; iVar6 != iVar9; iVar6 = iVar6 + 1) {
          param_1[iVar6 + uVar3] = 0x30;
        }
        iVar9 = iVar9 + uVar3;
        uVar3 = iVar9 + 1;
        param_1[iVar9] = *(undefined1 *)(iVar11 + (uVar4 & 0xf));
        bVar2 = true;
        iVar9 = 0;
      }
      iVar5 = iVar5 + -4;
    } while (iVar5 != -4);
    if (param_5 == 0) {
      uVar7 = 0x70;
    }
    else {
      uVar7 = 0x50;
    }
    param_1[uVar3] = uVar7;
    iVar5 = FUN_61108a5a(param_1 + uVar3 + 1,uVar8 - 0x3ff);
    uVar3 = iVar5 + uVar3 + 1;
  }
  param_1[uVar3] = 0;
  return param_1;
}


// FUNCTION 61108c80 [[61108c80, 61108cb7]]

undefined1 * FUN_61108c80(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = DAT_61108cb8;
  if ((param_5 & 0x100) != 0) {
    iVar4 = DAT_61108cbc;
  }
  *(undefined1 *)(param_1 + 0x1f) = 0;
  puVar1 = (undefined1 *)(param_1 + 0x1e);
  do {
    puVar2 = puVar1;
    uVar3 = param_3 & 0xf;
    param_3 = param_3 >> 4 | param_4 << 0x1c;
    param_4 = param_4 >> 4;
    *puVar2 = *(undefined1 *)(iVar4 + uVar3);
    puVar1 = puVar2 + -1;
  } while (param_3 != 0 || param_4 != 0);
  return puVar2;
}


// FUNCTION 61108cc0 [[61108cc0, 61108ead]]

undefined1 *
FUN_61108cc0(undefined1 *param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 local_29 [5];
  
  uVar4 = (param_4 & 0x7fffffff) >> 0x14;
  uVar7 = DAT_61108edc & param_4;
  uVar2 = param_4;
  if ((int)param_4 < 0) {
    *param_1 = 0x2d;
    uVar2 = param_4 + 0x80000000;
  }
  uVar5 = (uint)((int)param_4 < 0);
  if (uVar4 == 0x7ff) {
    if (param_3 == 0 && uVar7 == 0) {
      if ((param_5 & 0x100) == 0) {
        iVar3 = DAT_61108eb8 - uVar5;
        for (; cVar1 = *(char *)(iVar3 + uVar5), cVar1 != '\0'; uVar5 = uVar5 + 1) {
          param_1[uVar5] = cVar1;
        }
      }
      else {
        iVar3 = DAT_61108ebc - uVar5;
        for (; cVar1 = *(char *)(iVar3 + uVar5), cVar1 != '\0'; uVar5 = uVar5 + 1) {
          param_1[uVar5] = cVar1;
        }
      }
    }
    else if ((param_5 & 0x100) == 0) {
      iVar3 = DAT_61108ec0 - uVar5;
      for (; cVar1 = *(char *)(iVar3 + uVar5), cVar1 != '\0'; uVar5 = uVar5 + 1) {
        param_1[uVar5] = cVar1;
      }
    }
    else {
      iVar3 = DAT_61108ec4 - uVar5;
      for (; cVar1 = *(char *)(iVar3 + uVar5), cVar1 != '\0'; uVar5 = uVar5 + 1) {
        param_1[uVar5] = cVar1;
      }
    }
  }
  else if (uVar4 == 0) {
    if (param_3 == 0 && uVar7 == 0) {
      iVar3 = DAT_61108ec8 - uVar5;
      for (; cVar1 = *(char *)(iVar3 + uVar5), cVar1 != '\0'; uVar5 = uVar5 + 1) {
        param_1[uVar5] = cVar1;
      }
    }
    else if ((param_5 & 0x100) == 0) {
      iVar3 = DAT_61108ecc - uVar5;
      for (; cVar1 = *(char *)(iVar3 + uVar5), cVar1 != '\0'; uVar5 = uVar5 + 1) {
        param_1[uVar5] = cVar1;
      }
    }
    else {
      iVar3 = DAT_61108ed0 - uVar5;
      for (; cVar1 = *(char *)(iVar3 + uVar5), cVar1 != '\0'; uVar5 = uVar5 + 1) {
        param_1[uVar5] = cVar1;
      }
    }
  }
  else {
    if (uVar4 - 0x3cb < 0x69) {
      param_1[0x1f] = 0;
      iVar3 = 0x1f;
      do {
        iVar3 = iVar3 + -1;
        param_1[iVar3] = 0x30;
      } while (iVar3 != 0x18);
      if ((int)(uVar4 - 0x3ff) < 0) {
        param_1[0x17] = 0x30;
        uVar8 = 0;
        iVar3 = 0x17;
      }
      else {
        uVar8 = FUN_6110c188(param_3,uVar7 | 0x100000,0x34 - (uVar4 - 0x3ff));
        local_29[0] = 0;
        iVar3 = FUN_611089be(param_1,0x19,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x19,param_5,
                             local_29);
        iVar3 = iVar3 - (int)param_1;
      }
      param_1[0x18] = 0x2e;
      uVar8 = FUN_6110c4a4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar8 = FUN_6110c1a8(param_3,uVar2,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar8 = FUN_6110c510((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),DAT_61108eb0,DAT_61108eb4);
      FUN_6110c1ac((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,DAT_61108ed8);
      uVar2 = FUN_6110c934();
      pcVar6 = param_1 + 0x1f;
      while (uVar2 != 0) {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
        uVar2 = uVar2 / 10;
      }
      if (((int)param_4 < 0) && (iVar3 != 0)) {
        iVar3 = iVar3 + -1;
        param_1[iVar3] = 0x2d;
      }
      return param_1 + iVar3;
    }
    iVar3 = DAT_61108ed4 - uVar5;
    for (; cVar1 = *(char *)(iVar3 + uVar5), cVar1 != '\0'; uVar5 = uVar5 + 1) {
      param_1[uVar5] = cVar1;
    }
  }
  param_1[uVar5] = 0;
  return param_1;
}


// FUNCTION 61108ee0 [[61108ee0, 61109283] [61109288, 61109355]]

uint FUN_61108ee0(code *param_1,undefined4 param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  byte local_4c [3];
  byte local_49;
  undefined1 auStack_48 [36];
  
  uVar11 = 0;
LAB_61108ef0:
  local_49 = 0;
  pbVar9 = param_3;
  do {
    iVar4 = (int)pbVar9 - (int)param_3;
    pbVar10 = pbVar9 + 1;
    bVar1 = *pbVar9;
    if (bVar1 == 0) break;
    pbVar9 = pbVar10;
  } while (bVar1 != 0x25);
  uVar14 = (*param_1)(param_3,iVar4,param_2);
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  uVar12 = (uint)uVar14;
  if (((int)uVar12 < 0) || (uVar12 = uVar11 + uVar12, bVar1 == 0)) {
    return uVar12;
  }
  uVar13 = 0;
  uVar8 = 0;
LAB_61108f26:
  do {
    while( true ) {
      param_3 = pbVar10 + 1;
      bVar1 = *pbVar10;
      uVar11 = (uint)bVar1;
      if (uVar11 == 0) {
        return uVar12;
      }
      if (uVar11 == 99) {
        local_4c[0] = (byte)*param_4;
        uVar11 = (*param_1)(local_4c,1,param_2);
        if ((int)uVar11 < 0) {
          return uVar11;
        }
        puVar5 = param_4 + 1;
        goto LAB_61109346;
      }
      pbVar10 = param_3;
      if (uVar11 < 100) goto code_r0x61108f38;
      if (uVar11 == 0x6e) {
        puVar6 = param_4 + 1;
        puVar5 = (uint *)*param_4;
        uVar11 = uVar12;
        param_4 = puVar6;
        if ((int)(uVar8 << 0x1e) < 0) {
          *puVar5 = uVar12;
          puVar5[1] = 0;
          goto LAB_61108ef0;
        }
        if (-1 < (int)(uVar8 << 0x1f)) {
          if ((int)(uVar8 << 0x1c) < 0) {
            *(char *)puVar5 = (char)uVar12;
            goto LAB_61108ef0;
          }
          if ((int)(uVar8 << 0x1d) < 0) {
            *(short *)puVar5 = (short)uVar12;
            goto LAB_61108ef0;
          }
        }
        *puVar5 = uVar12;
        goto LAB_61108ef0;
      }
      if (0x6e < uVar11) break;
      if (uVar11 == 0x68) {
        if ((int)(uVar8 << 0x1d) < 0) {
          uVar8 = uVar8 | 8;
        }
        uVar8 = uVar8 | 4;
      }
      else {
        if (uVar11 < 0x69) {
          if (uVar11 == 100) goto LAB_6110907a;
          if (uVar11 == 0x66) goto LAB_61109212;
          goto LAB_6110924c;
        }
        if (uVar11 == 0x6a) {
          uVar8 = uVar8 | 0x20;
        }
        else {
          if (uVar11 < 0x6a) {
LAB_6110907a:
            if ((int)(uVar8 << 0x1e) < 0) {
LAB_611090b2:
              puVar6 = (uint *)((uint)((int)param_4 + 7) & 0xfffffff8);
              puVar5 = puVar6 + 2;
              uVar11 = *puVar6;
              uVar2 = puVar6[1];
            }
            else {
              if ((int)(uVar8 << 0x1f) < 0) {
LAB_611090a4:
                uVar11 = *param_4;
              }
              else if ((int)(uVar8 << 0x1c) < 0) {
                uVar11 = (uint)(char)(byte)*param_4;
              }
              else {
                if (-1 < (int)(uVar8 << 0x1d)) {
                  if (-1 < (int)(uVar8 << 0x1b)) {
                    if ((int)(uVar8 << 0x1a) < 0) goto LAB_611090b2;
                    uVar11 = *param_4;
                    puVar5 = param_4 + 1;
                    uVar2 = (int)uVar11 >> 0x1f;
                    goto LAB_611090ce;
                  }
                  goto LAB_611090a4;
                }
                uVar11 = (uint)(short)(ushort)*param_4;
              }
              puVar5 = param_4 + 1;
              uVar2 = (int)uVar11 >> 0x1f;
            }
LAB_611090ce:
            uVar8 = uVar8 | 0x400;
LAB_61109128:
            uVar11 = FUN_611089be(auStack_48,&local_49,uVar11,uVar2,0x20,uVar8,&local_49);
            goto LAB_61109288;
          }
          if (uVar11 != 0x6c) goto LAB_6110924c;
          if ((int)(uVar8 << 0x1f) < 0) {
            uVar8 = uVar8 | 2;
          }
          uVar8 = uVar8 | 1;
        }
      }
    }
    if (uVar11 != 0x74) {
      if (uVar11 < 0x75) {
        if (uVar11 == 0x70) {
          uVar8 = uVar8 | 0x81;
          goto LAB_61109146;
        }
        if (uVar11 == 0x73) {
          puVar5 = param_4 + 1;
          uVar8 = uVar8 & 0xffffefff;
          uVar11 = *param_4;
          if (*param_4 == 0) {
            uVar11 = DAT_61109284;
          }
          goto LAB_61109288;
        }
        goto LAB_6110924c;
      }
      if (uVar11 == 0x78) goto LAB_61109146;
      if (uVar11 != 0x7a) {
        if (uVar11 == 0x75) {
          if ((int)(uVar8 << 0x1e) < 0) {
LAB_6110910c:
            puVar6 = (uint *)((uint)((int)param_4 + 7) & 0xfffffff8);
            puVar5 = puVar6 + 2;
            uVar11 = *puVar6;
            uVar2 = puVar6[1];
          }
          else {
            if ((int)(uVar8 << 0x1f) < 0) {
LAB_611090fe:
              uVar11 = *param_4;
            }
            else if ((int)(uVar8 << 0x1c) < 0) {
              uVar11 = (uint)(byte)*param_4;
            }
            else {
              if (-1 < (int)(uVar8 << 0x1d)) {
                if (-1 < (int)(uVar8 << 0x1b)) {
                  if ((int)(uVar8 << 0x1a) < 0) goto LAB_6110910c;
                  uVar11 = *param_4;
                  uVar2 = 0;
                  puVar5 = param_4 + 1;
                  goto LAB_61109128;
                }
                goto LAB_611090fe;
              }
              uVar11 = (uint)(ushort)*param_4;
            }
            puVar5 = param_4 + 1;
            uVar2 = 0;
          }
          goto LAB_61109128;
        }
        goto LAB_6110924c;
      }
      uVar8 = uVar8 | 0x10;
      goto LAB_61108f26;
    }
    uVar8 = uVar8 | 0x40;
  } while( true );
code_r0x61108f38:
  if (uVar11 == 0x2e) goto LAB_61108f26;
  if (uVar11 < 0x2f) {
    if (uVar11 == 0x25) {
      local_4c[0] = bVar1;
      uVar11 = (*param_1)(local_4c,1,param_2);
      if ((int)uVar11 < 0) {
        return uVar11;
      }
      uVar11 = uVar12 + uVar11;
      goto LAB_61108ef0;
    }
    if (uVar11 < 0x26) {
      if (uVar11 == 0x20) {
        uVar8 = uVar8 | 0x2000;
      }
      else {
        if (uVar11 != 0x23) goto LAB_6110924c;
        uVar8 = uVar8 | 0x80;
      }
    }
    else if (uVar11 == 0x2b) {
      uVar8 = uVar8 | 0x200;
    }
    else {
      if (uVar11 != 0x2d) goto LAB_6110924c;
      uVar8 = uVar8 | 0x800;
    }
    goto LAB_61108f26;
  }
  if (uVar11 == 0x41) {
    uVar8 = uVar8 | 0x100;
  }
  else {
    if (uVar11 < 0x42) {
      if (9 < uVar11 - 0x30) goto LAB_6110924c;
      if ((uVar11 == 0x30) && (uVar13 == 0)) {
        uVar8 = uVar8 | 0x1000;
      }
      uVar13 = uVar13 * 10 + (uVar11 - 0x30);
      goto LAB_61108f26;
    }
    if (uVar11 == 0x58) {
      uVar8 = uVar8 | 0x100;
LAB_61109146:
      if ((int)(uVar8 << 0x1e) < 0) {
LAB_6110917e:
        puVar6 = (uint *)((uint)((int)param_4 + 7) & 0xfffffff8);
        puVar5 = puVar6 + 2;
        uVar11 = *puVar6;
        uVar2 = puVar6[1];
      }
      else {
        if ((int)(uVar8 << 0x1f) < 0) {
LAB_61109170:
          uVar11 = *param_4;
        }
        else if ((int)(uVar8 << 0x1c) < 0) {
          uVar11 = (uint)(byte)*param_4;
        }
        else {
          if (-1 < (int)(uVar8 << 0x1d)) {
            iVar4 = uVar8 << 0x1b;
            if (-1 < iVar4) {
              if ((int)(uVar8 << 0x1a) < 0) goto LAB_6110917e;
              uVar11 = *param_4;
              uVar2 = 0;
              puVar5 = param_4 + 1;
              goto LAB_6110919a;
            }
            goto LAB_61109170;
          }
          uVar11 = (uint)(ushort)*param_4;
        }
        puVar5 = param_4 + 1;
        uVar2 = 0;
      }
LAB_6110919a:
      uVar11 = FUN_61108c80(auStack_48,iVar4,uVar11,uVar2,uVar8);
      if ((int)(uVar8 << 0x18) < 0) {
        local_4c[0] = 0x30;
        uVar2 = (*param_1)(local_4c,1,param_2);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if ((uVar8 & 0x100) == 0) {
          local_4c[0] = 0x78;
        }
        else {
          local_4c[0] = 0x58;
        }
        uVar3 = (*param_1)(local_4c,1,param_2);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar12 = uVar12 + uVar2 + uVar3;
      }
      goto LAB_61109288;
    }
    if (uVar11 != 0x61) {
      if (uVar11 != 0x46) goto LAB_6110924c;
      uVar8 = uVar8 | 0x100;
LAB_61109212:
      puVar7 = (undefined4 *)((uint)((int)param_4 + 7) & 0xfffffff8);
      puVar5 = puVar7 + 2;
      uVar11 = FUN_61108cc0(auStack_48,iVar4,*puVar7,puVar7[1],uVar8);
      goto LAB_61109288;
    }
  }
  puVar7 = (undefined4 *)((uint)((int)param_4 + 7) & 0xfffffff8);
  puVar5 = puVar7 + 2;
  uVar11 = FUN_61108aa4(auStack_48,iVar4,*puVar7,puVar7[1],uVar8);
LAB_61109288:
  uVar2 = FUN_61109622(uVar11);
  if ((int)(uVar8 << 0x14) < 0) {
    uVar8 = (*param_1)(uVar11,uVar2,param_2);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    uVar11 = uVar12 + uVar8;
    for (; param_4 = puVar5, uVar8 < uVar13; uVar13 = uVar13 - 1) {
      local_4c[0] = 0x20;
      uVar12 = (*param_1)(local_4c,1,param_2);
      if ((int)uVar12 < 0) {
        return uVar12;
      }
      uVar11 = uVar11 + uVar12;
    }
  }
  else {
    if ((local_49 != 0) && (uVar13 != 0)) {
      uVar13 = uVar13 - 1;
    }
    uVar8 = uVar8 & 0x1000;
    if ((uVar8 != 0) && (local_49 != 0)) {
      local_4c[0] = local_49;
      uVar3 = (*param_1)(local_4c,1,param_2);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar12 = uVar12 + uVar3;
    }
    for (; uVar2 < uVar13; uVar13 = uVar13 - 1) {
      if (uVar8 == 0) {
        local_4c[0] = 0x20;
      }
      else {
        local_4c[0] = 0x30;
      }
      uVar3 = (*param_1)(local_4c,1,param_2);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar12 = uVar12 + uVar3;
    }
    if ((uVar8 == 0) && (local_49 != 0)) {
      local_4c[0] = local_49;
      uVar8 = (*param_1)(local_4c,1,param_2);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      uVar12 = uVar12 + uVar8;
    }
    uVar11 = (*param_1)(uVar11,uVar2,param_2);
    if ((int)uVar11 < 0) {
      return uVar11;
    }
LAB_61109346:
    uVar11 = uVar12 + uVar11;
    param_4 = puVar5;
  }
  goto LAB_61108ef0;
LAB_6110924c:
  local_4c[0] = 0x25;
  uVar8 = (*param_1)(local_4c,1,param_2);
  if ((int)uVar8 < 0) {
    return uVar8;
  }
  local_4c[0] = bVar1;
  uVar11 = (*param_1)(local_4c,1,param_2);
  if ((int)uVar11 < 0) {
    return uVar11;
  }
  uVar11 = uVar12 + uVar8 + uVar11;
  goto LAB_61108ef0;
}


// FUNCTION 61109358 [[61109358, 6110937f]]

void FUN_61109358(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c;
  uint local_18;
  uint local_14;
  
  local_14 = 0;
  local_1c = param_1;
  local_18 = param_2;
  iVar1 = FUN_61108ee0(DAT_61109380,&local_1c,param_3,param_4,param_1);
  if (param_2 <= local_14) {
    param_1 = param_1 + param_2;
  }
  if (param_2 <= local_14) {
    *(undefined1 *)(param_1 + -1) = 0;
  }
  else {
    *(undefined1 *)(param_1 + iVar1) = 0;
  }
  return;
}


// FUNCTION 61109384 [[61109384, 6110939d]]

void FUN_61109384(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  FUN_61109358(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}


// FUNCTION 6110939e [[6110939e, 611093b1]]

void FUN_6110939e(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_6110c0ec(*param_3,param_1,param_2);
  return;
}


// FUNCTION 611093cc [[611093b2, 611093c9] [611093cc, 611093d1]]

void FUN_611093cc(undefined4 param_1)

{
  FUN_6110c0ec(*DAT_611093d4,&stack0xfffffff7,1,&stack0xfffffff7,param_1,
               CONCAT13((char)param_1,(int3)DAT_611093d4));
  return;
}


// FUNCTION 611093d8 [[611093d8, 611093ef]]

void FUN_611093d8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_61109622();
  FUN_6110c0ec(*param_2,param_1,uVar1,param_4);
  return;
}


// FUNCTION 6110940c [[611093f0, 61109411]]

uint FUN_6110940c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uVar1 = FUN_6110c0fe(*DAT_61109414,(int)&uStack_c + 3,1,param_4,DAT_61109414);
  if (0 < (int)uVar1) {
    uVar1 = uStack_c >> 0x18;
  }
  return uVar1;
}


// FUNCTION 61109418 [[61109418, 6110942d]]

void FUN_61109418(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_61108ee0(DAT_61109430,param_1,param_2,param_3);
  return;
}


// FUNCTION 61109434 [[61109434, 6110944f]]

void FUN_61109434(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_61109418(DAT_61109450,param_1,&uStack_c,param_4,param_1,&uStack_c,param_3);
  return;
}


// FUNCTION 61109454 [[61109454, 6110945f]]

void FUN_61109454(undefined4 param_1,undefined4 param_2)

{
  FUN_61109418(DAT_61109460,param_1,param_2);
  return;
}


// FUNCTION 61109468 [[61109468, 61109487]]

int FUN_61109468(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = 0;
  do {
    if (iVar1 == param_3) {
      cVar2 = '\0';
      break;
    }
    cVar2 = *(char *)(param_1 + iVar1) - *(char *)(param_2 + iVar1);
    iVar1 = iVar1 + 1;
  } while (cVar2 == '\0');
  return (int)cVar2;
}


// FUNCTION 61109488 [[61109488, 6110958b]]

void FUN_61109488(uint param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  if ((param_3 != 0) && (param_1 != param_2)) {
    if ((int)param_1 < (int)param_2) {
      if (((param_1 | param_2) & 3) != 0) {
        uVar5 = param_3;
        if ((((param_1 ^ param_2) & 3) == 0) && (3 < param_3)) {
          uVar5 = 4 - (param_1 & 3);
        }
        param_3 = param_3 - uVar5;
        for (iVar2 = 0; 0 < (int)(uVar5 - iVar2); iVar2 = iVar2 + 1) {
          *(undefined1 *)(param_1 + iVar2) = *(undefined1 *)(param_2 + iVar2);
        }
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
        param_1 = param_1 + uVar5;
        param_2 = param_2 + uVar5;
      }
      for (uVar5 = 0; uVar5 != param_3 >> 2; uVar5 = uVar5 + 1) {
        *(undefined4 *)(param_1 + uVar5 * 4) = *(undefined4 *)(param_2 + uVar5 * 4);
      }
      for (uVar3 = 0; uVar3 != (param_3 & 3); uVar3 = uVar3 + 1) {
        *(undefined1 *)(param_1 + uVar5 * 4 + uVar3) = *(undefined1 *)(param_2 + uVar5 * 4 + uVar3);
      }
      return;
    }
    puVar4 = (undefined4 *)(param_1 + param_3);
    puVar1 = (undefined4 *)(param_2 + param_3);
    if ((((uint)puVar4 | (uint)puVar1) & 3) != 0) {
      uVar5 = param_3;
      if (((((uint)puVar4 ^ (uint)puVar1) & 3) == 0) && (4 < param_3)) {
        uVar5 = (uint)puVar4 & 3;
      }
      param_3 = param_3 - uVar5;
      for (uVar3 = uVar5; 0 < (int)uVar3; uVar3 = uVar3 - 1) {
        *(undefined1 *)((int)puVar4 + uVar3 + -uVar5 + -1) =
             *(undefined1 *)((int)puVar1 + uVar3 + -uVar5 + -1);
      }
      iVar2 = -(uVar5 & ~((int)uVar5 >> 0x1f));
      puVar4 = (undefined4 *)((int)puVar4 + iVar2);
      puVar1 = (undefined4 *)((int)puVar1 + iVar2);
    }
    puVar7 = puVar1;
    puVar8 = puVar4;
    for (uVar5 = param_3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar7 = puVar7 + -1;
      puVar8 = puVar8 + -1;
      *puVar8 = *puVar7;
    }
    iVar6 = (param_3 >> 2) * -4;
    param_3 = param_3 & 3;
    iVar2 = -param_3;
    while (bVar9 = param_3 != 0, param_3 = param_3 - 1, bVar9) {
      *(undefined1 *)((int)puVar4 + param_3 + iVar2 + iVar6) =
           *(undefined1 *)((int)puVar1 + param_3 + iVar2 + iVar6);
    }
  }
  return;
}


// FUNCTION 6110958c [[6110958c, 611095a5]]

int FUN_6110958c(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = 0;
  do {
    pcVar1 = (char *)(param_1 + iVar2);
    cVar3 = *pcVar1 - *(char *)(param_2 + iVar2);
    if (cVar3 != '\0') break;
    iVar2 = iVar2 + 1;
  } while (*pcVar1 != '\0');
  return (int)cVar3;
}


// FUNCTION 611095a6 [[611095a6, 611095b3]]

void FUN_611095a6(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    cVar1 = *(char *)(param_2 + iVar2);
    *(char *)(param_1 + iVar2) = cVar1;
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  return;
}


// FUNCTION 611095b4 [[611095b4, 611095f3]]

int FUN_611095b4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_61109652(param_1,param_3,param_3,param_4,param_4);
  if (param_3 == 0) {
    iVar2 = FUN_61109622(param_2);
  }
  else {
    for (uVar3 = 0; (uVar3 < param_3 - 1U && (*(char *)(param_2 + uVar3) != '\0'));
        uVar3 = uVar3 + 1) {
      *(char *)(param_1 + iVar1 + uVar3) = *(char *)(param_2 + uVar3);
    }
    *(undefined1 *)(param_1 + iVar1 + uVar3) = 0;
    iVar2 = FUN_61109622(param_2 + uVar3);
    iVar2 = iVar2 + uVar3;
  }
  return iVar2 + iVar1;
}


// FUNCTION 611095f4 [[611095f4, 61109621]]

int FUN_611095f4(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    for (uVar2 = 0; (uVar2 < param_3 - 1U && (*(char *)(param_2 + uVar2) != '\0'));
        uVar2 = uVar2 + 1) {
      *(char *)(param_1 + uVar2) = *(char *)(param_2 + uVar2);
    }
    *(undefined1 *)(param_1 + uVar2) = 0;
    iVar1 = FUN_61109622(param_2 + uVar2);
    return iVar1 + uVar2;
  }
  iVar1 = FUN_61109622(param_2);
  return iVar1;
}


// FUNCTION 61109622 [[61109622, 6110962f]]

int FUN_61109622(int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; *(char *)(param_1 + iVar1) != '\0'; iVar1 = iVar1 + 1) {
  }
  return iVar1;
}


// FUNCTION 61109630 [[61109630, 61109651]]

int FUN_61109630(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = 0;
  while (iVar2 != param_3) {
    pcVar1 = (char *)(param_1 + iVar2);
    cVar3 = *pcVar1 - *(char *)(param_2 + iVar2);
    if ((cVar3 != '\0') || (iVar2 = iVar2 + 1, *pcVar1 == '\0')) goto LAB_6110964e;
  }
  cVar3 = '\0';
LAB_6110964e:
  return (int)cVar3;
}


// FUNCTION 61109652 [[61109652, 6110966b]]

int FUN_61109652(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    if (pcVar2 == param_1 + param_2) break;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (int)pcVar2 - (int)param_1;
}


// FUNCTION 6110966c [[6110966c, 6110968b]]

char * FUN_6110966c(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  do {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') {
      return (char *)0x0;
    }
    pcVar2 = (char *)(param_2 + -1);
    while( true ) {
      pcVar2 = pcVar2 + 1;
      param_1 = pcVar1 + 1;
      if (*pcVar2 == '\0') break;
      if (*pcVar1 == *pcVar2) {
        return pcVar1;
      }
    }
  } while( true );
}


// FUNCTION 6110968c [[6110968c, 611096a9]]

byte * FUN_6110968c(byte *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = param_1;
  if (param_2 != 0) {
    pbVar2 = (byte *)0x0;
  }
  while( true ) {
    pbVar1 = param_1;
    if (*pbVar1 == 0) break;
    param_1 = pbVar1 + 1;
    if (*pbVar1 == param_2) {
      pbVar2 = pbVar1;
    }
  }
  return pbVar2;
}


// FUNCTION 611096aa [[611096aa, 611096c5]]

int FUN_611096aa(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(char *)(param_1 + iVar2) == '\0') {
      return iVar2;
    }
    pcVar1 = (char *)(param_2 + -1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 == '\0') {
        return iVar2;
      }
    } while (*(char *)(param_1 + iVar2) != *pcVar1);
    iVar2 = iVar2 + 1;
  } while( true );
}


// FUNCTION 611096c6 [[611096c6, 6110970b]]

int FUN_611096c6(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_61109622(param_2);
  if (iVar1 == 0) {
    return param_1;
  }
  iVar2 = FUN_61109622(param_1);
  param_1 = param_1 + iVar2;
  do {
    iVar4 = param_1 - iVar2;
    if (iVar2 < iVar1) {
      return 0;
    }
    iVar2 = iVar2 + -1;
    iVar3 = FUN_61109468(iVar4,param_2,iVar1);
  } while (iVar3 != 0);
  return iVar4;
}


// FUNCTION 6110970c [[6110970c, 6110974b]]

int FUN_6110970c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_6110974c;
  if ((param_1 == 0) && (param_1 = *DAT_6110974c, param_1 == 0)) {
    return 0;
  }
  iVar2 = FUN_611096aa(param_1,param_2,param_3,param_4,param_4);
  if (*(char *)(param_1 + iVar2) == '\0') {
    *piVar1 = 0;
    return 0;
  }
  pcVar3 = (char *)FUN_6110966c(param_1 + iVar2,param_2);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    *pcVar3 = '\0';
    pcVar3 = pcVar3 + 1;
  }
  *piVar1 = (int)pcVar3;
  return param_1 + iVar2;
}


// FUNCTION 61109750 [[61109750, 611099c1]]

undefined4 FUN_61109750(byte *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 == (byte *)0x0) || (param_3 == (uint *)0x0)) {
    return 0xffffffff;
  }
  if (((param_2 & 0xffffffbf) != 0x80) && (param_2 != 0x100)) {
    return 0xfffffffe;
  }
  if (param_2 == 0x80) {
    uVar5 = 10;
  }
  else if (param_2 == 0xc0) {
    uVar5 = 0xc;
  }
  else {
    uVar5 = 0xe;
  }
  param_3[0x3c] = uVar5;
  *param_3 = ((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) ^ (uint)param_1[3] |
             (uint)param_1[2] << 8;
  param_3[1] = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18) ^ (uint)param_1[7] |
               (uint)param_1[6] << 8;
  param_3[2] = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18) ^ (uint)param_1[0xb] |
               (uint)param_1[10] << 8;
  param_3[3] = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18) ^ (uint)param_1[0xf] |
               (uint)param_1[0xe] << 8;
  iVar3 = DAT_611099c8;
  iVar2 = DAT_611099c4;
  if (param_2 == 0x80) {
    iVar4 = 0;
    while( true ) {
      uVar5 = param_3[3];
      puVar1 = (uint *)(iVar4 + iVar2);
      iVar4 = iVar4 + 4;
      uVar6 = *param_3 ^ *puVar1 ^ *(uint *)(iVar3 + (uVar5 & 0xff) * 4) & 0xff00 ^
              (uint)*(byte *)(iVar3 + (uVar5 >> 0x18) * 4) ^
              *(uint *)(iVar3 + ((uVar5 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
              *(uint *)(iVar3 + ((uVar5 & 0xffff) >> 8) * 4) & 0xff0000;
      param_3[4] = uVar6;
      uVar6 = uVar6 ^ param_3[1];
      param_3[5] = uVar6;
      uVar6 = uVar6 ^ param_3[2];
      param_3[6] = uVar6;
      param_3[7] = uVar5 ^ uVar6;
      if (iVar4 == 0x28) break;
      param_3 = param_3 + 4;
    }
  }
  else {
    param_3[4] = ((uint)param_1[0x11] << 0x10 | (uint)param_1[0x10] << 0x18) ^ (uint)param_1[0x13] |
                 (uint)param_1[0x12] << 8;
    param_3[5] = ((uint)param_1[0x15] << 0x10 | (uint)param_1[0x14] << 0x18) ^ (uint)param_1[0x17] |
                 (uint)param_1[0x16] << 8;
    iVar3 = DAT_611099c8;
    iVar2 = DAT_611099c4;
    if (param_2 == 0xc0) {
      iVar4 = 0;
      while( true ) {
        uVar5 = param_3[5];
        puVar1 = (uint *)(iVar4 + iVar2);
        iVar4 = iVar4 + 4;
        uVar6 = *param_3 ^ *puVar1 ^ *(uint *)(iVar3 + (uVar5 & 0xff) * 4) & 0xff00 ^
                (uint)*(byte *)(iVar3 + (uVar5 >> 0x18) * 4) ^
                *(uint *)(iVar3 + ((uVar5 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
                *(uint *)(iVar3 + ((uVar5 & 0xffff) >> 8) * 4) & 0xff0000;
        param_3[6] = uVar6;
        uVar6 = uVar6 ^ param_3[1];
        param_3[7] = uVar6;
        uVar6 = uVar6 ^ param_3[2];
        param_3[8] = uVar6;
        uVar6 = uVar6 ^ param_3[3];
        param_3[9] = uVar6;
        if (iVar4 == 0x20) break;
        uVar6 = uVar6 ^ param_3[4];
        param_3[10] = uVar6;
        param_3[0xb] = uVar5 ^ uVar6;
        param_3 = param_3 + 6;
      }
    }
    else {
      param_3[6] = ((uint)param_1[0x19] << 0x10 | (uint)param_1[0x18] << 0x18) ^ (uint)param_1[0x1b]
                   | (uint)param_1[0x1a] << 8;
      param_3[7] = ((uint)param_1[0x1d] << 0x10 | (uint)param_1[0x1c] << 0x18) ^ (uint)param_1[0x1f]
                   | (uint)param_1[0x1e] << 8;
      iVar3 = DAT_611099c8;
      iVar2 = DAT_611099c4;
      if (param_2 == 0x100) {
        iVar4 = 0;
        while( true ) {
          uVar6 = param_3[7];
          puVar1 = (uint *)(iVar4 + iVar2);
          iVar4 = iVar4 + 4;
          uVar5 = *param_3 ^ *puVar1 ^ *(uint *)(iVar3 + (uVar6 & 0xff) * 4) & 0xff00 ^
                  (uint)*(byte *)(iVar3 + (uVar6 >> 0x18) * 4) ^
                  *(uint *)(iVar3 + ((uVar6 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
                  *(uint *)(iVar3 + ((uVar6 & 0xffff) >> 8) * 4) & 0xff0000;
          param_3[8] = uVar5;
          uVar5 = uVar5 ^ param_3[1];
          param_3[9] = uVar5;
          uVar5 = uVar5 ^ param_3[2];
          param_3[10] = uVar5;
          uVar5 = uVar5 ^ param_3[3];
          param_3[0xb] = uVar5;
          if (iVar4 == 0x1c) break;
          uVar5 = param_3[4] ^
                  *(uint *)(iVar3 + (uVar5 >> 0x18) * 4) & 0xff000000 ^
                  (uint)*(byte *)(iVar3 + (uVar5 & 0xff) * 4) ^
                  *(uint *)(iVar3 + ((uVar5 & 0xffffff) >> 0x10) * 4) & 0xff0000 ^
                  *(uint *)(iVar3 + ((uVar5 & 0xffff) >> 8) * 4) & 0xff00;
          param_3[0xc] = uVar5;
          uVar5 = uVar5 ^ param_3[5];
          param_3[0xd] = uVar5;
          uVar5 = uVar5 ^ param_3[6];
          param_3[0xe] = uVar5;
          param_3[0xf] = uVar6 ^ uVar5;
          param_3 = param_3 + 8;
        }
      }
    }
  }
  return 0;
}


// FUNCTION 611099cc [[611099cc, 61109d29]]

void FUN_611099cc(byte *param_1,undefined1 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint local_44;
  uint local_38;
  uint local_34;
  int local_30;
  
  iVar1 = DAT_61109d34;
  local_38 = *param_3 ^
             (((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) ^ (uint)param_1[3] |
             (uint)param_1[2] << 8);
  local_34 = param_3[1] ^
             (((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18) ^ (uint)param_1[7] |
             (uint)param_1[6] << 8);
  local_44 = param_3[2] ^
             (((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18) ^ (uint)param_1[0xb] |
             (uint)param_1[10] << 8);
  uVar10 = (((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18) ^ (uint)param_1[0xf] |
           (uint)param_1[0xe] << 8) ^ param_3[3];
  iVar4 = (int)param_3[0x3c] >> 1;
  puVar5 = param_3;
  local_30 = iVar4;
  while( true ) {
    uVar11 = *(uint *)(DAT_61109d2c + (local_38 >> 0x18) * 4) ^
             *(uint *)(DAT_61109d30 + (uVar10 & 0xff) * 4) ^ puVar5[4] ^
             *(uint *)(DAT_61109d38 + ((local_34 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(DAT_61109d3c + ((local_44 & 0xffff) >> 8) * 4);
    uVar2 = puVar5[5] ^
            *(uint *)(DAT_61109d2c + (local_34 >> 0x18) * 4) ^
            *(uint *)(DAT_61109d30 + (local_38 & 0xff) * 4) ^
            *(uint *)(DAT_61109d38 + ((local_44 & 0xffffff) >> 0x10) * 4) ^
            *(uint *)(DAT_61109d3c + ((uVar10 & 0xffff) >> 8) * 4);
    uVar6 = *(uint *)(DAT_61109d2c + (local_44 >> 0x18) * 4) ^
            *(uint *)(DAT_61109d30 + (local_34 & 0xff) * 4) ^ puVar5[6] ^
            *(uint *)(DAT_61109d38 + ((uVar10 & 0xffffff) >> 0x10) * 4) ^
            *(uint *)(DAT_61109d3c + ((local_38 & 0xffff) >> 8) * 4);
    uVar10 = *(uint *)(DAT_61109d2c + (uVar10 >> 0x18) * 4) ^
             *(uint *)(DAT_61109d30 + (local_44 & 0xff) * 4) ^ puVar5[7] ^
             *(uint *)(DAT_61109d38 + ((local_38 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(DAT_61109d3c + ((local_34 & 0xffff) >> 8) * 4);
    local_30 = local_30 + -1;
    if (local_30 == 0) break;
    local_38 = *(uint *)(DAT_61109d2c + (uVar11 >> 0x18) * 4) ^
               *(uint *)(DAT_61109d30 + (uVar10 & 0xff) * 4) ^ puVar5[8] ^
               *(uint *)(DAT_61109d38 + ((uVar2 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(DAT_61109d3c + ((uVar6 & 0xffff) >> 8) * 4);
    local_34 = *(uint *)(DAT_61109d2c + (uVar2 >> 0x18) * 4) ^
               *(uint *)(DAT_61109d30 + (uVar11 & 0xff) * 4) ^ puVar5[9] ^
               *(uint *)(DAT_61109d38 + ((uVar6 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(DAT_61109d3c + ((uVar10 & 0xffff) >> 8) * 4);
    local_44 = *(uint *)(DAT_61109d2c + (uVar6 >> 0x18) * 4) ^
               *(uint *)(DAT_61109d30 + (uVar2 & 0xff) * 4) ^ puVar5[10] ^
               *(uint *)(DAT_61109d38 + ((uVar10 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(DAT_61109d3c + ((uVar11 & 0xffff) >> 8) * 4);
    uVar10 = *(uint *)(DAT_61109d2c + (uVar10 >> 0x18) * 4) ^
             *(uint *)(DAT_61109d30 + (uVar6 & 0xff) * 4) ^ puVar5[0xb] ^
             *(uint *)(DAT_61109d38 + ((uVar11 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(DAT_61109d3c + ((uVar2 & 0xffff) >> 8) * 4);
    puVar5 = puVar5 + 8;
  }
  uVar7 = param_3[iVar4 * 8];
  uVar3 = *(uint *)(DAT_61109d34 + (uVar11 >> 0x18) * 4) & 0xff000000 ^
          (uint)*(byte *)(DAT_61109d34 + (uVar10 & 0xff) * 4) ^ uVar7;
  uVar8 = *(undefined4 *)(DAT_61109d34 + ((uVar2 & 0xffffff) >> 0x10) * 4);
  uVar9 = *(undefined4 *)(DAT_61109d34 + ((uVar6 & 0xffff) >> 8) * 4);
  *param_2 = (char)(uVar3 >> 0x18);
  param_2[1] = (byte)(uVar7 >> 0x10) ^ (byte)((uint)uVar8 >> 0x10);
  param_2[3] = (char)uVar3;
  param_2[2] = (byte)(uVar7 >> 8) ^ (byte)((uint)uVar9 >> 8);
  uVar3 = param_3[iVar4 * 8 + 1];
  uVar7 = uVar3 ^ *(uint *)(iVar1 + (uVar2 >> 0x18) * 4) & 0xff000000 ^
                  (uint)*(byte *)(iVar1 + (uVar11 & 0xff) * 4);
  uVar8 = *(undefined4 *)(iVar1 + ((uVar6 & 0xffffff) >> 0x10) * 4);
  uVar9 = *(undefined4 *)(iVar1 + ((uVar10 & 0xffff) >> 8) * 4);
  param_2[4] = (char)(uVar7 >> 0x18);
  param_2[5] = (byte)(uVar3 >> 0x10) ^ (byte)((uint)uVar8 >> 0x10);
  param_2[7] = (char)uVar7;
  param_2[6] = (byte)(uVar3 >> 8) ^ (byte)((uint)uVar9 >> 8);
  uVar3 = param_3[iVar4 * 8 + 2];
  uVar7 = uVar3 ^ *(uint *)(iVar1 + (uVar6 >> 0x18) * 4) & 0xff000000 ^
                  (uint)*(byte *)(iVar1 + (uVar2 & 0xff) * 4);
  uVar8 = *(undefined4 *)(iVar1 + ((uVar10 & 0xffffff) >> 0x10) * 4);
  uVar9 = *(undefined4 *)(iVar1 + ((uVar11 & 0xffff) >> 8) * 4);
  param_2[8] = (char)(uVar7 >> 0x18);
  param_2[9] = (byte)(uVar3 >> 0x10) ^ (byte)((uint)uVar8 >> 0x10);
  param_2[10] = (byte)(uVar3 >> 8) ^ (byte)((uint)uVar9 >> 8);
  uVar3 = *(uint *)(iVar1 + (uVar10 >> 0x18) * 4);
  param_2[0xb] = (char)uVar7;
  uVar10 = param_3[iVar4 * 8 + 3];
  uVar6 = uVar3 & 0xff000000 ^ (uint)*(byte *)(iVar1 + (uVar6 & 0xff) * 4) ^ uVar10;
  uVar8 = *(undefined4 *)(iVar1 + ((uVar11 & 0xffffff) >> 0x10) * 4);
  uVar9 = *(undefined4 *)(iVar1 + ((uVar2 & 0xffff) >> 8) * 4);
  param_2[0xc] = (char)(uVar6 >> 0x18);
  param_2[0xd] = (byte)(uVar10 >> 0x10) ^ (byte)((uint)uVar8 >> 0x10);
  param_2[0xe] = (byte)(uVar10 >> 8) ^ (byte)((uint)uVar9 >> 8);
  param_2[0xf] = (char)uVar6;
  return;
}


// FUNCTION 61109d40 [[61109d40, 6110a085]]

void FUN_61109d40(byte *param_1,undefined1 *param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint local_40;
  uint local_38;
  uint local_34;
  int local_30;
  
  iVar2 = DAT_6110a090;
  local_38 = *param_3 ^
             (((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) ^ (uint)param_1[3] |
             (uint)param_1[2] << 8);
  local_34 = param_3[1] ^
             (((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18) ^ (uint)param_1[7] |
             (uint)param_1[6] << 8);
  local_40 = param_3[2] ^
             (((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18) ^ (uint)param_1[0xb] |
             (uint)param_1[10] << 8);
  uVar7 = (((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18) ^ (uint)param_1[0xf] |
          (uint)param_1[0xe] << 8) ^ param_3[3];
  iVar5 = (int)param_3[0x3c] >> 1;
  puVar6 = param_3;
  local_30 = iVar5;
  while( true ) {
    uVar12 = *(uint *)(DAT_6110a088 + (local_38 >> 0x18) * 4) ^
             *(uint *)(DAT_6110a08c + (local_34 & 0xff) * 4) ^ puVar6[4] ^
             *(uint *)(DAT_6110a094 + ((uVar7 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(DAT_6110a098 + ((local_40 & 0xffff) >> 8) * 4);
    uVar13 = *(uint *)(DAT_6110a088 + (local_34 >> 0x18) * 4) ^
             *(uint *)(DAT_6110a08c + (local_40 & 0xff) * 4) ^ puVar6[5] ^
             *(uint *)(DAT_6110a094 + ((local_38 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(DAT_6110a098 + ((uVar7 & 0xffff) >> 8) * 4);
    uVar3 = *(uint *)(DAT_6110a098 + ((local_38 & 0xffff) >> 8) * 4) ^
            *(uint *)(DAT_6110a088 + (local_40 >> 0x18) * 4) ^
            *(uint *)(DAT_6110a08c + (uVar7 & 0xff) * 4) ^ puVar6[6] ^
            *(uint *)(DAT_6110a094 + ((local_34 & 0xffffff) >> 0x10) * 4);
    uVar7 = *(uint *)(DAT_6110a088 + (uVar7 >> 0x18) * 4) ^
            *(uint *)(DAT_6110a08c + (local_38 & 0xff) * 4) ^ puVar6[7] ^
            *(uint *)(DAT_6110a094 + ((local_40 & 0xffffff) >> 0x10) * 4) ^
            *(uint *)(DAT_6110a098 + ((local_34 & 0xffff) >> 8) * 4);
    local_30 = local_30 + -1;
    if (local_30 == 0) break;
    local_38 = *(uint *)(DAT_6110a088 + (uVar12 >> 0x18) * 4) ^
               *(uint *)(DAT_6110a08c + (uVar13 & 0xff) * 4) ^ puVar6[8] ^
               *(uint *)(DAT_6110a094 + ((uVar7 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(DAT_6110a098 + ((uVar3 & 0xffff) >> 8) * 4);
    local_34 = *(uint *)(DAT_6110a088 + (uVar13 >> 0x18) * 4) ^
               *(uint *)(DAT_6110a08c + (uVar3 & 0xff) * 4) ^ puVar6[9] ^
               *(uint *)(DAT_6110a094 + ((uVar12 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(DAT_6110a098 + ((uVar7 & 0xffff) >> 8) * 4);
    local_40 = *(uint *)(DAT_6110a088 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(DAT_6110a08c + (uVar7 & 0xff) * 4) ^ puVar6[10] ^
               *(uint *)(DAT_6110a094 + ((uVar13 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(DAT_6110a098 + ((uVar12 & 0xffff) >> 8) * 4);
    uVar7 = *(uint *)(DAT_6110a088 + (uVar7 >> 0x18) * 4) ^
            *(uint *)(DAT_6110a08c + (uVar12 & 0xff) * 4) ^ puVar6[0xb] ^
            *(uint *)(DAT_6110a094 + ((uVar3 & 0xffffff) >> 0x10) * 4) ^
            *(uint *)(DAT_6110a098 + ((uVar13 & 0xffff) >> 8) * 4);
    puVar6 = puVar6 + 8;
  }
  uVar9 = param_3[iVar5 * 8];
  uVar4 = *(uint *)(DAT_6110a090 + (uVar12 >> 0x18) * 4) & 0xff000000 ^
          (uint)*(byte *)(DAT_6110a090 + (uVar13 & 0xff) * 4) ^ uVar9;
  uVar10 = *(undefined4 *)(DAT_6110a090 + ((uVar7 & 0xffffff) >> 0x10) * 4);
  uVar11 = *(undefined4 *)(DAT_6110a090 + ((uVar3 & 0xffff) >> 8) * 4);
  *param_2 = (char)(uVar4 >> 0x18);
  param_2[1] = (byte)(uVar9 >> 0x10) ^ (byte)((uint)uVar10 >> 0x10);
  param_2[3] = (char)uVar4;
  param_2[2] = (byte)(uVar9 >> 8) ^ (byte)((uint)uVar11 >> 8);
  uVar4 = param_3[iVar5 * 8 + 1];
  uVar9 = uVar4 ^ *(uint *)(iVar2 + (uVar13 >> 0x18) * 4) & 0xff000000 ^
                  (uint)*(byte *)(iVar2 + (uVar3 & 0xff) * 4);
  uVar10 = *(undefined4 *)(iVar2 + ((uVar12 & 0xffffff) >> 0x10) * 4);
  uVar11 = *(undefined4 *)(iVar2 + ((uVar7 & 0xffff) >> 8) * 4);
  param_2[4] = (char)(uVar9 >> 0x18);
  param_2[5] = (byte)(uVar4 >> 0x10) ^ (byte)((uint)uVar10 >> 0x10);
  param_2[7] = (char)uVar9;
  param_2[6] = (byte)(uVar4 >> 8) ^ (byte)((uint)uVar11 >> 8);
  uVar4 = param_3[iVar5 * 8 + 2];
  uVar9 = uVar4 ^ *(uint *)(iVar2 + (uVar3 >> 0x18) * 4) & 0xff000000 ^
                  (uint)*(byte *)(iVar2 + (uVar7 & 0xff) * 4);
  uVar10 = *(undefined4 *)(iVar2 + ((uVar13 & 0xffffff) >> 0x10) * 4);
  uVar8 = *(uint *)(iVar2 + (uVar7 >> 0x18) * 4);
  uVar11 = *(undefined4 *)(iVar2 + ((uVar12 & 0xffff) >> 8) * 4);
  param_2[8] = (char)(uVar9 >> 0x18);
  param_2[9] = (byte)(uVar4 >> 0x10) ^ (byte)((uint)uVar10 >> 0x10);
  param_2[0xb] = (char)uVar9;
  bVar1 = *(byte *)(iVar2 + (uVar12 & 0xff) * 4);
  param_2[10] = (byte)(uVar4 >> 8) ^ (byte)((uint)uVar11 >> 8);
  uVar7 = param_3[iVar5 * 8 + 3];
  uVar12 = uVar8 & 0xff000000 ^ (uint)bVar1 ^ uVar7;
  uVar10 = *(undefined4 *)(iVar2 + ((uVar3 & 0xffffff) >> 0x10) * 4);
  uVar11 = *(undefined4 *)(iVar2 + ((uVar13 & 0xffff) >> 8) * 4);
  param_2[0xc] = (char)(uVar12 >> 0x18);
  param_2[0xd] = (byte)(uVar7 >> 0x10) ^ (byte)((uint)uVar10 >> 0x10);
  param_2[0xe] = (byte)(uVar7 >> 8) ^ (byte)((uint)uVar11 >> 8);
  param_2[0xf] = (char)uVar12;
  return;
}


// FUNCTION 6110a09c [[6110a09c, 6110a1e3]]

void FUN_6110a09c(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte local_38 [20];
  
  uVar3 = param_3;
  if (param_6 == 0) {
    while( true ) {
      iVar6 = (param_1 + param_3) - uVar3;
      iVar5 = (param_2 + param_3) - uVar3;
      if (uVar3 < 0x10) break;
      FUN_611087a6(local_38,iVar6,0x10);
      FUN_61109d40(iVar6,iVar5,param_4);
      iVar6 = 0;
      do {
        *(byte *)(iVar5 + iVar6) = *(byte *)(iVar5 + iVar6) ^ *(byte *)(param_5 + iVar6);
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x10);
      FUN_611087a6(param_5,local_38);
      uVar3 = uVar3 - 0x10;
    }
    if ((param_3 & 0xf) == 0) {
      return;
    }
    FUN_611087a6(local_38,param_1 + (param_3 & 0xfffffff0),0x10);
    FUN_61109d40(local_38,local_38,param_4);
    uVar3 = 0;
    do {
      *(byte *)(param_2 + (param_3 & 0xfffffff0) + uVar3) =
           local_38[uVar3] ^ *(byte *)(param_5 + uVar3);
      uVar3 = uVar3 + 1;
    } while (uVar3 != (param_3 & 0xf));
  }
  else {
    while( true ) {
      iVar5 = (param_2 + param_3) - uVar3;
      if (uVar3 < 0x10) break;
      iVar6 = 0;
      do {
        iVar4 = iVar6 + 1;
        local_38[iVar6] =
             *(byte *)(((param_1 + param_3) - uVar3) + iVar6) ^ *(byte *)(param_5 + iVar6);
        iVar6 = iVar4;
      } while (iVar4 != 0x10);
      FUN_611099cc(local_38,iVar5,param_4);
      FUN_611087a6(param_5,iVar5,0x10);
      uVar3 = uVar3 - 0x10;
    }
    uVar3 = param_3 & 0xf;
    if (uVar3 == 0) {
      return;
    }
    uVar1 = 0;
    do {
      uVar2 = uVar1 + 1;
      local_38[uVar1] =
           *(byte *)(param_1 + (param_3 & 0xfffffff0) + uVar1) ^ *(byte *)(param_5 + uVar1);
      uVar1 = uVar2;
    } while (uVar2 != uVar3);
    do {
      local_38[uVar3] = *(byte *)(param_5 + uVar3);
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x10);
    FUN_611099cc(local_38,local_38,param_4);
    FUN_611087a6(param_2 + (param_3 & 0xfffffff0),local_38,0x10);
  }
  FUN_611087a6(param_5,local_38,0x10);
  return;
}


// FUNCTION 6110a1e4 [[6110a1e4, 6110a213]]

void FUN_6110a1e4(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = 0;
  iVar2 = 0;
  for (iVar4 = 0; iVar4 < *param_1; iVar4 = iVar4 + 1) {
    uVar3 = uVar1 + *param_2;
    uVar1 = (iVar2 + (uint)CARRY4(uVar1,*param_2)) - (uint)(uVar3 < (uint)param_1[iVar4 + 2]);
    *param_2 = uVar3 - param_1[iVar4 + 2];
    iVar2 = (int)uVar1 >> 0x1f;
    param_2 = param_2 + 1;
  }
  return;
}


// FUNCTION 6110a214 [[6110a214, 6110a321]]

void FUN_6110a214(int *param_1,uint *param_2,int param_3,uint *param_4)

{
  ulonglong uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 local_60;
  
  for (iVar5 = 0; iVar5 < *param_1; iVar5 = iVar5 + 1) {
    param_2[iVar5] = 0;
  }
  for (iVar5 = 0; iVar5 < *param_1; iVar5 = iVar5 + 1) {
    uVar9 = *(uint *)(param_3 + iVar5 * 4);
    uVar1 = (ulonglong)*param_4 * (ulonglong)uVar9 + (ulonglong)*param_2;
    uVar8 = (uint)(uVar1 >> 0x20);
    uVar6 = (int)uVar1 * param_1[1];
    local_60 = (ulonglong)(uint)param_1[2] * (ulonglong)uVar6 + (uVar1 & 0xffffffff);
    puVar2 = param_2;
    puVar7 = param_4;
    for (iVar3 = 1; iVar3 < *param_1; iVar3 = iVar3 + 1) {
      uVar4 = puVar2[1];
      puVar7 = puVar7 + 1;
      uVar1 = (ulonglong)uVar9 * (ulonglong)*puVar7 +
              (ulonglong)CONCAT14(CARRY4(uVar8,uVar4),uVar8 + uVar4);
      uVar8 = (uint)(uVar1 >> 0x20);
      local_60 = (ulonglong)uVar6 * (ulonglong)(uint)param_1[iVar3 + 2] + (uVar1 & 0xffffffff) +
                 (ulonglong)local_60._4_4_;
      *puVar2 = (uint)local_60;
      puVar2 = puVar2 + 1;
    }
    param_2[iVar3 + 0x3fffffff] = local_60._4_4_ + uVar8;
    if (CARRY4(local_60._4_4_,uVar8)) {
      FUN_6110a1e4(param_1,param_2);
    }
  }
  return;
}


// FUNCTION 6110a322 [[6110a322, 6110a391]]

void FUN_6110a322(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_a0 [3];
  char acStack_9d [61];
  byte local_60 [64];
  
  FUN_61108834(auStack_a0,0,0x40);
  FUN_611087a6(auStack_a0,param_3,param_4);
  for (; 0 < (int)param_2; param_2 = param_2 - uVar2) {
    FUN_6110aad8(auStack_a0,param_4 + 4,local_60);
    uVar2 = 0;
    uVar1 = param_2;
    if (param_4 <= param_2) {
      uVar1 = param_4;
    }
    for (; uVar2 != uVar1; uVar2 = uVar2 + 1) {
      *(byte *)(param_1 + uVar2) = *(byte *)(param_1 + uVar2) ^ local_60[uVar2];
    }
    param_1 = param_1 + uVar2;
    acStack_9d[param_4] = acStack_9d[param_4] + '\x01';
  }
  return;
}


// FUNCTION 6110a392 [[6110a392, 6110a407]]

int FUN_6110a392(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [132];
  
  FUN_61108834(auStack_a0,0,0x88);
  FUN_611087a6(auStack_120,param_2,param_3);
  iVar2 = param_1 + (0x17f - param_3);
  FUN_6110a322(param_1,0x17f - param_3,iVar2,param_3);
  FUN_611087a6(auStack_98,auStack_120,param_3);
  FUN_611087a6(auStack_98 + param_3,param_1 + param_3 * -2 + 0x17f,param_3);
  FUN_6110aad8(auStack_a0,param_3 * 2 + 8,auStack_e0);
  uVar1 = FUN_61109468(iVar2,auStack_e0,param_3);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}


// FUNCTION 6110a408 [[6110a408, 6110a55f]]

undefined4 FUN_6110a408(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  byte local_618 [384];
  uint local_498 [96];
  undefined1 auStack_318 [384];
  undefined1 auStack_198 [388];
  
  if ((((*param_1 == 0x60) && (param_3 == 0x180)) && (param_5 == 0x20)) &&
     ((iVar8 = param_1[0xc2], iVar8 == 3 || (iVar8 == 0x10001)))) {
    iVar3 = 0;
    do {
      local_618[iVar3] = *(byte *)(param_2 + iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x180);
    pbVar2 = local_618 + 0x17c;
    iVar3 = 0;
    do {
      *(uint *)(iVar3 + (int)local_498) =
           (uint)pbVar2[1] << 0x10 | (uint)*pbVar2 << 0x18 | (uint)pbVar2[3] | (uint)pbVar2[2] << 8;
      iVar3 = iVar3 + 4;
      pbVar2 = pbVar2 + -4;
    } while (iVar3 != 0x180);
    if (iVar8 == 0x10001) {
      FUN_6110a214(param_1,auStack_318,local_498,param_1 + 0x62);
      iVar8 = 8;
      do {
        FUN_6110a214(param_1,auStack_198,auStack_318,auStack_318);
        FUN_6110a214(param_1,auStack_318,auStack_198,auStack_198);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      FUN_6110a214(param_1,auStack_198,auStack_318,local_498);
      puVar6 = auStack_198;
    }
    else if (iVar8 == 3) {
      FUN_6110a214(param_1,auStack_318,local_498,param_1 + 0x62);
      FUN_6110a214(param_1,auStack_198,auStack_318,auStack_318);
      FUN_6110a214(param_1,auStack_318,auStack_198,local_498);
      puVar6 = auStack_318;
    }
    else {
      puVar6 = (undefined1 *)0x0;
    }
    iVar4 = *param_1;
    iVar8 = iVar4 * 4;
    iVar3 = 0;
    do {
      if (iVar4 == 0) break;
      iVar1 = iVar3 + iVar8;
      iVar4 = iVar4 + -1;
      uVar9 = *(uint *)((int)param_1 + iVar3 + iVar8 + 4);
      if (*(uint *)(puVar6 + iVar1 + -4) < uVar9) goto LAB_6110a51c;
      iVar3 = iVar3 + -4;
    } while (*(uint *)(puVar6 + iVar1 + -4) <= uVar9);
    FUN_6110a1e4(param_1,puVar6);
LAB_6110a51c:
    iVar8 = *param_1;
    pbVar2 = local_618;
    puVar7 = (undefined4 *)(puVar6 + iVar8 * 4);
    while( true ) {
      pbVar2 = pbVar2 + 4;
      iVar8 = iVar8 + -1;
      if (iVar8 < 0) break;
      puVar7 = puVar7 + -1;
      uVar5 = *puVar7;
      pbVar2[-4] = (byte)((uint)uVar5 >> 0x18);
      pbVar2[-3] = (byte)((uint)uVar5 >> 0x10);
      pbVar2[-2] = (byte)((uint)uVar5 >> 8);
      pbVar2[-1] = (byte)uVar5;
    }
    uVar5 = FUN_6110a392(local_618,param_4,0x20);
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


// FUNCTION 6110a560 [[6110a560, 6110a573]]

void FUN_6110a560(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(byte *)(param_3 + iVar1) = *(byte *)(param_1 + iVar1) ^ *(byte *)(param_2 + iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  return;
}


// FUNCTION 6110a574 [[6110a574, 6110a593]]

void FUN_6110a574(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(char *)(param_2 + iVar1) =
         *(char *)(param_1 + iVar1) * '\x02' - (*(char *)(param_1 + iVar1 + 1) >> 7);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xf);
  *(char *)(param_2 + 0xf) = *(char *)(param_1 + 0xf) << 1;
  return;
}


// FUNCTION 6110a594 [[6110a594, 6110a78b]]

undefined4 FUN_6110a594(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char local_1a4 [16];
  char acStack_194 [16];
  char acStack_184 [16];
  undefined1 local_174 [16];
  undefined1 auStack_164 [16];
  char local_154 [16];
  undefined1 auStack_144 [15];
  undefined1 local_135;
  undefined1 local_134 [32];
  undefined1 auStack_114 [244];
  
  FUN_61108834(local_134,0,0x20);
  FUN_61108834(local_1a4,0,0x10);
  FUN_61108834(acStack_194,0,0x10);
  FUN_61108834(acStack_184,0,0x10);
  FUN_61108834(local_174,0,0x10);
  FUN_61108834(auStack_164,0,0x10);
  FUN_61108834(local_154,0,0x10);
  FUN_61108834(auStack_144,0,0x10);
  local_135 = 0x87;
  if ((param_4 == 0) || ((param_5 != 0x10 && (param_5 != 0x20)))) {
    uVar2 = 0xffffffff;
  }
  else if (param_2 == 0) {
    uVar2 = 0xfffffffe;
  }
  else if (param_1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    for (iVar4 = 0; iVar4 != param_5; iVar4 = iVar4 + 1) {
      local_134[iVar4] = *(undefined1 *)(param_4 + iVar4);
    }
    iVar4 = iVar4 << 3;
    iVar1 = FUN_61109750(local_134,iVar4,auStack_114);
    if (iVar1 == 0) {
      FUN_611099cc(auStack_164,local_154,auStack_114);
      if (local_154[0] < '\0') {
        FUN_6110a574(local_154,local_1a4);
        FUN_6110a560(local_1a4,auStack_144,local_1a4);
      }
      else {
        FUN_6110a574(local_154,local_1a4);
      }
      if (local_1a4[0] < '\0') {
        FUN_6110a574(local_1a4,acStack_194);
        FUN_6110a560(acStack_194,auStack_144,acStack_194);
      }
      else {
        FUN_6110a574(local_1a4,acStack_194);
      }
      if ((param_3 & 0xf) == 0) {
        if (param_3 == 0) {
          iVar4 = FUN_61109750(local_134,iVar4,auStack_114);
          if (iVar4 != 0) {
            return 0xfffffffa;
          }
          local_174[0] = 0x80;
          pcVar3 = acStack_194;
        }
        else {
          iVar4 = FUN_61109750(local_134,iVar4,auStack_114);
          if (iVar4 != 0) {
            return 0xfffffffb;
          }
          uVar6 = (param_3 >> 4) - 1;
          for (uVar7 = 0; uVar7 < uVar6; uVar7 = uVar7 + 1) {
            FUN_6110a560(param_2 + uVar7 * 0x10,acStack_184,local_174);
            FUN_611099cc(local_174,acStack_184,auStack_114);
          }
          FUN_6110a560(param_2 + uVar6 * 0x10,acStack_184,local_174);
          pcVar3 = local_1a4;
        }
      }
      else {
        iVar4 = FUN_61109750(local_134,iVar4,auStack_114);
        if (iVar4 != 0) {
          return 0xfffffff9;
        }
        for (uVar7 = 0; uVar7 != param_3 >> 4; uVar7 = uVar7 + 1) {
          FUN_6110a560(uVar7 * 0x10 + param_2,acStack_184,local_174);
          FUN_611099cc(local_174,acStack_184,auStack_114);
        }
        uVar6 = 0;
        do {
          uVar5 = uVar6;
          local_174[uVar5] = *(undefined1 *)(param_2 + uVar7 * 0x10 + uVar5);
          uVar6 = uVar5 + 1;
        } while (uVar6 != (param_3 & 0xf));
        local_174[uVar6] = 0x80;
        for (iVar4 = uVar5 + 2; iVar4 != 0x10; iVar4 = iVar4 + 1) {
          local_174[iVar4] = 0;
        }
        FUN_6110a560(local_174,acStack_194,local_174);
        pcVar3 = acStack_184;
      }
      FUN_6110a560(local_174,pcVar3,local_174);
      FUN_611099cc(local_174,param_1,auStack_114);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffc;
    }
  }
  return uVar2;
}


// FUNCTION 6110a78c [[6110a78c, 6110a863]]

undefined4
FUN_6110a78c(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6,int param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_b8 [16];
  undefined1 local_a8 [132];
  
  FUN_61108834(local_a8,0,0x80);
  uVar5 = param_8 >> 3;
  if (((param_2 == 0x80) && (param_8 < 0x7f81)) && ((uint)(param_4 + param_6) < 0x7d)) {
    if (param_4 == 0) {
      param_4 = 1;
    }
    else {
      FUN_611087a6(local_a8 + 1,param_3,param_4);
      param_4 = param_4 + 1;
    }
    iVar4 = param_4 + 1;
    local_a8[param_4] = 0;
    if (param_6 != 0) {
      FUN_611087a6(local_a8 + param_4 + 1,param_5,param_6);
      iVar4 = iVar4 + param_6;
    }
    iVar6 = iVar4 + 1;
    local_a8[iVar4] = (char)param_8;
    if (0xff < param_8) {
      local_a8[iVar4 + 1] = (char)(param_8 >> 8);
      iVar6 = iVar4 + 2;
    }
    iVar4 = 0;
    while (iVar4 < (int)(((param_2 - 1) + param_8) / param_2)) {
      local_a8[0] = (undefined1)(iVar4 + 1);
      iVar2 = FUN_6110a594(auStack_b8,local_a8,iVar6,param_1,0x10);
      if (iVar2 != 0) {
        return 0xfffffffe;
      }
      uVar1 = uVar5;
      if (0x10 < uVar5) {
        uVar5 = uVar5 - 0x10;
        uVar1 = 0x10;
      }
      FUN_611087a6(param_7 + iVar4 * 0x10,auStack_b8,uVar1);
      iVar4 = iVar4 + 1;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// FUNCTION 6110a864 [[6110a864, 6110a891]]

void FUN_6110a864(undefined4 *param_1)

{
  *param_1 = DAT_6110a894;
  param_1[0x14] = DAT_6110a898;
  param_1[0x15] = DAT_6110a89c;
  param_1[0x16] = DAT_6110a8a0;
  param_1[0x17] = DAT_6110a8a4;
  param_1[0x18] = DAT_6110a8a8;
  param_1[0x19] = DAT_6110a8ac;
  param_1[0x1a] = DAT_6110a8b0;
  param_1[0x1b] = DAT_6110a8b4;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


// FUNCTION 6110a8b8 [[6110a8b8, 6110aa3d]]

void FUN_6110a8b8(int param_1,undefined1 *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_138;
  uint local_134;
  uint local_128 [65];
  
  uVar12 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar12 + param_3;
  *(uint *)(param_1 + 0xc) =
       *(int *)(param_1 + 0xc) + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar12,param_3);
  puVar4 = param_2;
  uVar12 = uVar12 & 0x3f;
  while (puVar4 != param_2 + param_3) {
    uVar6 = uVar12 + 1;
    puVar5 = puVar4 + 1;
    *(undefined1 *)(uVar12 + param_1 + 0x10) = *puVar4;
    puVar4 = puVar5;
    uVar12 = uVar6;
    if (uVar6 == 0x40) {
      iVar14 = 0;
      do {
        iVar7 = param_1 + 0x10 + iVar14;
        iVar9 = iVar14 + 4;
        *(uint *)((int)local_128 + iVar14) =
             (uint)*(byte *)(iVar7 + 3) | (uint)*(byte *)(param_1 + 0x10 + iVar14) << 0x18 |
             (uint)*(byte *)(iVar7 + 1) << 0x10 | (uint)*(byte *)(iVar7 + 2) << 8;
        iVar14 = iVar9;
      } while (iVar9 != 0x40);
      puVar10 = local_128;
      iVar14 = 0;
      do {
        uVar6 = puVar10[1];
        piVar1 = (int *)((int)local_128 + iVar14);
        uVar12 = puVar10[0xe];
        iVar14 = iVar14 + 4;
        puVar10[0x10] =
             ((uVar12 >> 0x11 | uVar12 << 0xf) ^ (uVar12 >> 0x13 | uVar12 << 0xd) ^ uVar12 >> 10) +
             *piVar1 + puVar10[9] +
             ((uVar6 >> 7 | uVar6 << 0x19) ^ (uVar6 >> 0x12 | uVar6 << 0xe) ^ uVar6 >> 3);
        puVar10 = puVar10 + 1;
      } while (iVar14 != 0xc0);
      iVar14 = 0;
      uVar12 = *(uint *)(param_1 + 0x50);
      uVar6 = *(uint *)(param_1 + 0x60);
      uVar3 = *(uint *)(param_1 + 0x58);
      uVar8 = *(uint *)(param_1 + 0x54);
      uVar11 = *(uint *)(param_1 + 100);
      uVar16 = *(uint *)(param_1 + 0x68);
      local_138 = *(uint *)(param_1 + 0x6c);
      local_134 = *(uint *)(param_1 + 0x5c);
      do {
        uVar17 = uVar16;
        uVar16 = uVar11;
        uVar15 = uVar8;
        uVar13 = uVar3;
        uVar11 = uVar6;
        uVar8 = uVar12;
        piVar2 = (int *)((int)local_128 + iVar14);
        piVar1 = (int *)(iVar14 + DAT_6110aa40);
        iVar14 = iVar14 + 4;
        iVar7 = (uVar17 & ~uVar11 ^ uVar16 & uVar11) +
                *piVar1 + *piVar2 +
                ((uVar11 >> 6 | uVar11 << 0x1a) ^ (uVar11 >> 0xb | uVar11 << 0x15) ^
                (uVar11 >> 0x19 | uVar11 << 7)) + local_138;
        uVar6 = local_134 + iVar7;
        uVar12 = ((uVar13 ^ uVar15) & uVar8 ^ uVar13 & uVar15) +
                 ((uVar8 >> 2 | uVar8 << 0x1e) ^ (uVar8 >> 0xd | uVar8 << 0x13) ^
                 (uVar8 >> 0x16 | uVar8 << 10)) + iVar7;
        uVar3 = uVar15;
        local_138 = uVar17;
        local_134 = uVar13;
      } while (iVar14 != 0x100);
      *(uint *)(param_1 + 0x54) = uVar8 + *(uint *)(param_1 + 0x54);
      *(uint *)(param_1 + 0x5c) = uVar13 + *(uint *)(param_1 + 0x5c);
      *(uint *)(param_1 + 100) = uVar11 + *(uint *)(param_1 + 100);
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) + uVar12;
      *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) + uVar16;
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) + uVar6;
      *(uint *)(param_1 + 0x58) = uVar15 + *(uint *)(param_1 + 0x58);
      *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) + uVar17;
      uVar12 = 0;
    }
  }
  return;
}


// FUNCTION 6110aa44 [[6110aa44, 6110aacf]]

int FUN_6110aa44(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 8);
  iVar4 = param_1 + 0x10;
  iVar3 = param_1;
  FUN_6110a8b8(param_1,DAT_6110aad0,1,uVar2,param_1,param_2);
  while ((*(uint *)(param_1 + 8) & 0x3f) != 0x38) {
    FUN_6110a8b8(param_1,DAT_6110aad4,1,0,iVar3,param_2);
  }
  iVar3 = 0x38;
  do {
    FUN_6110c188(uVar2 << 3,iVar5 << 3 | uVar2 >> 0x1d,iVar3);
    iVar3 = iVar3 + -8;
    FUN_6110a8b8(param_1,&stack0xffffffdf,1);
  } while (iVar3 != -8);
  iVar3 = 0;
  do {
    uVar1 = *(undefined4 *)(param_1 + iVar3 + 0x50);
    *(char *)(iVar4 + iVar3) = (char)((uint)uVar1 >> 0x18);
    iVar5 = iVar4 + iVar3;
    iVar3 = iVar3 + 4;
    *(char *)(iVar5 + 1) = (char)((uint)uVar1 >> 0x10);
    *(char *)(iVar5 + 2) = (char)((uint)uVar1 >> 8);
    *(char *)(iVar5 + 3) = (char)uVar1;
  } while (iVar3 != 0x20);
  return iVar4;
}


// FUNCTION 6110aad8 [[6110aad8, 6110ab07]]

undefined4 FUN_6110aad8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_80 [112];
  
  FUN_6110a864(auStack_80);
  FUN_6110a8b8(auStack_80,param_1,param_2);
  uVar1 = FUN_6110aa44(auStack_80);
  FUN_611087a6(param_3,uVar1,0x20);
  return param_3;
}


// FUNCTION 6110ab08 [[6110ab08, 6110ab47]]

undefined4 FUN_6110ab08(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0x1280) {
    uVar1 = 3;
  }
  else if (param_1 < 0x1281) {
    if (param_1 == 0x1080) {
      uVar1 = 1;
    }
    else {
      if (param_1 != 0x1180) {
        return 0xffffffff;
      }
      uVar1 = 4;
    }
  }
  else {
    if (param_1 == 0x11000000) {
      *param_2 = 0;
      return 0;
    }
    if (param_1 != DAT_6110ab48) {
      return 0xffffffff;
    }
    uVar1 = 2;
  }
  *param_2 = uVar1;
  return 0;
}


// FUNCTION 6110ab4c [[6110ab4c, 6110abc3]]

undefined4 FUN_6110ab4c(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  undefined4 local_24 [2];
  
  if ((param_1 != 0) && (param_5 == '\0')) {
    FUN_61108834(param_1,0,0x1b8);
    if (param_3 != 0) {
      FUN_611087a6(param_1 + 0x16c,param_3,0x10);
    }
    if (param_4 != 0) {
      FUN_611087a6(param_1 + 0x18c,param_4,0x10);
    }
    *(undefined4 *)(param_1 + 0x168) = param_2;
    iVar1 = FUN_6110ab08(param_2,local_24);
    if (iVar1 == 0) {
      FUN_6110186e(DAT_6110abc4,param_1 + 0x16c,param_1 + 0x18c,1,local_24[0]);
      return 0;
    }
  }
  return 0xffffffff;
}


// FUNCTION 6110abc8 [[6110abc8, 6110abd3]]

undefined4 FUN_6110abc8(void)

{
  FUN_61101908(DAT_6110abd4);
  return 0;
}


// FUNCTION 6110abd8 [[6110abd8, 6110ac31]]

undefined4 FUN_6110abd8(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) ||
     (local_1c = param_4,
     iVar2 = FUN_6110ab08(*(undefined4 *)(param_1 + 0x168),&local_1c,param_3,param_4,param_1,param_2
                          ,param_3), iVar2 != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_61101918(DAT_6110ac34,param_3,param_2,param_4,local_1c);
    if (((param_2 != 0) && (param_2 != param_3)) && (*(short *)(param_1 + 0x168) == 0)) {
      FUN_611087a6(param_2,param_3,param_4);
    }
  }
  return uVar1;
}


// FUNCTION 6110ac38 [[6110ac38, 6110ac7f]]

undefined4 FUN_6110ac38(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [36];
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else if ((*(uint *)(param_1 + 0x168) == 0x11000000) ||
          ((*(uint *)(param_1 + 0x168) & 0xfffffeff) == DAT_6110ac84)) {
    uVar1 = FUN_61101994(DAT_6110ac80,auStack_30);
    if (param_2 != 0) {
      FUN_611087a6(param_2,auStack_30,0x20);
    }
  }
  else {
    uVar1 = FUN_61101994(DAT_6110ac80,0);
  }
  return uVar1;
}


// FUNCTION 6110ac88 [[6110ac88, 6110accb]]

void FUN_6110ac88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  int iVar1;
  undefined1 auStack_1d0 [444];
  
  iVar1 = FUN_6110ab4c(auStack_1d0,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    FUN_61101908(DAT_6110accc,param_4);
    iVar1 = FUN_6110abd8(auStack_1d0,param_2,param_3,param_4,1);
    if (iVar1 == 0) {
      FUN_6110ac38(auStack_1d0,param_1);
    }
  }
  return;
}


// FUNCTION 6110acd0 [[6110acd0, 6110acf3]]

undefined4
FUN_6110acd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_6110a408(param_5,param_1,param_2,param_3,0x20,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// FUNCTION 6110acf4 [[6110acf4, 6110ad01]]

undefined4 FUN_6110acf4(uint *param_1)

{
  *param_1 = (*DAT_6110ad04 & 0x7ffff) >> 0x10;
  return 0;
}


// FUNCTION 6110ad08 [[6110ad08, 6110ad2f]]

undefined4 FUN_6110ad08(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0x10) {
    return 0xffffffff;
  }
  iVar1 = 8;
  do {
    iVar2 = iVar1 + 1;
    FUN_61102c98(iVar1,param_1);
    param_1 = param_1 + 4;
    iVar1 = iVar2;
  } while (iVar2 != 0xc);
  return 0;
}


// FUNCTION 6110ad30 [[6110ad30, 6110ad41]]

void FUN_6110ad30(undefined4 param_1,int param_2)

{
  FUN_6110a78c(param_1,param_2 << 3);
  return;
}


// FUNCTION 6110ad42 [[6110ad42, 6110ad67]]

undefined4 FUN_6110ad42(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0x20) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      FUN_61102c98(iVar1,param_1 + iVar1 * 4);
      iVar1 = iVar2;
    } while (iVar2 != 8);
    return 0;
  }
  return 0xffffffff;
}


// FUNCTION 6110ad68 [[6110ad68, 6110ada5]]

undefined4 FUN_6110ad68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [36];
  
  iVar1 = FUN_6110ac88(auStack_30,0,param_1,param_2,0x11000000,0,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_61109468(param_3,auStack_30,0x20);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// FUNCTION 6110ada8 [[6110ada8, 6110ae55]]

undefined4 FUN_6110ada8(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_428 [4];
  int local_424 [256];
  
  puVar4 = auStack_428;
  iVar6 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0x14);
  if ((param_2 & 0x30) != 0) {
    uVar3 = *(uint *)(param_1 + 0x9c);
    if (0x20 < uVar3) {
      FUN_61109434(DAT_6110ae58);
      return 0xfffffffb;
    }
    if (param_3 != 0) {
      if ((param_2 & 0x20) == 0) {
        param_3 = 0;
      }
      else if ((int)(param_2 << 0x19) < 0) {
        param_3 = param_3 + (uVar3 + 0x12) * 0x20;
      }
    }
    FUN_611087a6(auStack_428,param_1 + 0xc0,uVar3 * 0x20);
    puVar1 = DAT_6110ae60;
    for (; puVar4 != auStack_428 + uVar3 * 0x20; puVar4 = puVar4 + 0x20) {
      iVar7 = *(int *)(puVar4 + 4);
      if ((int)(param_2 << 0x1b) < 0) {
        iVar5 = *(int *)(puVar4 + 0x10);
      }
      else if (param_3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_3 + iVar7;
      }
      iVar2 = FUN_61109468(puVar4,DAT_6110ae5c,4);
      if (iVar2 == 0) {
        *puVar1 = *(undefined4 *)(puVar4 + 8);
      }
      if (iVar5 != 0) {
        FUN_611087a6(iVar5,iVar8 + iVar6 + param_1 + iVar7,*(undefined4 *)(puVar4 + 8));
      }
    }
  }
  return 0;
}


// FUNCTION 6110ae64 [[6110ae64, 6110b041]]

undefined4 FUN_6110ae64(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 local_634;
  undefined1 auStack_630 [16];
  undefined1 auStack_620 [32];
  undefined1 auStack_600 [32];
  undefined1 auStack_5e0 [440];
  undefined1 auStack_428 [4];
  int aiStack_424 [256];
  
  iVar8 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x14);
  FUN_61108834(auStack_630,0,0x10);
  uVar11 = *(uint *)(param_1 + 0x9c);
  local_634 = 0;
  if (0x20 < uVar11) {
    FUN_61109434(DAT_6110b044);
    return 0xfffffffb;
  }
  if (param_3 != 0) {
    if ((param_2 & 0x20) == 0) {
      param_3 = 0;
    }
    else if ((int)(param_2 << 0x19) < 0) {
      param_3 = param_3 + (uVar11 + 0x12) * 0x20;
    }
  }
  iVar4 = *(int *)(param_1 + 0x98);
  FUN_611087a6(auStack_600,param_1 + 0xa0,0x20);
  FUN_611087a6(auStack_428,param_1 + 0xc0,uVar11 << 5);
  if ((*(int *)(param_1 + 0x2c) == 0) || (-1 < (int)(param_2 << 0x1e))) {
    uVar5 = 0x11000000;
  }
  else {
    iVar1 = FUN_61102c7c();
    uVar5 = DAT_6110b048;
    if (iVar1 == 0) {
      iVar1 = FUN_6110b39c(*(undefined4 *)(param_1 + 0x2c),&local_634);
      if (iVar1 == 0) {
        FUN_61109434(DAT_6110b04c,*(undefined4 *)(param_1 + 0x2c));
        return 0xfffffff9;
      }
      if ((*(int *)(iVar1 + 8) << 0x1f < 0) && (-1 < (int)(param_2 << 0x17))) {
        FUN_61109434(DAT_6110b050);
        return 0xfffffff8;
      }
      iVar1 = FUN_6110ac88(0,auStack_630,param_1 + 0x30,0x10,0x1180,local_634,0,0);
      uVar2 = DAT_6110b054;
      uVar5 = DAT_6110b048;
      if (iVar1 != 0) goto LAB_6110af4e;
    }
  }
  iVar1 = FUN_6110ab4c(auStack_5e0,uVar5,auStack_630,0,0);
  uVar2 = DAT_6110b058;
  if ((iVar1 == 0) &&
     (iVar1 = FUN_6110abc8(auStack_5e0,*(undefined4 *)(param_1 + 0x18)), uVar2 = DAT_6110b05c,
     iVar1 == 0)) {
    piVar10 = aiStack_424 + 3;
    iVar1 = 0;
    for (uVar12 = 0; uVar12 != uVar11; uVar12 = uVar12 + 1) {
      iVar9 = piVar10[-2];
      iVar7 = piVar10[-3];
      uVar14 = iVar9 + 0x1fU & 0xffffffe0;
      if ((param_2 & 0x10) == 0) {
        if (param_3 == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = param_3 + iVar7;
        }
      }
      else {
        iVar13 = *piVar10;
      }
      iVar3 = FUN_61109468(piVar10 + -4,DAT_6110b060,4);
      if (iVar3 == 0) {
        *DAT_6110b064 = iVar9;
      }
      iVar7 = FUN_6110abd8(auStack_5e0,iVar13,param_1 + iVar8 + iVar6 + iVar7,uVar14,
                           uVar12 == uVar11 - 1);
      uVar2 = DAT_6110b068;
      if (iVar7 != 0) goto LAB_6110af4e;
      if ((int)(param_2 << 0x1c) < 0) {
        iVar7 = FUN_6110c110(iVar13,uVar14);
        iVar1 = iVar1 + iVar7;
      }
      piVar10 = piVar10 + 8;
    }
    iVar6 = FUN_6110ac38(auStack_5e0,auStack_620);
    uVar2 = DAT_6110b06c;
    if (iVar6 == 0) {
      if (((int)(param_2 << 0x1c) < 0) && (iVar1 != iVar4)) {
        FUN_61109434(DAT_6110b070);
        return 0xfffffff4;
      }
      iVar6 = FUN_61109468(auStack_620,auStack_600,0x20);
      if (iVar6 == 0) {
        return 0;
      }
      FUN_61109434(DAT_6110b074);
      return 0xfffffff3;
    }
  }
LAB_6110af4e:
  FUN_61109434(uVar2);
  return 0xfffffff7;
}


// FUNCTION 6110b078 [[6110b078, 6110b213]]

int FUN_6110b078(int *param_1,uint param_2,int param_3,int param_4,uint param_5,int *param_6,
                undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_44;
  undefined1 auStack_40 [32];
  
  if (*param_1 == DAT_6110b214) {
    if ((param_2 < 0xe0) || (iVar5 = param_1[4], param_2 < (uint)(param_1[6] + iVar5 + param_1[5])))
    {
      FUN_61109434(DAT_6110b21c);
      iVar5 = -2;
    }
    else if ((param_3 == 0) || (param_1[0x18] == param_3)) {
      if (param_4 != 0) {
        iVar2 = FUN_6110958c(param_1 + 0x10,param_4);
        if (iVar2 != 0) {
          FUN_61109434(DAT_6110b224,param_4,param_1 + 0x10);
          return -4;
        }
      }
      if (*(short *)((int)param_1 + 0x26) == 0) {
        iVar2 = param_5 << 0x16;
        uVar1 = DAT_6110b22c;
      }
      else {
        iVar2 = param_5 << 0x15;
        uVar1 = DAT_6110b228;
      }
      if (iVar2 < 0) {
        if (param_6 != (int *)0x0) {
          *param_6 = param_1[0x24];
        }
        if ((int)(param_5 << 0x1f) < 0) {
          local_44 = 0;
          iVar2 = FUN_6110b39c(param_1[10],&local_44);
          if (iVar2 == 0) {
            FUN_61109434(DAT_6110b234,param_1[10]);
            return -7;
          }
          if ((*(int *)(iVar2 + 8) << 0x1f < 0) && (-1 < (int)(param_5 << 0x17))) {
            FUN_61109434(DAT_6110b238);
            return -8;
          }
          iVar2 = FUN_6110ac88(auStack_40,0,param_1,param_1[4],0x11000000,0,0,0);
          if (iVar2 != 0) {
            FUN_61109434(DAT_6110b23c,param_1 + 0x10);
            return -9;
          }
          iVar5 = FUN_6110acd0(iVar5 + (int)param_1,0x180,auStack_40,0x20,local_44);
          if (iVar5 != 0) {
            FUN_61109434(DAT_6110b240,param_1 + 0x10);
            return -10;
          }
        }
        iVar5 = FUN_61103a14(param_1);
        if (iVar5 == 0) {
          if ((param_5 & 3) == 0) {
            iVar5 = FUN_6110ada8(param_1,param_5,param_7);
          }
          else {
            iVar5 = FUN_6110ae64();
          }
          if ((iVar5 == 0) && ((int)(param_5 << 0x1d) < 0)) {
            iVar4 = param_1[4];
            iVar2 = param_1[5];
            iVar3 = FUN_6110c110(param_1);
            iVar2 = FUN_6110c110((int)param_1 + iVar2 + iVar4,param_1[6]);
            if (iVar2 + iVar3 != 0) {
              FUN_61109434(DAT_6110b244);
              iVar5 = -0xb;
            }
          }
        }
        else {
          FUN_611070e8(0xffffffff,DAT_6110b230,param_4);
        }
      }
      else {
        FUN_61109434(uVar1);
        iVar5 = -6;
      }
    }
    else {
      FUN_61109434(DAT_6110b220,param_3);
      iVar5 = -3;
    }
  }
  else {
    FUN_61109434(DAT_6110b218,DAT_6110b214);
    iVar5 = -1;
  }
  return iVar5;
}


// FUNCTION 6110b248 [[6110b248, 6110b27f]]

undefined4 FUN_6110b248(uint param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  uint *puVar1;
  
  if (param_1 <= param_2) {
    while( true ) {
      puVar1 = param_3;
      if (*puVar1 == 0) break;
      param_3 = puVar1 + 2;
      if ((*puVar1 <= param_1) && (param_2 <= puVar1[1])) {
        return 0;
      }
    }
    FUN_611070e8(0xffffffff,DAT_6110b280,param_1,param_2,param_4);
  }
  return 1;
}


// FUNCTION 6110b284 [[6110b284, 6110b2c9]]

int FUN_6110b284(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = DAT_6110b2cc + iVar2;
    if (*(int *)(iVar2 + DAT_6110b2cc) == param_1) goto LAB_6110b294;
    iVar2 = iVar2 + 0x340;
  } while (iVar2 != 0x1a00);
  iVar2 = 0;
  while (iVar1 = DAT_6110b2d4 + iVar2, *(int *)(iVar2 + DAT_6110b2d4) != param_1) {
    iVar2 = iVar2 + 0x40;
    if (iVar2 == 0x200) {
      return 0;
    }
  }
LAB_6110b294:
  if ((*DAT_6110b2d0 != '\0') && (*(int *)(iVar1 + 8) << 0x1f < 0)) {
    return 0;
  }
  return iVar1;
}


// FUNCTION 6110b2d8 [[6110b2d8, 6110b2df]]

void FUN_6110b2d8(void)

{
  *DAT_6110b2e0 = 0;
  return;
}


// FUNCTION 6110b2e4 [[6110b2e4, 6110b38b]]

undefined4 FUN_6110b2e4(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 == (undefined4 *)0x0) goto LAB_6110b31c;
  uVar1 = param_1[7];
  if ((param_1[4] & 1) == 0) {
    if (*(char *)(param_1 + 3) == '\x02') {
      if (uVar1 != 800) goto LAB_6110b31c;
      bVar4 = param_1[1] == 0xc00;
      goto LAB_6110b30c;
    }
    if ((0x20 < uVar1) || (param_1[1] != uVar1 * 8)) goto LAB_6110b31c;
  }
  else {
    bVar4 = uVar1 == 4;
LAB_6110b30c:
    if (!bVar4) {
LAB_6110b31c:
      FUN_61109434(DAT_6110b38c,*param_1);
      return 0xffffffff;
    }
  }
  iVar2 = 0;
  if (*(char *)(param_1 + 3) == '\x02') {
    do {
      iVar3 = DAT_6110b398 + iVar2;
      if (*(int *)(iVar2 + DAT_6110b398) == 0) goto LAB_6110b358;
      iVar2 = iVar2 + 0x340;
    } while (iVar2 != 0x1a00);
  }
  else {
    do {
      iVar3 = DAT_6110b390 + iVar2;
      if (*(int *)(iVar2 + DAT_6110b390) == 0) goto LAB_6110b358;
      iVar2 = iVar2 + 0x40;
    } while (iVar2 != 0x200);
  }
LAB_6110b35a:
  FUN_61109434(DAT_6110b394,*param_1);
  return 0xfffffffe;
LAB_6110b358:
  if (iVar3 != 0) {
    if (param_2 == (undefined4 *)0x0) {
      iVar2 = uVar1 + 0x20;
    }
    else {
      FUN_611087a6(iVar3,param_1,0x20);
      iVar2 = param_1[7];
      iVar3 = iVar3 + 0x20;
      param_1 = param_2;
    }
    FUN_611087a6(iVar3,param_1,iVar2);
    return 0;
  }
  goto LAB_6110b35a;
}


// FUNCTION 6110b39c [[6110b39c, 6110b3b7]]

int * FUN_6110b39c(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_6110b284();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      piVar1 = (int *)0x0;
    }
    else if (param_2 != (undefined4 *)0x0) {
      *param_2 = piVar1 + 8;
      return piVar1;
    }
  }
  return piVar1;
}


// FUNCTION 6110b3b8 [[6110b3b8, 6110b43b]]

int FUN_6110b3b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_1 == 0) {
    iVar6 = *DAT_6110b43c;
    iVar3 = DAT_6110b440;
  }
  else {
    if (param_1 != 1) {
      FUN_611070e8(0xffffffff,DAT_6110b44c,param_1);
      return -1;
    }
    iVar6 = *DAT_6110b444;
    iVar3 = DAT_6110b448;
  }
  iVar4 = 0;
  while( true ) {
    if (iVar6 <= iVar4) {
      return 0;
    }
    uVar5 = *(undefined4 *)(iVar3 + 0x14);
    uVar1 = FUN_61109622(uVar5);
    iVar2 = FUN_6110ad30(param_2,param_3,uVar5,uVar1,iVar3 + 0x10,4,iVar3,0x10);
    iVar3 = iVar3 + 0x18;
    if (iVar2 != 0) break;
    iVar4 = iVar4 + 1;
  }
  FUN_611070e8(0xffffffff,DAT_6110b450,iVar2);
  return iVar2;
}


// FUNCTION 6110b454 [[6110b454, 6110b497]]

undefined4 FUN_6110b454(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar3 = *DAT_6110b498;
    iVar1 = DAT_6110b49c;
  }
  else {
    if (param_1 != 1) {
      FUN_611070e8(0xffffffff,DAT_6110b4a8,param_1);
      return 0xffffffff;
    }
    iVar3 = *DAT_6110b4a0;
    iVar1 = DAT_6110b4a4;
  }
  for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    FUN_6110b560(*(undefined4 *)(iVar1 + 0x10),iVar1,0x10);
    iVar1 = iVar1 + 0x18;
  }
  return 0;
}


// FUNCTION 6110b4ac [[6110b4ac, 6110b547]]

void FUN_6110b4ac(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_38 [3];
  undefined1 local_2c;
  undefined4 local_1c;
  
  FUN_61108834(local_38,0,0x20);
  if (param_1 == DAT_6110b548) {
    local_38[1] = 0xc00;
    local_2c = 2;
    local_38[2] = 0x20;
  }
  else if (param_1 < DAT_6110b548) {
    if (((param_1 == DAT_6110b54c) || (param_1 == DAT_6110b550)) ||
       (param_1 == DAT_6110b550 - 0x900)) {
      local_38[1] = 0x80;
      local_2c = 1;
      local_38[2] = 8;
    }
  }
  else {
    if (param_1 != DAT_6110b554) {
      if (param_1 < DAT_6110b554) {
        if (param_1 != DAT_6110b554 - 0xf2) goto LAB_6110b53a;
      }
      else if (param_1 != DAT_6110b558) {
        if (param_1 == DAT_6110b55c) {
          local_38[1] = 0xc00;
          local_2c = 2;
          local_38[2] = 0x21;
        }
        goto LAB_6110b53a;
      }
    }
    local_38[1] = 0x80;
    local_2c = 1;
    local_38[2] = 9;
  }
LAB_6110b53a:
  local_38[0] = param_1;
  local_1c = param_3;
  FUN_6110b2e4(local_38,param_2);
  return;
}


// FUNCTION 6110b560 [[6110b560, 6110b569]]

undefined4 FUN_6110b560(void)

{
  FUN_6110b4ac();
  return 0;
}


// FUNCTION 6110b56c [[6110b56c, 6110b57d]]

undefined4 FUN_6110b56c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_6110b4ac(DAT_6110b580,param_1,param_2,param_1,param_4);
  return 0;
}


// FUNCTION 6110b584 [[6110b584, 6110b595]]

undefined4 FUN_6110b584(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_6110b4ac(DAT_6110b598,param_1,param_2,param_1,param_4);
  return 0;
}


// FUNCTION 6110b59c [[6110b59c, 6110b5b3]]

undefined4 FUN_6110b59c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x20) {
    FUN_611087a6(param_1,DAT_6110b5b4,0x20,param_4,param_4);
    return 0;
  }
  return 0xffffffff;
}


// FUNCTION 6110b5b8 [[6110b5b8, 6110b5cf]]

undefined4 FUN_6110b5b8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x10) {
    FUN_611087a6(param_1,DAT_6110b5d0,0x10,param_4,param_4);
    return 0;
  }
  return 0xffffffff;
}


// FUNCTION 6110b5d4 [[6110b5d4, 6110b68f]]

undefined4 FUN_6110b5d4(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  puVar5 = DAT_6110b690;
  bVar1 = *(byte *)(param_1 + 0x16);
  bVar2 = *(byte *)(param_1 + 0x15);
  *DAT_6110b690 =
       (uint)*(byte *)(param_1 + 10) << 0x10 | (uint)*(byte *)(param_1 + 9) << 8 |
       (uint)*(byte *)(param_1 + 8) | (uint)*(byte *)(param_1 + 0xb) << 0x18;
  bVar3 = *(byte *)(param_1 + 0x14);
  bVar4 = *(byte *)(param_1 + 0x17);
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  uVar7 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18;
  uVar6 = FUN_611025f4(0,param_1);
  if (uVar7 != uVar6) {
    FUN_611070e8(0xffffffff,DAT_6110b694,uVar7,uVar6);
    *(byte *)(param_1 + 0x14) = bVar3;
    *(byte *)(param_1 + 0x15) = bVar2;
    *(byte *)(param_1 + 0x16) = bVar1;
    *(byte *)(param_1 + 0x17) = bVar4;
    *puVar5 = 0;
    return 2;
  }
  *(byte *)(param_1 + 0x14) = bVar3;
  *(byte *)(param_1 + 0x15) = bVar2;
  *(byte *)(param_1 + 0x16) = bVar1;
  puVar5 = DAT_6110b698;
  *(byte *)(param_1 + 0x17) = bVar4;
  *puVar5 = (uint)*(byte *)(param_1 + 0xe) << 0x10 | (uint)*(byte *)(param_1 + 0xd) << 8 |
            (uint)*(byte *)(param_1 + 0xc) | (uint)*(byte *)(param_1 + 0xf) << 0x18;
  *DAT_6110b69c =
       (uint)*(byte *)(param_1 + 0x12) << 0x10 | (uint)*(byte *)(param_1 + 0x11) << 8 |
       (uint)*(byte *)(param_1 + 0x10) | (uint)*(byte *)(param_1 + 0x13) << 0x18;
  return 0;
}


// FUNCTION 6110b6a0 [[6110b6a0, 6110b923]]

int FUN_6110b6a0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_a8;
  uint local_a4;
  int local_30;
  
  piVar4 = (int *)FUN_6110870c(0x20,0x100);
  if (piVar4 == (int *)0x0) {
    FUN_611070e8(0xffffffff,DAT_6110b924);
    return -1;
  }
  iVar5 = FUN_611034b0(piVar4,0x100,param_1,0);
  if (iVar5 == 0) {
    if ((*piVar4 == DAT_6110b92c) && (piVar4[1] == DAT_6110b930)) {
      iVar5 = FUN_6110b5d4(piVar4);
      piVar13 = DAT_6110b94c;
      if (iVar5 == 0) {
        if (*DAT_6110b94c == 0) {
          iVar7 = FUN_61108730(*DAT_6110b938,0x40);
          *piVar13 = iVar7;
          if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_61107094();
          }
        }
        local_a8 = 0;
        for (local_a4 = 0; local_30 = param_1 + 0x100, iVar7 = iVar5,
            local_a4 < *DAT_6110b938 + 1U >> 1; local_a4 = local_a4 + 1) {
          iVar7 = FUN_611034b0(piVar4,0x100,local_30,0);
          if (iVar7 != 0) {
            FUN_611070e8(0xffffffff,DAT_6110b948);
            break;
          }
          iVar12 = local_a8 * 0x40;
          iVar7 = 0;
          piVar13 = piVar4;
          do {
            if (local_a8 == *DAT_6110b938) break;
            uVar10 = (uint)*(byte *)(piVar13 + 9) |
                     (uint)*(byte *)((int)piVar13 + 0x25) << 8 |
                     (uint)*(byte *)((int)piVar13 + 0x26) << 0x10 |
                     (uint)*(byte *)((int)piVar13 + 0x27) << 0x18;
            iVar1 = piVar13[10];
            iVar14 = iVar12 + iVar7;
            iVar8 = *DAT_6110b94c + iVar14;
            *(uint *)(iVar8 + 0x28) = uVar10;
            *(int *)(iVar8 + 0x2c) = iVar1;
            uVar11 = (uint)*(byte *)(piVar13 + 0xb) |
                     (uint)*(byte *)((int)piVar13 + 0x2d) << 8 |
                     (uint)*(byte *)((int)piVar13 + 0x2e) << 0x10 |
                     (uint)*(byte *)((int)piVar13 + 0x2f) << 0x18;
            iVar2 = piVar13[0xc];
            *(uint *)(iVar8 + 0x30) = uVar11;
            *(int *)(iVar8 + 0x34) = iVar2;
            piVar3 = DAT_6110b94c;
            *(uint *)(iVar8 + 0x38) = (uVar11 + 1) - uVar10;
            *(uint *)(iVar8 + 0x3c) =
                 ((iVar2 + (uint)(0xfffffffe < uVar11)) - iVar1) - (uint)(uVar11 + 1 < uVar10);
            FUN_61108834(iVar8,0,0x24);
            FUN_611087a6(*piVar3 + iVar14,piVar13,0x24);
            iVar7 = iVar7 + 0x40;
            local_a8 = local_a8 + 1;
            piVar13 = piVar13 + 0x20;
          } while (iVar7 != 0x80);
          param_1 = local_30;
        }
        goto LAB_6110b916;
      }
    }
    else {
      iVar5 = 1;
    }
    uVar6 = 1;
    uVar9 = DAT_6110b934;
  }
  else {
    uVar6 = 0xffffffff;
    uVar9 = DAT_6110b928;
  }
  FUN_611070e8(uVar6,uVar9);
  iVar7 = iVar5;
LAB_6110b916:
  thunk_FUN_6110c008(piVar4);
  return iVar7;
}


// FUNCTION 6110b950 [[6110b950, 6110b9e7]]

undefined4 FUN_6110b950(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 in_r3;
  int iVar4;
  
  if (*DAT_6110b9e8 != 1) {
    *DAT_6110b9e8 = 1;
    iVar1 = FUN_6110b6a0(0x80000);
    if (iVar1 != 0) {
      FUN_611070e8(0xffffffff,PTR_s_Boot__GPT1_read_failed__6110b9ec);
      iVar1 = FUN_6110b6a0(0x90000);
      if (iVar1 != 0) {
        FUN_611070e8(0xffffffff,PTR_s_Boot__GPT2_read_failed__6110b9f0);
        return 1;
      }
      iVar4 = *DAT_6110b9f4 * 0x80 + 0x100;
      iVar1 = FUN_6110870c(0x20,iVar4);
      if (iVar1 == 0) {
        FUN_611070e8(0xffffffff,PTR_s_Failed_to_Allocate_memory_to_syn_6110b9f8);
      }
      else {
        iVar2 = FUN_611034b0(iVar1,iVar4,0x90000,0,in_r3);
        puVar3 = PTR_s_spi_read_gpt2_failed__6110b9fc;
        if ((iVar2 != 0) ||
           (iVar4 = FUN_611035d0(iVar1,iVar4,0x80000,0),
           puVar3 = PTR_s_failed_to_sync_to_primary_gpt_6110ba00, iVar4 != 0)) {
          FUN_611070e8(0xffffffff,puVar3);
        }
        thunk_FUN_6110c008(iVar1);
      }
    }
  }
  return 0;
}


// FUNCTION 6110ba04 [[6110ba04, 6110bab7]]

int FUN_6110ba04(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    FUN_611070e8(0xffffffff,DAT_6110bab8,param_3,param_4,param_4);
    iVar3 = 1;
  }
  else {
    FUN_611070e8(1,DAT_6110babc,param_3,param_4,param_4);
    if ((*param_2 == DAT_6110bac0) && (param_2[1] == DAT_6110bac4)) {
      FUN_6110b5d4(param_2);
    }
    piVar1 = DAT_6110bac8;
    iVar4 = *DAT_6110bac8 * 0x80 + 0x100;
    iVar3 = FUN_611035d0(param_2,iVar4,0x80000,0);
    uVar2 = DAT_6110bacc;
    if ((iVar3 == 0) &&
       (iVar3 = FUN_611035d0(param_2,iVar4,0x90000,0), uVar2 = DAT_6110bad0, iVar3 == 0)) {
      FUN_611070e8(1,DAT_6110bad8);
      *piVar1 = 0;
      iVar3 = FUN_6110b6a0(0x80000);
      uVar2 = DAT_6110badc;
      if ((iVar3 == 0) && (iVar3 = FUN_6110b6a0(0x90000), uVar2 = DAT_6110bae0, iVar3 == 0)) {
        return 0;
      }
    }
    else {
      FUN_611070e8(0xffffffff,uVar2);
      uVar2 = DAT_6110bad4;
    }
    FUN_611070e8(0xffffffff,uVar2);
  }
  return iVar3;
}


// FUNCTION 6110bae4 [[6110bae4, 6110bb2b]]

int FUN_6110bae4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_61109622();
  iVar5 = *DAT_6110bb2c;
  iVar6 = *DAT_6110bb30;
  iVar3 = 0;
  while( true ) {
    if (iVar3 == iVar5) {
      return -1;
    }
    iVar4 = iVar6 + iVar3 * 0x40;
    iVar2 = FUN_61109622(iVar4);
    if ((iVar1 == iVar2) && (iVar2 = FUN_61109468(param_1,iVar4,iVar1), iVar2 == 0)) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


// FUNCTION 6110bb34 [[6110bb34, 6110bb4b]]

undefined8 FUN_6110bb34(int param_1)

{
  if (param_1 != -1) {
    return *(undefined8 *)(*DAT_6110bb4c + param_1 * 0x40 + 0x38);
  }
  return 0;
}


// FUNCTION 6110bb50 [[6110bb50, 6110bb67]]

undefined8 FUN_6110bb50(int param_1)

{
  if (param_1 != -1) {
    return *(undefined8 *)(*DAT_6110bb68 + param_1 * 0x40 + 0x28);
  }
  return 0;
}


// FUNCTION 6110bb6c [[6110bb6c, 6110bb6d]]

void FUN_6110bb6c(void)

{
  return;
}


// FUNCTION 6110bb70 [[6110bb70, 6110bb9d]]

undefined4 FUN_6110bb70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  FUN_611070e8(1,DAT_6110bba0,param_3,param_4,param_4);
  iVar1 = FUN_611038bc(param_1,uVar2,param_1 + 0x40,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_611070e8(0xffffffff,DAT_6110bba4);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// FUNCTION 6110bba8 [[6110bba8, 6110bc43]]

undefined4 FUN_6110bba8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = DAT_6110bc48;
  iVar5 = 0;
  iVar3 = 0x10;
  do {
    if (*(int *)(param_1 + iVar3) != iVar2) {
      FUN_611070e8(0xffffffff,DAT_6110bc44,DAT_6110bc48);
      return 0xffffffff;
    }
    cVar1 = *(char *)(param_1 + iVar3 + 4);
    if (cVar1 == '\0') {
      uVar4 = DAT_6110bc5c;
      if (iVar5 < 2) goto LAB_6110bc2c;
      break;
    }
    iVar7 = param_1 + iVar3 + 0x10;
    iVar6 = *(int *)(param_1 + iVar3 + 0xc);
    iVar3 = iVar3 + 0x10 + (uint)*(ushort *)(iVar7 + 0xc);
    FUN_611070e8(1,DAT_6110bc4c,iVar6);
    iVar7 = FUN_61100524(iVar7,cVar1);
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    iVar7 = FUN_61100074(param_1 + iVar3,iVar6);
    if (iVar7 == -1) {
      FUN_611070e8(0xffffffff,DAT_6110bc50);
      return 0xffffffff;
    }
    iVar5 = iVar5 + 1;
    FUN_611070e8(1,DAT_6110bc54);
    iVar3 = iVar3 + iVar6;
  } while (iVar5 != 0x20);
  uVar4 = DAT_6110bc58;
LAB_6110bc2c:
  FUN_611070e8(1,DAT_6110bc60,iVar5,uVar4);
  return 0;
}


// FUNCTION 6110bc64 [[6110bc64, 6110bc7d]]

undefined4 FUN_6110bc64(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_6110bba8();
  if (iVar1 == -1) {
    FUN_611070e8(0xffffffff,DAT_6110bc80);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// FUNCTION 6110bc84 [[6110bc84, 6110bcc7] [6110bcd4, 6110bd7b]]

undefined4 FUN_6110bc84(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  uVar8 = param_1;
  iVar9 = param_2;
  if (param_2 == 0x11) {
    iVar4 = FUN_611006b4();
    if (iVar4 != 0) {
      FUN_611070e8(0xffffffff,DAT_6110bd7c);
    }
    *DAT_6110bd80 = 2;
  }
  iVar4 = FUN_6110bb70(param_1);
  uVar5 = DAT_6110bdc4;
  puVar2 = DAT_6110bdb0;
  if (iVar4 != 0) {
    FUN_611070e8(0xffffffff,DAT_6110bd84);
    return 0xffffffff;
  }
  uVar7 = 0;
  switch(param_2) {
  case 0xb:
    FUN_611075a8(DAT_6110bd88);
    uVar1 = DAT_6110bd94;
    uVar5 = DAT_6110bd90;
    puVar6 = DAT_6110bd8c;
    *DAT_6110bd8c = DAT_6110bd90;
    uVar7 = 1;
    puVar6[1] = 1;
    FUN_611070e8(1,uVar1,uVar5,puVar6,uVar8,iVar9,param_3);
    FUN_61100f4c(1,0xf0000000,0xffffffff);
    uVar8 = 0;
    FUN_61100bb8(0x400,0,0,0,0);
  case 10:
    puVar2 = DAT_6110bd9c;
    *DAT_6110bd98 = 0;
    puVar3 = DAT_6110bda0;
    *puVar2 = ~*DAT_6110bda0 | 0x10;
    puVar3[-1] = *puVar3 | 0x10;
    uVar5 = DAT_6110bda8;
    puVar6 = DAT_6110bda4;
    *DAT_6110bda4 = 0;
    break;
  default:
    goto switchD_6110bcc4_caseD_c;
  case 0x11:
    *DAT_6110bdac = 0;
    puVar3 = DAT_6110bdb4;
    *puVar2 = ~*DAT_6110bdb4 | 0x10;
    puVar3[-1] = *puVar3 | 0x10;
    uVar5 = DAT_6110bdbc;
    puVar6 = DAT_6110bdb8;
    *DAT_6110bdb8 = 0;
    break;
  case 0x14:
    *DAT_6110bdc0 = 2;
    FUN_611070e8(1,uVar5);
    *DAT_6110bdc8 = 2;
    goto LAB_6110bd70;
  }
  FUN_611070e8(1,uVar5,puVar6,0,uVar8,iVar9,param_3);
LAB_6110bd70:
  FUN_611075a8(DAT_6110bd88);
switchD_6110bcc4_caseD_c:
  return uVar7;
}


// FUNCTION 6110bdcc [[6110bdcc, 6110bdff]]

undefined4 FUN_6110bdcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_6110be08;
  if (*(int *)(param_1 + 0x10) != DAT_6110be00) {
    FUN_611070e8(0xffffffff,DAT_6110be04,DAT_6110be00,*(int *)(param_1 + 0x10),param_4);
    return 0xffffffff;
  }
  *(undefined2 *)(DAT_6110be08 + 6) = *(undefined2 *)(param_1 + 0x26);
  *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined1 *)(iVar1 + 0xd) = *(undefined1 *)(param_1 + 0x2d);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x28);
  return 0;
}


// FUNCTION 6110be0c [[6110be0c, 6110be1d]]

void FUN_6110be0c(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *piVar1 = *param_1;
  *(int **)(*param_1 + 4) = piVar1;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


// FUNCTION 6110be20 [[6110be20, 6110be29]]

void FUN_6110be20(void)

{
  FUN_61101b44(DAT_6110be2c,0xffffffff);
  return;
}


// FUNCTION 6110be30 [[6110be30, 6110beaf]]

uint * FUN_6110be30(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  
  FUN_6110be20();
  iVar1 = DAT_6110beb0;
  uVar4 = param_1[2];
  piVar5 = *(int **)(DAT_6110beb0 + 0x30);
  *(uint *)(DAT_6110beb0 + 8) = *(int *)(DAT_6110beb0 + 8) + uVar4;
  iVar2 = DAT_6110beb0;
  do {
    puVar3 = (uint *)(DAT_6110beb0 + 0x2c);
    if (piVar5 == (int *)(iVar1 + 0x2c)) {
      *param_1 = *(undefined4 *)(DAT_6110beb0 + 0x2c);
      param_1[1] = (uint)piVar5;
      *(uint **)(*(int *)(iVar2 + 0x2c) + 4) = param_1;
      *(uint **)(iVar2 + 0x2c) = param_1;
LAB_6110be74:
      puVar6 = (uint *)*param_1;
      if ((puVar6 != puVar3) && (puVar6 != (uint *)0x0)) {
        if (param_1 == (uint *)((int)puVar6 + puVar6[2])) {
          puVar6[2] = puVar6[2] + uVar4;
          FUN_6110be0c(param_1);
          param_1 = puVar6;
        }
      }
      if ((piVar5 != (int *)0x0) && (piVar5 == (int *)((int)param_1 + param_1[2]))) {
        param_1[2] = param_1[2] + piVar5[2];
        FUN_6110be0c(piVar5);
      }
      FUN_61101bc0(DAT_6110beb4);
      return param_1;
    }
    if (param_1 < piVar5) {
      *param_1 = *piVar5;
      param_1[1] = (uint)piVar5;
      *(uint **)(*piVar5 + 4) = param_1;
      *piVar5 = (int)param_1;
      goto LAB_6110be74;
    }
    piVar5 = (int *)piVar5[1];
  } while( true );
}


// FUNCTION 6110beb8 [[6110beb8, 6110bff3]]

uint * FUN_6110beb8(int param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  
  puVar2 = DAT_6110bff4;
  if ((param_2 - 1 & param_2) != 0) {
    return (uint *)0x0;
  }
  uVar7 = param_1 + 8;
  if (uVar7 < 0xc) {
    uVar7 = 0xc;
  }
  uVar7 = uVar7 + 3 & 0xfffffffc;
  if (param_2 != 0) {
    if (param_2 < 0x10) {
      param_2 = 0x10;
    }
    uVar7 = uVar7 + param_2;
  }
  puVar9 = DAT_6110bff4 + 0xb;
  bVar1 = false;
  do {
    FUN_6110be20();
    puVar3 = DAT_6110bff4;
    for (puVar8 = (uint *)puVar2[0xc]; puVar8 != puVar9; puVar8 = (uint *)puVar8[1]) {
      if (uVar7 <= puVar8[2]) {
        puVar6 = (uint *)puVar8[1];
        if (puVar6 == puVar9) {
          puVar6 = (uint *)0x0;
        }
        FUN_6110be0c(puVar8);
        if (uVar7 + 0xc < puVar8[2]) {
          uVar4 = (int)puVar8 + uVar7;
          *(uint *)(uVar4 + 8) = puVar8[2] - uVar7;
          puVar8[2] = uVar7;
          if (puVar6 == (uint *)0x0) {
            *(uint *)((int)puVar8 + uVar7) = puVar3[0xb];
            *(undefined4 *)(uVar4 + 4) = DAT_6110bff8;
            *(uint *)(puVar3[0xb] + 4) = uVar4;
            puVar3[0xb] = uVar4;
          }
          else {
            *(uint *)((int)puVar8 + uVar7) = *puVar6;
            uVar7 = *puVar6;
            *(uint **)(uVar4 + 4) = puVar6;
            *(uint *)(uVar7 + 4) = uVar4;
            *puVar6 = uVar4;
          }
        }
        puVar6 = puVar8 + 2;
        uVar7 = *puVar6;
        if (param_2 != 0) {
          puVar6 = (uint *)((int)puVar6 + (param_2 - 1) & -param_2);
        }
        uVar4 = puVar3[2];
        uVar5 = puVar3[3];
        puVar6[-2] = (uint)puVar8;
        uVar4 = uVar4 - uVar7;
        puVar6[-1] = uVar7;
        puVar3[2] = uVar4;
        if (uVar4 < uVar5) {
          puVar2[3] = uVar4;
        }
        goto LAB_6110bf7e;
      }
    }
    puVar6 = (uint *)0x0;
LAB_6110bf7e:
    FUN_61101bc0(DAT_6110bffc);
    if (puVar6 != (uint *)0x0) {
      return puVar6;
    }
    if (bVar1) {
      return (uint *)0x0;
    }
    uVar5 = uVar7 + 0xfff & 0xfffff000;
    uVar4 = thunk_FUN_61106a34(uVar7 + 0xfff >> 0xc,0xffffffff);
    if (uVar4 == 0) {
      FUN_61109434(DAT_6110c004,DAT_6110c000,0x1ea,uVar5);
      return (uint *)0x0;
    }
    *(uint *)(uVar4 + 8) = uVar5;
    FUN_6110be30();
    if ((uVar4 < *puVar2) || (*puVar2 == 0)) {
      *puVar3 = uVar4;
    }
    if (puVar3[1] + *puVar3 < uVar4 + uVar5) {
      puVar2[1] = (uVar4 + uVar5) - *puVar3;
    }
    if ((int)uVar5 < 0) {
      return (uint *)0x0;
    }
    bVar1 = true;
  } while( true );
}


// FUNCTION 6110c008 [[6110c008, 6110c015]]

void FUN_6110c008(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(*(int *)(param_1 + -8) + 8) = *(undefined4 *)(param_1 + -4);
    FUN_6110be30();
    return;
  }
  return;
}


// FUNCTION 6110c018 [[6110c018, 6110c049]]

void FUN_6110c018(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = DAT_6110c04c;
  FUN_61101b20(DAT_6110c04c + 4);
  piVar1[0xc] = (int)(piVar1 + 0xb);
  piVar1[0xb] = (int)(piVar1 + 0xb);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = 0;
  piVar1[3] = 0;
  if (param_2 != 0) {
    *(int *)(param_1 + 8) = param_2;
    FUN_6110be30(param_1);
    return;
  }
  return;
}


// FUNCTION 6110c06a [[6110c06a, 6110c071]]

void FUN_6110c06a(int param_1)

{
  if (param_1 << 0x1f < 0) {
    enableIRQinterrupts();
  }
  return;
}


// FUNCTION 6110c072 [[6110c072, 6110c085]]

void FUN_6110c072(uint *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    iVar1 = isIRQinterruptsEnabled();
  }
  bVar2 = -1 < iVar1 << 0x1f;
  if (bVar2) {
    disableIRQinterrupts();
  }
  *param_1 = (uint)bVar2;
  return;
}


// FUNCTION 6110c0ec [[6110c0ec, 6110c0fd]]

undefined4 FUN_6110c0ec(int param_1)

{
  undefined4 uVar1;
  
  if ((code *)**(undefined4 **)(param_1 + 4) != (code *)0x0) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))();
    return uVar1;
  }
  return 0xffffffe8;
}


// FUNCTION 6110c0fe [[6110c0fe, 6110c10f]]

undefined4 FUN_6110c0fe(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 4);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffe8;
}


// FUNCTION 6110c110 [[6110c110, 6110c175]]

int FUN_6110c110(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int local_14 [2];
  
  local_14[0] = 0;
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (((uint)param_1 & 3) == 0)) {
    iVar2 = 0;
    for (piVar1 = param_1; 3 < (int)param_1 + (param_2 - (int)piVar1); piVar1 = piVar1 + 1) {
      iVar2 = iVar2 + *piVar1;
    }
    if ((param_2 & 3) != 0) {
      FUN_611087a6(local_14,(param_2 & 0xfffffffc) + (int)param_1);
      iVar2 = iVar2 + local_14[0];
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_61107094();
}


// FUNCTION 6110c188 [[6110c188, 6110c19f]]

undefined8 FUN_6110c188(uint param_1,uint param_2,uint param_3)

{
  return CONCAT44(param_2 >> (param_3 & 0xff),
                  param_1 >> (param_3 & 0xff) | param_2 >> (param_3 - 0x20 & 0xff) |
                  param_2 << (-(param_3 - 0x20) & 0xff));
}


// FUNCTION 6110c1a8 [[6110c1a8, 6110c1ab]]

ulonglong FUN_6110c1a8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  
  uVar5 = param_4 ^ 0x80000000;
  uVar8 = param_2 << 1;
  bVar13 = ((param_2 ^ uVar5) & 0x7fffffff) == 0;
  bVar14 = bVar13 && param_1 == param_3;
  if (!bVar13 || param_1 != param_3) {
    bVar14 = uVar8 == 0 && param_1 == 0;
  }
  if (!bVar14) {
    bVar14 = param_4 << 1 == 0 && param_3 == 0;
  }
  iVar7 = (int)uVar8 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar7 == -1;
  }
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if (!bVar14) {
    bVar14 = iVar1 == -1;
  }
  if (bVar14) {
    if (iVar7 == -1 || iVar1 == -1) {
      uVar8 = param_3;
      uVar11 = uVar5;
      if (iVar7 == -1) {
        uVar8 = param_1;
        uVar11 = param_2;
      }
      if (iVar7 != -1 || iVar1 != -1) {
        param_3 = uVar8;
        uVar5 = uVar11;
      }
      bVar14 = (uVar11 & 0xfffff) == 0;
      bVar13 = uVar8 == 0 && bVar14;
      if (uVar8 == 0 && bVar14) {
        bVar13 = param_3 == 0 && (uVar5 & 0xfffff) == 0;
      }
      if (!bVar13 || uVar11 != uVar5) {
        uVar11 = uVar11 | 0x80000;
      }
      return CONCAT44(uVar11,uVar8);
    }
    if (((param_2 ^ uVar5) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar8 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar5;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar5) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar14 = (param_1 & 0x80000000) != 0;
      uVar5 = param_2 * 2 + (uint)bVar14;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar14)) {
        uVar5 = uVar5 | 0x80000000;
      }
      return CONCAT44(uVar5,param_1 << 1);
    }
    if (uVar8 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_6110c3ec:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = (param_2 & 0x7fffffff) >> 0x14;
  uVar8 = (uVar5 & 0x7fffffff) >> 0x14;
  uVar11 = uVar8 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar8 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar6 = param_2;
  if (bVar14 && uVar9 <= uVar8) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar6 = uVar5;
    param_3 = param_1;
    uVar5 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar6,uVar10);
  }
  uVar8 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar8 = -uVar8 - (uint)bVar14;
  }
  uVar6 = uVar5 & 0xfffff | 0x100000;
  if ((uVar5 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar6 = -uVar6 - (uint)bVar14;
  }
  if (uVar9 == uVar11) {
    uVar6 = uVar6 ^ 0x100000;
    if (uVar9 == 0) {
      uVar8 = uVar8 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar5 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar5 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar3 = uVar10 + param_3;
    uVar4 = uVar6 << (uVar5 & 0xff);
    uVar5 = uVar3 + uVar4;
    uVar8 = uVar8 + CARRY4(uVar10,param_3) + ((int)uVar6 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar3,uVar4);
  }
  else {
    uVar12 = uVar6 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar6 = (int)uVar6 >> (uVar11 - 0x20 & 0xff);
    uVar5 = uVar10 + uVar6;
    uVar8 = uVar8 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar10,uVar6);
  }
  param_2 = uVar8 & 0x80000000;
  uVar11 = uVar8;
  if ((int)uVar8 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar5;
    uVar5 = -(uint)!bVar14 - uVar5;
    uVar11 = -(uint)(bVar14 <= uVar11) - uVar8;
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      uVar8 = uVar11 & 1;
      uVar11 = uVar11 >> 1;
      bVar2 = (byte)uVar5;
      uVar5 = (uint)(uVar8 != 0) << 0x1f | uVar5 >> 1;
      uVar12 = (uint)(bVar2 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 * 0x200000) goto LAB_6110c3ec;
    }
LAB_6110c2b8:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (uVar5 & 1) != 0;
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar5,(uint)bVar14) | param_2,
                    uVar5 + bVar14);
  }
  bVar13 = (uVar12 & 0x80000000) != 0;
  uVar12 = uVar12 << 1;
  uVar10 = uVar5 * 2;
  bVar14 = CARRY4(uVar5,uVar5);
  uVar5 = uVar5 * 2 + (uint)bVar13;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar13));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_6110c2b8;
  uVar6 = uVar5;
  uVar9 = uVar11;
  if (uVar11 == 0) {
    uVar6 = 0;
    uVar9 = uVar5;
  }
  iVar7 = LZCOUNT(uVar9);
  if (uVar11 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar4 = iVar7 - 0xb;
  bVar13 = SBORROW4(uVar4,0x20);
  uVar3 = iVar7 - 0x2b;
  bVar14 = uVar3 == 0;
  uVar5 = uVar3;
  uVar11 = uVar3;
  if ((int)uVar4 < 0x20) {
    bVar13 = SCARRY4(uVar3,0xc);
    uVar11 = iVar7 - 0x1f;
    bVar14 = uVar11 == 0;
    uVar5 = uVar4;
    if (!bVar14 && -0xd < (int)uVar3) {
      uVar6 = uVar9 << (uVar4 & 0xff);
      uVar9 = uVar9 >> (0xc - uVar11 & 0xff);
      goto LAB_6110c330;
    }
  }
  if (bVar14 || (int)uVar11 < 0 != bVar13) {
    uVar12 = 0x20 - uVar5;
  }
  uVar9 = uVar9 << (uVar5 & 0xff);
  if (bVar14 || (int)uVar11 < 0 != bVar13) {
    uVar9 = uVar9 | uVar6 >> (uVar12 & 0xff);
    uVar6 = uVar6 << (uVar5 & 0xff);
  }
LAB_6110c330:
  if ((int)uVar4 <= (int)uVar10) {
    return CONCAT44(uVar9 + (uVar10 - uVar4) * 0x100000 | param_2,uVar6);
  }
  uVar5 = ~(uVar10 - uVar4);
  if ((int)uVar5 < 0x1f) {
    if (uVar5 - 0x13 != 0 && -0xd < (int)(uVar5 - 0x1f)) {
      uVar5 = 0xc - (uVar5 - 0x13);
      return CONCAT44(uVar8,uVar6 >> (0x20 - uVar5 & 0xff) | uVar9 << (uVar5 & 0xff)) &
             0x80000000ffffffff;
    }
    uVar5 = uVar5 + 1;
    return CONCAT44(param_2 | uVar9 >> (uVar5 & 0xff),
                    uVar6 >> (uVar5 & 0xff) | uVar9 << (0x20 - uVar5 & 0xff));
  }
  return CONCAT44(uVar8,uVar9 >> (uVar5 - 0x1f & 0xff)) & 0x80000000ffffffff;
}


// FUNCTION 6110c1ac [[6110c1ac, 6110c421]]

ulonglong FUN_6110c1ac(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  
  uVar7 = param_2 << 1;
  bVar13 = ((param_2 ^ param_4) & 0x7fffffff) == 0;
  bVar14 = bVar13 && param_1 == param_3;
  if (!bVar13 || param_1 != param_3) {
    bVar14 = uVar7 == 0 && param_1 == 0;
  }
  if (!bVar14) {
    bVar14 = param_4 << 1 == 0 && param_3 == 0;
  }
  iVar6 = (int)uVar7 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar6 == -1;
  }
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if (!bVar14) {
    bVar14 = iVar1 == -1;
  }
  if (bVar14) {
    if (iVar6 == -1 || iVar1 == -1) {
      uVar7 = param_3;
      uVar10 = param_4;
      if (iVar6 == -1) {
        uVar7 = param_1;
        uVar10 = param_2;
      }
      if (iVar6 != -1 || iVar1 != -1) {
        param_3 = uVar7;
        param_4 = uVar10;
      }
      bVar14 = (uVar10 & 0xfffff) == 0;
      bVar13 = uVar7 == 0 && bVar14;
      if (uVar7 == 0 && bVar14) {
        bVar13 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (!bVar13 || uVar10 != param_4) {
        uVar10 = uVar10 | 0x80000;
      }
      return CONCAT44(uVar10,uVar7);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar7 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar14 = (param_1 & 0x80000000) != 0;
      uVar7 = param_2 * 2 + (uint)bVar14;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar14)) {
        uVar7 = uVar7 | 0x80000000;
      }
      return CONCAT44(uVar7,param_1 << 1);
    }
    if (uVar7 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_6110c3ec:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar8 = (param_2 & 0x7fffffff) >> 0x14;
  uVar7 = (param_4 & 0x7fffffff) >> 0x14;
  uVar10 = uVar7 - uVar8;
  bVar14 = uVar10 != 0;
  if (uVar7 < uVar8) {
    uVar10 = -uVar10;
  }
  uVar9 = param_1;
  uVar5 = param_2;
  if (bVar14 && uVar8 <= uVar7) {
    uVar8 = uVar8 + uVar10;
    uVar9 = param_3;
    uVar5 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar10) {
    return CONCAT44(uVar5,uVar9);
  }
  uVar7 = uVar5 & 0xfffff | 0x100000;
  if ((uVar5 & 0x80000000) != 0) {
    bVar14 = uVar9 != 0;
    uVar9 = -uVar9;
    uVar7 = -uVar7 - (uint)bVar14;
  }
  uVar5 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar5 = -uVar5 - (uint)bVar14;
  }
  if (uVar8 == uVar10) {
    uVar5 = uVar5 ^ 0x100000;
    if (uVar8 == 0) {
      uVar7 = uVar7 ^ 0x100000;
      uVar8 = 1;
    }
    else {
      uVar10 = uVar10 - 1;
    }
  }
  uVar12 = -uVar10 + 0x20;
  if ((int)uVar10 < 0x21) {
    uVar11 = param_3 << (uVar12 & 0xff);
    param_3 = param_3 >> (uVar10 & 0xff);
    uVar3 = uVar9 + param_3;
    uVar4 = uVar5 << (uVar12 & 0xff);
    uVar12 = uVar3 + uVar4;
    uVar7 = uVar7 + CARRY4(uVar9,param_3) + ((int)uVar5 >> (uVar10 & 0xff)) +
            (uint)CARRY4(uVar3,uVar4);
  }
  else {
    uVar11 = uVar5 << (-uVar10 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar11 = uVar11 | 2;
    }
    uVar5 = (int)uVar5 >> (uVar10 - 0x20 & 0xff);
    uVar12 = uVar9 + uVar5;
    uVar7 = uVar7 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar9,uVar5);
  }
  param_2 = uVar7 & 0x80000000;
  uVar10 = uVar7;
  if ((int)uVar7 < 0) {
    bVar14 = uVar11 == 0;
    uVar11 = -uVar11;
    uVar10 = -uVar12;
    uVar12 = -(uint)!bVar14 - uVar12;
    uVar10 = -(uint)(bVar14 <= uVar10) - uVar7;
  }
  if (0xfffff < uVar10) {
    uVar9 = uVar8 - 1;
    if (0x1fffff < uVar10) {
      uVar7 = uVar10 & 1;
      uVar10 = uVar10 >> 1;
      bVar2 = (byte)uVar12;
      uVar12 = (uint)(uVar7 != 0) << 0x1f | uVar12 >> 1;
      uVar11 = (uint)(bVar2 & 1) << 0x1f | uVar11 >> 1;
      uVar9 = uVar8;
      if (0xffbfffff < uVar8 * 0x200000) goto LAB_6110c3ec;
    }
LAB_6110c2b8:
    bVar14 = 0x7fffffff < uVar11;
    if (uVar11 == 0x80000000) {
      bVar14 = (uVar12 & 1) != 0;
    }
    return CONCAT44(uVar10 + uVar9 * 0x100000 + (uint)CARRY4(uVar12,(uint)bVar14) | param_2,
                    uVar12 + bVar14);
  }
  bVar13 = (uVar11 & 0x80000000) != 0;
  uVar11 = uVar11 << 1;
  uVar9 = uVar12 * 2;
  bVar14 = CARRY4(uVar12,uVar12);
  uVar12 = uVar12 * 2 + (uint)bVar13;
  uVar10 = uVar10 * 2 + (uint)(bVar14 || CARRY4(uVar9,(uint)bVar13));
  uVar9 = uVar8 - 2;
  if ((uVar10 & 0x100000) != 0) goto LAB_6110c2b8;
  uVar5 = uVar12;
  uVar8 = uVar10;
  if (uVar10 == 0) {
    uVar5 = 0;
    uVar8 = uVar12;
  }
  iVar6 = LZCOUNT(uVar8);
  if (uVar10 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar4 = iVar6 - 0xb;
  bVar13 = SBORROW4(uVar4,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar14 = uVar3 == 0;
  uVar10 = uVar3;
  uVar12 = uVar3;
  if ((int)uVar4 < 0x20) {
    bVar13 = SCARRY4(uVar3,0xc);
    uVar12 = iVar6 - 0x1f;
    bVar14 = uVar12 == 0;
    uVar10 = uVar4;
    if (!bVar14 && -0xd < (int)uVar3) {
      uVar5 = uVar8 << (uVar4 & 0xff);
      uVar8 = uVar8 >> (0xc - uVar12 & 0xff);
      goto LAB_6110c330;
    }
  }
  if (bVar14 || (int)uVar12 < 0 != bVar13) {
    uVar11 = 0x20 - uVar10;
  }
  uVar8 = uVar8 << (uVar10 & 0xff);
  if (bVar14 || (int)uVar12 < 0 != bVar13) {
    uVar8 = uVar8 | uVar5 >> (uVar11 & 0xff);
    uVar5 = uVar5 << (uVar10 & 0xff);
  }
LAB_6110c330:
  if ((int)uVar4 <= (int)uVar9) {
    return CONCAT44(uVar8 + (uVar9 - uVar4) * 0x100000 | param_2,uVar5);
  }
  uVar10 = ~(uVar9 - uVar4);
  if ((int)uVar10 < 0x1f) {
    if (uVar10 - 0x13 != 0 && -0xd < (int)(uVar10 - 0x1f)) {
      uVar10 = 0xc - (uVar10 - 0x13);
      return CONCAT44(uVar7,uVar5 >> (0x20 - uVar10 & 0xff) | uVar8 << (uVar10 & 0xff)) &
             0x80000000ffffffff;
    }
    uVar10 = uVar10 + 1;
    return CONCAT44(param_2 | uVar8 >> (uVar10 & 0xff),
                    uVar5 >> (uVar10 & 0xff) | uVar8 << (0x20 - uVar10 & 0xff));
  }
  return CONCAT44(uVar7,uVar8 >> (uVar10 - 0x1f & 0xff)) & 0x80000000ffffffff;
}


// FUNCTION 6110c4a4 [[6110c4a4, 6110c4b3] [6110c4ca, 6110c50d]]

ulonglong FUN_6110c4a4(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = 0x432;
  uVar10 = 0;
  if (param_2 >> 0x16 != 0) {
    iVar9 = 3;
    if (param_2 >> 0x19 != 0) {
      iVar9 = 6;
    }
    if (param_2 >> 0x1c != 0) {
      iVar9 = iVar9 + 3;
    }
    uVar6 = iVar9 - ((int)param_2 >> 0x1f);
    uVar10 = param_1 << (0x20 - uVar6 & 0xff);
    param_1 = param_1 >> (uVar6 & 0xff) | param_2 << (0x20 - uVar6 & 0xff);
    param_2 = param_2 >> (uVar6 & 0xff);
    iVar9 = uVar6 + 0x432;
  }
  if (0xfffff < param_2) {
    if (0x1fffff < param_2) {
      uVar6 = param_2 & 1;
      param_2 = param_2 >> 1;
      bVar1 = (byte)param_1;
      param_1 = (uint)(uVar6 != 0) << 0x1f | param_1 >> 1;
      uVar10 = (uint)(bVar1 & 1) << 0x1f | uVar10 >> 1;
      iVar9 = iVar9 + 1;
      if (0xffbfffff < (uint)(iVar9 * 0x200000)) {
        return 0x7ff0000000000000;
      }
    }
LAB_6110c2b8:
    bVar11 = 0x7fffffff < uVar10;
    if (uVar10 == 0x80000000) {
      bVar11 = (param_1 & 1) != 0;
    }
    return CONCAT44(param_2 + iVar9 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar11),param_1 + bVar11
                   );
  }
  bVar12 = (uVar10 & 0x80000000) != 0;
  uVar10 = uVar10 << 1;
  uVar6 = param_1 * 2;
  bVar11 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar12;
  param_2 = param_2 * 2 + (uint)(bVar11 || CARRY4(uVar6,(uint)bVar12));
  iVar9 = iVar9 + -1;
  if ((param_2 & 0x100000) != 0) goto LAB_6110c2b8;
  uVar2 = param_1;
  uVar6 = param_2;
  if (param_2 == 0) {
    uVar2 = 0;
    uVar6 = param_1;
  }
  iVar7 = LZCOUNT(uVar6);
  if (param_2 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar8 = iVar7 - 0xb;
  bVar12 = SBORROW4(uVar8,0x20);
  uVar3 = iVar7 - 0x2b;
  bVar11 = uVar3 == 0;
  uVar5 = uVar3;
  uVar4 = uVar3;
  if ((int)uVar8 < 0x20) {
    bVar12 = SCARRY4(uVar3,0xc);
    uVar4 = iVar7 - 0x1f;
    bVar11 = uVar4 == 0;
    uVar5 = uVar8;
    if (!bVar11 && -0xd < (int)uVar3) {
      uVar2 = uVar6 << (uVar8 & 0xff);
      uVar6 = uVar6 >> (0xc - uVar4 & 0xff);
      goto LAB_6110c330;
    }
  }
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar10 = 0x20 - uVar5;
  }
  uVar6 = uVar6 << (uVar5 & 0xff);
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar6 = uVar6 | uVar2 >> (uVar10 & 0xff);
    uVar2 = uVar2 << (uVar5 & 0xff);
  }
LAB_6110c330:
  if ((int)uVar8 <= iVar9) {
    return CONCAT44(uVar6 + (iVar9 - uVar8) * 0x100000,uVar2);
  }
  uVar10 = ~(iVar9 - uVar8);
  if (0x1e < (int)uVar10) {
    return (ulonglong)(uVar6 >> (uVar10 - 0x1f & 0xff));
  }
  if (uVar10 - 0x13 == 0 || (int)(uVar10 - 0x1f) < -0xc) {
    uVar10 = uVar10 + 1;
    return CONCAT44(uVar6 >> (uVar10 & 0xff),
                    uVar2 >> (uVar10 & 0xff) | uVar6 << (0x20 - uVar10 & 0xff));
  }
  uVar10 = 0xc - (uVar10 - 0x13);
  return (ulonglong)(uVar2 >> (0x20 - uVar10 & 0xff) | uVar6 << (uVar10 & 0xff));
}


// FUNCTION 6110c510 [[6110c510, 6110c6ab]]

ulonglong FUN_6110c510(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  uint uVar7;
  uint uVar8;
  uint extraout_r12;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  ulonglong uVar13;
  
  uVar13 = CONCAT44(param_2,param_1);
  uVar8 = 0x7ff;
  uVar4 = param_2 >> 0x14 & 0x7ff;
  bVar10 = uVar4 == 0;
  if (!bVar10) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar10 = unaff_r5 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar4 == 0x7ff;
  }
  if (!bVar10) {
    bVar10 = unaff_r5 == 0x7ff;
  }
  if (bVar10) {
    uVar13 = FUN_6110c6ec();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar8 = extraout_r12;
  }
  uVar3 = (uint)(uVar13 >> 0x20);
  uVar7 = (uint)uVar13;
  iVar5 = uVar4 + unaff_r5;
  uVar4 = uVar3 ^ param_4;
  uVar3 = uVar3 & ~(uVar8 << 0x15);
  param_4 = param_4 & ~(uVar8 << 0x15);
  bVar10 = (uVar3 & 0xfffff) == 0;
  bVar11 = uVar7 == 0 && bVar10;
  if (uVar7 != 0 || !bVar10) {
    bVar11 = param_3 == 0 && (param_4 & 0xfffff) == 0;
  }
  uVar3 = uVar3 | 0x100000;
  param_4 = param_4 | 0x100000;
  if (bVar11) {
    uVar7 = uVar7 | param_3;
    param_4 = (uVar4 & 0x80000000 | uVar3) ^ param_4;
    uVar4 = uVar8 >> 1;
    bVar11 = SBORROW4(iVar5,uVar4);
    uVar6 = iVar5 - uVar4;
    bVar10 = uVar6 == 0;
    uVar3 = uVar6;
    if (!bVar10 && (int)uVar4 <= iVar5) {
      bVar11 = SBORROW4(uVar8,uVar6);
      uVar3 = uVar8 - uVar6;
      bVar10 = uVar8 == uVar6;
    }
    if (!bVar10 && (int)uVar3 < 0 == bVar11) {
      return CONCAT44(param_4 | uVar6 * 0x100000,uVar7);
    }
    param_4 = param_4 | 0x100000;
    uVar4 = 0;
    bVar11 = SBORROW4(uVar6,1);
    uVar6 = uVar6 - 1;
    bVar10 = uVar6 == 0;
    uVar8 = uVar6;
  }
  else {
    uVar1 = (uVar13 & 0xffffffff) * (ulonglong)param_3;
    uVar13 = (uVar13 & 0xffffffff) * (ulonglong)param_4 +
             (ulonglong)uVar3 * (ulonglong)param_3 + (uVar1 >> 0x20);
    uVar9 = (uint)uVar13;
    lVar2 = (ulonglong)uVar3 * (ulonglong)param_4 + (uVar13 >> 0x20);
    uVar8 = (uint)lVar2;
    uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
    if ((int)uVar1 != 0) {
      uVar9 = uVar9 | 1;
    }
    uVar6 = (iVar5 + -0x3ff) - (uint)(uVar7 < 0x200);
    if (uVar7 < 0x200) {
      bVar10 = (uVar9 & 0x80000000) != 0;
      uVar9 = uVar9 << 1;
      lVar2 = CONCAT44(uVar7 * 2 + (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)bVar10)),
                       uVar8 * 2 + (uint)bVar10);
    }
    param_4 = uVar4 & 0x80000000 | (int)((ulonglong)lVar2 >> 0x20) << 0xb | (uint)lVar2 >> 0x15;
    uVar7 = (uint)lVar2 << 0xb | uVar9 >> 0x15;
    uVar4 = uVar9 * 0x800;
    bVar12 = 0xfc < uVar6;
    bVar11 = SBORROW4(uVar6,0xfd);
    uVar3 = uVar6 - 0xfd;
    bVar10 = uVar3 == 0;
    uVar8 = uVar3;
    if (bVar12 && !bVar10) {
      bVar12 = 0x6ff < uVar3;
      bVar11 = SBORROW4(uVar3,0x700);
      uVar8 = uVar6 - 0x7fd;
      bVar10 = uVar3 == 0x700;
    }
    if (!bVar12 || bVar10) {
      bVar10 = 0x7fffffff < uVar4;
      if (uVar4 == 0x80000000) {
        bVar10 = (uVar9 >> 0x15 & 1) != 0;
      }
      return CONCAT44(param_4 + uVar6 * 0x100000 + (uint)CARRY4(uVar7,(uint)bVar10),uVar7 + bVar10);
    }
  }
  if (!bVar10 && (int)uVar8 < 0 == bVar11) {
    return (ulonglong)(param_4 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (-0x36 < (int)uVar6) {
    uVar8 = -uVar6;
    uVar3 = uVar8 - 0x20;
    if (0x1f < (int)uVar8) {
      uVar6 = uVar7 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
      uVar8 = (param_4 >> (uVar3 & 0xff) & ~((param_4 & 0x80000000) >> (uVar3 & 0xff))) -
              ((int)uVar6 >> 0x1f);
      if ((uVar4 == 0 && uVar7 << (0x20 - uVar3 & 0xff) == 0) && (uVar6 & 0x7fffffff) == 0) {
        uVar8 = uVar8 & ~(uVar6 >> 0x1f);
      }
      return CONCAT44(param_4,uVar8) & 0x80000000ffffffff;
    }
    if (uVar8 - 0x14 != 0 && -0xd < (int)uVar3) {
      uVar8 = 0xc - (uVar8 - 0x14);
      uVar3 = uVar7 << (uVar8 & 0xff);
      uVar8 = uVar7 >> (0x20 - uVar8 & 0xff) | param_4 << (uVar8 & 0xff);
      uVar7 = uVar8 + -((int)uVar3 >> 0x1f);
      if (uVar4 == 0 && (uVar3 & 0x7fffffff) == 0) {
        uVar7 = uVar7 & ~(uVar3 >> 0x1f);
      }
      return CONCAT44((param_4 & 0x80000000) + (uint)CARRY4(uVar8,-((int)uVar3 >> 0x1f)),uVar7);
    }
    uVar9 = uVar7 << (uVar6 + 0x20 & 0xff);
    uVar7 = uVar7 >> (uVar8 & 0xff) | param_4 << (uVar6 + 0x20 & 0xff);
    uVar3 = uVar7 + -((int)uVar9 >> 0x1f);
    if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar9 >> 0x1f);
    }
    return CONCAT44((param_4 & 0x80000000) +
                    ((param_4 & 0x7fffffff) >> (uVar8 & 0xff)) +
                    (uint)CARRY4(uVar7,-((int)uVar9 >> 0x1f)),uVar3);
  }
  return (ulonglong)(param_4 & 0x80000000) << 0x20;
}


// FUNCTION 6110c6ec [[6110c6ac, 6110c763]]

ulonglong FUN_6110c6ec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;
  
  uVar4 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 == in_r12 || uVar4 == in_r12) {
    bVar1 = (param_2 & 0x7fffffff) == 0;
    bVar6 = param_1 == 0 && bVar1;
    uVar5 = param_4;
    uVar2 = param_3;
    if (param_1 != 0 || !bVar1) {
      bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      uVar5 = param_2;
      uVar2 = param_1;
    }
    uVar3 = uVar5;
    if (((!bVar6) && ((unaff_r4 != in_r12 || (uVar2 == 0 && (uVar5 & 0xfffff) == 0)))) &&
       ((uVar4 != in_r12 ||
        (uVar2 = param_3, uVar3 = param_4, param_3 == 0 && (param_4 & 0xfffff) == 0)))) {
      return (ulonglong)((uVar5 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
    }
    return CONCAT44(uVar3,uVar2) | 0x7ff8000000000000;
  }
  bVar1 = (param_2 & 0x7fffffff) == 0;
  bVar6 = param_1 == 0 && bVar1;
  if (param_1 != 0 || !bVar1) {
    bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (bVar6) {
    return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
  }
  if (unaff_r4 == 0) {
    uVar5 = param_2 & 0x80000000;
    do {
      uVar2 = param_1 & 0x80000000;
      param_1 = param_1 << 1;
      param_2 = param_2 * 2 + (uint)(uVar2 != 0);
    } while ((param_2 & 0x100000) == 0);
    param_2 = param_2 | uVar5;
    if (uVar4 != 0) {
      return CONCAT44(param_2,param_1);
    }
  }
  do {
    uVar4 = param_3 & 0x80000000;
    param_3 = param_3 << 1;
    param_4 = param_4 * 2 + (uint)(uVar4 != 0);
  } while ((param_4 & 0x100000) == 0);
  return CONCAT44(param_2,param_1);
}


// FUNCTION 6110c764 [[6110c764, 6110c8cb]]

ulonglong FUN_6110c764(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint extraout_r2;
  uint uVar1;
  uint extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r12;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
  uVar11 = 0x7ff;
  uVar5 = param_2 >> 0x14 & 0x7ff;
  bVar12 = uVar5 == 0;
  if (!bVar12) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar12 = unaff_r5 == 0;
  }
  if (!bVar12) {
    bVar12 = uVar5 == 0x7ff;
  }
  if (!bVar12) {
    bVar12 = unaff_r5 == 0x7ff;
  }
  if (bVar12) {
    uVar15 = FUN_6110c8d2();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar11 = extraout_r12;
  }
  uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar9 = (uint)uVar15;
  iVar6 = uVar5 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar5 = (uVar7 ^ param_4) & 0x80000000 | uVar7 & 0xfffff;
    bVar13 = SCARRY4(iVar6,uVar11 >> 1);
    uVar7 = iVar6 + (uVar11 >> 1);
    bVar12 = (int)uVar7 < 0;
    bVar14 = uVar7 == 0;
    if (!bVar14 && bVar12 == bVar13) {
      bVar13 = SBORROW4(uVar11,uVar7);
      bVar12 = (int)(uVar11 - uVar7) < 0;
      bVar14 = uVar11 == uVar7;
    }
    if (!bVar14 && bVar12 == bVar13) {
      return CONCAT44(uVar5 | uVar7 * 0x100000,uVar9);
    }
    uVar5 = uVar5 | 0x100000;
    uVar11 = 0;
    bVar14 = SBORROW4(uVar7,1);
    uVar7 = uVar7 - 1;
    bVar12 = uVar7 == 0;
    uVar2 = uVar7;
  }
  else {
    uVar2 = (param_4 & 0xfffff) << 8 | 0x10000000 | param_3 >> 0x18;
    uVar11 = param_3 << 8;
    uVar8 = (uVar7 & 0xfffff) << 8 | 0x10000000 | uVar9 >> 0x18;
    uVar9 = uVar9 * 0x100;
    uVar5 = (uVar7 ^ param_4) & 0x80000000;
    bVar12 = uVar2 <= uVar8;
    if (uVar8 == uVar2) {
      bVar12 = uVar11 <= uVar9;
    }
    iVar6 = iVar6 + (uint)bVar12;
    uVar7 = iVar6 + 0x3fd;
    if (bVar12 == false) {
      uVar2 = uVar2 >> 1;
      uVar11 = (uint)((param_3 >> 0x18 & 1) != 0) << 0x1f | (param_3 & 0xffffff) << 7;
    }
    uVar10 = uVar9 - uVar11;
    uVar8 = (uVar8 - uVar2) - (uint)(uVar9 < uVar11);
    uVar3 = uVar2 >> 1;
    uVar1 = (uint)((uVar2 & 1) != 0) << 0x1f | uVar11 >> 1;
    uVar9 = 0x100000;
    uVar2 = 0x80000;
    while( true ) {
      bVar12 = uVar1 <= uVar10;
      if (uVar3 < uVar8 || uVar8 - uVar3 < (uint)bVar12) {
        uVar10 = uVar10 - uVar1;
        uVar9 = uVar9 | uVar2;
        uVar8 = (uVar8 - uVar3) - (uint)!bVar12;
      }
      uVar4 = uVar3 >> 1;
      uVar11 = (uint)((uVar3 & 1) != 0) << 0x1f | uVar1 >> 1;
      bVar12 = uVar11 <= uVar10;
      if (uVar4 < uVar8 || uVar8 - uVar4 < (uint)bVar12) {
        uVar10 = uVar10 - uVar11;
        uVar9 = uVar9 | uVar2 >> 1;
        uVar8 = (uVar8 - uVar4) - (uint)!bVar12;
      }
      uVar1 = uVar3 >> 2;
      uVar4 = (uint)((uVar4 & 1) != 0) << 0x1f | uVar11 >> 1;
      bVar12 = uVar4 <= uVar10;
      if (uVar1 < uVar8 || uVar8 - uVar1 < (uint)bVar12) {
        uVar10 = uVar10 - uVar4;
        uVar9 = uVar9 | uVar2 >> 2;
        uVar8 = (uVar8 - uVar1) - (uint)!bVar12;
      }
      uVar3 = uVar3 >> 3;
      uVar1 = (uint)((uVar1 & 1) != 0) << 0x1f | uVar4 >> 1;
      bVar12 = uVar1 <= uVar10;
      if (uVar3 < uVar8 || uVar8 - uVar3 < (uint)bVar12) {
        uVar10 = uVar10 - uVar1;
        uVar9 = uVar9 | uVar2 >> 3;
        uVar8 = (uVar8 - uVar3) - (uint)!bVar12;
      }
      uVar11 = uVar8 | uVar10;
      if (uVar11 == 0) break;
      uVar8 = uVar8 << 4 | uVar10 >> 0x1c;
      uVar10 = uVar10 << 4;
      uVar3 = uVar3 << 3 | uVar1 >> 0x1d;
      uVar1 = (uVar4 >> 1) << 3;
      uVar2 = uVar2 >> 4;
      if (uVar2 == 0) {
        if ((uVar5 & 0x100000) != 0) goto LAB_6110c882;
        uVar5 = uVar5 | uVar9;
        uVar9 = 0;
        uVar2 = 0x80000000;
      }
    }
    if ((uVar5 & 0x100000) == 0) {
      uVar5 = uVar5 | uVar9;
      uVar9 = 0;
    }
LAB_6110c882:
    bVar13 = 0xfc < uVar7;
    bVar14 = SBORROW4(uVar7,0xfd);
    uVar4 = iVar6 + 0x300;
    bVar12 = uVar4 == 0;
    uVar2 = uVar4;
    if (bVar13 && !bVar12) {
      bVar13 = 0x6ff < uVar4;
      bVar14 = SBORROW4(uVar4,0x700);
      uVar2 = iVar6 - 0x400;
      bVar12 = uVar4 == 0x700;
    }
    if (!bVar13 || bVar12) {
      bVar12 = uVar3 <= uVar8;
      if (uVar8 == uVar3) {
        bVar12 = uVar1 <= uVar10;
      }
      if (uVar8 == uVar3 && uVar10 == uVar1) {
        bVar12 = (uVar9 & 1) != 0;
      }
      return CONCAT44(uVar5 + uVar7 * 0x100000 + (uint)CARRY4(uVar9,(uint)bVar12),uVar9 + bVar12);
    }
  }
  if (!bVar12 && (int)uVar2 < 0 == bVar14) {
    return (ulonglong)(uVar5 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar7 < -0x35) {
    return (ulonglong)(uVar5 & 0x80000000) << 0x20;
  }
  uVar2 = -uVar7;
  uVar8 = uVar2 - 0x20;
  if (0x1f < (int)uVar2) {
    uVar2 = uVar9 >> (uVar8 & 0xff) | uVar5 << (0x20 - uVar8 & 0xff);
    uVar7 = (uVar5 >> (uVar8 & 0xff) & ~((uVar5 & 0x80000000) >> (uVar8 & 0xff))) -
            ((int)uVar2 >> 0x1f);
    if ((uVar11 == 0 && uVar9 << (0x20 - uVar8 & 0xff) == 0) && (uVar2 & 0x7fffffff) == 0) {
      uVar7 = uVar7 & ~(uVar2 >> 0x1f);
    }
    return CONCAT44(uVar5,uVar7) & 0x80000000ffffffff;
  }
  if (uVar2 - 0x14 != 0 && -0xd < (int)uVar8) {
    uVar7 = 0xc - (uVar2 - 0x14);
    uVar2 = uVar9 << (uVar7 & 0xff);
    uVar9 = uVar9 >> (0x20 - uVar7 & 0xff) | uVar5 << (uVar7 & 0xff);
    uVar7 = uVar9 + -((int)uVar2 >> 0x1f);
    if (uVar11 == 0 && (uVar2 & 0x7fffffff) == 0) {
      uVar7 = uVar7 & ~(uVar2 >> 0x1f);
    }
    return CONCAT44((uVar5 & 0x80000000) + (uint)CARRY4(uVar9,-((int)uVar2 >> 0x1f)),uVar7);
  }
  uVar8 = uVar9 << (uVar7 + 0x20 & 0xff);
  uVar9 = uVar9 >> (uVar2 & 0xff) | uVar5 << (uVar7 + 0x20 & 0xff);
  uVar7 = uVar9 + -((int)uVar8 >> 0x1f);
  if (uVar11 == 0 && (uVar8 & 0x7fffffff) == 0) {
    uVar7 = uVar7 & ~(uVar8 >> 0x1f);
  }
  return CONCAT44((uVar5 & 0x80000000) +
                  ((uVar5 & 0x7fffffff) >> (uVar2 & 0xff)) +
                  (uint)CARRY4(uVar9,-((int)uVar8 >> 0x1f)),uVar7);
}


// FUNCTION 6110c8d2 [[6110c8d2, 6110c933]]

ulonglong FUN_6110c8d2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint unaff_r4;
  uint uVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  
  uVar3 = in_r12 & param_4 >> 0x14;
  uVar4 = param_2;
  if (unaff_r4 != in_r12 || uVar3 != in_r12) {
    if (unaff_r4 == in_r12) {
      if ((param_1 == 0 && (param_2 & 0xfffff) == 0) &&
         (param_1 = param_3, uVar4 = param_4, uVar3 != in_r12)) {
LAB_6110c744:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
      }
    }
    else if (uVar3 == in_r12) {
      param_1 = param_3;
      uVar4 = param_4;
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_6110c708:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
      }
    }
    else {
      bVar1 = (param_2 & 0x7fffffff) == 0;
      bVar5 = param_1 == 0 && bVar1;
      if (param_1 != 0 || !bVar1) {
        bVar5 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      }
      if (!bVar5) {
        if (unaff_r4 == 0) {
          uVar4 = param_2 & 0x80000000;
          do {
            uVar2 = param_1 & 0x80000000;
            param_1 = param_1 << 1;
            param_2 = param_2 * 2 + (uint)(uVar2 != 0);
          } while ((param_2 & 0x100000) == 0);
          param_2 = param_2 | uVar4;
          if (uVar3 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          uVar4 = param_3 & 0x80000000;
          param_3 = param_3 << 1;
          param_4 = param_4 * 2 + (uint)(uVar4 != 0);
        } while ((param_4 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_6110c744;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_6110c708;
    }
  }
  return CONCAT44(uVar4,param_1) | 0x7ff8000000000000;
}


// FUNCTION 6110c934 [[6110c934, 6110c973]]

uint FUN_6110c934(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 & 0x80000000) != 0) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}


// FUNCTION 6110c974 [[6110c974, 6110c99f] [6110c9f4, 6110c9f5]]

int FUN_6110c974(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 != 0 || param_1 != 0) {
      param_1 = -1;
    }
    return param_1;
  }
  iVar1 = FUN_6110c9ca();
  return iVar1;
}


// FUNCTION 6110c9a0 [[6110c9a0, 6110c9c9]]

void FUN_6110c9a0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = FUN_6110c9f8();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = (param_2 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)(param_1 < uVar1);
  return;
}


// FUNCTION 6110c9ca [[6110c9ca, 6110c9f1]]

void FUN_6110c9ca(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = FUN_6110cd2a();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = (param_2 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)(param_1 < uVar1);
  return;
}


// FUNCTION 6110c9f8 [[6110c9f8, 6110cd29]]

undefined8 FUN_6110c9f8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  if ((int)param_2 < 0) {
    bVar13 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar13;
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0;
  }
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -param_4 - (uint)bVar13;
    uVar7 = ~uVar7;
  }
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = FUN_6110d000(1,0);
      }
      iVar6 = LZCOUNT(param_3);
      if (iVar6 == 0) {
        iVar2 = param_2 - param_3;
        uVar8 = 1;
      }
      else {
        param_3 = param_3 << iVar6;
        uVar5 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar12 = param_1 >> (0x20U - iVar6 & 0xff);
        uVar8 = param_3 >> 0x10;
        param_1 = param_1 << iVar6;
        iVar2 = FUN_6110d000(uVar5,uVar8);
        uVar12 = uVar12 | param_2 << iVar6;
        uVar3 = (param_3 & 0xffff) * iVar2;
        FUN_6110d090(uVar5,uVar8);
        uVar5 = uVar12 >> 0x10 | extraout_r1_01 << 0x10;
        iVar6 = iVar2;
        if (uVar5 < uVar3) {
          bVar13 = CARRY4(uVar5,param_3);
          uVar5 = uVar5 + param_3;
          iVar6 = iVar2 + -1;
          if ((!bVar13) && (uVar5 < uVar3)) {
            uVar5 = uVar5 + param_3;
            iVar6 = iVar2 + -2;
          }
        }
        uVar10 = FUN_6110d000(uVar5 - uVar3,uVar8);
        uVar11 = uVar10 * (param_3 & 0xffff);
        FUN_6110d090(uVar5 - uVar3,uVar8);
        uVar5 = uVar12 & 0xffff | extraout_r1_02 << 0x10;
        uVar8 = uVar10;
        if (uVar5 < uVar11) {
          bVar13 = CARRY4(uVar5,param_3);
          uVar5 = uVar5 + param_3;
          uVar8 = uVar10 - 1;
          if ((!bVar13) && (uVar5 < uVar11)) {
            uVar5 = uVar5 + param_3;
            uVar8 = uVar10 - 2;
          }
        }
        iVar2 = uVar5 - uVar11;
        uVar8 = uVar8 | iVar6 << 0x10;
      }
      uVar3 = param_3 >> 0x10;
      iVar4 = FUN_6110d000(iVar2,uVar3);
      uVar12 = (param_3 & 0xffff) * iVar4;
      FUN_6110d090(iVar2,uVar3);
      uVar5 = param_1 >> 0x10 | extraout_r1_03 << 0x10;
      iVar6 = iVar4;
      if (uVar5 < uVar12) {
        bVar13 = CARRY4(uVar5,param_3);
        uVar5 = uVar5 + param_3;
        iVar6 = iVar4 + -1;
        if ((!bVar13) && (uVar5 < uVar12)) {
          uVar5 = uVar5 + param_3;
          iVar6 = iVar4 + -2;
        }
      }
      uVar10 = FUN_6110d000(uVar5 - uVar12,uVar3);
      uVar11 = (param_3 & 0xffff) * uVar10;
      FUN_6110d090(uVar5 - uVar12,uVar3);
      uVar12 = param_1 & 0xffff | extraout_r1_04 << 0x10;
      uVar5 = uVar10;
      if (uVar12 < uVar11) {
        uVar5 = uVar10 - 1;
        if ((!CARRY4(uVar12,param_3)) && (uVar12 + param_3 < uVar11)) {
          uVar5 = uVar10 - 2;
        }
      }
      uVar5 = uVar5 | iVar6 << 0x10;
      goto LAB_6110cd18;
    }
    iVar6 = LZCOUNT(param_3);
    if (iVar6 != 0) {
      param_3 = param_3 << iVar6;
      param_2 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
      param_1 = param_1 << iVar6;
    }
    uVar8 = param_3 >> 0x10;
    iVar2 = FUN_6110d000(param_2,uVar8);
    uVar12 = (param_3 & 0xffff) * iVar2;
    FUN_6110d090(param_2,uVar8);
    uVar5 = param_1 >> 0x10 | extraout_r1 << 0x10;
    iVar6 = iVar2;
    if (uVar5 < uVar12) {
      bVar13 = CARRY4(uVar5,param_3);
      uVar5 = uVar5 + param_3;
      iVar6 = iVar2 + -1;
      if ((!bVar13) && (uVar5 < uVar12)) {
        uVar5 = uVar5 + param_3;
        iVar6 = iVar2 + -2;
      }
    }
    uVar3 = FUN_6110d000(uVar5 - uVar12,uVar8);
    uVar10 = (param_3 & 0xffff) * uVar3;
    FUN_6110d090(uVar5 - uVar12,uVar8);
    uVar8 = param_1 & 0xffff | extraout_r1_00 << 0x10;
    uVar5 = uVar3;
    if (uVar8 < uVar10) {
      uVar5 = uVar3 - 1;
      if ((!CARRY4(uVar8,param_3)) && (uVar8 + param_3 < uVar10)) {
        uVar5 = uVar3 - 2;
      }
    }
    uVar5 = uVar5 | iVar6 << 0x10;
LAB_6110cd16:
    uVar8 = 0;
  }
  else {
    if (param_4 <= param_2) {
      iVar6 = LZCOUNT(param_4);
      if (iVar6 != 0) {
        uVar8 = 0x20 - iVar6;
        uVar12 = param_3 >> (uVar8 & 0xff) | param_4 << iVar6;
        uVar5 = param_2 >> (uVar8 & 0xff);
        uVar3 = uVar12 >> 0x10;
        uVar8 = param_2 << iVar6 | param_1 >> (uVar8 & 0xff);
        iVar4 = FUN_6110d000(uVar5,uVar3);
        uVar10 = (uVar12 & 0xffff) * iVar4;
        FUN_6110d090(uVar5,uVar3);
        uVar5 = uVar8 >> 0x10 | extraout_r1_05 << 0x10;
        iVar2 = iVar4;
        if (uVar5 < uVar10) {
          bVar13 = CARRY4(uVar5,uVar12);
          uVar5 = uVar5 + uVar12;
          iVar2 = iVar4 + -1;
          if ((!bVar13) && (uVar5 < uVar10)) {
            uVar5 = uVar5 + uVar12;
            iVar2 = iVar4 + -2;
          }
        }
        uVar11 = FUN_6110d000(uVar5 - uVar10,uVar3);
        uVar9 = uVar11 * (uVar12 & 0xffff);
        FUN_6110d090(uVar5 - uVar10,uVar3);
        uVar8 = uVar8 & 0xffff | extraout_r1_06 << 0x10;
        uVar5 = uVar11;
        if (uVar8 < uVar9) {
          bVar13 = CARRY4(uVar8,uVar12);
          uVar8 = uVar8 + uVar12;
          uVar5 = uVar11 - 1;
          if ((!bVar13) && (uVar8 < uVar9)) {
            uVar8 = uVar8 + uVar12;
            uVar5 = uVar11 - 2;
          }
        }
        uVar5 = uVar5 | iVar2 << 0x10;
        lVar1 = (ulonglong)uVar5 * (ulonglong)(param_3 << iVar6);
        uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar8 - uVar9 < uVar12) ||
           ((uVar12 == uVar8 - uVar9 && (param_1 << iVar6 < (uint)lVar1)))) {
          uVar5 = uVar5 - 1;
        }
        goto LAB_6110cd16;
      }
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        uVar8 = 0;
        uVar5 = 1;
        goto LAB_6110cd18;
      }
    }
    uVar8 = 0;
    uVar5 = uVar8;
  }
LAB_6110cd18:
  if (uVar7 != 0) {
    bVar13 = uVar5 != 0;
    uVar5 = -uVar5;
    uVar8 = -uVar8 - (uint)bVar13;
  }
  return CONCAT44(uVar8,uVar5);
}


// FUNCTION 6110cd2a [[6110cd2a, 6110cffd]]

undefined8 FUN_6110cd2a(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      uVar9 = param_1;
      uVar6 = param_2;
      uVar10 = param_3;
      if (param_3 == 0) {
        param_3 = FUN_6110d000(1,0,0,0,param_1,param_2,0);
      }
      iVar5 = LZCOUNT(param_3);
      if (iVar5 == 0) {
        iVar2 = param_2 - param_3;
        uVar6 = 1;
      }
      else {
        param_3 = param_3 << iVar5;
        uVar7 = 0x20 - iVar5;
        uVar8 = param_2 >> (uVar7 & 0xff);
        uVar11 = param_1 >> (uVar7 & 0xff);
        param_1 = param_1 << iVar5;
        uVar3 = param_3 >> 0x10;
        iVar2 = FUN_6110d000(uVar8,uVar3,uVar7,iVar5,uVar9,uVar6,uVar10);
        uVar11 = uVar11 | param_2 << iVar5;
        uVar6 = (param_3 & 0xffff) * iVar2;
        FUN_6110d090(uVar8,uVar3);
        uVar9 = uVar11 >> 0x10 | extraout_r1_01 << 0x10;
        iVar5 = iVar2;
        if (uVar9 < uVar6) {
          bVar12 = CARRY4(uVar9,param_3);
          uVar9 = uVar9 + param_3;
          iVar5 = iVar2 + -1;
          if ((!bVar12) && (uVar9 < uVar6)) {
            uVar9 = uVar9 + param_3;
            iVar5 = iVar2 + -2;
          }
        }
        uVar10 = FUN_6110d000(uVar9 - uVar6,uVar3);
        uVar7 = (param_3 & 0xffff) * uVar10;
        FUN_6110d090(uVar9 - uVar6,uVar3);
        uVar9 = uVar11 & 0xffff | extraout_r1_02 << 0x10;
        uVar6 = uVar10;
        if (uVar9 < uVar7) {
          bVar12 = CARRY4(uVar9,param_3);
          uVar9 = uVar9 + param_3;
          uVar6 = uVar10 - 1;
          if ((!bVar12) && (uVar9 < uVar7)) {
            uVar9 = uVar9 + param_3;
            uVar6 = uVar10 - 2;
          }
        }
        iVar2 = uVar9 - uVar7;
        uVar6 = uVar6 | iVar5 << 0x10;
      }
      uVar7 = param_3 >> 0x10;
      iVar4 = FUN_6110d000(iVar2,uVar7);
      uVar10 = (param_3 & 0xffff) * iVar4;
      FUN_6110d090(iVar2,uVar7);
      uVar9 = param_1 >> 0x10 | extraout_r1_03 << 0x10;
      iVar5 = iVar4;
      if (uVar9 < uVar10) {
        bVar12 = CARRY4(uVar9,param_3);
        uVar9 = uVar9 + param_3;
        iVar5 = iVar4 + -1;
        if ((!bVar12) && (uVar9 < uVar10)) {
          uVar9 = uVar9 + param_3;
          iVar5 = iVar4 + -2;
        }
      }
      uVar8 = FUN_6110d000(uVar9 - uVar10,uVar7);
      uVar3 = (param_3 & 0xffff) * uVar8;
      FUN_6110d090(uVar9 - uVar10,uVar7);
      uVar10 = param_1 & 0xffff | extraout_r1_04 << 0x10;
      uVar9 = uVar8;
      if (uVar10 < uVar3) {
        uVar9 = uVar8 - 1;
        if ((!CARRY4(uVar10,param_3)) && (uVar10 + param_3 < uVar3)) {
          uVar9 = uVar8 - 2;
        }
      }
      uVar9 = uVar9 | iVar5 << 0x10;
      goto LAB_6110cff6;
    }
    iVar5 = LZCOUNT(param_3);
    uVar6 = param_3;
    uVar9 = param_1;
    uVar10 = param_2;
    if (iVar5 != 0) {
      uVar6 = param_3 << iVar5;
      uVar10 = param_1 >> (0x20U - iVar5 & 0xff) | param_2 << iVar5;
      uVar9 = param_1 << iVar5;
    }
    uVar7 = uVar6 >> 0x10;
    iVar2 = FUN_6110d000(uVar10,uVar7,param_3,iVar5,param_1,param_2,param_3);
    uVar8 = (uVar6 & 0xffff) * iVar2;
    FUN_6110d090(uVar10,uVar7);
    uVar10 = uVar9 >> 0x10 | extraout_r1 << 0x10;
    iVar5 = iVar2;
    if (uVar10 < uVar8) {
      bVar12 = CARRY4(uVar10,uVar6);
      uVar10 = uVar10 + uVar6;
      iVar5 = iVar2 + -1;
      if ((!bVar12) && (uVar10 < uVar8)) {
        uVar10 = uVar10 + uVar6;
        iVar5 = iVar2 + -2;
      }
    }
    uVar3 = FUN_6110d000(uVar10 - uVar8,uVar7);
    uVar11 = (uVar6 & 0xffff) * uVar3;
    FUN_6110d090(uVar10 - uVar8,uVar7);
    uVar10 = uVar9 & 0xffff | extraout_r1_00 << 0x10;
    uVar9 = uVar3;
    if (uVar10 < uVar11) {
      uVar9 = uVar3 - 1;
      if ((!CARRY4(uVar10,uVar6)) && (uVar10 + uVar6 < uVar11)) {
        uVar9 = uVar3 - 2;
      }
    }
    uVar9 = uVar9 | iVar5 << 0x10;
LAB_6110cff4:
    uVar6 = 0;
  }
  else {
    if (param_4 <= param_2) {
      iVar5 = LZCOUNT(param_4);
      if (iVar5 != 0) {
        uVar9 = 0x20 - iVar5;
        uVar6 = param_2 >> (uVar9 & 0xff);
        uVar7 = param_3 >> (uVar9 & 0xff) | param_4 << iVar5;
        uVar8 = uVar7 >> 0x10;
        uVar10 = param_2 << iVar5 | param_1 >> (uVar9 & 0xff);
        iVar4 = FUN_6110d000(uVar6,uVar8,param_3,param_4 << iVar5,param_1,param_2,param_3);
        uVar3 = (uVar7 & 0xffff) * iVar4;
        FUN_6110d090(uVar6,uVar8);
        uVar9 = uVar10 >> 0x10 | extraout_r1_05 << 0x10;
        iVar2 = iVar4;
        if (uVar9 < uVar3) {
          bVar12 = CARRY4(uVar9,uVar7);
          uVar9 = uVar9 + uVar7;
          iVar2 = iVar4 + -1;
          if ((!bVar12) && (uVar9 < uVar3)) {
            uVar9 = uVar9 + uVar7;
            iVar2 = iVar4 + -2;
          }
        }
        iVar4 = uVar9 - uVar3;
        uVar6 = FUN_6110d000(iVar4,uVar8);
        uVar3 = (uVar7 & 0xffff) * uVar6;
        FUN_6110d090(iVar4,uVar8);
        uVar10 = uVar10 & 0xffff | extraout_r1_06 << 0x10;
        uVar9 = uVar6;
        if (uVar10 < uVar3) {
          bVar12 = CARRY4(uVar10,uVar7);
          uVar10 = uVar10 + uVar7;
          uVar9 = uVar6 - 1;
          if ((!bVar12) && (uVar10 < uVar3)) {
            uVar10 = uVar10 + uVar7;
            uVar9 = uVar6 - 2;
          }
        }
        uVar9 = uVar9 | iVar2 << 0x10;
        lVar1 = (ulonglong)uVar9 * (ulonglong)(param_3 << iVar5);
        uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar10 - uVar3 < uVar6) ||
           ((uVar6 == uVar10 - uVar3 && (param_1 << iVar5 < (uint)lVar1)))) {
          uVar9 = uVar9 - 1;
        }
        goto LAB_6110cff4;
      }
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        uVar9 = 1;
        uVar6 = 0;
        goto LAB_6110cff6;
      }
    }
    uVar9 = 0;
    uVar6 = uVar9;
  }
LAB_6110cff6:
  return CONCAT44(uVar6,uVar9);
}


// FUNCTION 6110d000 [[6110d000, 6110d08d]]

uint FUN_6110d000(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    return param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff);
  }
  uVar1 = param_2 << (LZCOUNT(param_2) - LZCOUNT(param_1) & 0xffU);
  uVar3 = 1 << (LZCOUNT(param_2) - LZCOUNT(param_1) & 0xffU);
  uVar2 = 0;
  while( true ) {
    if (uVar1 <= param_1) {
      param_1 = param_1 - uVar1;
      uVar2 = uVar2 | uVar3;
    }
    if (uVar1 >> 1 <= param_1) {
      param_1 = param_1 - (uVar1 >> 1);
      uVar2 = uVar2 | uVar3 >> 1;
    }
    if (uVar1 >> 2 <= param_1) {
      param_1 = param_1 - (uVar1 >> 2);
      uVar2 = uVar2 | uVar3 >> 2;
    }
    if (uVar1 >> 3 <= param_1) {
      param_1 = param_1 - (uVar1 >> 3);
      uVar2 = uVar2 | uVar3 >> 3;
    }
    bVar4 = param_1 == 0;
    if (!bVar4) {
      uVar3 = uVar3 >> 4;
      bVar4 = uVar3 == 0;
    }
    if (bVar4) break;
    uVar1 = uVar1 >> 4;
  }
  return uVar2;
}


// FUNCTION 6110d090 [[6110d090, 6110d0a9]]

ulonglong FUN_6110d090(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = FUN_6110d000();
    return CONCAT44(param_1 - param_2 * iVar2,iVar2);
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0xffffffff;
  }
  return (ulonglong)uVar1;
}


// FUNCTION 6110d0f2 [[6110d0f2, 6110d103]]

void FUN_6110d0f2(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint unaff_r4;
  undefined1 unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  
  *(int *)(param_1 + 0x40) = param_1;
  *(undefined1 *)(param_4 + 1) = unaff_r7;
                    /* WARNING: Could not recover jumptable at 0x6110d102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (param_1,param_2,param_3 + param_1 + (uint)((unaff_r4 & 0x80000000) != 0),unaff_r4 << 1)
  ;
  return;
}


// FUNCTION 6110d394 [[6110d394, 6110d39b]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6110d394(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int unaff_r6;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  undefined4 uVar27;
  int iVar28;
  uint uVar29;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 in_cr14;
  
  *(short *)(param_1 * 2) = (short)param_1;
  uVar17 = param_3 >> 9;
  iVar13 = *(int *)(param_1 + 0x10);
  *(uint *)(unaff_r6 + 0x30) = param_3;
  *(undefined1 *)(param_4 + 0xd) = uRam6110d4d8;
  *(char *)(uVar17 + 0x11) = (char)-param_1;
  *(undefined1 *)(param_4 + 0xd) = uRam6110d4d8;
  iVar16 = *(int *)(-param_1 + 0x14);
  *(int *)(unaff_r6 + 0x54) = iVar13;
  *(undefined1 *)(iVar16 + 0x11) = uRam6110d4d8;
  uVar21 = param_3 >> 0x12;
  *(int *)(iVar13 + 0x30) = iVar13;
  uVar15 = *(undefined4 *)(uVar17 + 100);
  uVar14 = *(undefined4 *)(uVar17 + 0x60);
  *(undefined1 *)(uVar21 + 0x11) = uRam6110d4d8;
  *(char *)(uVar17 + 8) = (char)uVar14;
  *(uint *)(uVar17 + 0x14) = uVar21;
  *(undefined1 *)(unaff_r6 + 9) = 100;
  uVar4 = (undefined1)uVar21;
  *(undefined1 *)(uVar17 + 0xd) = uVar4;
  *(undefined1 *)(uVar17 + 0x11) = uVar4;
  *(undefined4 *)(uVar17 + 0x20) = 100;
  uVar27 = *(undefined4 *)(uVar21 + 0x74);
  *(undefined4 *)(unaff_r6 + 0x14) = 0x74;
  *(char *)(unaff_r6 + 0x11) = (char)param_3;
  *(char *)(uVar21 + 0x11) = (char)uVar15;
  uVar14 = *(undefined4 *)(uVar21 + 100);
  uVar17 = *(uint *)(uVar17 + 0x74);
  uVar5 = (undefined1)uVar27;
  *(undefined1 *)(uVar21 + 0x11) = uVar5;
  *(undefined4 *)(uVar17 + 0x14) = 0x6d;
  *(char *)(uVar17 + 0x11) = (char)*(undefined4 *)(uVar17 + 0x74);
  *(char *)(uVar21 + 0x11) = (char)uVar14;
  uVar6 = (undefined1)*(undefined4 *)(uVar21 + 0x74);
  *(undefined1 *)(uVar21 + 0xd) = uVar6;
  *(undefined1 *)(uVar21 + 0x11) = uVar5;
  *(undefined4 *)(uVar17 + 0x14) = 0x6d;
  *(char *)(uVar17 + 0x11) = (char)*(undefined4 *)(uVar17 + 0x74);
  *(undefined1 *)(uVar21 + 0x11) = uVar6;
  *(char *)(uVar21 + 0xd) = (char)*(undefined4 *)(uVar21 + 0x74);
  *(undefined1 *)(uVar21 + 0x11) = uVar5;
  *(uint *)(uVar21 + 100) = uVar17;
  *(char *)(uVar21 + 0x11) = (char)(uVar21 << 1);
  *(uint *)(uVar21 + 100) = uVar17;
  *(undefined1 *)(*(int *)(uVar21 + 0x74) + 9) = uVar4;
  iVar13 = *(int *)(*(short *)(uVar17 + uVar21) + 0x74);
  *(undefined4 *)(uVar21 + 0x34) = *(undefined4 *)(uVar21 + 0x74);
  *(undefined4 *)(*(int *)(uVar21 + 0x44) + 0x20) = 0x6f;
  uVar15 = *(undefined4 *)(uVar21 + 0x74);
  iVar13 = (int)*(short *)(iVar13 + uVar21);
  uVar14 = *(undefined4 *)(uVar21 + 100);
  uVar24 = *(uint *)(iVar13 + 0x74);
  *(undefined4 *)(iVar13 + 0x50) = 0x6f;
  *(char *)(uVar24 + 9) = (char)(uVar17 >> 9) + -0x42;
  *(char *)(iVar13 + 9) = (char)iVar16;
  cVar7 = (char)uVar14;
  *(char *)(iVar13 + 0xd) = cVar7;
  *(undefined4 *)(uVar21 + 0x34) = 0x6f;
  uVar5 = (undefined1)uVar24;
  *(undefined1 *)(uVar21 + 0x11) = uVar5;
  iVar13 = *(int *)(uVar21 + 0x44);
  *(undefined4 *)(uVar21 + 0x34) = uVar15;
  *(undefined4 *)(iVar13 + 0x30) = 0x6f;
  *(undefined4 *)(uVar24 + 0x14) = uVar14;
  *(undefined4 *)(iVar13 + 0x50) = 0x6f;
  *(char *)(uVar24 + 9) = cVar7;
  uVar6 = (undefined1)uVar15;
  *(undefined1 *)(uVar21 + 0x11) = uVar6;
  *(undefined1 *)(uVar21 + 0xc) = uVar5;
  *(int *)(uVar24 + 0x14) = iVar13;
  *(char *)(uVar24 + 0x15) = (char)iVar13;
  sVar1 = *(short *)(uVar24 + uVar21);
  uVar8 = (undefined1)sVar1;
  *(undefined1 *)(iVar13 + 9) = uVar8;
  *(char *)(iVar13 + 0xd) = cVar7 + '_';
  *(undefined4 *)(uVar21 + 0x34) = 0x6f;
  *(undefined1 *)(uVar21 + 0x15) = uVar6;
  *(undefined1 *)(uVar21 + 0x11) = uVar5;
  *(undefined1 *)(iVar13 + 9) = uVar4;
  iVar16 = (int)*(short *)(uVar24 + uVar21);
  *(undefined1 *)(uVar24 + 0x11) = uVar8;
  *(char *)(iVar16 + 0x11) = cVar7 + '_';
  *(undefined1 *)(uVar24 + 0xd) = uVar4;
  *(undefined4 *)(sVar1 + 0x34) = uVar15;
  *(undefined4 *)(uVar24 + 0x14) = uVar14;
  iVar13 = *(int *)(iVar16 + 0x74);
  iVar22 = *(int *)(uVar24 + 100);
  *(int *)(uVar24 + 0x54) = iVar16;
  uVar14 = *(undefined4 *)(iVar16 + 0x44);
  *(undefined1 *)(iVar22 + 0x11) = uVar6;
  *(undefined4 *)(iVar16 + 0x24) = uVar14;
  *(int *)(iVar22 + 0x54) = iVar16;
  uVar17 = uVar24 >> 8;
  uVar4 = (undefined1)(uVar24 >> 8);
  *(undefined1 *)(uVar17 + 0xc) = uVar4;
  sVar1 = *(short *)(uVar24 + iVar22);
  iVar16 = (int)sVar1;
  *(char *)(uVar24 + 0x11) = (char)iVar13;
  *(char *)(iVar16 + 0x11) = (char)uVar14;
  *(char *)(uVar24 + 0xd) = (char)iVar22;
  *(undefined4 *)(iVar13 + 0x24) = uVar15;
  iVar28 = *(int *)(iVar22 + 0x74);
  *(int *)(uVar24 + 0x14) = iVar16;
  iVar22 = iVar16 * 2;
  *(undefined1 *)(iVar22 + 0x11) = uVar9;
  *(undefined1 *)(iVar22 + 0xc) = uVar5;
  *(int *)(uVar24 + 0x14) = iVar16;
  *(char *)(uVar24 + 0x15) = (char)sVar1;
  iVar13 = *(int *)(iVar16 + 0x74);
  *(undefined1 *)(iVar22 + 0x11) = uVar9;
  *(undefined4 *)(iVar16 + 0x24) = uVar14;
  *(int *)(iVar22 + 0x54) = iVar16;
  *(undefined1 *)(uVar17 + 0xc) = uVar4;
  iVar16 = (int)*(short *)(uVar24 + iVar22);
  *(int *)(iVar16 + 0x40) = iVar22;
  *(uint *)(iVar16 + 0x30) = uVar17;
  *(int *)(uVar24 + 0x14) = iVar13 + -0x20;
  iVar13 = *(int *)(uVar24 + 4);
  *(int *)(iVar13 + 0x34) = iVar28;
  *(undefined1 *)(iVar22 + 0x15) = uVar9;
  *(undefined1 *)(iVar22 + 0x11) = uVar5;
  *(char *)(iVar16 + 9) = (char)iVar22;
  *(int *)(iVar16 + 0x40) = iVar22;
  *(char *)(uVar24 + 0x1d) = (char)iVar13;
  *(char *)(iVar22 + 0x11) = (char)uVar14;
  *(undefined1 *)(iVar16 + 0x10) = 0x73;
  uVar9 = (undefined1)iVar28;
  *(undefined1 *)(iVar22 + 0x11) = uVar9;
  *(uint *)(iVar22 + 0x54) = uVar24;
  *(undefined1 *)(iVar28 + 0x11) = 0x6e;
  *(undefined4 *)(iVar16 + 0x20) = 0x6e;
  uVar14 = *(undefined4 *)(uVar24 + 0x14);
  *(uint *)(uVar24 + 0x34) = uVar24 >> 9;
  *(undefined1 *)(*(int *)(uVar24 + 0x74) + 0xc) = 0x68;
  sVar1 = *(short *)(uVar24 + iVar22);
  uVar17 = (uint)*(byte *)(sVar1 + 1);
  uVar4 = (undefined1)uVar14;
  *(undefined1 *)(uVar17 + 0x11) = uVar4;
  uVar14 = *(undefined4 *)(sVar1 + 0x44);
  iVar22 = *(int *)(uVar24 + 4);
  *(char *)(uVar24 + 0x1d) = (char)iVar22;
  iVar13 = *(int *)(uVar24 + 0x44);
  *(undefined1 *)(uVar17 + 0x11) = uVar4;
  uVar6 = (undefined1)uVar14;
  *(undefined1 *)(iVar22 + 9) = uVar6;
  iVar23 = *(int *)(uVar24 + 100);
  *(undefined1 *)(iVar23 + 0x11) = uVar4;
  *(undefined4 *)(iVar22 + 0x24) = uVar14;
  *(int *)(iVar23 + 0x54) = iVar22;
  iVar16 = *(int *)(iVar22 + 0x74);
  *(undefined1 *)(iVar23 + 0x11) = uVar4;
  uVar14 = *(undefined4 *)(iVar13 + 0x14);
  *(uint *)(iVar23 + 100) = uVar24;
  iVar28 = *(int *)(iVar22 + 0x74);
  *(char *)(iVar23 + 0x11) = (char)uVar14;
  iVar13 = *(int *)(iVar28 + 0x50);
  *(undefined1 *)(iVar28 + 0x11) = uVar6;
  iVar22 = *(int *)(iVar28 + 4);
  *(int *)(iVar28 + 0x20) = iVar13;
  *(char *)(uVar24 + 9) = (char)iVar28;
  *(uint *)(iVar23 + 100) = uVar24;
  *(int *)(iVar13 + 0x20) = iVar13;
  *(undefined1 *)(iVar28 + 9) = uVar5;
  *(undefined2 *)(iVar28 * 2) = 0x74;
  sVar1 = *(short *)(iVar16 + iVar23);
  puVar18 = (undefined1 *)(int)sVar1;
  *(int *)(puVar18 + 0x40) = iVar23;
  *(char *)((uint)puVar18 >> 8) = (char)((ushort)sVar1 >> 8);
  *(int *)(uVar24 + 0x54) = iVar16;
  *(int *)(uVar24 + 0x54) = iVar22;
  *(undefined4 *)(uVar24 + 0x14) = 0x74;
  *(char *)(uVar24 + 0x11) = (char)iVar16;
  *(undefined1 *)(iVar23 + 0x11) = uVar6;
  iVar13 = *(int *)(iVar23 + 0x74);
  uVar4 = (undefined1)iVar13;
  *(undefined1 *)(iVar23 + 0xd) = uVar4;
  uVar5 = (undefined1)(0x6e >> ((uint)puVar18 & 0xff));
  *(undefined1 *)(uVar24 + 9) = uVar5;
  uVar6 = (undefined1)iVar23;
  puVar18[0xd] = uVar6;
  puVar18[0x11] = uVar6;
  *puVar18 = uVar5;
  puVar18[9] = uVar4;
  iVar16 = *(int *)(uVar24 + 0x14);
  uVar15 = *(undefined4 *)(iVar23 + 100);
  *(undefined1 *)(iVar23 + 0xd) = uVar4;
  *(int *)(iVar16 + 0x24) = iVar13;
  *(int *)(iVar23 + 0x54) = iVar16;
  iVar16 = *(int *)(uVar24 + 4);
  *(char *)(uVar24 + 1) = (char)iVar22;
  *(int *)(uVar24 + 0x54) = iVar16;
  *(undefined4 *)(iVar23 + 0x44) = uVar15;
  *(char *)(iVar23 + 0x11) = (char)uVar15;
  *(undefined4 *)(iVar16 + 0x60) = 0x65;
  *(undefined1 *)(iVar16 + 0xc) = uVar6;
  uVar17 = (uint)*(byte *)(iVar16 + 0x5b);
  uVar14 = *(undefined4 *)(iVar13 + 0x74);
  *(uint *)(uVar17 + 0x54) = uVar17;
  *(char *)(uVar17 + 0xc) = (char)uVar14;
  uVar17 = (uint)*(byte *)(uVar17 + 0x5b);
  *(undefined4 *)(uVar17 + 0x54) = uVar15;
  *(char *)(iVar22 + 0x19) = (char)uVar15;
  *(undefined1 *)(uVar17 + 9) = 0x5b;
  *(undefined4 *)(uVar17 + 0x60) = 0x74;
  uVar15 = *(undefined4 *)(uVar17 + 0x14);
  *(uint *)(uVar24 + 0x54) = uVar24;
  *(int *)(uVar24 + 0x40) = iVar13;
  *(int *)(uVar24 + 0x40) = iVar13 + 0x30;
  *(undefined4 *)(uVar24 + 0x14) = 0;
  uVar14 = *(undefined4 *)(uVar24 + 0x14);
  iVar13 = CONCAT22(_DAT_00000074,CONCAT11(DAT_00000073,DAT_00000072));
  *(undefined4 *)(iVar13 + 0x20) = 0x67;
  iVar13 = *(int *)(iVar13 + 0x14);
  *(int *)(uVar24 + 0x14) = iVar22;
  *(undefined4 *)(iVar13 + 0x44) = 0x2e;
  *(undefined4 *)(uVar24 + 0x54) = uVar15;
  uVar27 = *(undefined4 *)(iVar13 + 0x74);
  *(char *)(iVar22 + 9) = (char)uVar14;
  *(undefined4 *)(iVar13 + 0x14) = 0x2e;
  _DAT_00000052 = 0x2e;
  *(undefined1 *)(iVar13 + 9) = 0x2e;
  *(undefined1 *)(iVar13 + 0xc) = 0x6e;
  *(char *)(uVar24 + 9) = (char)iVar13;
  uVar17 = uVar24 >> 9;
  *(undefined4 *)(iVar13 + 0x24) = 0x3a;
  iVar16 = (int)*(short *)(uVar24 + 0x3a);
  *(undefined4 *)(uVar24 + 0x54) = uVar27;
  *(char *)(iVar16 + 0xd) = (char)uVar15;
  uVar14 = CONCAT22(_DAT_000000a0,_DAT_0000009e);
  *(undefined4 *)(iVar16 + 0x20) = 0x6e;
  *(undefined4 *)(iVar16 + 0x44) = uVar15;
  iVar13 = *(int *)(iVar16 + 0x60);
  iVar28 = *(int *)(uVar24 + 0x54);
  *(undefined4 *)(iVar16 + 0x54) = uVar27;
  *(int *)(iVar16 + 0x40) = iVar28;
  iVar22 = *(int *)(iVar16 + 0x14);
  *(uint *)(uVar24 + 0x14) = uVar17;
  uVar27 = *(undefined4 *)(iVar22 + 0x44);
  sVar1 = *(short *)(iVar22 + iVar28);
  iVar16 = (int)sVar1;
  *(char *)(iVar16 + 9) = (char)uVar15;
  uVar2 = *(undefined2 *)(uVar24 + iVar16);
  *(undefined4 *)(iVar22 + 0x54) = uVar27;
  iVar22 = *(int *)(iVar22 + 0x74);
  *(undefined4 *)(iVar22 + 0x54) = uVar27;
  *(undefined4 *)(uVar17 + 0x24) = uVar14;
  iVar28 = (int)*(short *)(iVar22 + iVar16);
  uVar4 = (undefined1)uVar2;
  *(undefined1 *)(iVar28 + 1) = uVar4;
  *(char *)(iVar13 + 0xc) = (char)iVar13;
  iVar13 = *(int *)(iVar28 + 0x44);
  *(undefined1 *)(iVar28 + 0xd) = uVar4;
  iVar22 = iVar16 * 2;
  *(char *)(iVar13 + 0xd) = (char)sVar1;
  *(int *)(iVar13 + 0x14) = iVar16;
  *(char *)(iVar13 + 0x11) = (char)(iVar28 << 1);
  *(char *)(iVar22 + 0x14) = (char)iVar22;
  iVar13 = *(int *)(iVar16 + 0x74);
  *(int *)(iVar22 + 0x30) = iVar22;
  uVar15 = *(undefined4 *)(iVar16 + 0x44);
  sVar1 = *(short *)(iVar28 + iVar16);
  iVar28 = (int)sVar1;
  uVar14 = *(undefined4 *)(iVar28 + 0x74);
  uVar4 = (undefined1)uVar15;
  *(undefined1 *)(iVar16 + 0x11) = uVar4;
  *(int *)(iVar22 + 0x70) = iVar22;
  *(int *)(iVar16 + 0x24) = iVar28;
  *(undefined1 *)(uVar17 + 9) = uVar4;
  uVar4 = (undefined1)uVar17;
  *(undefined1 *)(iVar13 + 0x11) = uVar4;
  *(undefined4 *)(uVar17 + 0x24) = uVar15;
  *(char *)(iVar28 + 0x15) = (char)uVar14;
  *(char *)(iVar13 + 0x11) = (char)sVar1;
  uVar14 = *(undefined4 *)(iVar16 + 100);
  *(int *)(iVar22 + 0x70) = iVar22;
  *(int *)(iVar16 + 0x24) = iVar28;
  *(char *)(uVar17 + 9) = (char)uVar14;
  *(undefined1 *)(iVar13 + 0x11) = uVar4;
  *(undefined4 *)(uVar17 + 0x24) = uVar14;
  uVar14 = *(undefined4 *)(iVar28 + 0x44);
  *(undefined1 *)(iVar13 + 0x1d) = uVar4;
  *(int *)(iVar22 + 0x70) = iVar22;
  *(int *)(iVar16 + 0x24) = iVar28;
  *(char *)(uVar17 + 9) = (char)uVar14;
  do {
    uVar4 = (undefined1)uVar17;
    *(undefined1 *)(iVar13 + 0x11) = uVar4;
    *(undefined4 *)(uVar17 + 0x24) = uVar14;
    uVar5 = (undefined1)uVar14;
    *(undefined1 *)(uVar17 + 0x1d) = uVar5;
    *(char *)(iVar28 + 0x11) = (char)iVar28;
    *(int *)(iVar22 + 0xdd) = iVar22 + 0x6d;
    *(int *)(iVar16 + 0x24) = iVar28;
    *(undefined1 *)(uVar17 + 9) = uVar5;
    *(undefined1 *)(iVar13 + 0x11) = uVar4;
    *(undefined4 *)(uVar17 + 0x24) = uVar14;
    *(int *)(iVar13 + 0x54) = iVar22 + 0x6d;
    *(undefined1 *)(uVar17 + 0x1d) = uVar5;
    *(char *)(iVar28 + 0x11) = (char)iVar28;
    uVar14 = *(undefined4 *)(iVar28 + 0x44);
    *(char *)(iVar13 + 0xd) = (char)*(undefined2 *)(iVar28 + iVar16);
    sVar1 = *(short *)(iVar13 + iVar16);
    iVar22 = (int)sVar1;
    uVar5 = (undefined1)uVar14;
    *(undefined1 *)(uVar17 + 1) = uVar5;
    *(char *)(iVar22 + 9) = (char)iVar16;
    *(undefined4 *)(iVar13 + 0x44) = uVar14;
    *(int *)(iVar13 + 0x70) = iVar13;
    *(int *)(iVar16 + 0x24) = iVar22;
    *(undefined1 *)(uVar17 + 9) = uVar5;
    *(undefined1 *)(iVar13 + 0x11) = uVar4;
    *(undefined4 *)(uVar17 + 0x24) = uVar14;
    *(int *)(iVar13 + 0x54) = iVar13;
    *(undefined1 *)(uVar17 + 0x1d) = uVar5;
    *(char *)(iVar22 + 0x11) = (char)sVar1;
    uVar15 = *(undefined4 *)(iVar22 + 0x44);
    *(char *)(iVar13 + 0xd) = (char)*(undefined2 *)(iVar22 + iVar16);
    sVar1 = *(short *)(iVar13 + iVar16);
    uVar4 = (undefined1)uVar15;
    *(undefined1 *)(uVar17 + 1) = uVar4;
    *(char *)(sVar1 + 9) = (char)iVar16;
    sVar3 = *(short *)(iVar16 * 2);
    *(undefined4 *)(iVar13 + 0x44) = uVar15;
    bVar10 = (byte)iVar13;
    *(byte *)(iVar13 + 0x1c) = bVar10;
    *(int *)(iVar16 + 0x74) = iVar13;
    *(byte *)(sVar1 + 0x1c) = bVar10;
    *(int *)(iVar16 + 0x44) = (int)sVar3;
    pbVar19 = *(byte **)(iVar13 + 4);
    pbVar19[0x18] = bVar10;
    uVar14 = *(undefined4 *)(pbVar19 + 0x44);
    *(int *)(iVar13 + 0x54) = iVar16;
    *(int *)(pbVar19 + 0x40) = iVar16;
    *(undefined1 *)(iVar16 + 0x15) = uVar4;
    *(byte **)(iVar16 + 0x44) = pbVar19;
    pbVar19[0x20] = 0x2c;
    pbVar19[0x21] = 0;
    pbVar19[0x22] = 0;
    pbVar19[0x23] = 0;
    pbVar25 = (byte *)(iVar13 + 0x31);
    *(int *)(iVar16 + 0x44) = iVar16;
    *(int *)(iVar16 + 0x10) = iVar16;
    *(byte **)(pbVar19 + 0x44) = pbVar19;
    iVar16 = *(int *)(pbVar19 + 0x54);
    *(byte **)(*pbVar19 + 0x54) = pbVar19;
    bVar10 = *pbVar19;
    uVar17 = (uint)bVar10;
    *(uint *)(pbVar19 + 0x30) = (uint)*pbVar25;
    *(undefined4 *)(iVar16 + 0x14) = uVar15;
    *(byte **)(pbVar19 + 0x44) = pbVar19;
    *pbVar19 = bVar10;
    *(undefined1 *)(uVar17 + 1) = uVar4;
    pbVar19[9] = bVar10;
    pbVar19[0x11] = (byte)uVar14;
    *(uint *)(uVar17 + 0x44) = uVar17;
    iVar16 = *(int *)(pbVar19 + 0x44);
    bVar10 = pbVar19[5];
    *(int *)(pbVar19 + 0x40) = iVar16;
    *(undefined1 *)(iVar16 + 1) = uVar4;
    pbVar19[9] = (byte)iVar16;
    pbVar19[0x11] = bVar10;
    *(int *)(iVar13 + 0x75) = iVar16;
    iVar16 = *(int *)(pbVar19 + 0x44);
    *(int *)(pbVar19 + 0x40) = iVar16;
    *(undefined1 *)(iVar13 + 0x3a) = uVar4;
    uVar27 = *(undefined4 *)(iVar16 + 100);
    uVar15 = *(undefined4 *)(pbVar19 + 0x74);
    *(byte **)(pbVar19 + 0x54) = pbVar19;
    bVar10 = *pbVar19;
    *(byte *)(*pbVar25 + 0x1c) = *pbVar25;
    uVar14 = *(undefined4 *)(iVar13 + 0xa5);
    *(byte **)(bVar10 + 0x74) = pbVar25;
    *(uint *)(pbVar19 + 0x74) = (uint)pbVar19 >> 8;
    *(uint *)(bVar10 + 0x34) = (uint)pbVar19 >> 8;
    *(undefined4 *)(pbVar19 + 0x54) = uVar14;
    pbVar19[0xc] = (char)*(undefined4 *)(pbVar19 + 0x60) + 0x20;
    *(undefined4 *)(iVar13 + 0x75) = 0x78;
    *(byte **)(pbVar19 + 0x20) = _DAT_000000ec;
    pbVar19[0x15] = (byte)uVar15;
    uVar4 = (undefined1)((uint)pbVar19 >> 8);
    *(undefined1 *)(iVar13 + 0x3a) = uVar4;
    iVar16 = *(int *)(pbVar19 + 100);
    *(byte **)(iVar13 + 0x85) = pbVar25;
    *(undefined1 *)(iVar13 + 0x3e) = uVar4;
    uVar14 = *(undefined4 *)(iVar16 + 0x74);
    *(char *)(iVar16 + 0xd) = (char)uVar14;
    pbVar19[0x40] = 0x20;
    pbVar19[0x41] = 0;
    pbVar19[0x42] = 0;
    pbVar19[0x43] = 0;
    *(char *)(iVar13 + 0x3a) = (char)uVar27;
    uVar6 = DAT_00000084;
    iVar16 = CONCAT22(uRam00000086,CONCAT11(DAT_00000085,DAT_00000084));
    iVar28 = *(int *)(pbVar19 + 0x74);
    *(char *)(iVar13 + 0x3e) = (char)pbVar19;
    iVar22 = *(int *)(pbVar19 + 0x60);
    iVar23 = *(int *)(iVar13 + 0x85);
    *(undefined4 *)(pbVar19 + 0x54) = uVar14;
    *(char *)(iVar22 + 0x10) = (char)iVar22;
    *(int *)(iVar23 + 0x54) = iVar22;
    *(int *)(pbVar19 + 0x30) = iVar22;
    *(undefined1 *)(iVar23 + 0x15) = uVar6;
    uVar4 = SUB41(pbVar25,0);
    *(undefined1 *)(iVar23 + 0x11) = uVar4;
    *(undefined1 *)(iVar28 + 0xd) = uVar6;
    iVar28 = *(int *)(iVar13 + 0x35);
    *(int *)(iVar28 + 0x54) = iVar28;
    *(undefined4 *)(iVar13 + 0x95) = 0x78;
    *(undefined1 *)(iVar13 + 0x3a) = uVar4;
    iVar22 = *(int *)(iVar28 + 0x44);
    _DAT_000000bc = iVar22;
    *(undefined4 *)(iVar28 + 0x10) = *(undefined4 *)(iVar28 + 0x10);
    *(int *)(iVar28 + 0x44) = iVar28;
    *(undefined4 *)(iVar13 + 0x45) = 0x78;
    uVar17 = *(uint *)(iVar13 + 0x35);
    iVar28 = *(int *)(uVar17 + 0x74);
    uVar5 = (undefined1)iVar22;
    _DAT_000000ec = pbVar25;
    *(undefined1 *)(*(int *)(iVar13 + 0x95) + 0xd) = uVar5;
    pbVar19 = (byte *)(uVar17 >> 9);
    *(undefined1 *)(iVar13 + 0x3a) = uVar5;
    *(undefined4 *)(iVar13 + 0x45) = 0x6e;
    *(undefined1 *)(iVar13 + 0x3e) = uVar5;
    *(int *)(iVar13 + 0x95) = iVar22;
    *(undefined1 *)(iVar13 + 0x3a) = uVar4;
    uVar15 = *(undefined4 *)(pbVar19 + 0x54);
    pbVar19[0x14] = 0x20;
    pbVar19[0x15] = 0;
    pbVar19[0x16] = 0;
    pbVar19[0x17] = 0;
    *(byte **)(pbVar19 + 0x54) = pbVar19;
    uVar14 = *(undefined4 *)(*(int *)pbVar19 + 0x40);
    pbVar19[0x14] = 0x20;
    pbVar19[0x15] = 0;
    pbVar19[0x16] = 0;
    pbVar19[0x17] = 0;
    *(int *)(pbVar19 + 0x54) = iVar16;
    pbVar19[8] = (byte)uVar14;
    pbVar19[0x14] = 0x20;
    pbVar19[0x15] = 0;
    pbVar19[0x16] = 0;
    pbVar19[0x17] = 0;
    pbVar19[9] = 0x20;
    pbVar19[0xd] = (byte)iVar28;
    *(undefined4 *)(pbVar19 + 0x70) = _DAT_000000a4;
    pbVar19[0x11] = 0x20;
    *(undefined4 *)(pbVar19 + 0x50) = _DAT_000000a4;
    *(char *)(iVar13 + 0x3a) = (char)((uint)pbVar25 >> 9);
    pbVar19[100] = 0x20;
    pbVar19[0x65] = 0;
    pbVar19[0x66] = 0;
    pbVar19[0x67] = 0;
    *(undefined1 *)(iVar13 + 0x3e) = 0x20;
    *(undefined4 *)(iVar13 + 0x85) = uVar15;
    *(undefined4 *)(pbVar19 + 0x44) = uVar15;
    pbVar19[0x50] = 0x65;
    pbVar19[0x51] = 0;
    pbVar19[0x52] = 0;
    pbVar19[0x53] = 0;
    *(char *)(iVar13 + 0x3a) = (char)uVar15;
    *(int *)(iVar13 + 0x85) = iVar28;
    *(int *)(iVar28 + 0x74) = iVar16;
    pbVar19[0x11] = 0x20;
    *(undefined1 *)(iVar28 + 1) = uVar6;
    *(undefined4 *)(iVar13 + 0x55) = 0x20;
    pbVar19[0x60] = 0x65;
    uVar15 = uRam6110da24;
    uVar14 = uRam6110da20;
    pbVar19[0x61] = 0;
    pbVar19[0x62] = 0;
    pbVar19[99] = 0;
    bVar10 = *pbVar19;
    *(uint *)(*pbVar25 + 0x60) = (uint)*pbVar25;
    puVar18 = *(undefined1 **)(iVar13 + 0xa5);
    *(undefined4 *)(puVar18 + 0x30) = 0x6c;
    uVar27 = *(undefined4 *)(puVar18 + 0x44);
    puVar18[0x15] = (char)uVar14;
    *(undefined1 **)(bVar10 + 0x14) = puVar18;
    *(undefined1 **)(iVar13 + 0x85) = puVar18;
    *(undefined4 *)(puVar18 + 0x40) = 0x6c;
    *(undefined4 *)(bVar10 + 0x74) = uVar27;
    puVar18[0xd] = bVar10;
    iVar22 = *(int *)(puVar18 + 0x74);
    *(undefined4 *)(iVar22 + 0x14) = 0x72;
    *(undefined4 *)(iVar22 + 0x14) = uVar15;
    *(int *)(puVar18 + 0x14) = iVar22;
    uVar15 = *(undefined4 *)((byte)puVar18[5] + 0x44);
    *(uint *)(puVar18 + 0x44) = (uint)(byte)puVar18[5];
    puVar18[0x10] = (char)*(undefined4 *)(puVar18 + 0x30);
    puVar18[9] = (char)uVar14;
    uVar4 = (undefined1)uVar15;
    *(undefined1 *)(iVar16 + 1) = uVar4;
    *puVar18 = 0x6f;
    puVar18[9] = uVar4;
    sVar1 = *(short *)(iVar22 + *(int *)(puVar18 + 100));
    *(char *)(iVar22 + 0xd) = (char)sVar1;
    pbVar19 = (byte *)((uint)(int)sVar1 >> 9);
    pbVar19[9] = 0x3d;
    iVar13 = iRam6110da80;
    pbVar19[0x60] = 0x65;
    pbVar19[0x61] = 0;
    pbVar19[0x62] = 0;
    pbVar19[99] = 0;
    uVar14 = *(undefined4 *)(pbVar19 + 0x14);
    pbVar19[8] = 0x65;
    pbVar19[0x11] = 0x3d;
    bVar10 = *pbVar19;
    uVar17 = (uint)bVar10;
    *(int *)(iVar22 + 0x54) = iVar13;
    *(int *)(iVar13 + 0x74) = iVar16;
    pbVar19[0x11] = bVar10;
    uVar15 = *(undefined4 *)(iVar13 + 0x14);
    *(uint *)(uVar17 + 0x14) = uVar17;
    *(undefined4 *)(pbVar19 + 0x54) = uVar15;
    *(char *)(iVar13 + 9) = (char)uVar15;
    uVar21 = *(uint *)(uVar17 + 0x74);
    iVar13 = (int)*(short *)(iVar22 + uVar17);
    iVar16 = *(int *)(iVar13 + 100);
    *(int *)(iVar16 + 0x54) = (int)*(short *)(iVar13 + iVar16);
    *(int *)(iVar13 + 0x14) = iVar22;
    uVar15 = *(undefined4 *)(iVar16 + 0x44);
    *(int *)(iVar13 + 0x44) = iVar16;
    *(undefined4 *)(iVar22 + 0x54) = uVar14;
    *(char *)(iVar16 + 0xd) = (char)uVar15;
    uVar14 = *(undefined4 *)((uVar21 >> 9) + 0x30);
    uVar17 = (uint)*(byte *)(iVar13 + 5);
    *(uint *)(uVar17 + 0x74) = uVar17;
    *(uint *)(iVar13 + 0x54) = uVar21;
    sVar1 = *(short *)(iVar22 + uVar17);
    pbVar19 = (byte *)(int)sVar1;
    *(char *)(iVar22 + 0x15) = (char)uVar14;
    *(undefined4 *)(pbVar19[5] + 0x14) = uVar14;
    iVar13 = *(int *)(iVar22 + 4);
    *(undefined4 *)(pbVar19 + 0x60) = uVar14;
    uVar14 = *(undefined4 *)(pbVar19 + 0x14);
    bVar10 = *pbVar19;
    uVar17 = (uint)bVar10;
    *(int *)(uVar17 + 0x54) = iVar13;
    pbVar19[9] = (byte)uVar21;
    *(uint *)(iVar13 + 0x74) = uVar21;
    pbVar19[0x11] = bVar10;
    *(byte *)(iVar13 + 9) = (byte)uVar21;
    uVar29 = *(uint *)(uVar17 + 0x54);
    *(char *)(iVar22 + 9) = (char)uVar14;
    uVar14 = *(undefined4 *)(iVar22 + 0x34);
    *(undefined4 *)(pbVar19 + 0x60) = uVar14;
    *(byte **)(uVar17 + 0x54) = pbVar19;
    pbVar19[8] = (byte)uVar14;
    pbVar19[0x11] = bVar10;
    *(uint *)(pbVar19 + 0x54) = uVar29;
    *(char *)(iVar22 + 0x11) = (char)sVar1;
    *(undefined1 *)(iVar22 + 0x15) = 0x67;
    bVar10 = pbVar19[5];
    pbVar19[0x60] = 0x67;
    pbVar19[0x61] = 0;
    pbVar19[0x62] = 0;
    pbVar19[99] = 0;
    *(byte **)(bVar10 + 0x54) = pbVar19;
    uVar17 = (uint)pbVar19 >> 9;
    iVar16 = (int)*(short *)(uVar17 + bVar10);
    *(int *)(iVar22 + 0x54) = iVar22;
    uVar21 = *(uint *)(iVar22 + 0x14);
    uVar24 = (uint)*(byte *)(uVar17 + 5);
    *(char *)(iVar13 + 1) = (char)uVar29;
    *(int *)(uVar24 + 0x24) = iVar16;
    *(int *)(iVar16 + 0x54) = iVar13;
    *(uint *)(uVar17 + 0x14) = uVar24;
    *(uint *)((uVar29 >> 9) + 0x40) = uVar29 >> 9;
    *(undefined1 *)(uVar17 + 9) = 0x78;
    *(uint *)(uVar17 + 0x14) = uVar24;
    *(undefined4 *)(uVar17 + 0x44) = 0x78;
    *(uint *)(uVar24 + 0x54) = uVar21;
    iVar13 = iRam6110dbb0;
    DAT_00000085 = (undefined1)_DAT_000000bc;
    iVar16 = uVar17 + _DAT_000000bc + (uint)((uVar29 >> 8 & 1) != 0);
    uVar2 = (undefined2)iRam6110dbb0;
    *(undefined2 *)(iVar16 * 2) = uVar2;
    *(undefined2 *)(iVar13 + iVar16) = uVar2;
    *(undefined2 *)(iVar16 + iVar13) = uVar2;
    *(char *)(uVar24 * 2) = (char)uRam6110dbd4;
    *(undefined2 *)(iVar16 + 0x43) = 0x43;
    iVar16 = iRam6110dc20;
    iVar13 = iRam6110dba4;
    *(short *)(iRam6110dba4 * 2) = (short)iRam6110dba4;
    iVar22 = iRam6110dc24;
    uVar17 = uVar21 >> 9;
    *(uint *)(uVar17 + 0x50) = uVar17;
    *(uint *)(uVar21 + 0x34) = uVar17;
    *(undefined1 *)(iVar22 + 1) = 0x78;
    puVar20 = *(undefined1 **)(iVar16 + 0x14);
    puVar18 = (undefined1 *)CONCAT31(uRam000000dd,DAT_000000dc);
    *(uint *)(puVar20 + 0x60) = uVar17;
    *(int *)(iVar16 + 0x14) = iVar13;
    *(uint *)(puVar20 + 0x10) = uVar17;
    *puVar20 = 0x78;
    *(char *)(iVar13 + 8) = (char)iVar13;
    puVar20[8] = *puVar18;
    iVar22 = iVar13 + 0x72;
    puVar20[0x7a] = *puVar18;
    puVar18 = puVar18 + 0x72;
    puVar20[0x7a] = *puVar18;
    puVar20[0x7a] = *puVar18;
    *(char *)(iVar13 + 0x7a) = (char)iVar13 + 'r';
    iVar13 = iVar13 + 0xe4;
    puVar20[0x7a] = *puVar18;
    puVar20[0x72] = *puVar18;
    *(undefined1 *)(iVar16 + 0xd) = 0x78;
    *(int *)(iVar16 + 0x44) = iVar13;
    *(int *)(puVar20 + 0x86) = iVar16;
    *(short *)(iVar13 * 2 + -0x74) = (short)iVar22;
    iVar23 = *(int *)(puVar20 + 0xc6);
    *(int *)(iVar23 + 0x14) = iVar23;
    *(int *)(iVar23 + 0x14) = iVar16;
    *(undefined1 **)(puVar20 + 0xc6) = puVar18;
    uVar14 = _DAT_0000004a;
    *(char *)(iVar23 + 0xd) = (char)iVar16;
    *(char *)(iVar16 + 9) = (char)(puVar20 + 0x72);
    *(int *)(iVar16 + 0x34) = iVar23;
    iVar28 = *(int *)(iVar16 + 0x14);
    *(undefined4 *)(iVar28 + 0x60) = uVar14;
    bVar10 = (byte)iVar13;
    *(byte *)(iVar28 + 0x15) = bVar10;
    *(char *)(iVar23 + 0x11) = (char)iVar28;
    *(int *)(iVar28 + 0x14) = iVar28;
    *(int *)(iVar16 + 0x14) = iVar28;
    *(undefined4 *)(iVar28 + 0x60) = uVar14;
    *(byte *)(iVar28 + 0x15) = bVar10;
    *(char *)(iVar23 + 0x11) = (char)iVar28;
    *(int *)(iVar28 + 0x14) = iVar16;
    uVar17 = *(uint *)(iVar16 + 0x44);
    iVar13 = *(int *)(uVar17 + 100);
    *(undefined4 *)(iVar28 + 0x50) = 0x74;
    *(undefined4 *)(iVar13 + 0x34) = 0x74;
    bVar11 = (byte)uVar17;
    *(byte *)(iVar28 + 1) = bVar11;
    pbVar19 = *(byte **)(iVar16 + 0x14);
    uVar24 = *(uint *)(uVar17 + 100);
    pbVar19[8] = 0x74;
    pbVar19[0x11] = bVar11;
    *(byte *)(iVar16 + 9) = bVar11;
    uVar21 = uVar17 >> 9;
    pbVar19[0x15] = bVar10;
    uVar4 = SUB41(pbVar19,0);
    *(undefined1 *)(uVar17 + 0x11) = uVar4;
    *(int *)(pbVar19 + 0x54) = iVar22;
    *(undefined1 *)(uVar21 + 0x11) = 0x6e;
    iVar13 = *(int *)(pbVar19 + 100);
    *(undefined1 *)(uVar21 + 9) = uVar4;
    bVar11 = (byte)(uVar24 >> 9);
    pbVar19[0x15] = bVar11;
    *(undefined1 *)(iVar13 + 0x11) = uVar4;
    *(byte **)(iVar13 + 0x14) = pbVar19;
    bVar10 = *(byte *)(uVar24 + 5);
    pbVar19[0x60] = 0x6e;
    pbVar19[0x61] = 0;
    pbVar19[0x62] = 0;
    pbVar19[99] = 0;
    *(undefined1 *)(uVar21 + 0x15) = 0x6e;
    *pbVar19 = 0x6e;
    *(uint *)(uVar21 + 0x54) = (uint)bVar10;
    *(int *)(uVar21 + 0x54) = iVar22;
    *(byte *)(uVar21 + 0x19) = bVar10;
    pbVar19[0x15] = bVar11;
    *(undefined1 *)(((uint)pbVar19 >> 9) + 0x11) = uVar4;
    pbVar19[0x10] = 0x6e;
    pbVar19[0x11] = 0;
    pbVar19[0x12] = 0;
    pbVar19[0x13] = 0;
    *(byte **)(pbVar19 + 0x44) = pbVar19;
    *(uint *)(uVar21 + 0x54) = (uint)bVar10;
    *(char *)(uVar21 + 0xd) = (char)iVar22;
    *(uint *)((uVar24 >> 9) + 0x20) = uVar24 >> 9;
    *(undefined1 *)(uVar21 + 0xd) = 0x78;
    *(uint *)(pbVar19 + 0x14) = uVar21;
    iVar13 = *(int *)(uVar21 + 0x44);
    *(char *)(uVar21 + 0xd) = (char)iVar13;
    *(uint *)(pbVar19 + 0x74) = uVar24 >> 9;
    *(int *)(pbVar19 + 100) = iVar13;
    pbVar19[0x15] = bVar11;
    *(undefined1 *)(iVar13 + 0x11) = uVar4;
    pbVar19[0x3a] = 0x3a;
    *(short *)(iVar13 + 0x3a) = (short)uVar21;
    bVar10 = *pbVar19;
    uVar17 = (uint)bVar10;
    *(uint *)(uVar17 + 0x44) = uVar21;
    *(uint *)(pbVar19 + 100) = uVar17;
    iVar16 = *(int *)(uVar17 + 100);
    *(uint *)(pbVar19 + 0x44) = uVar17;
    iVar13 = *(int *)(pbVar19 + 0x10);
    *(char *)(uVar17 + 0xd) = (char)uVar21;
    *(undefined1 *)(uVar21 + 9) = uVar4;
    *(uint *)(uVar21 + 0x34) = uVar17;
    iVar28 = *(int *)(uVar21 + 0x14);
    uVar15 = *(undefined4 *)(uVar17 + 100);
    *(ushort *)(iVar13 + uVar17) = (ushort)bVar10;
    *(short *)(iVar16 * 2) = (short)iVar13;
    *(char *)(uVar17 + 0x19) = (char)uVar21;
    iVar13 = *(int *)(iVar28 + 0x44);
    *(int *)(uVar17 + 0x44) = iVar13;
    uVar14 = *(undefined4 *)(uVar17 + 100);
    *(int *)(uVar21 + 0x54) = iVar28;
    uVar4 = (undefined1)uVar15;
    *(undefined1 *)(iVar28 + 9) = uVar4;
    *(char *)(uVar17 + 0x11) = (char)uVar14;
    *(uint *)(iVar28 + 0x34) = uVar17;
    *(uint *)(iVar28 + 0x14) = uVar21;
    iVar16 = *(int *)(uVar17 + 0x44);
    *(uint *)(iVar28 + 0x44) = uVar17;
    iVar22 = *(int *)(iVar16 + 0x6e);
    *(char *)(iVar13 + iVar22) = (char)iVar28;
    iVar13 = iRam6110de14;
    *(undefined1 *)(iRam6110de14 + 9) = 0x6e;
    *(undefined4 *)(iVar22 + 0x34) = uVar15;
    *(char *)(iVar28 + 0xd) = (char)iVar22;
    uVar14 = *(undefined4 *)(iVar13 + 0x74);
    *(int *)(iVar28 + 0x34) = iVar16;
    *(undefined4 *)(iVar28 + 0x54) = uVar14;
    *(char *)(iVar13 + 0xd) = (char)uVar14;
    *(undefined4 *)(iVar28 + 0x50) = 0x72;
    *(char *)(iVar13 + 9) = (char)iVar16;
    *(undefined1 *)(iVar22 + 9) = uVar4;
    iVar23 = *(int *)(iVar13 + 100);
    uVar14 = *(undefined4 *)(iVar28 + 0x44);
    *(undefined4 *)(iVar23 + 0x74) = uVar14;
    *(int *)(iVar23 + 0x54) = iVar13;
    *(char *)(iVar28 + 9) = (char)iVar23;
    _DAT_000000a4 = 100;
    uVar4 = (undefined1)uVar14;
    *(undefined1 *)(iVar23 + 0x19) = uVar4;
    *(undefined1 *)(iVar23 + 0xd) = uVar4;
    iVar22 = *(int *)(iVar23 + 0x74);
    *(char *)(iVar28 + 9) = (char)iVar23;
    iVar16 = *(int *)(*(byte *)(iVar28 + 8) + 0x60);
    iVar23 = *(int *)(iVar23 + 0x14);
    *(undefined1 *)(iVar13 + 0x11) = *(undefined1 *)(iVar13 + 5);
    *(int *)(iVar23 + 0x34) = iVar22;
    *(int *)(iVar16 + 0x40) = iVar16;
    *(int *)(iVar28 + 0x24) = iVar23;
    *(int *)(iVar13 + 0x74) = iVar23;
    pbVar25 = *(byte **)(*(int *)(iVar23 + 0x74) + 0x14);
    pbVar19 = *(byte **)(pbVar25 + 0x74);
    uVar17 = (uint)pbVar25 >> 9;
    pbVar19[9] = (byte)iVar22;
    iVar13 = *(int *)(pbVar19 + 4);
    bVar10 = *pbVar25;
    pbVar19[0x1c] = bVar10;
    pbVar19[0xd] = (byte)iVar22;
    *pbVar19 = bVar10;
    *(uint *)(pbVar25 + 0x54) = uVar17;
    uVar14 = *(undefined4 *)(pbVar19 + 0x54);
    pbVar25[0x11] = bVar10;
    *(undefined4 *)(pbVar19 + 0x44) = uVar14;
    *(short *)((uint)bVar10 + (int)pbVar25 * 2) = (short)iVar22;
    *(char *)(uVar17 + iVar22) = (char)uVar17;
    bVar10 = (byte)uRam6110de58;
    pbVar19[0x11] = bVar10;
    pbVar19[0xc] = (byte)((int)pbVar25 * 2);
    pbVar19[0xc] = 0x3a;
    iVar16 = *(int *)(pbVar25 + 0x74);
    _DAT_0000004a = CONCAT11((char)_DAT_0000009e,DAT_0000004a);
    *(int *)(pbVar25 + 0x14) = iVar16;
    pbVar25[0x11] = bVar10;
    uVar14 = *(undefined4 *)(iVar13 + 0x44);
    *(undefined1 *)(iVar16 + 0x19) = 0x3a;
    iVar22 = *(int *)(iVar16 + 0x44);
    iVar16 = *(int *)(*(int *)(iVar22 + 0x14) + 0x14);
    iVar13 = *(int *)(*(int *)(iVar22 + 0x14) + 0x44);
    *(char *)(iVar16 + 0x11) = (char)*(undefined4 *)(iVar22 + 100);
    iVar28 = *(int *)(iVar16 + 0x74);
    uVar4 = (undefined1)*(undefined4 *)(iVar22 + 100);
    *(undefined1 *)(iVar22 + 0x11) = uVar4;
    *(undefined4 *)(iVar22 + 0x14) = *(undefined4 *)(iVar22 + 100);
    iVar16 = *(int *)(iVar22 + 0x14);
    *(int *)(iVar22 + 0x74) = iVar28;
    *(char *)(iVar16 + 0x10) = (char)iVar13;
    *(undefined1 *)(iVar16 + 9) = uVar4;
    *(undefined4 *)(iVar16 + 0x54) = uVar14;
    *(int *)(iVar13 + 0x30) = iVar13;
    iVar16 = *(int *)(iVar22 + 0x14);
    *(int *)(iVar22 + 0x74) = iVar28;
    *(int *)(iVar16 + 0x10) = iVar13;
    *(char *)(iVar28 + 1) = (char)iVar13;
    sVar1 = *(short *)(iVar28 + iVar22);
    *(char *)(iVar22 + 0x11) = (char)*(undefined4 *)(iVar22 + 100);
    uVar21 = *(uint *)(iVar13 + 100);
    *(int *)(iVar28 + 0x54) = iVar16;
    iVar16 = *(int *)(uVar21 + 0x34);
    uVar14 = *(undefined4 *)(sVar1 + 0x54);
    *(int *)(uVar21 + 0x14) = iVar16;
    *(int *)((uVar21 >> 9) + 100) = iVar16;
    *(char *)(uVar21 + 9) = (char)uVar14;
    *(uint *)(iVar16 + 0x14) = uVar21;
    *(char *)(uVar21 + 0x11) = (char)*(undefined4 *)(uVar21 + 100);
    *(undefined4 *)(iVar16 + 0x20) = 0x79;
    *(uint *)(iVar16 + 0x74) = uVar21;
    iVar13 = *(int *)(uVar21 + 100);
    *(int *)(iVar13 + 0x14) = iVar16;
    *(int *)((uVar21 >> 9) + 0x74) = iVar13;
    uVar5 = (undefined1)uVar21;
    *(undefined1 *)(iVar16 + 0x11) = uVar5;
    *(undefined4 *)(iVar16 + 0x50) = 0x79;
    uVar6 = (undefined1)iVar13;
    *(undefined1 *)(iVar16 + 9) = uVar6;
    bVar10 = *(byte *)(uVar21 + 5);
    uVar17 = (uint)bVar10;
    *(int *)(uVar17 + 0x54) = iVar13;
    uVar24 = uVar21 >> 9;
    uVar14 = *(undefined4 *)(uVar21 + 0x74);
    *(byte *)(uVar24 + 0xd) = bVar10;
    *(byte *)(uVar24 + 9) = bVar10;
    *(undefined1 *)(uVar17 + 1) = uVar6;
    *(uint *)(uVar17 + 0x14) = uVar24;
    *(char *)(uVar24 + 0x11) = (char)sVar1;
    uVar8 = (undefined1)uVar14;
    *(undefined1 *)(uVar21 + 0x11) = uVar8;
    *(undefined4 *)(uVar17 + 0x50) = 0x74;
    *(char *)(uVar21 + 0x11) = (char)uVar24;
    uVar4 = *(undefined1 *)(uVar24 + 5);
    *(undefined1 *)(uVar17 + 0xc) = 0x74;
    *(uint *)(uVar24 + 0x14) = uVar17;
    *(undefined1 *)(uVar24 + 0x11) = uVar4;
    *(uint *)(uVar17 + 0x14) = uVar24;
    *(char *)(uVar24 + 0x11) = (char)sVar1;
    uVar14 = *(undefined4 *)(uVar17 + 0x74);
    *(undefined1 *)(uVar21 + 0x11) = uVar8;
    *(undefined4 *)(uVar21 + 0x54) = 0x74;
    iVar22 = *(int *)(uVar21 + 0x44);
    *(undefined1 *)(iVar22 + 0x19) = uVar5;
    uVar15 = *(undefined4 *)(uVar21 + 0x10);
    *(char *)(uVar21 + 0x11) = (char)uVar24;
    *(undefined1 *)(iVar22 + 9) = uVar5;
    *(char *)(uVar24 + 0x15) = (char)uVar14;
    *(undefined1 *)(uVar24 + 0x11) = 0x74;
    *(undefined4 *)(uVar21 + 0x10) = uVar15;
    iVar16 = *(int *)(uVar24 + 0x54);
    uVar14 = *(undefined4 *)(sVar1 + 100);
    iVar26 = *(int *)(uVar24 + 0x14);
    *(undefined1 *)(iVar22 + 9) = uVar6;
    iVar23 = (int)*(short *)(uVar21 * 2);
    *(char *)(iVar23 + 0x19) = (char)iVar26;
    *(int *)(iVar23 + 0x34) = iVar13;
    *(int *)(iVar23 + 0x30) = iVar26;
    *(int *)(iVar22 + 0x34) = iVar23;
    iVar28 = *(int *)(iVar26 + 0x74);
    *(char *)(iVar13 + iVar23) = (char)iVar26;
    uVar15 = s_Wait_sample_done_timeout__6110df87._5_4_;
    sVar1 = *(short *)(iVar13 + iVar23);
    iVar22 = (int)sVar1;
    *(short *)(iVar16 + iVar13) = (short)iVar16;
    *(int *)(iVar16 + iVar13) = iVar22;
    *(short *)(iVar16 + iVar22) = (short)iVar28;
    DAT_00000050 = 0x3c;
    *(char *)(iVar22 + 0x11) = (char)uVar15;
    *(char *)(iVar28 + 9) = (char)sVar1;
    *(char *)(uVar15 + 0x15) = (char)iVar16;
    *(undefined1 *)(uVar15 + 0x11) = 0x3c;
    uVar27 = s_omc_parse_stage_error__6110dfec._20_4_;
    uVar15 = s_omc_get_value_error__6110dfd6._2_4_;
    iVar13 = DAT_6110df00;
    *(char *)(s_omc_parse_stage_error__6110dfec._20_4_ * 2) = (char)DAT_6110df00;
    *(short *)(uVar27 + 0x3c) = (short)uVar15;
    *(char *)(iVar16 + uVar15) = (char)iVar16;
    *(undefined1 *)(iVar16 + uVar27) = 0x3c;
    uVar17 = iVar16 * 2;
    iVar22 = CONCAT22(_DAT_00000052,CONCAT11(uRam00000051,DAT_00000050));
    *(char *)(iVar13 + 0xd) = (char)iVar28 + -0x20;
    uVar12 = s_omc_parse_stage_error__6110dfec._4_4_;
    uVar15 = s_omc_init_begin_6110df0c._12_4_;
    *(undefined4 *)(uVar17 + uVar27) = uVar14;
    uVar27 = s_omc_get_value_error__6110dfd6._18_4_;
    *(short *)(s_omc_get_value_error__6110dfd6._18_4_ * 2) = (short)uVar14;
    *(char *)(uVar27 * 2) = (char)uVar27;
    *(undefined1 *)(uVar12 + 0x14) = 0x3c;
    *(char *)(uVar12 + 0x11) = (char)uVar15;
    *(char *)(iVar28 + -0x37) = (char)uVar12;
    *(undefined1 *)(uVar15 + 0x15) = DAT_00000050;
    *(undefined1 *)(uVar15 + 0x11) = 0x3c;
    *(undefined1 *)(uVar12 + 0x14) = 0x26;
    *(undefined1 *)(uVar12 + 0x11) = 0x20;
    *(char *)(iVar28 + -0x37) = (char)uVar12;
    iVar23 = DAT_6110e04c;
    iVar16 = ram0x6110e020;
    iVar13 = s_Wait_sample_done_timeout_in_omc__6110df36._22_4_;
    iVar28 = iVar28 + -0x60;
    *(char *)(DAT_6110e04c * 2) = (char)s_Wait_sample_done_timeout_in_omc__6110df36._22_4_;
    *(short *)(iVar23 + 0x26) = (short)iVar16;
    *(undefined1 *)(iVar22 + iVar16) = DAT_00000050;
    *(undefined1 *)(iVar22 + iVar23) = 0x26;
    coprocessor_load(0,in_cr14,unaff_r8);
    coprocessor_load(0,in_cr14,in_r12);
    iVar22 = 0x26;
    coprocessor_store(0,in_cr14,0x26);
  } while( true );
}


// FUNCTION 6110d39c [[6110d39c, 6110deed]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6110d39c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  byte bVar9;
  byte bVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint unaff_r4;
  undefined1 *puVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  int unaff_r5;
  uint uVar19;
  int iVar20;
  int iVar21;
  int unaff_r6;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  int iVar25;
  undefined1 unaff_r7;
  undefined4 uVar26;
  int iVar27;
  uint uVar28;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 in_cr14;
  
  iVar12 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(unaff_r6 + 0x30) = param_3;
  *(undefined1 *)(param_4 + 0xd) = unaff_r7;
  *(char *)(unaff_r4 + 0x11) = (char)unaff_r5;
  *(undefined1 *)(param_4 + 0xd) = unaff_r7;
  iVar15 = *(int *)(unaff_r5 + 0x14);
  *(int *)(unaff_r6 + 0x54) = iVar12;
  *(undefined1 *)(iVar15 + 0x11) = unaff_r7;
  uVar19 = unaff_r4 >> 9;
  *(int *)(iVar12 + 0x30) = iVar12;
  uVar14 = *(undefined4 *)(unaff_r4 + 100);
  uVar13 = *(undefined4 *)(unaff_r4 + 0x60);
  *(undefined1 *)(uVar19 + 0x11) = unaff_r7;
  *(char *)(unaff_r4 + 8) = (char)uVar13;
  *(uint *)(unaff_r4 + 0x14) = uVar19;
  *(undefined1 *)(unaff_r6 + 9) = 100;
  uVar4 = (undefined1)uVar19;
  *(undefined1 *)(unaff_r4 + 0xd) = uVar4;
  *(undefined1 *)(unaff_r4 + 0x11) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x20) = 100;
  uVar26 = *(undefined4 *)(uVar19 + 0x74);
  *(undefined4 *)(unaff_r6 + 0x14) = 0x74;
  *(char *)(unaff_r6 + 0x11) = (char)param_3;
  *(char *)(uVar19 + 0x11) = (char)uVar14;
  uVar13 = *(undefined4 *)(uVar19 + 100);
  uVar22 = *(uint *)(unaff_r4 + 0x74);
  uVar5 = (undefined1)uVar26;
  *(undefined1 *)(uVar19 + 0x11) = uVar5;
  *(undefined4 *)(uVar22 + 0x14) = 0x6d;
  *(char *)(uVar22 + 0x11) = (char)*(undefined4 *)(uVar22 + 0x74);
  *(char *)(uVar19 + 0x11) = (char)uVar13;
  uVar6 = (undefined1)*(undefined4 *)(uVar19 + 0x74);
  *(undefined1 *)(uVar19 + 0xd) = uVar6;
  *(undefined1 *)(uVar19 + 0x11) = uVar5;
  *(undefined4 *)(uVar22 + 0x14) = 0x6d;
  *(char *)(uVar22 + 0x11) = (char)*(undefined4 *)(uVar22 + 0x74);
  *(undefined1 *)(uVar19 + 0x11) = uVar6;
  *(char *)(uVar19 + 0xd) = (char)*(undefined4 *)(uVar19 + 0x74);
  *(undefined1 *)(uVar19 + 0x11) = uVar5;
  *(uint *)(uVar19 + 100) = uVar22;
  *(char *)(uVar19 + 0x11) = (char)(uVar19 << 1);
  *(uint *)(uVar19 + 100) = uVar22;
  *(undefined1 *)(*(int *)(uVar19 + 0x74) + 9) = uVar4;
  iVar12 = *(int *)(*(short *)(uVar22 + uVar19) + 0x74);
  *(undefined4 *)(uVar19 + 0x34) = *(undefined4 *)(uVar19 + 0x74);
  *(undefined4 *)(*(int *)(uVar19 + 0x44) + 0x20) = 0x6f;
  uVar14 = *(undefined4 *)(uVar19 + 0x74);
  iVar12 = (int)*(short *)(iVar12 + uVar19);
  uVar13 = *(undefined4 *)(uVar19 + 100);
  uVar23 = *(uint *)(iVar12 + 0x74);
  *(undefined4 *)(iVar12 + 0x50) = 0x6f;
  *(char *)(uVar23 + 9) = (char)(uVar22 >> 9) + -0x42;
  *(char *)(iVar12 + 9) = (char)iVar15;
  cVar7 = (char)uVar13;
  *(char *)(iVar12 + 0xd) = cVar7;
  *(undefined4 *)(uVar19 + 0x34) = 0x6f;
  uVar5 = (undefined1)uVar23;
  *(undefined1 *)(uVar19 + 0x11) = uVar5;
  iVar12 = *(int *)(uVar19 + 0x44);
  *(undefined4 *)(uVar19 + 0x34) = uVar14;
  *(undefined4 *)(iVar12 + 0x30) = 0x6f;
  *(undefined4 *)(uVar23 + 0x14) = uVar13;
  *(undefined4 *)(iVar12 + 0x50) = 0x6f;
  *(char *)(uVar23 + 9) = cVar7;
  uVar6 = (undefined1)uVar14;
  *(undefined1 *)(uVar19 + 0x11) = uVar6;
  *(undefined1 *)(uVar19 + 0xc) = uVar5;
  *(int *)(uVar23 + 0x14) = iVar12;
  *(char *)(uVar23 + 0x15) = (char)iVar12;
  sVar1 = *(short *)(uVar23 + uVar19);
  uVar8 = (undefined1)sVar1;
  *(undefined1 *)(iVar12 + 9) = uVar8;
  *(char *)(iVar12 + 0xd) = cVar7 + '_';
  *(undefined4 *)(uVar19 + 0x34) = 0x6f;
  *(undefined1 *)(uVar19 + 0x15) = uVar6;
  *(undefined1 *)(uVar19 + 0x11) = uVar5;
  *(undefined1 *)(iVar12 + 9) = uVar4;
  iVar15 = (int)*(short *)(uVar23 + uVar19);
  *(undefined1 *)(uVar23 + 0x11) = uVar8;
  *(char *)(iVar15 + 0x11) = cVar7 + '_';
  *(undefined1 *)(uVar23 + 0xd) = uVar4;
  *(undefined4 *)(sVar1 + 0x34) = uVar14;
  *(undefined4 *)(uVar23 + 0x14) = uVar13;
  iVar12 = *(int *)(iVar15 + 0x74);
  iVar20 = *(int *)(uVar23 + 100);
  *(int *)(uVar23 + 0x54) = iVar15;
  uVar13 = *(undefined4 *)(iVar15 + 0x44);
  *(undefined1 *)(iVar20 + 0x11) = uVar6;
  *(undefined4 *)(iVar15 + 0x24) = uVar13;
  *(int *)(iVar20 + 0x54) = iVar15;
  uVar19 = uVar23 >> 8;
  uVar4 = (undefined1)(uVar23 >> 8);
  *(undefined1 *)(uVar19 + 0xc) = uVar4;
  sVar1 = *(short *)(uVar23 + iVar20);
  iVar15 = (int)sVar1;
  *(char *)(uVar23 + 0x11) = (char)iVar12;
  *(char *)(iVar15 + 0x11) = (char)uVar13;
  *(char *)(uVar23 + 0xd) = (char)iVar20;
  *(undefined4 *)(iVar12 + 0x24) = uVar14;
  iVar27 = *(int *)(iVar20 + 0x74);
  *(int *)(uVar23 + 0x14) = iVar15;
  iVar20 = iVar15 * 2;
  uVar6 = (undefined1)iVar27;
  *(undefined1 *)(iVar20 + 0x11) = uVar6;
  *(undefined1 *)(iVar20 + 0xc) = uVar5;
  *(int *)(uVar23 + 0x14) = iVar15;
  *(char *)(uVar23 + 0x15) = (char)sVar1;
  iVar12 = *(int *)(iVar15 + 0x74);
  *(undefined1 *)(iVar20 + 0x11) = uVar6;
  *(undefined4 *)(iVar15 + 0x24) = uVar13;
  *(int *)(iVar20 + 0x54) = iVar15;
  *(undefined1 *)(uVar19 + 0xc) = uVar4;
  iVar15 = (int)*(short *)(uVar23 + iVar20);
  *(int *)(iVar15 + 0x40) = iVar20;
  *(uint *)(iVar15 + 0x30) = uVar19;
  *(int *)(uVar23 + 0x14) = iVar12 + -0x20;
  iVar12 = *(int *)(uVar23 + 4);
  *(int *)(iVar12 + 0x34) = iVar27;
  *(undefined1 *)(iVar20 + 0x15) = uVar6;
  *(undefined1 *)(iVar20 + 0x11) = uVar5;
  *(char *)(iVar15 + 9) = (char)iVar20;
  *(int *)(iVar15 + 0x40) = iVar20;
  *(char *)(uVar23 + 0x1d) = (char)iVar12;
  *(char *)(iVar20 + 0x11) = (char)uVar13;
  *(undefined1 *)(iVar15 + 0x10) = 0x73;
  *(undefined1 *)(iVar20 + 0x11) = uVar6;
  *(uint *)(iVar20 + 0x54) = uVar23;
  *(undefined1 *)(iVar27 + 0x11) = 0x6e;
  *(undefined4 *)(iVar15 + 0x20) = 0x6e;
  uVar13 = *(undefined4 *)(uVar23 + 0x14);
  *(uint *)(uVar23 + 0x34) = uVar23 >> 9;
  *(undefined1 *)(*(int *)(uVar23 + 0x74) + 0xc) = 0x68;
  sVar1 = *(short *)(uVar23 + iVar20);
  uVar19 = (uint)*(byte *)(sVar1 + 1);
  uVar4 = (undefined1)uVar13;
  *(undefined1 *)(uVar19 + 0x11) = uVar4;
  uVar13 = *(undefined4 *)(sVar1 + 0x44);
  iVar20 = *(int *)(uVar23 + 4);
  *(char *)(uVar23 + 0x1d) = (char)iVar20;
  iVar12 = *(int *)(uVar23 + 0x44);
  *(undefined1 *)(uVar19 + 0x11) = uVar4;
  uVar6 = (undefined1)uVar13;
  *(undefined1 *)(iVar20 + 9) = uVar6;
  iVar21 = *(int *)(uVar23 + 100);
  *(undefined1 *)(iVar21 + 0x11) = uVar4;
  *(undefined4 *)(iVar20 + 0x24) = uVar13;
  *(int *)(iVar21 + 0x54) = iVar20;
  iVar15 = *(int *)(iVar20 + 0x74);
  *(undefined1 *)(iVar21 + 0x11) = uVar4;
  uVar13 = *(undefined4 *)(iVar12 + 0x14);
  *(uint *)(iVar21 + 100) = uVar23;
  iVar27 = *(int *)(iVar20 + 0x74);
  *(char *)(iVar21 + 0x11) = (char)uVar13;
  iVar12 = *(int *)(iVar27 + 0x50);
  *(undefined1 *)(iVar27 + 0x11) = uVar6;
  iVar20 = *(int *)(iVar27 + 4);
  *(int *)(iVar27 + 0x20) = iVar12;
  *(char *)(uVar23 + 9) = (char)iVar27;
  *(uint *)(iVar21 + 100) = uVar23;
  *(int *)(iVar12 + 0x20) = iVar12;
  *(undefined1 *)(iVar27 + 9) = uVar5;
  *(undefined2 *)(iVar27 * 2) = 0x74;
  sVar1 = *(short *)(iVar15 + iVar21);
  puVar16 = (undefined1 *)(int)sVar1;
  *(int *)(puVar16 + 0x40) = iVar21;
  *(char *)((uint)puVar16 >> 8) = (char)((ushort)sVar1 >> 8);
  *(int *)(uVar23 + 0x54) = iVar15;
  *(int *)(uVar23 + 0x54) = iVar20;
  *(undefined4 *)(uVar23 + 0x14) = 0x74;
  *(char *)(uVar23 + 0x11) = (char)iVar15;
  *(undefined1 *)(iVar21 + 0x11) = uVar6;
  iVar12 = *(int *)(iVar21 + 0x74);
  uVar4 = (undefined1)iVar12;
  *(undefined1 *)(iVar21 + 0xd) = uVar4;
  uVar5 = (undefined1)(0x6e >> ((uint)puVar16 & 0xff));
  *(undefined1 *)(uVar23 + 9) = uVar5;
  uVar6 = (undefined1)iVar21;
  puVar16[0xd] = uVar6;
  puVar16[0x11] = uVar6;
  *puVar16 = uVar5;
  puVar16[9] = uVar4;
  iVar15 = *(int *)(uVar23 + 0x14);
  uVar14 = *(undefined4 *)(iVar21 + 100);
  *(undefined1 *)(iVar21 + 0xd) = uVar4;
  *(int *)(iVar15 + 0x24) = iVar12;
  *(int *)(iVar21 + 0x54) = iVar15;
  iVar15 = *(int *)(uVar23 + 4);
  *(char *)(uVar23 + 1) = (char)iVar20;
  *(int *)(uVar23 + 0x54) = iVar15;
  *(undefined4 *)(iVar21 + 0x44) = uVar14;
  *(char *)(iVar21 + 0x11) = (char)uVar14;
  *(undefined4 *)(iVar15 + 0x60) = 0x65;
  *(undefined1 *)(iVar15 + 0xc) = uVar6;
  uVar19 = (uint)*(byte *)(iVar15 + 0x5b);
  uVar13 = *(undefined4 *)(iVar12 + 0x74);
  *(uint *)(uVar19 + 0x54) = uVar19;
  *(char *)(uVar19 + 0xc) = (char)uVar13;
  uVar19 = (uint)*(byte *)(uVar19 + 0x5b);
  *(undefined4 *)(uVar19 + 0x54) = uVar14;
  *(char *)(iVar20 + 0x19) = (char)uVar14;
  *(undefined1 *)(uVar19 + 9) = 0x5b;
  *(undefined4 *)(uVar19 + 0x60) = 0x74;
  uVar14 = *(undefined4 *)(uVar19 + 0x14);
  *(uint *)(uVar23 + 0x54) = uVar23;
  *(int *)(uVar23 + 0x40) = iVar12;
  *(int *)(uVar23 + 0x40) = iVar12 + 0x30;
  *(undefined4 *)(uVar23 + 0x14) = 0;
  uVar13 = *(undefined4 *)(uVar23 + 0x14);
  iVar12 = CONCAT22(_DAT_00000074,CONCAT11(DAT_00000073,DAT_00000072));
  *(undefined4 *)(iVar12 + 0x20) = 0x67;
  iVar12 = *(int *)(iVar12 + 0x14);
  *(int *)(uVar23 + 0x14) = iVar20;
  *(undefined4 *)(iVar12 + 0x44) = 0x2e;
  *(undefined4 *)(uVar23 + 0x54) = uVar14;
  uVar26 = *(undefined4 *)(iVar12 + 0x74);
  *(char *)(iVar20 + 9) = (char)uVar13;
  *(undefined4 *)(iVar12 + 0x14) = 0x2e;
  _DAT_00000052 = 0x2e;
  *(undefined1 *)(iVar12 + 9) = 0x2e;
  *(undefined1 *)(iVar12 + 0xc) = 0x6e;
  *(char *)(uVar23 + 9) = (char)iVar12;
  uVar19 = uVar23 >> 9;
  *(undefined4 *)(iVar12 + 0x24) = 0x3a;
  iVar15 = (int)*(short *)(uVar23 + 0x3a);
  *(undefined4 *)(uVar23 + 0x54) = uVar26;
  *(char *)(iVar15 + 0xd) = (char)uVar14;
  uVar13 = CONCAT22(_DAT_000000a0,_DAT_0000009e);
  *(undefined4 *)(iVar15 + 0x20) = 0x6e;
  *(undefined4 *)(iVar15 + 0x44) = uVar14;
  iVar12 = *(int *)(iVar15 + 0x60);
  iVar27 = *(int *)(uVar23 + 0x54);
  *(undefined4 *)(iVar15 + 0x54) = uVar26;
  *(int *)(iVar15 + 0x40) = iVar27;
  iVar20 = *(int *)(iVar15 + 0x14);
  *(uint *)(uVar23 + 0x14) = uVar19;
  uVar26 = *(undefined4 *)(iVar20 + 0x44);
  sVar1 = *(short *)(iVar20 + iVar27);
  iVar15 = (int)sVar1;
  *(char *)(iVar15 + 9) = (char)uVar14;
  uVar2 = *(undefined2 *)(uVar23 + iVar15);
  *(undefined4 *)(iVar20 + 0x54) = uVar26;
  iVar20 = *(int *)(iVar20 + 0x74);
  *(undefined4 *)(iVar20 + 0x54) = uVar26;
  *(undefined4 *)(uVar19 + 0x24) = uVar13;
  iVar27 = (int)*(short *)(iVar20 + iVar15);
  uVar4 = (undefined1)uVar2;
  *(undefined1 *)(iVar27 + 1) = uVar4;
  *(char *)(iVar12 + 0xc) = (char)iVar12;
  iVar12 = *(int *)(iVar27 + 0x44);
  *(undefined1 *)(iVar27 + 0xd) = uVar4;
  iVar20 = iVar15 * 2;
  *(char *)(iVar12 + 0xd) = (char)sVar1;
  *(int *)(iVar12 + 0x14) = iVar15;
  *(char *)(iVar12 + 0x11) = (char)(iVar27 << 1);
  *(char *)(iVar20 + 0x14) = (char)iVar20;
  iVar12 = *(int *)(iVar15 + 0x74);
  *(int *)(iVar20 + 0x30) = iVar20;
  uVar14 = *(undefined4 *)(iVar15 + 0x44);
  sVar1 = *(short *)(iVar27 + iVar15);
  iVar27 = (int)sVar1;
  uVar13 = *(undefined4 *)(iVar27 + 0x74);
  uVar4 = (undefined1)uVar14;
  *(undefined1 *)(iVar15 + 0x11) = uVar4;
  *(int *)(iVar20 + 0x70) = iVar20;
  *(int *)(iVar15 + 0x24) = iVar27;
  *(undefined1 *)(uVar19 + 9) = uVar4;
  uVar4 = (undefined1)uVar19;
  *(undefined1 *)(iVar12 + 0x11) = uVar4;
  *(undefined4 *)(uVar19 + 0x24) = uVar14;
  *(char *)(iVar27 + 0x15) = (char)uVar13;
  *(char *)(iVar12 + 0x11) = (char)sVar1;
  uVar13 = *(undefined4 *)(iVar15 + 100);
  *(int *)(iVar20 + 0x70) = iVar20;
  *(int *)(iVar15 + 0x24) = iVar27;
  *(char *)(uVar19 + 9) = (char)uVar13;
  *(undefined1 *)(iVar12 + 0x11) = uVar4;
  *(undefined4 *)(uVar19 + 0x24) = uVar13;
  uVar13 = *(undefined4 *)(iVar27 + 0x44);
  *(undefined1 *)(iVar12 + 0x1d) = uVar4;
  *(int *)(iVar20 + 0x70) = iVar20;
  *(int *)(iVar15 + 0x24) = iVar27;
  *(char *)(uVar19 + 9) = (char)uVar13;
  do {
    uVar4 = (undefined1)uVar19;
    *(undefined1 *)(iVar12 + 0x11) = uVar4;
    *(undefined4 *)(uVar19 + 0x24) = uVar13;
    uVar5 = (undefined1)uVar13;
    *(undefined1 *)(uVar19 + 0x1d) = uVar5;
    *(char *)(iVar27 + 0x11) = (char)iVar27;
    *(int *)(iVar20 + 0xdd) = iVar20 + 0x6d;
    *(int *)(iVar15 + 0x24) = iVar27;
    *(undefined1 *)(uVar19 + 9) = uVar5;
    *(undefined1 *)(iVar12 + 0x11) = uVar4;
    *(undefined4 *)(uVar19 + 0x24) = uVar13;
    *(int *)(iVar12 + 0x54) = iVar20 + 0x6d;
    *(undefined1 *)(uVar19 + 0x1d) = uVar5;
    *(char *)(iVar27 + 0x11) = (char)iVar27;
    uVar13 = *(undefined4 *)(iVar27 + 0x44);
    *(char *)(iVar12 + 0xd) = (char)*(undefined2 *)(iVar27 + iVar15);
    sVar1 = *(short *)(iVar12 + iVar15);
    iVar20 = (int)sVar1;
    uVar5 = (undefined1)uVar13;
    *(undefined1 *)(uVar19 + 1) = uVar5;
    *(char *)(iVar20 + 9) = (char)iVar15;
    *(undefined4 *)(iVar12 + 0x44) = uVar13;
    *(int *)(iVar12 + 0x70) = iVar12;
    *(int *)(iVar15 + 0x24) = iVar20;
    *(undefined1 *)(uVar19 + 9) = uVar5;
    *(undefined1 *)(iVar12 + 0x11) = uVar4;
    *(undefined4 *)(uVar19 + 0x24) = uVar13;
    *(int *)(iVar12 + 0x54) = iVar12;
    *(undefined1 *)(uVar19 + 0x1d) = uVar5;
    *(char *)(iVar20 + 0x11) = (char)sVar1;
    uVar14 = *(undefined4 *)(iVar20 + 0x44);
    *(char *)(iVar12 + 0xd) = (char)*(undefined2 *)(iVar20 + iVar15);
    sVar1 = *(short *)(iVar12 + iVar15);
    uVar4 = (undefined1)uVar14;
    *(undefined1 *)(uVar19 + 1) = uVar4;
    *(char *)(sVar1 + 9) = (char)iVar15;
    sVar3 = *(short *)(iVar15 * 2);
    *(undefined4 *)(iVar12 + 0x44) = uVar14;
    bVar9 = (byte)iVar12;
    *(byte *)(iVar12 + 0x1c) = bVar9;
    *(int *)(iVar15 + 0x74) = iVar12;
    *(byte *)(sVar1 + 0x1c) = bVar9;
    *(int *)(iVar15 + 0x44) = (int)sVar3;
    pbVar17 = *(byte **)(iVar12 + 4);
    pbVar17[0x18] = bVar9;
    uVar13 = *(undefined4 *)(pbVar17 + 0x44);
    *(int *)(iVar12 + 0x54) = iVar15;
    *(int *)(pbVar17 + 0x40) = iVar15;
    *(undefined1 *)(iVar15 + 0x15) = uVar4;
    *(byte **)(iVar15 + 0x44) = pbVar17;
    pbVar17[0x20] = 0x2c;
    pbVar17[0x21] = 0;
    pbVar17[0x22] = 0;
    pbVar17[0x23] = 0;
    pbVar24 = (byte *)(iVar12 + 0x31);
    *(int *)(iVar15 + 0x44) = iVar15;
    *(int *)(iVar15 + 0x10) = iVar15;
    *(byte **)(pbVar17 + 0x44) = pbVar17;
    iVar15 = *(int *)(pbVar17 + 0x54);
    *(byte **)(*pbVar17 + 0x54) = pbVar17;
    bVar9 = *pbVar17;
    uVar19 = (uint)bVar9;
    *(uint *)(pbVar17 + 0x30) = (uint)*pbVar24;
    *(undefined4 *)(iVar15 + 0x14) = uVar14;
    *(byte **)(pbVar17 + 0x44) = pbVar17;
    *pbVar17 = bVar9;
    *(undefined1 *)(uVar19 + 1) = uVar4;
    pbVar17[9] = bVar9;
    pbVar17[0x11] = (byte)uVar13;
    *(uint *)(uVar19 + 0x44) = uVar19;
    iVar15 = *(int *)(pbVar17 + 0x44);
    bVar9 = pbVar17[5];
    *(int *)(pbVar17 + 0x40) = iVar15;
    *(undefined1 *)(iVar15 + 1) = uVar4;
    pbVar17[9] = (byte)iVar15;
    pbVar17[0x11] = bVar9;
    *(int *)(iVar12 + 0x75) = iVar15;
    iVar15 = *(int *)(pbVar17 + 0x44);
    *(int *)(pbVar17 + 0x40) = iVar15;
    *(undefined1 *)(iVar12 + 0x3a) = uVar4;
    uVar26 = *(undefined4 *)(iVar15 + 100);
    uVar14 = *(undefined4 *)(pbVar17 + 0x74);
    *(byte **)(pbVar17 + 0x54) = pbVar17;
    bVar9 = *pbVar17;
    *(byte *)(*pbVar24 + 0x1c) = *pbVar24;
    uVar13 = *(undefined4 *)(iVar12 + 0xa5);
    *(byte **)(bVar9 + 0x74) = pbVar24;
    *(uint *)(pbVar17 + 0x74) = (uint)pbVar17 >> 8;
    *(uint *)(bVar9 + 0x34) = (uint)pbVar17 >> 8;
    *(undefined4 *)(pbVar17 + 0x54) = uVar13;
    pbVar17[0xc] = (char)*(undefined4 *)(pbVar17 + 0x60) + 0x20;
    *(undefined4 *)(iVar12 + 0x75) = 0x78;
    *(byte **)(pbVar17 + 0x20) = _DAT_000000ec;
    pbVar17[0x15] = (byte)uVar14;
    uVar4 = (undefined1)((uint)pbVar17 >> 8);
    *(undefined1 *)(iVar12 + 0x3a) = uVar4;
    iVar15 = *(int *)(pbVar17 + 100);
    *(byte **)(iVar12 + 0x85) = pbVar24;
    *(undefined1 *)(iVar12 + 0x3e) = uVar4;
    uVar13 = *(undefined4 *)(iVar15 + 0x74);
    *(char *)(iVar15 + 0xd) = (char)uVar13;
    pbVar17[0x40] = 0x20;
    pbVar17[0x41] = 0;
    pbVar17[0x42] = 0;
    pbVar17[0x43] = 0;
    *(char *)(iVar12 + 0x3a) = (char)uVar26;
    uVar6 = DAT_00000084;
    iVar15 = CONCAT22(uRam00000086,CONCAT11(DAT_00000085,DAT_00000084));
    iVar27 = *(int *)(pbVar17 + 0x74);
    *(char *)(iVar12 + 0x3e) = (char)pbVar17;
    iVar20 = *(int *)(pbVar17 + 0x60);
    iVar21 = *(int *)(iVar12 + 0x85);
    *(undefined4 *)(pbVar17 + 0x54) = uVar13;
    *(char *)(iVar20 + 0x10) = (char)iVar20;
    *(int *)(iVar21 + 0x54) = iVar20;
    *(int *)(pbVar17 + 0x30) = iVar20;
    *(undefined1 *)(iVar21 + 0x15) = uVar6;
    uVar4 = SUB41(pbVar24,0);
    *(undefined1 *)(iVar21 + 0x11) = uVar4;
    *(undefined1 *)(iVar27 + 0xd) = uVar6;
    iVar27 = *(int *)(iVar12 + 0x35);
    *(int *)(iVar27 + 0x54) = iVar27;
    *(undefined4 *)(iVar12 + 0x95) = 0x78;
    *(undefined1 *)(iVar12 + 0x3a) = uVar4;
    iVar20 = *(int *)(iVar27 + 0x44);
    _DAT_000000bc = iVar20;
    *(undefined4 *)(iVar27 + 0x10) = *(undefined4 *)(iVar27 + 0x10);
    *(int *)(iVar27 + 0x44) = iVar27;
    *(undefined4 *)(iVar12 + 0x45) = 0x78;
    uVar19 = *(uint *)(iVar12 + 0x35);
    iVar27 = *(int *)(uVar19 + 0x74);
    uVar5 = (undefined1)iVar20;
    _DAT_000000ec = pbVar24;
    *(undefined1 *)(*(int *)(iVar12 + 0x95) + 0xd) = uVar5;
    pbVar17 = (byte *)(uVar19 >> 9);
    *(undefined1 *)(iVar12 + 0x3a) = uVar5;
    *(undefined4 *)(iVar12 + 0x45) = 0x6e;
    *(undefined1 *)(iVar12 + 0x3e) = uVar5;
    *(int *)(iVar12 + 0x95) = iVar20;
    *(undefined1 *)(iVar12 + 0x3a) = uVar4;
    uVar14 = *(undefined4 *)(pbVar17 + 0x54);
    pbVar17[0x14] = 0x20;
    pbVar17[0x15] = 0;
    pbVar17[0x16] = 0;
    pbVar17[0x17] = 0;
    *(byte **)(pbVar17 + 0x54) = pbVar17;
    uVar13 = *(undefined4 *)(*(int *)pbVar17 + 0x40);
    pbVar17[0x14] = 0x20;
    pbVar17[0x15] = 0;
    pbVar17[0x16] = 0;
    pbVar17[0x17] = 0;
    *(int *)(pbVar17 + 0x54) = iVar15;
    pbVar17[8] = (byte)uVar13;
    pbVar17[0x14] = 0x20;
    pbVar17[0x15] = 0;
    pbVar17[0x16] = 0;
    pbVar17[0x17] = 0;
    pbVar17[9] = 0x20;
    pbVar17[0xd] = (byte)iVar27;
    *(undefined4 *)(pbVar17 + 0x70) = _DAT_000000a4;
    pbVar17[0x11] = 0x20;
    *(undefined4 *)(pbVar17 + 0x50) = _DAT_000000a4;
    *(char *)(iVar12 + 0x3a) = (char)((uint)pbVar24 >> 9);
    pbVar17[100] = 0x20;
    pbVar17[0x65] = 0;
    pbVar17[0x66] = 0;
    pbVar17[0x67] = 0;
    *(undefined1 *)(iVar12 + 0x3e) = 0x20;
    *(undefined4 *)(iVar12 + 0x85) = uVar14;
    *(undefined4 *)(pbVar17 + 0x44) = uVar14;
    pbVar17[0x50] = 0x65;
    pbVar17[0x51] = 0;
    pbVar17[0x52] = 0;
    pbVar17[0x53] = 0;
    *(char *)(iVar12 + 0x3a) = (char)uVar14;
    *(int *)(iVar12 + 0x85) = iVar27;
    *(int *)(iVar27 + 0x74) = iVar15;
    pbVar17[0x11] = 0x20;
    *(undefined1 *)(iVar27 + 1) = uVar6;
    *(undefined4 *)(iVar12 + 0x55) = 0x20;
    pbVar17[0x60] = 0x65;
    uVar14 = uRam6110da24;
    uVar13 = uRam6110da20;
    pbVar17[0x61] = 0;
    pbVar17[0x62] = 0;
    pbVar17[99] = 0;
    bVar9 = *pbVar17;
    *(uint *)(*pbVar24 + 0x60) = (uint)*pbVar24;
    puVar16 = *(undefined1 **)(iVar12 + 0xa5);
    *(undefined4 *)(puVar16 + 0x30) = 0x6c;
    uVar26 = *(undefined4 *)(puVar16 + 0x44);
    puVar16[0x15] = (char)uVar13;
    *(undefined1 **)(bVar9 + 0x14) = puVar16;
    *(undefined1 **)(iVar12 + 0x85) = puVar16;
    *(undefined4 *)(puVar16 + 0x40) = 0x6c;
    *(undefined4 *)(bVar9 + 0x74) = uVar26;
    puVar16[0xd] = bVar9;
    iVar20 = *(int *)(puVar16 + 0x74);
    *(undefined4 *)(iVar20 + 0x14) = 0x72;
    *(undefined4 *)(iVar20 + 0x14) = uVar14;
    *(int *)(puVar16 + 0x14) = iVar20;
    uVar14 = *(undefined4 *)((byte)puVar16[5] + 0x44);
    *(uint *)(puVar16 + 0x44) = (uint)(byte)puVar16[5];
    puVar16[0x10] = (char)*(undefined4 *)(puVar16 + 0x30);
    puVar16[9] = (char)uVar13;
    uVar4 = (undefined1)uVar14;
    *(undefined1 *)(iVar15 + 1) = uVar4;
    *puVar16 = 0x6f;
    puVar16[9] = uVar4;
    sVar1 = *(short *)(iVar20 + *(int *)(puVar16 + 100));
    *(char *)(iVar20 + 0xd) = (char)sVar1;
    pbVar17 = (byte *)((uint)(int)sVar1 >> 9);
    pbVar17[9] = 0x3d;
    iVar12 = iRam6110da80;
    pbVar17[0x60] = 0x65;
    pbVar17[0x61] = 0;
    pbVar17[0x62] = 0;
    pbVar17[99] = 0;
    uVar13 = *(undefined4 *)(pbVar17 + 0x14);
    pbVar17[8] = 0x65;
    pbVar17[0x11] = 0x3d;
    bVar9 = *pbVar17;
    uVar19 = (uint)bVar9;
    *(int *)(iVar20 + 0x54) = iVar12;
    *(int *)(iVar12 + 0x74) = iVar15;
    pbVar17[0x11] = bVar9;
    uVar14 = *(undefined4 *)(iVar12 + 0x14);
    *(uint *)(uVar19 + 0x14) = uVar19;
    *(undefined4 *)(pbVar17 + 0x54) = uVar14;
    *(char *)(iVar12 + 9) = (char)uVar14;
    uVar22 = *(uint *)(uVar19 + 0x74);
    iVar12 = (int)*(short *)(iVar20 + uVar19);
    iVar15 = *(int *)(iVar12 + 100);
    *(int *)(iVar15 + 0x54) = (int)*(short *)(iVar12 + iVar15);
    *(int *)(iVar12 + 0x14) = iVar20;
    uVar14 = *(undefined4 *)(iVar15 + 0x44);
    *(int *)(iVar12 + 0x44) = iVar15;
    *(undefined4 *)(iVar20 + 0x54) = uVar13;
    *(char *)(iVar15 + 0xd) = (char)uVar14;
    uVar13 = *(undefined4 *)((uVar22 >> 9) + 0x30);
    uVar19 = (uint)*(byte *)(iVar12 + 5);
    *(uint *)(uVar19 + 0x74) = uVar19;
    *(uint *)(iVar12 + 0x54) = uVar22;
    sVar1 = *(short *)(iVar20 + uVar19);
    pbVar17 = (byte *)(int)sVar1;
    *(char *)(iVar20 + 0x15) = (char)uVar13;
    *(undefined4 *)(pbVar17[5] + 0x14) = uVar13;
    iVar12 = *(int *)(iVar20 + 4);
    *(undefined4 *)(pbVar17 + 0x60) = uVar13;
    uVar13 = *(undefined4 *)(pbVar17 + 0x14);
    bVar9 = *pbVar17;
    uVar19 = (uint)bVar9;
    *(int *)(uVar19 + 0x54) = iVar12;
    pbVar17[9] = (byte)uVar22;
    *(uint *)(iVar12 + 0x74) = uVar22;
    pbVar17[0x11] = bVar9;
    *(byte *)(iVar12 + 9) = (byte)uVar22;
    uVar28 = *(uint *)(uVar19 + 0x54);
    *(char *)(iVar20 + 9) = (char)uVar13;
    uVar13 = *(undefined4 *)(iVar20 + 0x34);
    *(undefined4 *)(pbVar17 + 0x60) = uVar13;
    *(byte **)(uVar19 + 0x54) = pbVar17;
    pbVar17[8] = (byte)uVar13;
    pbVar17[0x11] = bVar9;
    *(uint *)(pbVar17 + 0x54) = uVar28;
    *(char *)(iVar20 + 0x11) = (char)sVar1;
    *(undefined1 *)(iVar20 + 0x15) = 0x67;
    bVar9 = pbVar17[5];
    pbVar17[0x60] = 0x67;
    pbVar17[0x61] = 0;
    pbVar17[0x62] = 0;
    pbVar17[99] = 0;
    *(byte **)(bVar9 + 0x54) = pbVar17;
    uVar19 = (uint)pbVar17 >> 9;
    iVar15 = (int)*(short *)(uVar19 + bVar9);
    *(int *)(iVar20 + 0x54) = iVar20;
    uVar22 = *(uint *)(iVar20 + 0x14);
    uVar23 = (uint)*(byte *)(uVar19 + 5);
    *(char *)(iVar12 + 1) = (char)uVar28;
    *(int *)(uVar23 + 0x24) = iVar15;
    *(int *)(iVar15 + 0x54) = iVar12;
    *(uint *)(uVar19 + 0x14) = uVar23;
    *(uint *)((uVar28 >> 9) + 0x40) = uVar28 >> 9;
    *(undefined1 *)(uVar19 + 9) = 0x78;
    *(uint *)(uVar19 + 0x14) = uVar23;
    *(undefined4 *)(uVar19 + 0x44) = 0x78;
    *(uint *)(uVar23 + 0x54) = uVar22;
    iVar12 = iRam6110dbb0;
    DAT_00000085 = (undefined1)_DAT_000000bc;
    iVar15 = uVar19 + _DAT_000000bc + (uint)((uVar28 >> 8 & 1) != 0);
    uVar2 = (undefined2)iRam6110dbb0;
    *(undefined2 *)(iVar15 * 2) = uVar2;
    *(undefined2 *)(iVar12 + iVar15) = uVar2;
    *(undefined2 *)(iVar15 + iVar12) = uVar2;
    *(char *)(uVar23 * 2) = (char)uRam6110dbd4;
    *(undefined2 *)(iVar15 + 0x43) = 0x43;
    iVar15 = iRam6110dc20;
    iVar12 = iRam6110dba4;
    *(short *)(iRam6110dba4 * 2) = (short)iRam6110dba4;
    iVar20 = iRam6110dc24;
    uVar19 = uVar22 >> 9;
    *(uint *)(uVar19 + 0x50) = uVar19;
    *(uint *)(uVar22 + 0x34) = uVar19;
    *(undefined1 *)(iVar20 + 1) = 0x78;
    puVar18 = *(undefined1 **)(iVar15 + 0x14);
    puVar16 = (undefined1 *)CONCAT31(uRam000000dd,DAT_000000dc);
    *(uint *)(puVar18 + 0x60) = uVar19;
    *(int *)(iVar15 + 0x14) = iVar12;
    *(uint *)(puVar18 + 0x10) = uVar19;
    *puVar18 = 0x78;
    *(char *)(iVar12 + 8) = (char)iVar12;
    puVar18[8] = *puVar16;
    iVar20 = iVar12 + 0x72;
    puVar18[0x7a] = *puVar16;
    puVar16 = puVar16 + 0x72;
    puVar18[0x7a] = *puVar16;
    puVar18[0x7a] = *puVar16;
    *(char *)(iVar12 + 0x7a) = (char)iVar12 + 'r';
    iVar12 = iVar12 + 0xe4;
    puVar18[0x7a] = *puVar16;
    puVar18[0x72] = *puVar16;
    *(undefined1 *)(iVar15 + 0xd) = 0x78;
    *(int *)(iVar15 + 0x44) = iVar12;
    *(int *)(puVar18 + 0x86) = iVar15;
    *(short *)(iVar12 * 2 + -0x74) = (short)iVar20;
    iVar21 = *(int *)(puVar18 + 0xc6);
    *(int *)(iVar21 + 0x14) = iVar21;
    *(int *)(iVar21 + 0x14) = iVar15;
    *(undefined1 **)(puVar18 + 0xc6) = puVar16;
    uVar13 = _DAT_0000004a;
    *(char *)(iVar21 + 0xd) = (char)iVar15;
    *(char *)(iVar15 + 9) = (char)(puVar18 + 0x72);
    *(int *)(iVar15 + 0x34) = iVar21;
    iVar27 = *(int *)(iVar15 + 0x14);
    *(undefined4 *)(iVar27 + 0x60) = uVar13;
    bVar9 = (byte)iVar12;
    *(byte *)(iVar27 + 0x15) = bVar9;
    *(char *)(iVar21 + 0x11) = (char)iVar27;
    *(int *)(iVar27 + 0x14) = iVar27;
    *(int *)(iVar15 + 0x14) = iVar27;
    *(undefined4 *)(iVar27 + 0x60) = uVar13;
    *(byte *)(iVar27 + 0x15) = bVar9;
    *(char *)(iVar21 + 0x11) = (char)iVar27;
    *(int *)(iVar27 + 0x14) = iVar15;
    uVar19 = *(uint *)(iVar15 + 0x44);
    iVar12 = *(int *)(uVar19 + 100);
    *(undefined4 *)(iVar27 + 0x50) = 0x74;
    *(undefined4 *)(iVar12 + 0x34) = 0x74;
    bVar10 = (byte)uVar19;
    *(byte *)(iVar27 + 1) = bVar10;
    pbVar17 = *(byte **)(iVar15 + 0x14);
    uVar23 = *(uint *)(uVar19 + 100);
    pbVar17[8] = 0x74;
    pbVar17[0x11] = bVar10;
    *(byte *)(iVar15 + 9) = bVar10;
    uVar22 = uVar19 >> 9;
    pbVar17[0x15] = bVar9;
    uVar4 = SUB41(pbVar17,0);
    *(undefined1 *)(uVar19 + 0x11) = uVar4;
    *(int *)(pbVar17 + 0x54) = iVar20;
    *(undefined1 *)(uVar22 + 0x11) = 0x6e;
    iVar12 = *(int *)(pbVar17 + 100);
    *(undefined1 *)(uVar22 + 9) = uVar4;
    bVar10 = (byte)(uVar23 >> 9);
    pbVar17[0x15] = bVar10;
    *(undefined1 *)(iVar12 + 0x11) = uVar4;
    *(byte **)(iVar12 + 0x14) = pbVar17;
    bVar9 = *(byte *)(uVar23 + 5);
    pbVar17[0x60] = 0x6e;
    pbVar17[0x61] = 0;
    pbVar17[0x62] = 0;
    pbVar17[99] = 0;
    *(undefined1 *)(uVar22 + 0x15) = 0x6e;
    *pbVar17 = 0x6e;
    *(uint *)(uVar22 + 0x54) = (uint)bVar9;
    *(int *)(uVar22 + 0x54) = iVar20;
    *(byte *)(uVar22 + 0x19) = bVar9;
    pbVar17[0x15] = bVar10;
    *(undefined1 *)(((uint)pbVar17 >> 9) + 0x11) = uVar4;
    pbVar17[0x10] = 0x6e;
    pbVar17[0x11] = 0;
    pbVar17[0x12] = 0;
    pbVar17[0x13] = 0;
    *(byte **)(pbVar17 + 0x44) = pbVar17;
    *(uint *)(uVar22 + 0x54) = (uint)bVar9;
    *(char *)(uVar22 + 0xd) = (char)iVar20;
    *(uint *)((uVar23 >> 9) + 0x20) = uVar23 >> 9;
    *(undefined1 *)(uVar22 + 0xd) = 0x78;
    *(uint *)(pbVar17 + 0x14) = uVar22;
    iVar12 = *(int *)(uVar22 + 0x44);
    *(char *)(uVar22 + 0xd) = (char)iVar12;
    *(uint *)(pbVar17 + 0x74) = uVar23 >> 9;
    *(int *)(pbVar17 + 100) = iVar12;
    pbVar17[0x15] = bVar10;
    *(undefined1 *)(iVar12 + 0x11) = uVar4;
    pbVar17[0x3a] = 0x3a;
    *(short *)(iVar12 + 0x3a) = (short)uVar22;
    bVar9 = *pbVar17;
    uVar19 = (uint)bVar9;
    *(uint *)(uVar19 + 0x44) = uVar22;
    *(uint *)(pbVar17 + 100) = uVar19;
    iVar15 = *(int *)(uVar19 + 100);
    *(uint *)(pbVar17 + 0x44) = uVar19;
    iVar12 = *(int *)(pbVar17 + 0x10);
    *(char *)(uVar19 + 0xd) = (char)uVar22;
    *(undefined1 *)(uVar22 + 9) = uVar4;
    *(uint *)(uVar22 + 0x34) = uVar19;
    iVar27 = *(int *)(uVar22 + 0x14);
    uVar14 = *(undefined4 *)(uVar19 + 100);
    *(ushort *)(iVar12 + uVar19) = (ushort)bVar9;
    *(short *)(iVar15 * 2) = (short)iVar12;
    *(char *)(uVar19 + 0x19) = (char)uVar22;
    iVar12 = *(int *)(iVar27 + 0x44);
    *(int *)(uVar19 + 0x44) = iVar12;
    uVar13 = *(undefined4 *)(uVar19 + 100);
    *(int *)(uVar22 + 0x54) = iVar27;
    uVar4 = (undefined1)uVar14;
    *(undefined1 *)(iVar27 + 9) = uVar4;
    *(char *)(uVar19 + 0x11) = (char)uVar13;
    *(uint *)(iVar27 + 0x34) = uVar19;
    *(uint *)(iVar27 + 0x14) = uVar22;
    iVar15 = *(int *)(uVar19 + 0x44);
    *(uint *)(iVar27 + 0x44) = uVar19;
    iVar20 = *(int *)(iVar15 + 0x6e);
    *(char *)(iVar12 + iVar20) = (char)iVar27;
    iVar12 = iRam6110de14;
    *(undefined1 *)(iRam6110de14 + 9) = 0x6e;
    *(undefined4 *)(iVar20 + 0x34) = uVar14;
    *(char *)(iVar27 + 0xd) = (char)iVar20;
    uVar13 = *(undefined4 *)(iVar12 + 0x74);
    *(int *)(iVar27 + 0x34) = iVar15;
    *(undefined4 *)(iVar27 + 0x54) = uVar13;
    *(char *)(iVar12 + 0xd) = (char)uVar13;
    *(undefined4 *)(iVar27 + 0x50) = 0x72;
    *(char *)(iVar12 + 9) = (char)iVar15;
    *(undefined1 *)(iVar20 + 9) = uVar4;
    iVar21 = *(int *)(iVar12 + 100);
    uVar13 = *(undefined4 *)(iVar27 + 0x44);
    *(undefined4 *)(iVar21 + 0x74) = uVar13;
    *(int *)(iVar21 + 0x54) = iVar12;
    *(char *)(iVar27 + 9) = (char)iVar21;
    _DAT_000000a4 = 100;
    uVar4 = (undefined1)uVar13;
    *(undefined1 *)(iVar21 + 0x19) = uVar4;
    *(undefined1 *)(iVar21 + 0xd) = uVar4;
    iVar20 = *(int *)(iVar21 + 0x74);
    *(char *)(iVar27 + 9) = (char)iVar21;
    iVar15 = *(int *)(*(byte *)(iVar27 + 8) + 0x60);
    iVar21 = *(int *)(iVar21 + 0x14);
    *(undefined1 *)(iVar12 + 0x11) = *(undefined1 *)(iVar12 + 5);
    *(int *)(iVar21 + 0x34) = iVar20;
    *(int *)(iVar15 + 0x40) = iVar15;
    *(int *)(iVar27 + 0x24) = iVar21;
    *(int *)(iVar12 + 0x74) = iVar21;
    pbVar24 = *(byte **)(*(int *)(iVar21 + 0x74) + 0x14);
    pbVar17 = *(byte **)(pbVar24 + 0x74);
    uVar19 = (uint)pbVar24 >> 9;
    pbVar17[9] = (byte)iVar20;
    iVar12 = *(int *)(pbVar17 + 4);
    bVar9 = *pbVar24;
    pbVar17[0x1c] = bVar9;
    pbVar17[0xd] = (byte)iVar20;
    *pbVar17 = bVar9;
    *(uint *)(pbVar24 + 0x54) = uVar19;
    uVar13 = *(undefined4 *)(pbVar17 + 0x54);
    pbVar24[0x11] = bVar9;
    *(undefined4 *)(pbVar17 + 0x44) = uVar13;
    *(short *)((uint)bVar9 + (int)pbVar24 * 2) = (short)iVar20;
    *(char *)(uVar19 + iVar20) = (char)uVar19;
    bVar9 = (byte)uRam6110de58;
    pbVar17[0x11] = bVar9;
    pbVar17[0xc] = (byte)((int)pbVar24 * 2);
    pbVar17[0xc] = 0x3a;
    iVar15 = *(int *)(pbVar24 + 0x74);
    _DAT_0000004a = CONCAT11((char)_DAT_0000009e,DAT_0000004a);
    *(int *)(pbVar24 + 0x14) = iVar15;
    pbVar24[0x11] = bVar9;
    uVar13 = *(undefined4 *)(iVar12 + 0x44);
    *(undefined1 *)(iVar15 + 0x19) = 0x3a;
    iVar20 = *(int *)(iVar15 + 0x44);
    iVar15 = *(int *)(*(int *)(iVar20 + 0x14) + 0x14);
    iVar12 = *(int *)(*(int *)(iVar20 + 0x14) + 0x44);
    *(char *)(iVar15 + 0x11) = (char)*(undefined4 *)(iVar20 + 100);
    iVar27 = *(int *)(iVar15 + 0x74);
    uVar4 = (undefined1)*(undefined4 *)(iVar20 + 100);
    *(undefined1 *)(iVar20 + 0x11) = uVar4;
    *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(iVar20 + 100);
    iVar15 = *(int *)(iVar20 + 0x14);
    *(int *)(iVar20 + 0x74) = iVar27;
    *(char *)(iVar15 + 0x10) = (char)iVar12;
    *(undefined1 *)(iVar15 + 9) = uVar4;
    *(undefined4 *)(iVar15 + 0x54) = uVar13;
    *(int *)(iVar12 + 0x30) = iVar12;
    iVar15 = *(int *)(iVar20 + 0x14);
    *(int *)(iVar20 + 0x74) = iVar27;
    *(int *)(iVar15 + 0x10) = iVar12;
    *(char *)(iVar27 + 1) = (char)iVar12;
    sVar1 = *(short *)(iVar27 + iVar20);
    *(char *)(iVar20 + 0x11) = (char)*(undefined4 *)(iVar20 + 100);
    uVar22 = *(uint *)(iVar12 + 100);
    *(int *)(iVar27 + 0x54) = iVar15;
    iVar15 = *(int *)(uVar22 + 0x34);
    uVar13 = *(undefined4 *)(sVar1 + 0x54);
    *(int *)(uVar22 + 0x14) = iVar15;
    *(int *)((uVar22 >> 9) + 100) = iVar15;
    *(char *)(uVar22 + 9) = (char)uVar13;
    *(uint *)(iVar15 + 0x14) = uVar22;
    *(char *)(uVar22 + 0x11) = (char)*(undefined4 *)(uVar22 + 100);
    *(undefined4 *)(iVar15 + 0x20) = 0x79;
    *(uint *)(iVar15 + 0x74) = uVar22;
    iVar12 = *(int *)(uVar22 + 100);
    *(int *)(iVar12 + 0x14) = iVar15;
    *(int *)((uVar22 >> 9) + 0x74) = iVar12;
    uVar5 = (undefined1)uVar22;
    *(undefined1 *)(iVar15 + 0x11) = uVar5;
    *(undefined4 *)(iVar15 + 0x50) = 0x79;
    uVar6 = (undefined1)iVar12;
    *(undefined1 *)(iVar15 + 9) = uVar6;
    bVar9 = *(byte *)(uVar22 + 5);
    uVar19 = (uint)bVar9;
    *(int *)(uVar19 + 0x54) = iVar12;
    uVar23 = uVar22 >> 9;
    uVar13 = *(undefined4 *)(uVar22 + 0x74);
    *(byte *)(uVar23 + 0xd) = bVar9;
    *(byte *)(uVar23 + 9) = bVar9;
    *(undefined1 *)(uVar19 + 1) = uVar6;
    *(uint *)(uVar19 + 0x14) = uVar23;
    *(char *)(uVar23 + 0x11) = (char)sVar1;
    uVar8 = (undefined1)uVar13;
    *(undefined1 *)(uVar22 + 0x11) = uVar8;
    *(undefined4 *)(uVar19 + 0x50) = 0x74;
    *(char *)(uVar22 + 0x11) = (char)uVar23;
    uVar4 = *(undefined1 *)(uVar23 + 5);
    *(undefined1 *)(uVar19 + 0xc) = 0x74;
    *(uint *)(uVar23 + 0x14) = uVar19;
    *(undefined1 *)(uVar23 + 0x11) = uVar4;
    *(uint *)(uVar19 + 0x14) = uVar23;
    *(char *)(uVar23 + 0x11) = (char)sVar1;
    uVar13 = *(undefined4 *)(uVar19 + 0x74);
    *(undefined1 *)(uVar22 + 0x11) = uVar8;
    *(undefined4 *)(uVar22 + 0x54) = 0x74;
    iVar20 = *(int *)(uVar22 + 0x44);
    *(undefined1 *)(iVar20 + 0x19) = uVar5;
    uVar14 = *(undefined4 *)(uVar22 + 0x10);
    *(char *)(uVar22 + 0x11) = (char)uVar23;
    *(undefined1 *)(iVar20 + 9) = uVar5;
    *(char *)(uVar23 + 0x15) = (char)uVar13;
    *(undefined1 *)(uVar23 + 0x11) = 0x74;
    *(undefined4 *)(uVar22 + 0x10) = uVar14;
    iVar15 = *(int *)(uVar23 + 0x54);
    uVar13 = *(undefined4 *)(sVar1 + 100);
    iVar25 = *(int *)(uVar23 + 0x14);
    *(undefined1 *)(iVar20 + 9) = uVar6;
    iVar21 = (int)*(short *)(uVar22 * 2);
    *(char *)(iVar21 + 0x19) = (char)iVar25;
    *(int *)(iVar21 + 0x34) = iVar12;
    *(int *)(iVar21 + 0x30) = iVar25;
    *(int *)(iVar20 + 0x34) = iVar21;
    iVar27 = *(int *)(iVar25 + 0x74);
    *(char *)(iVar12 + iVar21) = (char)iVar25;
    uVar14 = s_Wait_sample_done_timeout__6110df87._5_4_;
    sVar1 = *(short *)(iVar12 + iVar21);
    iVar20 = (int)sVar1;
    *(short *)(iVar15 + iVar12) = (short)iVar15;
    *(int *)(iVar15 + iVar12) = iVar20;
    *(short *)(iVar15 + iVar20) = (short)iVar27;
    DAT_00000050 = 0x3c;
    *(char *)(iVar20 + 0x11) = (char)uVar14;
    *(char *)(iVar27 + 9) = (char)sVar1;
    *(char *)(uVar14 + 0x15) = (char)iVar15;
    *(undefined1 *)(uVar14 + 0x11) = 0x3c;
    uVar26 = s_omc_parse_stage_error__6110dfec._20_4_;
    uVar14 = s_omc_get_value_error__6110dfd6._2_4_;
    iVar12 = DAT_6110df00;
    *(char *)(s_omc_parse_stage_error__6110dfec._20_4_ * 2) = (char)DAT_6110df00;
    *(short *)(uVar26 + 0x3c) = (short)uVar14;
    *(char *)(iVar15 + uVar14) = (char)iVar15;
    *(undefined1 *)(iVar15 + uVar26) = 0x3c;
    uVar19 = iVar15 * 2;
    iVar20 = CONCAT22(_DAT_00000052,CONCAT11(uRam00000051,DAT_00000050));
    *(char *)(iVar12 + 0xd) = (char)iVar27 + -0x20;
    uVar11 = s_omc_parse_stage_error__6110dfec._4_4_;
    uVar14 = s_omc_init_begin_6110df0c._12_4_;
    *(undefined4 *)(uVar19 + uVar26) = uVar13;
    uVar26 = s_omc_get_value_error__6110dfd6._18_4_;
    *(short *)(s_omc_get_value_error__6110dfd6._18_4_ * 2) = (short)uVar13;
    *(char *)(uVar26 * 2) = (char)uVar26;
    *(undefined1 *)(uVar11 + 0x14) = 0x3c;
    *(char *)(uVar11 + 0x11) = (char)uVar14;
    *(char *)(iVar27 + -0x37) = (char)uVar11;
    *(undefined1 *)(uVar14 + 0x15) = DAT_00000050;
    *(undefined1 *)(uVar14 + 0x11) = 0x3c;
    *(undefined1 *)(uVar11 + 0x14) = 0x26;
    *(undefined1 *)(uVar11 + 0x11) = 0x20;
    *(char *)(iVar27 + -0x37) = (char)uVar11;
    iVar21 = DAT_6110e04c;
    iVar15 = ram0x6110e020;
    iVar12 = s_Wait_sample_done_timeout_in_omc__6110df36._22_4_;
    iVar27 = iVar27 + -0x60;
    *(char *)(DAT_6110e04c * 2) = (char)s_Wait_sample_done_timeout_in_omc__6110df36._22_4_;
    *(short *)(iVar21 + 0x26) = (short)iVar15;
    *(undefined1 *)(iVar20 + iVar15) = DAT_00000050;
    *(undefined1 *)(iVar20 + iVar21) = 0x26;
    coprocessor_load(0,in_cr14,unaff_r8);
    coprocessor_load(0,in_cr14,in_r12);
    iVar20 = 0x26;
    coprocessor_store(0,in_cr14,0x26);
  } while( true );
}


// FUNCTION 61115054 [[61115054, 6111506b]]

void FUN_61115054(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int extraout_r2;
  int extraout_r3;
  
  uVar1 = func_0x61118150(DAT_6111506c);
  *(undefined4 *)(extraout_r2 + 0x10) = uVar1;
  *param_1 = uVar1;
  *param_2 = extraout_r2;
  param_2[1] = extraout_r3;
  return;
}


