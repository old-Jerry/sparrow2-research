
// FUNCTION 00000c10 FUN_00000c10

int FUN_00000c10(void)

{
  char *pcVar1;
  int iVar2;
  ushort *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  int *piVar10;
  code *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  
  pcVar1 = DAT_00000f4c;
  if (*DAT_00000f4c == '\0') {
    iVar2 = FUN_0000191c(0x40);
    if (iVar2 == 0) {
      pcVar1[0xc] = '\0';
      iVar2 = *(int *)(pcVar1 + 4);
      if (DAT_00000f50[iVar2] != 0) {
        piVar9 = DAT_00000f50 + iVar2;
        do {
          piVar9 = piVar9 + 1;
          iVar2 = iVar2 + 1;
        } while (*piVar9 != 0);
        *(int *)(pcVar1 + 4) = iVar2;
      }
      puVar3 = (ushort *)FUN_00000ba0(iVar2,0x28);
      *(ushort **)(pcVar1 + 8) = puVar3;
      if (puVar3 == (ushort *)0x0) {
        FUN_00003a10(DAT_000011b4,0xfffffff8,DAT_000011d0,0xe8);
        iVar2 = -8;
      }
      else {
        if (*(int *)(pcVar1 + 4) == 0) {
          uVar16 = 0;
LAB_00000f04:
          pcVar1[0xc] = '\x01';
          uVar19 = 0;
          while (uVar16 != 0) {
            iVar2 = 0;
            uVar18 = 0;
            do {
              puVar3 = (ushort *)(*(int *)(pcVar1 + 8) + iVar2);
              pcVar11 = *(code **)(*(int *)(puVar3 + 4) + 0x20);
              if (pcVar11 == (code *)0x0) {
                *(undefined1 *)(puVar3 + 2) = 2;
              }
              else {
                uVar6 = *(undefined4 *)puVar3;
                *(undefined4 *)(pcVar1 + 0x10) = *(undefined4 *)puVar3;
                iVar7 = (*pcVar11)(uVar6,uVar19);
                if (iVar7 != 0) goto LAB_00001068;
                if (uVar19 == 1) {
                  *(undefined1 *)(puVar3 + 2) = 2;
                  iVar13 = *(int *)(puVar3 + 4);
                  iVar17 = 0;
                  uVar16 = 0;
                  if (*(int *)(puVar3 + 8) != 0) {
                    do {
                      uVar6 = FUN_00001f54(*(undefined4 *)puVar3,uVar16);
                      *(undefined4 *)(pcVar1 + 0x10) = uVar6;
                      iVar7 = (**(code **)(iVar13 + 0x20))(uVar6,1);
                      if (iVar7 != 0) goto LAB_00000f96;
                      uVar16 = uVar16 + 1;
                      *(undefined1 *)(*(int *)(puVar3 + 10) + iVar17) = 2;
                      iVar17 = iVar17 + 0x1c;
                    } while (uVar16 < *(uint *)(puVar3 + 8));
                  }
                }
                else {
                  iVar13 = *(int *)(puVar3 + 4);
                  uVar16 = uVar19;
                  if (*(int *)(puVar3 + 8) != 0) {
                    do {
                      uVar6 = FUN_00001f54(*(undefined4 *)puVar3,uVar16);
                      *(undefined4 *)(pcVar1 + 0x10) = uVar6;
                      iVar7 = (**(code **)(iVar13 + 0x20))(uVar6,0);
                      if (iVar7 != 0) goto LAB_00000f96;
                      uVar16 = uVar16 + 1;
                    } while (uVar16 < *(uint *)(puVar3 + 8));
                  }
                }
              }
              uVar16 = *(uint *)(pcVar1 + 4);
              uVar18 = uVar18 + 1;
              iVar2 = iVar2 + 0x28;
            } while (uVar18 < uVar16);
            if (uVar19 == 1) break;
            uVar19 = 1;
          }
          iVar2 = FUN_00001c84(0x40);
          if (iVar2 != 0) {
            return iVar2;
          }
          pcVar1[0xc] = '\x02';
          if (*(int *)(pcVar1 + 4) != 0) {
            uVar19 = 0;
            uVar16 = 0;
            do {
              puVar12 = (undefined4 *)(*(int *)(pcVar1 + 8) + uVar19);
              iVar2 = puVar12[2];
              if (*(code **)(iVar2 + 0x24) != (code *)0x0) {
                iVar7 = (**(code **)(iVar2 + 0x24))(*puVar12);
                if (iVar7 != 0) {
                  FUN_00003a10(DAT_000011a8,iVar7,DAT_000011a4);
LAB_000010ce:
                  FUN_00003a10(DAT_000011ac,*(undefined4 *)puVar12[2]);
                  FUN_00003a10(DAT_000011b0,iVar7);
                  return iVar7;
                }
                iVar2 = puVar12[2];
              }
              puVar8 = (ushort *)puVar12[4];
              *(undefined1 *)(puVar12 + 1) = 3;
              if (puVar8 != (ushort *)0x0) {
                puVar3 = (ushort *)0x0;
                do {
                  pcVar11 = *(code **)(iVar2 + 0x24);
                  if (pcVar11 != (code *)0x0) {
                    FUN_00001f54(*puVar12,puVar3);
                    iVar7 = (*pcVar11)();
                    if (iVar7 != 0) {
                      FUN_00003a10(DAT_000011a8,iVar7,DAT_000011c4);
                      goto LAB_000010ce;
                    }
                    puVar8 = (ushort *)puVar12[4];
                  }
                  iVar7 = (int)puVar3 * 0x1c;
                  puVar3 = (ushort *)((int)puVar3 + 1);
                  *(undefined1 *)(iVar7 + puVar12[5]) = 3;
                } while (puVar3 < puVar8);
              }
              uVar16 = uVar16 + 1;
              uVar19 = uVar19 + 0x28;
            } while (uVar16 < *(uint *)(pcVar1 + 4));
          }
          *pcVar1 = '\x01';
          iVar7 = FUN_00001984();
LAB_00001068:
          FUN_00003a10(DAT_000011a0,DAT_0000119c,iVar7,**(undefined4 **)(puVar3 + 4),uVar19);
          goto LAB_00000faa;
        }
        puVar3[0] = 0;
        puVar3[1] = 0;
        *(undefined1 *)puVar3 = 2;
        piVar9 = (int *)*DAT_00000f50;
        piVar15 = (int *)*DAT_00000f54;
        if (((*piVar9 != 0) && (*(byte *)(piVar9 + 1) < 4)) && (piVar9[5] != 0)) {
          uVar19 = 0;
          do {
            if ((piVar15 == (int *)0x0) || ((piVar9[2] != 0 && (piVar9[10] == 0)))) break;
            *(int **)(puVar3 + 6) = piVar15;
            *(int **)(puVar3 + 4) = piVar9;
            FUN_000018b0(puVar3 + 0x10);
            uVar6 = *(undefined4 *)puVar3;
            iVar2 = piVar9[4];
            *(undefined4 *)(pcVar1 + 0x10) = uVar6;
            if (iVar2 == 0) {
              pcVar11 = (code *)*piVar15;
              if (pcVar11 == (code *)0x0) goto LAB_00000dc0;
LAB_00000ce8:
              piVar4 = (int *)(*pcVar11)();
              if (piVar4 == (int *)0x0) break;
              iVar2 = 0;
              iVar7 = *piVar4;
              piVar10 = piVar4;
              while (iVar7 != 0) {
                piVar10 = piVar10 + 3;
                iVar2 = iVar2 + 1;
                iVar7 = *piVar10;
              }
              *(int *)(puVar3 + 8) = iVar2;
              iVar2 = (*(code *)piVar9[5])(*(undefined4 *)puVar3,iVar2,piVar15[1]);
            }
            else {
              iVar7 = FUN_00000ba0(iVar2,8);
              uVar6 = DAT_000011b4;
              if (iVar7 == 0) {
                FUN_00003a10(DAT_000011b4,0xfffffff8,DAT_000011cc,0x4c);
                iVar2 = -8;
                goto LAB_00000de6;
              }
              *(int *)(puVar3 + 0xe) = iVar7;
              iVar13 = iVar7;
              do {
                iVar17 = iVar13 + 8;
                FUN_000018b0(iVar13);
                iVar13 = iVar17;
              } while (iVar7 + iVar2 * 8 != iVar17);
              pcVar11 = (code *)*piVar15;
              uVar6 = *(undefined4 *)puVar3;
              if (pcVar11 != (code *)0x0) goto LAB_00000ce8;
LAB_00000dc0:
              piVar4 = (int *)0x0;
              iVar2 = (*(code *)piVar9[5])(uVar6,*(undefined4 *)(puVar3 + 8),piVar15[1]);
            }
            if (iVar2 != 0) {
              FUN_00003a10(DAT_00000f64,DAT_00000f60,iVar2,**(undefined4 **)(puVar3 + 4),
                           *(undefined4 *)(puVar3 + 8));
              uVar6 = DAT_00000f5c;
              goto LAB_00000de6;
            }
            if (*(int *)(puVar3 + 8) != 0) {
              puVar12 = *(undefined4 **)(puVar3 + 4);
              if (puVar12[6] == 0) {
                iVar2 = -1;
                uVar6 = DAT_000011b4;
              }
              else {
                iVar2 = FUN_00000ba0(*(int *)(puVar3 + 8),0x1c);
                *(int *)(puVar3 + 10) = iVar2;
                if (iVar2 != 0) {
                  if (*(int *)(puVar3 + 8) != 0) {
                    uVar16 = 0;
                    do {
                      puVar14 = (undefined1 *)(iVar2 + uVar16 * 0x1c);
                      uVar5 = FUN_00001f54(*(undefined4 *)puVar3,uVar16);
                      *(undefined4 *)(pcVar1 + 0x10) = uVar5;
                      uVar6 = DAT_000011b4;
                      if (piVar4[2] == 0) {
                        FUN_00003a10(DAT_000011b4,0xfffffff2,DAT_000011b8,0x76);
                        puVar12 = *(undefined4 **)(puVar3 + 4);
                        iVar2 = -0xe;
                        goto LAB_000010fc;
                      }
                      iVar2 = piVar4[1];
                      *(int **)(puVar14 + 4) = piVar4;
                      *(int *)(puVar14 + 8) = iVar2;
                      FUN_000018b0(puVar14 + 0x14);
                      iVar2 = puVar12[4];
                      if (iVar2 != 0) {
                        iVar7 = FUN_00000ba0(iVar2,8);
                        uVar6 = DAT_000011b4;
                        if (iVar7 != 0) {
                          *(int *)(puVar14 + 0x10) = iVar7;
                          iVar13 = iVar7;
                          do {
                            iVar17 = iVar13 + 8;
                            FUN_000018b0(iVar13);
                            iVar13 = iVar17;
                          } while (iVar2 * 8 + iVar7 != iVar17);
                          iVar2 = (*(code *)puVar12[6])(uVar5,piVar4[1],piVar4[2]);
                          goto joined_r0x00000ed8;
                        }
                        FUN_00003a10(DAT_000011b4,0xfffffff8,DAT_000011cc,0x4c);
                        iVar2 = -8;
LAB_00000eec:
                        puVar12 = *(undefined4 **)(puVar3 + 4);
                        goto LAB_000010fc;
                      }
                      iVar2 = (*(code *)puVar12[6])(uVar5,piVar4[1],piVar4[2]);
joined_r0x00000ed8:
                      if (iVar2 != 0) {
                        FUN_00003a10(DAT_00000f74,DAT_00000f70,iVar2,*piVar4);
                        uVar6 = DAT_00000f5c;
                        goto LAB_00000eec;
                      }
                      *puVar14 = 1;
                      uVar16 = uVar16 + 1;
                      piVar4 = piVar4 + 3;
                      if (*(uint *)(puVar3 + 8) <= uVar16) break;
                      iVar2 = *(int *)(puVar3 + 10);
                    } while( true );
                  }
                  goto LAB_00000d1e;
                }
                puVar12 = *(undefined4 **)(puVar3 + 4);
                iVar2 = -8;
                uVar6 = DAT_000011b4;
              }
LAB_000010fc:
              FUN_00003a10(DAT_000011c0,DAT_000011bc,iVar2,*puVar12);
              goto LAB_00000de6;
            }
LAB_00000d1e:
            if (((code *)piVar9[7] != (code *)0x0) &&
               (iVar2 = (*(code *)piVar9[7])(*(undefined4 *)puVar3), uVar6 = DAT_00000f5c,
               iVar2 != 0)) {
              FUN_00003a10(DAT_00000f5c,iVar2,DAT_00000f60,0xd2);
              goto LAB_00000de6;
            }
            *(undefined1 *)(puVar3 + 2) = 1;
            uVar16 = *(uint *)(pcVar1 + 4);
            uVar19 = uVar19 + 1;
            if (uVar16 <= uVar19) goto LAB_00000f04;
            puVar3 = (ushort *)(uVar19 * 0x28 + *(int *)(pcVar1 + 8));
            puVar3[0] = 0;
            puVar3[1] = 0;
            *(undefined1 *)puVar3 = 2;
            *puVar3 = *puVar3 & (ushort)DAT_00000f58 | (ushort)((uVar19 & 0xff) << 4);
            piVar9 = (int *)DAT_00000f50[uVar19];
            piVar15 = (int *)DAT_00000f54[uVar19];
            if (((*piVar9 == 0) || (3 < *(byte *)(piVar9 + 1))) || (piVar9[5] == 0)) break;
          } while( true );
        }
        iVar2 = -1;
        uVar6 = DAT_00000f5c;
LAB_00000de6:
        FUN_00003a10(uVar6,iVar2,DAT_00000f68,0xf2);
      }
      FUN_00003a10(DAT_00000f6c,iVar2);
    }
  }
  else {
    FUN_00003a10(DAT_000011a8,0xfffffff1,DAT_000011c8);
    iVar2 = -0xf;
  }
  return iVar2;
LAB_00000f96:
  uVar19 = *(uint *)(puVar3 + 8);
  FUN_00003a10(DAT_00001190,DAT_0000118c,iVar7,**(undefined4 **)(puVar3 + 4),uVar19);
LAB_00000faa:
  FUN_00003a10(DAT_00001194,iVar7,**(undefined4 **)(puVar3 + 4),*(undefined4 **)(puVar3 + 4),uVar19)
  ;
  FUN_00003a10(DAT_00001198,iVar7);
  return iVar7;
}



// FUNCTION 00001af8 FUN_00001af8

undefined4 FUN_00001af8(void)

{
  return *(undefined4 *)(DAT_00001b00 + 0x1c);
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



// FUNCTION 00002a10 FUN_00002a10

void FUN_00002a10(void)

{
  FUN_000020b4(0x20);
  return;
}



// FUNCTION 000079ec FUN_000079ec

undefined4 FUN_000079ec(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = DAT_00007a20;
  if (*DAT_00007a20 == 0) {
    piVar3 = (int *)*param_2;
    FUN_000042c8(2,DAT_00007a24);
    *piVar1 = *piVar1 + 1;
    FUN_00002048();
    FUN_000005f8();
    FUN_000020b0();
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0x76;
  }
  return 0;
}



// FUNCTION 000042c8 FUN_000042c8

int FUN_000042c8(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *local_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar2 = FUN_00001518(0x22);
  piVar1 = DAT_0000434c;
  if ((iVar2 == 0) && (uVar3 = DAT_0000434c[1], uVar3 != 0)) {
    iVar2 = *DAT_0000434c;
    if ((param_1 != 0) &&
       ((((param_1 & 0xffffffe0) == 0 && ((param_1 & param_1 - 1) == 0)) && (param_2 != 0)))) {
      iVar4 = 0;
      do {
        if ((*(char *)(*(int *)(iVar2 + 0xc) + 0x10) == '\0') ||
           ((*(uint *)(*(int *)(iVar2 + 0xc) + 8) & param_1) == 0)) {
          if (uVar3 <= iVar4 + 1U) {
            return 0;
          }
        }
        else {
          local_24 = &uStack_8;
          iVar2 = FUN_00003e28(param_2,&local_24);
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar3 = piVar1[1];
          if (uVar3 <= iVar4 + 1U) {
            return 0;
          }
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar4 * 0x10 + *piVar1;
      } while( true );
    }
    iVar2 = -1;
  }
  return iVar2;
}



// FUNCTION 00003a10 FUN_00003a10

undefined4 FUN_00003a10(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  char extraout_r1;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  uint *local_3c;
  uint local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar7 = FUN_00002888();
  pbVar2 = DAT_00003c0c;
  uVar10 = 0;
  if (iVar7 != 0) {
    bVar1 = *param_1;
    puVar3 = &local_c;
    puVar4 = DAT_00003c10;
    puVar6 = DAT_00003c14;
    while (uVar8 = (uint)bVar1, DAT_00003c10 = puVar4, DAT_00003c14 = puVar6, uVar8 != 0) {
      local_3c = puVar3;
      if (uVar8 == 0x25) {
LAB_00003a7a:
        uVar8 = (uint)param_1[1];
        param_1 = param_1 + 1;
        switch(uVar8 - 0x30 & 0xff) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 8:
        case 0x3c:
          goto switchD_00003a90_caseD_0;
        default:
          if (uVar8 == 10) {
            do {
            } while ((*puVar4 & 0x20) == 0);
            *puVar6 = 0xd;
          }
          do {
          } while ((*DAT_00003c10 & 0x20) == 0);
          *DAT_00003c14 = uVar8;
          break;
        case 0x28:
        case 0x40:
        case 0x48:
          local_3c = puVar3 + 1;
          FUN_000038c0(*puVar3,0x10);
          break;
        case 0x33:
          uVar8 = *puVar3;
          local_3c = puVar3 + 1;
          if ((uVar8 & 0xff) == 10) {
            do {
            } while ((*puVar4 & 0x20) == 0);
            *puVar6 = 0xd;
          }
          do {
          } while ((*DAT_00003c10 & 0x20) == 0);
          *DAT_00003c14 = uVar8 & 0xff;
          break;
        case 0x34:
          local_3c = puVar3 + 1;
          uVar11 = *puVar3;
          uVar8 = uVar11 + ((int)uVar11 >> 0x1f) ^ (int)uVar11 >> 0x1f;
          iVar7 = 0;
          do {
            iVar15 = iVar7;
            iVar7 = iVar15 + 1;
            FUN_00008b04(uVar8,10);
            pbVar2[iVar15] = extraout_r1 + 0x30;
            uVar8 = FUN_00008938(uVar8,10);
          } while (0 < (int)uVar8);
          if ((int)uVar11 < 0) {
            pbVar2[iVar7] = 0x2d;
            iVar7 = iVar15 + 2;
          }
          pbVar2[iVar7] = 0;
          uVar8 = (uint)*pbVar2;
          pbVar14 = pbVar2;
          if (uVar8 != 0) {
            do {
              pbVar12 = pbVar14;
              pbVar14 = pbVar12 + 1;
            } while (pbVar12[1] != 0);
            pbVar9 = pbVar2;
            pbVar14 = pbVar2;
            puVar3 = DAT_00003c10;
            puVar4 = DAT_00003c14;
            puVar5 = DAT_00003c14;
            puVar6 = DAT_00003c10;
            if (pbVar2 < pbVar12) {
              do {
                bVar1 = *pbVar9;
                pbVar13 = pbVar12 + -1;
                *pbVar9 = *pbVar12;
                pbVar9 = pbVar9 + 1;
                *pbVar12 = bVar1;
                pbVar12 = pbVar13;
              } while (pbVar9 < pbVar13);
              uVar8 = (uint)*pbVar2;
              puVar3 = DAT_00003c10;
              puVar4 = DAT_00003c14;
              puVar5 = DAT_00003c14;
              puVar6 = DAT_00003c10;
              if (uVar8 == 0) break;
            }
            do {
              DAT_00003c10 = puVar6;
              DAT_00003c14 = puVar5;
              puVar5 = DAT_00003c14;
              puVar6 = DAT_00003c10;
              if (uVar8 == 10) {
                do {
                } while ((*DAT_00003c10 & 0x20) == 0);
                DAT_00003c10 = puVar3;
                *DAT_00003c14 = 0xd;
                DAT_00003c14 = puVar4;
                puVar3 = DAT_00003c10;
                puVar4 = DAT_00003c14;
              }
              do {
                DAT_00003c14 = puVar4;
                DAT_00003c10 = puVar3;
                puVar3 = DAT_00003c10;
                puVar4 = DAT_00003c14;
              } while ((*puVar6 & 0x20) == 0);
              pbVar14 = pbVar14 + 1;
              *puVar5 = uVar8;
              uVar8 = (uint)*pbVar14;
              puVar3 = DAT_00003c10;
              puVar4 = DAT_00003c14;
            } while (uVar8 != 0);
          }
          break;
        case 0x43:
          pbVar14 = (byte *)*puVar3;
          local_3c = puVar3 + 1;
          bVar1 = *pbVar14;
          while (uVar8 = (uint)bVar1, uVar8 != 0) {
            if (uVar8 == 10) {
              do {
              } while ((*puVar4 & 0x20) == 0);
              *puVar6 = 0xd;
            }
            do {
            } while ((*puVar4 & 0x20) == 0);
            pbVar14 = pbVar14 + 1;
            *puVar6 = uVar8;
            bVar1 = *pbVar14;
          }
        }
        goto LAB_00003a6c;
      }
      if (uVar8 == 10) {
        do {
        } while ((*puVar4 & 0x20) == 0);
        *puVar6 = 0xd;
      }
      do {
      } while ((*DAT_00003c10 & 0x20) == 0);
      *DAT_00003c14 = uVar8;
LAB_00003a6c:
      pbVar14 = param_1 + 1;
      param_1 = param_1 + 1;
      puVar3 = local_3c;
      puVar4 = DAT_00003c10;
      puVar6 = DAT_00003c14;
      bVar1 = *pbVar14;
    }
    uVar10 = 1;
  }
  return uVar10;
switchD_00003a90_caseD_0:
  goto LAB_00003a7a;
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


