
// FUNCTION 00000688 Reset_Handler

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_Handler(void)

{
  bool bVar1;
  
  disableFIQinterrupts();
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(_MasterStackPointer);
  }
  (*DAT_000006bc)(DAT_000006bc,_MasterStackPointer);
  (*DAT_000006c0)();
  return;
}



// FUNCTION 73026aba FUN_73026aba

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_73026aba(uint param_1,uint param_2,uint param_3)

{
  int local_10;
  
  local_10 = DAT_73026b50;
  _DAT_400040fc = (param_1 & 3) * 0x40 + 0xc00000;
  _DAT_40004020 = _DAT_40004020 | 0x1000000;
  _DAT_40004008 = 0;
  do {
    if ((int)_DAT_40004020 < 0) {
      thunk_FUN_00046880("dsp_pll already lock!\r\n");
      break;
    }
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  thunk_FUN_00046880("dsp_clk adjust start!\r\n");
  _DAT_40004114 = (param_3 & 0xf) * 0x1000 + -0x10000000;
  _DAT_40004020 = _DAT_40004020 & 0xfffff000 | param_2 & 0xfff;
  _DAT_40004008 = 0;
  thunk_FUN_00046880("dsp_clk adjust end!\r\n");
  return;
}



// FUNCTION 73037044 FUN_73037044

void FUN_73037044(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  ushort uVar5;
  
  iVar1 = DAT_7303744c;
  iVar4 = DAT_73037448;
  uVar2 = 0;
  uVar5 = 0;
  do {
    *(uint *)((uint)*(ushort *)(iVar4 + uVar2 * 4) + iVar1) =
         (uint)*(ushort *)(iVar4 + uVar2 * 4 + 2);
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0xc);
  thunk_FUN_0000bd18(10);
  *DAT_73037450 = 1;
  puVar3 = DAT_73037450 + 0x20;
  uVar2 = *puVar3;
  for (; ((uVar2 & 1) == 0 && (uVar5 < 200)); uVar5 = uVar5 + 1) {
    uVar2 = *puVar3;
    thunk_FUN_0000bd18(1);
  }
  uVar2 = 0;
  iVar4 = DAT_73037448 + 0x30;
  do {
    *(uint *)((uint)*(ushort *)(iVar4 + uVar2 * 4) + iVar1) =
         (uint)*(ushort *)(iVar4 + uVar2 * 4 + 2);
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x4a);
  thunk_FUN_0000bd18(100);
  iVar4 = DAT_73037454;
  uVar2 = 0;
  do {
    *(uint *)((uint)*(ushort *)(iVar4 + uVar2 * 4) + iVar1) =
         (uint)*(ushort *)(iVar4 + uVar2 * 4 + 2);
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x1c);
  uVar2 = 0;
  iVar4 = DAT_73037454 + 0x70;
  do {
    *(uint *)((uint)*(ushort *)(iVar4 + uVar2 * 4) + iVar1) =
         (uint)*(ushort *)(iVar4 + uVar2 * 4 + 2);
    puVar3 = DAT_73037458;
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x70);
  *DAT_73037458 = *DAT_73037458 | 0x1000000;
  uVar2 = *puVar3;
  for (uVar5 = 0; (-1 < (int)uVar2 && (uVar5 < 10000)); uVar5 = uVar5 + 1) {
    uVar2 = *puVar3;
    thunk_FUN_0000bd18(1);
  }
  return;
}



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



// FUNCTION 730269d0 FUN_730269d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_730269d0(uint param_1,uint param_2)

{
  int iVar1;
  
  thunk_FUN_0004687c();
  if ((_DAT_40004114 & 0xfff) >> 8 < param_2) {
    for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    }
  }
  _DAT_40004114 = (param_2 & 0xf) * 0x100 + 0xf000000;
  _DAT_400040fc = (param_1 & 3) * 0x10 + 0x300000;
  _DAT_40004008 = 0;
  return;
}



// FUNCTION 73026a68 FUN_73026a68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_73026a68(uint param_1,uint param_2)

{
  int iVar1;
  
  if ((_DAT_40004118 & 0xfff) >> 8 < param_2) {
    iVar1 = 100;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  _DAT_40004118 = (param_2 & 0xf) * 0x100 + 0xf000000;
  _DAT_400040fc = (param_1 & 3) * 0x1000 + 0x30000000;
  _DAT_40004008 = 0;
  return;
}


