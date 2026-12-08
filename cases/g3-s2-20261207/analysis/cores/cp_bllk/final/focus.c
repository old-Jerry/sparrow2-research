
// FUNCTION 00003654 focus_3654

void focus_3654(void)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int iVar13;
  bool bVar14;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 local_4;
  undefined4 *puVar7;
  
  local_4 = 0;
  local_10 = *DAT_00003a38;
  uStack_c = DAT_00003a38[1];
  uStack_8 = DAT_00003a38[2];
  local_1c = (int *)0x0;
  FUN_00013d00();
  FUN_00016670();
LAB_0000367a:
  iVar5 = FUN_0003c96c();
  if (iVar5 == 1) {
    puVar7 = &local_4;
  }
  else {
    puVar7 = &local_10;
  }
  piVar6 = (int *)FUN_0000132c(puVar7);
  bVar3 = *(char *)((int)piVar6 + 0xb) == '\0';
  if (bVar3) {
    *(undefined1 *)((int)piVar6 + 0xb) = 0;
  }
  else {
    *(undefined1 *)((int)piVar6 + 0xb) = 1;
  }
  bVar3 = !bVar3;
  iVar13 = *piVar6;
  local_1c = piVar6;
  iVar5 = FUN_00013008(piVar6);
  if (iVar5 != 1) goto LAB_00003b2e;
  iVar5 = iVar13 + -0x52f;
  if (iVar13 == 0x52f) {
    if (((char)piVar6[4] == '\0' && *(char *)((int)piVar6 + 0x12) == '\0') &&
       (*(char *)((int)piVar6 + 0x11) == '\0')) {
      disableFIQinterrupts();
      disableIRQinterrupts();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    goto LAB_00003b2e;
  }
  if (iVar13 < 0x530) {
    iVar5 = iVar13 + -0x511;
    if (iVar13 == 0x511) {
      FUN_00002f82(0x2121,bVar3,1,(short)piVar6[4]);
      FUN_000074b8(piVar6 + 4);
    }
    else {
      if (iVar13 < 0x512) {
        if (iVar13 == 0x502) {
          iVar5 = FUN_00013624();
          if ((iVar5 != 2) && (iVar5 = FUN_0003d8c8(bVar3), iVar5 == 1)) {
            FUN_000312fc(bVar3);
          }
          FUN_0001aa68(piVar6);
          goto LAB_00003b2e;
        }
        if (iVar13 < 0x503) {
          if (iVar13 == 0x201) {
            iVar5 = FUN_0002cb58(piVar6);
          }
          else {
            if (iVar13 == 0x204) {
              FUN_0001500c(piVar6);
              goto LAB_00003b2e;
            }
            if (iVar13 == 0x208) {
              iVar5 = FUN_0002e64a(piVar6);
            }
            else {
              bVar14 = iVar13 == 0x209;
LAB_000036ec:
              if (!bVar14) goto LAB_00003b10;
              iVar5 = FUN_0002e698(piVar6);
            }
          }
          if (iVar5 != 1) {
            if (iVar5 == 0) goto LAB_00003b2e;
            if (iVar5 != 2) {
              FUN_000612e0(1,"hlc_cmn.c",0x1305);
            }
            goto LAB_0000367a;
          }
        }
        else if (iVar13 == 0x507) {
          FUN_00013ba8(piVar6);
        }
        else {
          if (iVar13 != 0x508) {
            if (iVar13 != 0x50e) {
              bVar14 = iVar13 == 0x510;
              if (!bVar14) goto LAB_000036ec;
              FUN_00002f82(0x2120,bVar3,1,(short)piVar6[4]);
              FUN_00007122(piVar6 + 4);
            }
            goto LAB_00003b2e;
          }
          FUN_00014c50(piVar6);
        }
LAB_00003b10:
        FUN_00047b7c(local_1c);
        goto LAB_0000367a;
      }
      if (iVar5 == 0x10) {
        FUN_00012084(piVar6);
      }
      else if (iVar5 < 0x11) {
        if (iVar5 == 4) {
          iVar5 = FUN_0000e70c(bVar3);
          if (iVar5 == 0) {
            FUN_00017482(piVar6);
          }
        }
        else if (iVar5 == 5) {
          iVar5 = FUN_0000e70c(bVar3);
          if (iVar5 != 0) {
            FUN_0001386c(piVar6);
          }
        }
        else {
          if (iVar5 == 6) {
            puVar8 = (undefined2 *)FUN_0000f330(bVar3);
            uVar2 = *puVar8;
            puVar9 = (uint *)FUN_0000f330(bVar3);
            FUN_00002f82(0x1812,bVar3,4,bVar3,(short)piVar6[4],*puVar9 >> 0x10,uVar2);
            uVar10 = FUN_0000f06c(0);
            FUN_00026034(uVar10,bVar3,0,0x10,bVar3);
            uVar10 = FUN_0000f06c(0);
            FUN_00026034(uVar10,bVar3,0,0x21,1);
            goto LAB_00003b10;
          }
          bVar14 = false;
          if (iVar5 != 7) goto LAB_000036ec;
          puVar8 = (undefined2 *)FUN_0000f330(bVar3);
          uVar2 = *puVar8;
          puVar9 = (uint *)FUN_0000f330(bVar3);
          FUN_00002f82(0x1813,bVar3,4,bVar3,(short)piVar6[4],*puVar9 >> 0x10,uVar2);
          iVar5 = FUN_00013830();
          if (iVar5 != 2) {
            FUN_00046cf0(bVar3);
          }
          FUN_0001b2da(bVar3);
          iVar5 = FUN_0000ef92();
          if (iVar5 == 1) {
            uVar10 = FUN_0000f06c(0);
            uVar12 = 0x21;
            uVar4 = 2;
            goto LAB_000038dc;
          }
        }
      }
      else if (iVar5 == 0x12) {
        FUN_00002f82(0x1816,bVar3,1);
        uVar10 = FUN_0000f06c(0);
        FUN_00026034(uVar10,bVar3,0,0x13,bVar3);
        FUN_00046c8a(bVar3);
      }
      else if (iVar5 == 0x1c) {
        iVar5 = FUN_0000e70c(bVar3);
        if ((iVar5 != 0) && (iVar5 = FUN_0003ab58(), iVar5 != 0)) {
          FUN_000284b2(piVar6);
        }
      }
      else {
        bVar14 = iVar5 == 0x1d;
        if (!bVar14) goto LAB_000036ec;
        FUN_000093f2(piVar6);
      }
    }
  }
  else {
    if (iVar5 == 0x16) {
      FUN_0005d10e(piVar6);
      goto LAB_00003b2e;
    }
    if (0x16 < iVar5) {
      if (iVar5 == 0x1b) {
        FUN_00012b30(piVar6);
      }
      else if (iVar5 < 0x1c) {
        if (iVar5 == 0x17) {
          FUN_0005d1dc(piVar6);
          goto LAB_00003b10;
        }
        if (iVar5 == 0x18) {
          FUN_0005d172(piVar6);
        }
        else if (iVar5 == 0x19) {
          FUN_0005d1b2(piVar6);
        }
        else {
          bVar14 = iVar5 == 0x1a;
          if (!bVar14) goto LAB_000036ec;
          FUN_00014f40(piVar6);
        }
      }
      else if (iVar5 == 0x1d) {
        iVar5 = FUN_0000f2d8();
        *(int *)(iVar5 + 0xf4) = piVar6[4];
        *(short *)(iVar5 + 0xf8) = (short)piVar6[5];
      }
      else if (iVar13 == 0x754) {
        FUN_00002f82(0x1815,bVar3,0);
        uVar10 = FUN_0000f06c(0);
        uVar12 = 0x1e;
        uVar4 = bVar3;
LAB_000038dc:
        FUN_00026034(uVar10,bVar3,0,uVar12,uVar4);
      }
      else {
        bVar14 = iVar13 == 0xf01;
        if (!bVar14) goto LAB_000036ec;
        FUN_00011774(piVar6);
      }
      goto LAB_00003b2e;
    }
    if (iVar5 != 7) {
      if (iVar5 < 8) {
        if (iVar5 == 3) {
          FUN_00014f72(local_1c);
        }
        else if (iVar5 == 4) {
          pbVar11 = (byte *)FUN_000137cc(bVar3);
          if (1 < *pbVar11) {
            FUN_000612e0(1,"hlc_cmn.c",&DAT_000011f3);
          }
          FUN_000105a0(pbVar11,piVar6);
        }
        else if (iVar5 == 5) {
          cVar1 = *(char *)((int)piVar6 + 0x13);
          iVar5 = FUN_00013830();
          if (((iVar5 != 2) && (iVar5 = FUN_00014f34(), iVar5 == 2)) &&
             (iVar5 = FUN_00013830(), iVar5 != 1)) {
            pbVar11 = (byte *)FUN_000137cc(bVar3);
            iVar5 = piVar6[0x1d];
            if (1 < *pbVar11) {
              FUN_000612e0(1,"hlc_cmn.c",0x1215);
            }
            if ((char)iVar5 == '\x01') {
              if (cVar1 == '\x01') {
                FUN_0004261c(bVar3,pbVar11,piVar6);
              }
              else {
                FUN_00002f82(0x284f,bVar3,0);
              }
            }
            else if (cVar1 == '\0') {
              FUN_00010f1c(pbVar11,piVar6);
            }
            else {
              FUN_0001111c();
            }
          }
        }
        else {
          bVar14 = iVar5 == 6;
          if (!bVar14) goto LAB_000036ec;
          pbVar11 = (byte *)FUN_000137cc(bVar3);
          if (1 < *pbVar11) {
            FUN_000612e0(1,"hlc_cmn.c",&DAT_00001202);
          }
          FUN_00010844(pbVar11,piVar6);
        }
      }
      else if (iVar5 == 0x13) {
        FUN_0000a1cc(piVar6);
      }
      else if (iVar5 == 0x14) {
        FUN_00002f82(0x271e,bVar3,3,(char)piVar6[4],piVar6[5] & 0xffff,(uint)piVar6[5] >> 0x10);
        if ((char)piVar6[4] != '\x01') {
          FUN_000612e0(1,"hlc_cmn.c",0x12c8);
        }
        FUN_0002b556(bVar3,piVar6[5]);
        uVar4 = FUN_0000d990(bVar3,2,0);
        local_18 = 0;
        local_14 = (uint)CONCAT11(bVar3,uVar4);
        FUN_00026fda(&local_18);
      }
      else {
        bVar14 = iVar5 == 0x15;
        if (!bVar14) goto LAB_000036ec;
        FUN_0000bb1e(piVar6);
      }
      goto LAB_00003b2e;
    }
    iVar5 = FUN_000114a8(bVar3,piVar6);
    if (iVar5 == 0) goto LAB_0000367a;
  }
LAB_00003b2e:
  if (local_1c != (int *)0x0) {
    FUN_00000dc8(&local_1c);
  }
  goto LAB_0000367a;
}



// FUNCTION 00003bcc focus_3bcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void focus_3bcc(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  ushort *local_24 [3];
  uint local_18;
  uint *local_4;
  
  local_4 = (uint *)0x0;
  FUN_00002cd4(local_24,0x20);
  FUN_00007fec();
  FUN_00029ed0(_DAT_00003d8c,0x14,0);
  FUN_00029ed0(_DAT_00003d8c + -1,0x13,0);
  piVar1 = _DAT_00003d8c;
  piVar7 = _DAT_00003d8c + -1;
  while ((iVar2 = FUN_0001a38c(*piVar7), iVar2 == 0 || (iVar2 = FUN_0001a38c(*piVar1), iVar2 == 0)))
  {
    FUN_00000d44(1);
  }
LAB_00003c20:
  do {
    while( true ) {
      FUN_00001f08(*(undefined4 *)(*piVar1 + 0xc));
      iVar2 = FUN_00029f04(*piVar1,local_24,0,10);
      if (iVar2 == 0) break;
      FUN_000612e0(1,"core_interface.c",0xad);
    }
    uVar5 = (uint)*local_24[0];
    local_4 = (uint *)FUN_00001430(1,uVar5 + 8,0xffff);
    if (local_4 == (uint *)0x0) {
      FUN_000612e0(1,"core_interface.c",0x3c,uVar5);
    }
    puVar6 = local_4 + 2;
    do {
      if (uVar5 <= local_18) {
        FUN_00002b92(puVar6,local_24[0],uVar5);
        local_18 = uVar5;
        FUN_00029fe8(*piVar1,local_24,1);
        break;
      }
      FUN_00002b92(puVar6,local_24[0],local_18);
      uVar5 = uVar5 - local_18 & 0xffff;
      puVar6 = (uint *)((int)puVar6 + local_18);
      FUN_00029fe8(*piVar1,local_24,0);
      iVar2 = FUN_00029f04(*piVar1,local_24,0,10);
      if (iVar2 != 0) {
        FUN_000612e0(1,"core_interface.c",0x52);
      }
    } while (uVar5 != 0);
    uVar5 = local_4[3];
    *local_4 = uVar5;
    iVar2 = FUN_0001a3b0();
    if (((iVar2 == 1) && (iVar2 = FUN_00013830(), iVar2 != 1)) &&
       (iVar2 = FUN_00013830(), iVar2 != 2)) {
      if (*(char *)((int)local_4 + 0xb) == '\0') {
        *(undefined1 *)((int)local_4 + 0xb) = 1;
      }
      else {
        if (uVar5 != 0x740) {
          FUN_000612e0(1,"core_interface.c",0x65);
        }
        *(undefined1 *)((int)local_4 + 0xb) = 0;
      }
    }
    iVar2 = FUN_00013830();
    if (((iVar2 != 0) && (iVar2 = FUN_00013830(), iVar2 != 0xb)) ||
       ((uVar5 == 0x502 || (uVar5 == 0x740)))) {
      iVar2 = FUN_0000ff3a(*(undefined1 *)((int)local_4 + 0xb));
      if (((iVar2 == 1) && (uVar5 != 0x502)) && (uVar5 != 0x517)) {
        if (uVar5 != 0x518) {
          if (uVar5 == 0x754) goto LAB_00003d78;
          if (uVar5 != 0x740) {
            uVar3 = FUN_0000ff3a(*(undefined1 *)((int)local_4 + 0xb));
            uVar4 = 0x6248;
            goto LAB_00003d64;
          }
        }
LAB_00003d7e:
        uVar3 = 0xb;
      }
      else {
LAB_00003d78:
        if (uVar5 < 0x900) goto LAB_00003d7e;
        uVar3 = 6;
      }
      FUN_0000174c(&local_4,uVar3);
      goto LAB_00003c20;
    }
    uVar3 = FUN_00013624();
    uVar4 = 0x6247;
LAB_00003d64:
    FUN_00002fb6(uVar4,0,2,uVar3,uVar5);
    if (local_4 != (uint *)0x0) {
      FUN_00000dc8(&local_4);
    }
  } while( true );
}



// FUNCTION 000034ec focus_34ec

void focus_34ec(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = DAT_00003538;
  piVar1 = DAT_00003534;
  while ((iVar3 = FUN_0001a38c(*piVar1), iVar3 == 0 || (iVar3 = FUN_0001a38c(*puVar2), iVar3 == 0)))
  {
    FUN_00000d44(1);
  }
  do {
    iVar3 = *(int *)(*piVar1 + 0xc);
    if (iVar3 == 0) {
      FUN_00000d44(10);
    }
    else {
      FUN_00001f78(iVar3,10);
    }
    FUN_00026034(0xb,0,0,0xb,0);
  } while( true );
}



// FUNCTION 0000353c focus_353c

void focus_353c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_220 [512];
  short *local_20 [3];
  int local_14;
  
  FUN_00002cd4(local_20,0x20);
  uVar7 = 0;
  uVar5 = 0;
  iVar6 = 0;
  uVar4 = 0;
  FUN_0001b0e0();
  FUN_00029ed0(DAT_00003648,0xe,0);
  FUN_00029ed0(DAT_0000364c,0xd,0);
  puVar2 = DAT_0000364c;
  puVar1 = DAT_00003648;
  *DAT_00003650 = 1;
  while ((iVar3 = FUN_0001a38c(*puVar1), iVar3 == 0 || (iVar3 = FUN_0001a38c(*puVar2), iVar3 == 0)))
  {
    FUN_00000d44(100);
  }
LAB_0000359a:
  do {
    while (iVar3 = FUN_00029f04(*puVar2,local_20,0,10), iVar3 != 0) {
      FUN_00000d44(10);
    }
    uVar5 = uVar5 + local_14;
    if (uVar4 == 0) goto LAB_000035d6;
    if (uVar4 == 1) goto LAB_00003602;
    if (uVar4 == 2) goto LAB_00003632;
  } while (uVar4 != 3);
  goto LAB_000035c4;
LAB_000035d6:
  if (0xf < uVar5) {
    iVar6 = 0;
    if (*local_20[0] == 0x64f5) {
      uVar4 = 1;
      if ((int)((uint)*(byte *)((int)local_20[0] + 9) << 0x1a) < 0) {
LAB_000035c4:
        FUN_00029fe8(*puVar2,local_20,1);
        uVar4 = 0;
        uVar5 = uVar4;
      }
      else {
        uVar7 = (uint)(ushort)local_20[0][1];
LAB_00003602:
        FUN_00002b92(auStack_220 + iVar6,local_20[0],local_14);
        iVar6 = iVar6 + local_14;
        FUN_00029fe8(*puVar2,local_20,uVar7 <= uVar5);
        if (uVar7 <= uVar5) {
LAB_00003632:
          FUN_00003268(auStack_220);
          uVar4 = 0;
          uVar5 = 0;
          FUN_00002c90(auStack_220,0x100);
        }
      }
    }
    else {
      FUN_00029fe8(*puVar2,local_20,1);
    }
  }
  goto LAB_0000359a;
}



// FUNCTION 00003da4 focus_3da4

void focus_3da4(void)

{
  int iVar1;
  undefined4 local_10;
  int *local_c;
  
  local_10 = 0;
  local_c = (int *)0x0;
  FUN_0001d6fc();
  while( true ) {
    do {
      local_c = (int *)FUN_0000132c(&local_10);
    } while (local_c == (int *)0x0);
    iVar1 = *local_c;
    if (iVar1 != 0x910) break;
    FUN_00029c44();
LAB_00003e0e:
    if (local_c != (int *)0x0) {
LAB_00003e14:
      FUN_00000dc8(&local_c);
    }
  }
  if (0x910 < iVar1) {
    if (iVar1 == 0x911) {
      FUN_00029cf4();
    }
    else if (iVar1 == 0x912) {
      FUN_0002a74c();
    }
    else if (iVar1 == 0x913) {
      FUN_0002b8f8();
    }
    else {
      if (iVar1 != 0x914) goto LAB_00003e04;
      FUN_0002b960();
    }
    goto LAB_00003e0e;
  }
  if (iVar1 != 0x206) {
    if (iVar1 < 0x207) {
      if (iVar1 == 0x200) {
        FUN_0001db9c();
      }
      else {
        if (iVar1 == 0x205) goto LAB_00003e14;
LAB_00003e04:
        FUN_000612e0(1,"mac_app.c",0xcf);
      }
    }
    else if (iVar1 == 0x209) {
      FUN_00023b94();
    }
    else {
      if (iVar1 != 0x219) goto LAB_00003e04;
      FUN_0002a7d8();
    }
    goto LAB_00003e0e;
  }
  goto LAB_00003e14;
}



// FUNCTION 00003ea0 focus_3ea0

void focus_3ea0(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 local_10;
  uint *local_c;
  
  local_10 = 0;
  local_c = (uint *)0x0;
  do {
    while( true ) {
      while( true ) {
        puVar1 = (uint *)FUN_0000132c(&local_10);
        uVar2 = *puVar1;
        local_c = puVar1;
        if (uVar2 != 0x532) break;
        FUN_00020ca0();
      }
      if (0x532 < (int)uVar2) break;
      if (uVar2 == 0x87) {
        FUN_0001e96c();
      }
      else {
        if (uVar2 == 0x200) {
          FUN_0002052c(puVar1);
        }
        else {
LAB_00003eda:
          FUN_00002f9c(0x5229,2,uVar2 & 0xffff,uVar2 >> 0x10,param_1,param_2);
        }
LAB_00003ee8:
        if ((puVar1 != (uint *)0x0) && (local_c != (uint *)0x0)) {
          FUN_00000dc8(&local_c);
        }
      }
    }
    if (uVar2 != 0x905) {
      if (uVar2 != 0x907) goto LAB_00003eda;
      param_2 = (uint)*(byte *)((int)puVar1 + 0xb);
      param_1 = DAT_00003f40;
      FUN_000167a4(param_2,0x55,2,0,DAT_00003f40,param_2);
      goto LAB_00003ee8;
    }
    FUN_0001f2c4(puVar1);
    if ((*(char *)((int)puVar1 + 10) == '\x04') || ((char)puVar1[9] == '\x01')) goto LAB_00003ee8;
    FUN_0001e0f0(local_c);
  } while( true );
}



// FUNCTION 00003b3c focus_3b3c

void focus_3b3c(void)

{
  int iVar1;
  undefined4 local_10;
  int *local_c;
  
  local_10 = 0;
  local_c = (int *)0x0;
  FUN_00019128();
  FUN_00019560();
  FUN_000189ac();
  do {
    do {
      local_c = (int *)FUN_0000132c(&local_10);
      iVar1 = *local_c;
      if (iVar1 == 0x915) {
        FUN_00017a58();
      }
      else if (iVar1 < 0x916) {
        if (iVar1 == 0x200) {
          FUN_00019060();
        }
        else if (iVar1 == 0x281) {
          FUN_0001954c();
        }
        else if (iVar1 == 0x285) {
          FUN_00018da8();
        }
      }
      else if (iVar1 == 0x2101) {
        FUN_00018a46();
      }
      else if (iVar1 == 0x2102) {
        FUN_00019948(local_c,*(undefined1 *)((int)local_c + 0x1e));
      }
    } while (local_c == (int *)0x0);
    FUN_00000dc8(&local_c);
  } while( true );
}



// FUNCTION 00001dba FUN_00001dba

void FUN_00001dba(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  
  local_18 = 0;
  do {
    uVar1 = FUN_0000132c(&local_18);
    iVar2 = FUN_00001d02(uVar1);
  } while (iVar2 != 0);
  FUN_000012de(0x4615,0);
  return;
}



// FUNCTION 00025f10 FUN_00025f10

void FUN_00025f10(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = 4;
  puVar2 = DAT_00025fa8;
  do {
    iVar1 = iVar1 + -1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0);
  local_40 = 0x20;
  local_3c = 0x90;
  local_38 = 0x210;
  local_34 = 0x418;
  local_30 = 0x610;
  local_2c = 0xa10;
  local_28 = 0x1010;
  local_24 = 0x2010;
  FUN_000007c8(0,DAT_00025fb0,DAT_00025fac,&local_40);
  local_28 = 0x104;
  local_24 = 0x87c;
  local_40 = 0x14;
  local_3c = 0x24;
  local_38 = 0x34;
  local_34 = 0x44;
  local_30 = 100;
  local_2c = 0x84;
  FUN_000007c8(1,DAT_00025fb8,DAT_00025fb4,&local_40);
  local_28 = 0x104;
  local_24 = 0x404;
  local_40 = 0x14;
  local_3c = 0x24;
  local_38 = 0x34;
  local_34 = 0x44;
  local_30 = 100;
  local_2c = 0x84;
  FUN_000007c8(2,DAT_00025fbc,50000,&local_40);
  return;
}



// FUNCTION 00000e98 FUN_00000e98

int FUN_00000e98(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = FUN_0000246c(param_1,0);
  iVar2 = *DAT_000010b4;
  puVar3 = *(undefined4 **)(iVar2 + 0x20);
  if ((uint)(*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20)) < iVar4 + 0x18U) {
    FUN_000012de(0x4641,0);
  }
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + iVar4 + 0x18;
  *(undefined2 *)(puVar3 + 3) = 0x80;
  *puVar3 = 0xfaaf;
  puVar3[1] = iVar4;
  *(undefined4 **)(iVar1 + 0x60) = puVar3;
  FUN_000024ce(iVar1,param_1);
  *(undefined2 *)(iVar1 + 0x10) = 1;
  return iVar1;
}



// FUNCTION 0000c1fc FUN_0000c1fc

undefined4 FUN_0000c1fc(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 == (char *)0x0) || (param_2[0xc] != '\x01')) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*param_2 != '\0') {
      FUN_000612e0(1,"channel_api.c",0x2c0);
    }
    iVar2 = FUN_0000d94c(**(undefined4 **)(param_2 + 4),param_1,param_3,param_4);
    if (iVar2 == 0) {
      *(int *)(DAT_0000c25c + 0x2c) = *(int *)(DAT_0000c25c + 0x2c) + 1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffe;
    }
  }
  return uVar1;
}



// FUNCTION 0000c260 FUN_0000c260

undefined4 FUN_0000c260(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_2 == (char *)0x0) || (param_2[0xc] != '\x01')) {
    return 0xffffffff;
  }
  if (*param_2 != '\0') {
    FUN_000612e0(1,"channel_api.c",0x2d9);
  }
  iVar1 = FUN_00029d84(**(undefined4 **)(param_2 + 8),param_1,param_3);
  if (iVar1 != 0) {
    return 0xfffffffe;
  }
  *(int *)(DAT_0000c2b8 + 0x28) = *(int *)(DAT_0000c2b8 + 0x28) + 1;
  return 0;
}



// FUNCTION 0000c2bc FUN_0000c2bc

undefined4 FUN_0000c2bc(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_2 != (char *)0x0) && (param_2[0xc] == '\x01')) {
    if (*param_2 != '\x01') {
      FUN_000612e0(1,"channel_api.c",0x2f1);
    }
    uVar1 = FUN_00029f04(**(undefined4 **)(param_2 + 4),param_1,0,param_3);
    return uVar1;
  }
  return 0xffffffff;
}



// FUNCTION 000612e0 FUN_000612e0

void FUN_000612e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0000f394(0);
  if ((param_1 == 1) && (*pcVar1 == '\0')) {
    *pcVar1 = '\x01';
  }
  FUN_0000d028();
  FUN_00060e52(pcVar1 + 1,"Assert[%d]:File:%s, Line:%d\n",param_1,param_2,param_3);
  *(undefined4 *)(pcVar1 + 0x40) = param_4;
  *(undefined4 *)(pcVar1 + 0x44) = param_5;
  *(undefined4 *)(pcVar1 + 0x48) = param_6;
  FUN_00001214(0,0xcdef);
  return;
}


