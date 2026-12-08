
// FUNCTION 730188ac FUN_730188ac

void FUN_730188ac(void)

{
  FUN_73037044();
  FUN_730269d0(2,1);
  FUN_73026aba(2,0x3f,1);
  FUN_73026a68(0);
  *DAT_730188f0 = DAT_730188ec;
  *DAT_730188f8 = DAT_730188f4;
  DAT_730188f0[7] = DAT_730188f0[7] | 0x70000;
  FUN_00041b88();
  return;
}



// FUNCTION 7304497c FUN_7304497c

void FUN_7304497c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  int *local_c;
  
  local_10 = 0;
  local_c = (int *)0x0;
  FUN_7301ecec();
  thunk_FUN_000022f8(1);
  FUN_730188fc(0x3e);
  FUN_7301893c();
  FUN_73026b08();
  FUN_73018932();
  thunk_FUN_0004432c();
  FUN_730445c6();
  FUN_73052cb8();
  do {
    local_c = (int *)thunk_FUN_000013f0(&local_10);
    if (*local_c == 0xc001) {
      uVar2 = thunk_FUN_00029778((char)local_c[5],0);
      iVar1 = DAT_73044a20;
      if (uVar2 < 2) {
        thunk_FUN_000067cc(uVar2,DAT_73044a24 + (*(byte *)(DAT_73044a20 + 4) & 0x1f) * 0xc);
        thunk_FUN_000453cc(uVar2,0);
        thunk_FUN_000067cc(uVar2,DAT_73044a28 + (*(byte *)(iVar1 + 4) & 0x1f) * 0xc);
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      thunk_FUN_00044318();
    }
    if (local_c != (int *)0x0) {
      thunk_FUN_00000e8c(&local_c);
    }
  } while( true );
}



// FUNCTION 0004433c focus_4433c

void focus_4433c(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_18;
  ushort *local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_18 = (undefined4 *)0x0;
  local_14 = (ushort *)0x0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_00046674(DAT_00044448,0x13,0);
  FUN_00046674(DAT_00044448 + 1,0x14,0);
  piVar1 = DAT_00044448;
  while ((iVar2 = FUN_00045fb4(*piVar1), iVar2 == 0 || (iVar2 = FUN_00045fb4(piVar1[1]), iVar2 == 0)
         )) {
    FUN_00000e08(1);
  }
  FUN_000061b0(0x2000,3,0);
  thunk_EXT_FUN_730444f8(DAT_0004444c);
  do {
    while( true ) {
      FUN_000020c8(*(undefined4 *)(*piVar1 + 0xc));
      iVar2 = FUN_0004669c(*piVar1,&local_14,0,10);
      if (iVar2 == 0) break;
      FUN_00045780(1,0,0x210,0x84);
    }
    uVar3 = (uint)*local_14;
    local_18 = (undefined4 *)FUN_000015f0(1,uVar3 + 8,0xffff);
    if (local_18 == (undefined4 *)0x0) {
      FUN_00045780(1,0,0x210,0x5a);
    }
    puVar4 = local_18 + 2;
    do {
      if (uVar3 <= local_c) {
        FUN_00002d40(puVar4,local_14,uVar3);
        local_8 = uVar3;
        FUN_00046718(*piVar1,&local_14);
        break;
      }
      FUN_00002d40(puVar4,local_14,local_c);
      uVar3 = uVar3 - local_c & 0xffff;
      puVar4 = (undefined4 *)((int)puVar4 + local_c);
      FUN_00046718(*piVar1,&local_14);
      iVar2 = FUN_0004669c(*piVar1,&local_14,0,10);
      if (iVar2 != 0) {
        FUN_00045780(1,0,0x210,0x70);
      }
    } while (uVar3 != 0);
    *local_18 = local_18[3];
    FUN_0000190c(&local_18,10);
  } while( true );
}



// FUNCTION 00044450 focus_44450

void focus_44450(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_18;
  ushort *local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_18 = (undefined4 *)0x0;
  local_14 = (ushort *)0x0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_00046674(DAT_00044560,0x16,0);
  FUN_00046674(DAT_00044560 + 1,0x15,0);
  piVar1 = DAT_00044560;
  while ((iVar2 = FUN_00045fb4(*piVar1), iVar2 == 0 || (iVar2 = FUN_00045fb4(piVar1[1]), iVar2 == 0)
         )) {
    FUN_00000e08(1);
  }
  FUN_000061b0(0x2001,3,0);
  do {
    while( true ) {
      FUN_000020c8(*(undefined4 *)(*piVar1 + 0xc));
      iVar2 = FUN_0004669c(*piVar1,&local_14,0,10);
      if (iVar2 == 0) break;
      FUN_00045780(1,0,0x210,0x390);
    }
    uVar3 = (uint)*local_14;
    local_18 = (undefined4 *)FUN_000015f0(1,uVar3 + 8,0xffff);
    if (local_18 == (undefined4 *)0x0) {
      FUN_00045780(1,0,0x210,0x36c);
    }
    puVar4 = local_18 + 2;
    do {
      if (uVar3 <= local_c) {
        FUN_00002d40(puVar4,local_14,uVar3);
        local_8 = uVar3;
        FUN_00046718(*piVar1,&local_14);
        break;
      }
      FUN_00002d40(puVar4,local_14,local_c);
      uVar3 = uVar3 - local_c & 0xffff;
      puVar4 = (undefined4 *)((int)puVar4 + local_c);
      FUN_00046718(*piVar1,&local_14);
      iVar2 = FUN_0004669c(*piVar1,&local_14,0,10);
      if (iVar2 != 0) {
        FUN_00045780(1,0,0x210,899);
      }
    } while (uVar3 != 0);
    *local_18 = local_18[3];
    FUN_0000190c(&local_18,10);
  } while( true );
}



// FUNCTION 0000100e FUN_0000100e

void FUN_0000100e(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_18;
  
  piVar1 = DAT_0000117c;
  local_18 = 0;
  FUN_00002e82(DAT_0000117c,800);
  for (uVar3 = 0; uVar3 < 0x20; uVar3 = uVar3 + 1 & 0xffff) {
    piVar1[uVar3 * 2 + 8] = (int)(piVar1 + uVar3 * 2 + 8);
    piVar1[uVar3 * 2 + 9] = (int)(piVar1 + uVar3 * 2 + 8);
  }
  FUN_00046568();
  iVar2 = FUN_00000f5c(*(undefined4 *)(DAT_00001180 + 0xc));
  FUN_0000275c(0,0x10,iVar2);
  if (*DAT_00001184 != 0) {
    for (uVar3 = 1; uVar3 <= *DAT_00001184; uVar3 = uVar3 + 1 & 0xffff) {
      *(int *)(DAT_00001188 + uVar3 * 4) = iVar2;
    }
  }
  disableFIQinterrupts();
  disableIRQinterrupts();
  FUN_00000736();
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  if (*(int *)(DAT_00001180 + 0x20) != 0) {
    (**(code **)(DAT_00001180 + 0x20))(0);
  }
  FUN_00003f6a(&local_18,iVar2 + 0x5c);
  return;
}



// FUNCTION 000467e0 FUN_000467e0

void FUN_000467e0(void)

{
  undefined1 *puVar1;
  int iVar2;
  ushort *puVar3;
  char cVar4;
  char *pcVar5;
  
  iVar2 = DAT_00046858;
  puVar1 = DAT_00046854;
  *DAT_00046854 = 1;
  puVar3 = DAT_0004685c;
  if (*(char *)(iVar2 + 0xa8) == '\0') {
    if ((*(byte *)(iVar2 + 0x5c) == 0) && (*(byte *)(iVar2 + 0xf4) == 0)) {
      if ((*(int *)(DAT_0004685c + 2) == 0) || (*(int *)(DAT_0004685c + 2) == 0xcdef)) {
        FUN_000454e4();
        pcVar5 = *(char **)(puVar1 + 8);
        *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(pcVar5 + 0x40);
        *(uint *)(iVar2 + 0xec) = (uint)*(byte *)(iVar2 + 0x5c);
        *(uint *)(iVar2 + 0xf0) = (uint)*(byte *)(iVar2 + 0xf4);
        cVar4 = *pcVar5 + '\x01';
      }
      else {
        FUN_000454e4();
        *(uint *)(iVar2 + 0xe8) = (uint)*puVar3;
        *(undefined4 *)(iVar2 + 0xec) = *(undefined4 *)(puVar3 + 2);
        *(undefined4 *)(iVar2 + 0xf0) = *(undefined4 *)(puVar3 + 4);
        cVar4 = -1;
      }
      *(char *)(iVar2 + 0xa8) = cVar4;
      return;
    }
    *(uint *)(iVar2 + 0xec) = (uint)*(byte *)(iVar2 + 0x5c);
    *(uint *)(iVar2 + 0xf0) = (uint)*(byte *)(iVar2 + 0xf4);
  }
  return;
}



// FUNCTION 00046884 FUN_00046884

/* WARNING: Removing unreachable block (ram,0x00046016) */
/* WARNING: Removing unreachable block (ram,0x0004601a) */

undefined4 FUN_00046884(void)

{
  uint *puVar1;
  int iVar2;
  
  *(undefined4 *)(DAT_00046894 + 0xc) = 0x76;
  iVar2 = DAT_00046034;
  puVar1 = (uint *)(DAT_00046034 + 0x30);
  *(undefined4 *)(DAT_00046034 + 0xc) = DAT_00046038;
  *(uint *)(iVar2 + 0x30) = *puVar1 & 0xfffffffd;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return 0;
}



// FUNCTION 00045780 FUN_00045780

void FUN_00045780(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  puVar1 = DAT_00045834;
  *DAT_00045830 = 1;
  *puVar1 = 0;
  puVar2 = DAT_00045838;
  DataSynchronizationBarrier(0xf);
  uVar4 = puVar1[-1];
  uVar6 = (uVar4 & 0xfffffff) >> 0xd;
  do {
    uVar5 = (uVar4 & 0x1fff) >> 3;
    do {
      *puVar2 = (uVar6 & 0x1ff) << 5 | uVar5 << 0x1e;
      bVar7 = uVar5 != 0;
      uVar5 = uVar5 - 1;
    } while (bVar7);
    bVar7 = uVar6 != 0;
    uVar6 = uVar6 - 1;
  } while (bVar7);
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  FUN_00006268("Assert[%d]: File:%d, Line:%d",param_1,param_3,param_4);
  FUN_000453cc(param_2,1);
  FUN_000061b0(0x6046,6,param_2,0xb,param_3,param_4,0,0,0,0,0,0,0,0,0);
  FUN_000454e4();
  iVar3 = DAT_0004585c;
  *(undefined4 *)(DAT_0004585c + 0xe8) = param_3;
  *(undefined4 *)(iVar3 + 0xec) = param_4;
  if (param_1 != 0) {
    *(undefined1 *)(iVar3 + 0xa8) = 1;
  }
  FUN_000012d8(0,0xcdef);
  return;
}


