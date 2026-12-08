
// FUNCTION 00005bb0 [[00005b90, 00005b93] [00005bb0, 00005bd3] [00005be2, 00005be7]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00005bb0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  iVar1 = FUN_00001f3c(*(undefined4 *)(unaff_r5 + 4));
  if (iVar1 == 0) {
    iVar1 = FUN_00001f68(*(undefined4 *)(unaff_r5 + 4));
    if (iVar1 == 7) {
      uVar2 = FUN_00001710(*(undefined4 *)(unaff_r5 + 4),*_DAT_00005bec,unaff_r5 + 8);
    }
    else {
      uVar2 = 0xfffffff6;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// FUNCTION 00005b24 [[00005b24, 00005b81]]

undefined4 FUN_00005b24(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*param_3 < 5) {
    iVar5 = *DAT_00005b84;
    iVar2 = FUN_00001f70();
    puVar3 = (undefined4 *)(iVar5 + iVar2 * 0xc);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 1) = 1;
    bVar1 = *param_3;
    *puVar3 = param_3;
    if (bVar1 - 2 < 3) {
      if (param_3[8] == 0) {
        uVar4 = 0;
        if (param_3[9] != 0) {
          uVar4 = FUN_00005880(param_3,0);
        }
      }
      else {
        uVar4 = FUN_00005880(param_3,1);
      }
    }
    else {
      uVar4 = 0xfffffff6;
    }
  }
  else {
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}



// FUNCTION 00005bb0 [[00005b90, 00005b93] [00005bb0, 00005bd3] [00005be2, 00005be7]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00005bb0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  iVar1 = FUN_00001f3c(*(undefined4 *)(unaff_r5 + 4));
  if (iVar1 == 0) {
    iVar1 = FUN_00001f68(*(undefined4 *)(unaff_r5 + 4));
    if (iVar1 == 7) {
      uVar2 = FUN_00001710(*(undefined4 *)(unaff_r5 + 4),*_DAT_00005bec,unaff_r5 + 8);
    }
    else {
      uVar2 = 0xfffffff6;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// FUNCTION 00005a58 [[00005a58, 00005af3]]

int FUN_00005a58(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = FUN_00001518();
  piVar1 = DAT_00005af4;
  if (iVar2 == 0) {
    iVar5 = *DAT_00005af4;
    iVar3 = FUN_00001f70(param_1);
    puVar6 = (undefined4 *)(iVar3 * 0xc + iVar5);
    if (param_2 == 0) {
      iVar3 = FUN_00005880(*puVar6,0);
      if (iVar3 != 0) {
        uVar4 = FUN_00001f70(param_1);
        FUN_000042c8(2,PTR_s_pd_id__d__power_off_error___d_00005b00,uVar4,iVar3);
      }
      (**(code **)(puVar6[2] + 0xc))(puVar6[1],0);
    }
    else if (param_2 == 1) {
      iVar3 = FUN_00005880(*puVar6,1);
      if (iVar3 != 0) {
        uVar4 = FUN_00001f70(param_1);
        FUN_000042c8(2,PTR_s_pd_id__d__power_on_error___d_00005af8,uVar4,iVar3);
      }
      (**(code **)(puVar6[2] + 0xc))(puVar6[1],1);
    }
    else {
      (**(code **)piVar1[1])(2,PTR_s__PD__Requested_power_state___i__i_00005afc,param_2);
      iVar2 = -1;
    }
  }
  return iVar2;
}



// FUNCTION 00005990 [[00005990, 000059e1]]

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00005990(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_14;
  
  iVar2 = *_DAT_000059e4;
  iVar1 = FUN_00001f70(param_1);
  piVar3 = (int *)(iVar2 + iVar1 * 0xc);
  FUN_00005904(*piVar3,&iStack_14);
  uVar4 = 0;
  if ((iStack_14 != 0) && (param_2 != 2)) {
    if (param_2 == 5) {
      iVar1 = *piVar3;
      if (*(char *)(*(int *)(iVar1 + 4) + 0xc) == '\x01') {
        FUN_00005880(iVar1,0);
      }
      else {
        uVar4 = 0xfffffff4;
      }
    }
    else {
      uVar4 = 0xfffffff6;
    }
  }
  return uVar4;
}



// FUNCTION 00002d18 [[00002d18, 00002d83]]

undefined4 FUN_00002d18(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar3 = (uint *)param_1[1];
  if (puVar3 == (uint *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar2 = *puVar3;
    uVar5 = puVar3[3];
    uVar6 = puVar3[4];
    uVar7 = puVar3[2];
    if (uVar5 == 0) {
      FUN_000042c8(2,DAT_00002d88,*(undefined4 *)(*param_1 + 4));
      uVar4 = 0xffffffff;
    }
    else {
      FUN_00002a78();
      FUN_00002434();
      FUN_00008890(uVar5,1 << (uVar2 & 0xff));
      FUN_00002438();
      iVar1 = FUN_000088cc(uVar6,1 << (uVar7 & 0xff),DAT_00002d84);
      if (iVar1 == 0) {
        FUN_00002a88();
        uVar4 = 0;
      }
      else {
        uVar4 = 0xffffffe3;
      }
    }
  }
  return uVar4;
}



// FUNCTION 00008898 [[00008898, 000088cb]]

undefined4 FUN_00008898(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = 0;
  do {
    if ((uVar1 & param_2) == param_2) {
      return 0;
    }
    uVar2 = uVar2 + 1;
    uVar1 = *param_1;
    FUN_00008764(1);
  } while (uVar2 < param_3);
  return 0xfffffff9;
}



// FUNCTION 000088cc [[000088cc, 000088fd]]

undefined4 FUN_000088cc(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = 0;
  do {
    if ((param_2 & uVar2) == 0) {
      return 0;
    }
    uVar1 = uVar1 + 1;
    uVar2 = *param_1;
    FUN_00008764(1);
  } while (uVar1 < param_3);
  return 0xfffffff9;
}



// FUNCTION 00005880 [[00005880, 000058ff]]

undefined4 FUN_00005880(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 4), piVar1 == (int *)0x0)) {
    return 0xffffffff;
  }
  if ((*piVar1 == 0) || (*(int *)(*piVar1 + 4) != -2)) {
    if (param_2 == 0) {
      if (piVar1[1] != 0) {
        iVar2 = FUN_00002c8c();
        if (iVar2 != 0) goto LAB_000058d8;
        piVar1 = *(int **)(param_1 + 4);
      }
      iVar2 = FUN_00002bcc(piVar1);
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      iVar2 = FUN_00002aa0();
      if (iVar2 != 0) goto LAB_000058d8;
      if (*(int *)(*(int *)(param_1 + 4) + 4) == 0) {
        return 0;
      }
      iVar2 = FUN_00002d18();
    }
    if (iVar2 != 0) {
LAB_000058d8:
      FUN_000042c8(2,DAT_00005900,*(undefined4 *)(**(int **)(param_1 + 4) + 4),param_2);
      FUN_00002d8c(iVar2,*(undefined4 *)(**(int **)(param_1 + 4) + 4));
      return 0xffffffee;
    }
  }
  return 0;
}



// FUNCTION 00002aa0 [[00002aa0, 00002bc5]]

undefined4 FUN_00002aa0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  pcVar4 = (char *)*param_1;
  FUN_00002a78();
  if (*pcVar4 == '\0') {
    iVar3 = *(int *)(pcVar4 + 8);
    if (iVar3 == 0) {
      return 0xffffffec;
    }
    if (*(undefined4 **)(iVar3 + 0xc) == (undefined4 *)0x0) goto LAB_00002aba;
    uVar1 = *(undefined4 *)(iVar3 + 0x14);
    **(undefined4 **)(iVar3 + 0xc) = *(undefined4 *)(pcVar4 + 4);
    iVar3 = FUN_00008898(uVar1,*(undefined4 *)(pcVar4 + 4),DAT_00002bc8);
    if (iVar3 != 0) {
      return 0xffffffec;
    }
  }
  iVar3 = *(int *)(pcVar4 + 8);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
LAB_00002aba:
  if (*(undefined4 **)(iVar3 + 0x18) != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x20);
    **(undefined4 **)(iVar3 + 0x18) = *(undefined4 *)(pcVar4 + 4);
    iVar3 = FUN_00008898(uVar1,*(undefined4 *)(pcVar4 + 4),DAT_00002bc8);
    if (iVar3 != 0) {
      return 0xffffffea;
    }
  }
  FUN_00008764(200);
  iVar3 = *(int *)(pcVar4 + 8);
  if (iVar3 == 0) {
    return 0xffffffe9;
  }
  if (*(undefined4 **)(iVar3 + 0x1c) != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x20);
    **(undefined4 **)(iVar3 + 0x1c) = *(undefined4 *)(pcVar4 + 4);
    iVar3 = FUN_000088cc(uVar1,*(undefined4 *)(pcVar4 + 4),DAT_00002bc8);
    if (iVar3 != 0) {
      return 0xffffffe9;
    }
    iVar3 = *(int *)(pcVar4 + 8);
    if (iVar3 == 0) {
      return 0xffffffe5;
    }
  }
  if (*(undefined4 **)(iVar3 + 0x28) != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x2c);
    **(undefined4 **)(iVar3 + 0x28) = *(undefined4 *)(pcVar4 + 4);
    iVar3 = FUN_00008898(uVar1,*(undefined4 *)(pcVar4 + 4),DAT_00002bc8);
    if (iVar3 != 0) {
      return 0xffffffe5;
    }
    iVar3 = *(int *)(pcVar4 + 8);
    if (iVar3 == 0) {
      return 0xffffffe7;
    }
  }
  if (*(undefined4 **)(iVar3 + 4) == (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(iVar3 + 0x18);
  }
  else {
    uVar1 = *(undefined4 *)(iVar3 + 8);
    **(undefined4 **)(iVar3 + 4) = *(undefined4 *)(pcVar4 + 4);
    iVar3 = FUN_000088cc(uVar1,*(undefined4 *)(pcVar4 + 4),DAT_00002bc8);
    if (iVar3 != 0) {
      return 0xffffffe7;
    }
    iVar3 = *(int *)(pcVar4 + 8);
    if (iVar3 == 0) {
      return 0xffffffea;
    }
    puVar2 = *(undefined4 **)(iVar3 + 0x18);
  }
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x20);
    *puVar2 = *(undefined4 *)(pcVar4 + 4);
    iVar3 = FUN_00008898(uVar1,*(undefined4 *)(pcVar4 + 4),DAT_00002bc8);
    if (iVar3 != 0) {
      return 0xffffffea;
    }
    if (*(int *)(pcVar4 + 8) == 0) {
      return 0xffffffdd;
    }
  }
  uVar1 = DAT_00002bc8;
  puVar2 = *(undefined4 **)(pcVar4 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(pcVar4 + 0xc);
    iVar3 = FUN_00008898(puVar2,*(undefined4 *)(pcVar4 + 0xc),uVar1);
    if (iVar3 != 0) {
      return 0xffffffdd;
    }
  }
  FUN_00002a88();
  return 0;
}


