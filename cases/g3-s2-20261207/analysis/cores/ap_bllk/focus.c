
// FUNCTION 00027744 FUN_00027744

undefined4 FUN_00027744(void)

{
  int iVar1;
  undefined1 auStack_68 [100];
  
  FUN_00029058();
  FUN_00031d48();
  FUN_000276d4(DAT_00027784);
  FUN_0003ddb8();
  FUN_00001a7e(auStack_68,DAT_00027788,100);
  iVar1 = DAT_00027798;
  *(char **)(DAT_00027798 + 0xa0) = s_soft_timer_0002778c;
  *(undefined4 *)(iVar1 + 0xa4) = 0;
  FUN_00015970(iVar1,auStack_68,0);
  FUN_00029078();
  return 0;
}



// FUNCTION 00027d6c focus_27d6c

void focus_27d6c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  
  FUN_00035af0();
  iVar3 = FUN_00009ff8();
  puVar2 = DAT_00027e08;
  if (iVar3 == 0) {
    (*(code *)*DAT_00027e08)(6,s_INFO_board_initialize_success_00027e30);
    iVar3 = FUN_0002a0a4();
    if (iVar3 == 0) {
      (*(code *)*puVar2)(6,s_INFO_protocol_entry_init_success_00027e74);
      iVar3 = FUN_0001cfcc();
      if (iVar3 == 0) {
        (*(code *)*puVar2)(6,s_INFO_hdvt_hms_init_success_00027eb8);
        iVar3 = FUN_0001f798();
        if (iVar3 == 0) {
          (*(code *)*puVar2)(6,s_INFO_hg_gfsk_task_start_success_00027efc);
          FUN_00031abc();
          FUN_0000dd8c(1);
          (*(code *)*puVar2)(6,s_INFO_production_security_enable__00027f20);
          (*(code *)*puVar2)(6,s_INFO_enter_main_loop_>>>>>>>>>>>_00027f48);
          FUN_0000a138();
          FUN_00023b7c();
          uVar1 = DAT_00027f70;
          goto LAB_00027df4;
        }
        pcVar4 = s_ERROR_hg_gfsk_task_start_fail__d_00027ed8;
      }
      else {
        pcVar4 = s_ERROR_hdvt_hms_init_fail__d_00027e98;
      }
    }
    else {
      pcVar4 = s_ERROR_protocol_entry_init_fail___00027e50;
    }
  }
  else {
    pcVar4 = s_ERROR_board_initialize_fail__d_00027e0c;
  }
  (*(code *)*puVar2)(4,pcVar4,iVar3);
  uVar1 = DAT_00027f70;
LAB_00027df4:
  do {
    (*(code *)*puVar2)(4,s_ERROR_init_failed___d_00027f74,iVar3);
    FUN_000240e2(uVar1);
  } while( true );
}



// FUNCTION 0000902c focus_902c

void focus_902c(void)

{
  undefined1 auStack_30 [44];
  
  FUN_00001a7e(auStack_30,DAT_00009048,0x28);
  FUN_00023a14(DAT_0000904c,auStack_30);
  return;
}



// FUNCTION 000355b0 focus_355b0

undefined4 focus_355b0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)FUN_00024680(0x24,0);
  puVar2 = DAT_000355f4;
  uVar1 = DAT_000355e0;
  *puVar3 = 0;
  puVar3[1] = 2;
  (*(code *)*puVar2)(6,s_INFO___s___d__000355e4,uVar1,0x43a);
  FUN_000354a0(puVar3);
  return 0;
}



// FUNCTION 000355f8 focus_355f8

undefined4 focus_355f8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)FUN_00024680(0x24,0);
  puVar2 = DAT_0003563c;
  uVar1 = DAT_00035628;
  *puVar3 = 1;
  puVar3[1] = 2;
  (*(code *)*puVar2)(6,s_INFO___s___d__0003562c,uVar1,0x454);
  FUN_000354a0(puVar3);
  return 0;
}



// FUNCTION 00031d48 FUN_00031d48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00031d48(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  uint in_fpscr;
  float fVar6;
  
  piVar1 = _DAT_00031da4;
  if (*_DAT_00031da4 == 0) {
    piVar5 = _DAT_00031da4 + 0x12;
    *piVar5 = (int)(s_sys_tick_00031da7 + 1);
    iVar4 = thunk_FUN_000235a0();
    fVar2 = DAT_00031db8;
    fVar6 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    piVar1[0x14] = iVar4;
    piVar1[0x15] = 0x20;
    piVar1[0x17] = -1;
    fVar3 = DAT_00031dbc;
    piVar1[0x16] = DAT_00031db4;
    piVar1[0x1b] = (int)(fVar2 / fVar6);
    piVar1[0x1c] = (int)(fVar3 / (fVar2 / fVar6));
    piVar1[0xe] = 0;
    *piVar1 = (int)piVar5;
    piVar1[0xd] = 0;
  }
  FUN_00008a94(DAT_00031dc0,0,0,1);
  return;
}



// FUNCTION 00029078 FUN_00029078

undefined4 FUN_00029078(void)

{
  FUN_00023874(DAT_00029094,0);
  FUN_00023880(DAT_00029098,0);
  FUN_0002408c();
  FUN_0003a9c4();
  return 0xffffffff;
}



// FUNCTION 0003e100 FUN_0003e100

/* WARNING: Removing unreachable block (ram,0x0003e128) */

undefined4 FUN_0003e100(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  byte local_18;
  
  puVar2 = DAT_0003e1ac;
  uVar1 = *DAT_0003e1ac;
  *DAT_0003e1ac = 0xff;
  puVar3 = DAT_0003e1b4;
  local_18 = 0xe0;
  *DAT_0003e1b4 = 0x20;
  *(undefined4 *)(puVar3 + 8) = 7;
  for (; (int)((uint)local_18 << 0x18) < 0; local_18 = local_18 << 1) {
    *(int *)(puVar3 + 8) = *(int *)(puVar3 + 8) + -1;
  }
  if (*(int *)(puVar3 + 8) != 4) {
    FUN_000090fc(DAT_0003e1b0,0x173,0);
  }
  *(uint *)(puVar3 + 8) = ((byte)puVar3[8] & 7) << 8;
  *puVar2 = uVar1;
  puVar4 = DAT_0003e1b8;
  *DAT_0003e1b8 = *DAT_0003e1b8 | 0xe00000;
  *puVar4 = *puVar4 | 0xe0000000;
  *(undefined4 *)(puVar3 + 4) = 0;
  FUN_0000100c();
  *DAT_0003e1bc = *DAT_0003e1bc | 0xc0000000;
  FUN_00000fe4();
  return 0;
}


