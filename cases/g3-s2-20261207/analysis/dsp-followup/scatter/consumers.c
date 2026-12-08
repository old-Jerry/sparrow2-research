
// FUNCTION 0001575c FUN_0001575c

void FUN_0001575c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = DAT_00015800;
  if (*(ushort *)(DAT_00015800 + param_2 * 2) != param_3) {
    puVar2 = (undefined4 *)(DAT_00015804 + param_2 * 0x1000);
    if (param_3 == 0x100) {
      FUN_00002dca(puVar2,DAT_00015808,0x200);
      *(undefined2 *)(iVar1 + param_2 * 2) = 0x100;
    }
    else if (param_3 == 0x80) {
      FUN_00002dca(puVar2,DAT_0001580c,0x100);
      *(undefined2 *)(iVar1 + param_2 * 2) = 0x80;
    }
    else {
      FUN_00045780(1,param_1,0x3d0,0x174);
    }
    FUN_000061b0(0x6227,6,param_1,0xf,param_2,param_3,*(undefined2 *)(iVar1 + param_2 * 2),*puVar2,
                 puVar2[1],puVar2[2],puVar2[3],puVar2[0x3e],puVar2[0x3f],puVar2[0x40],puVar2[0x41],
                 puVar2[0x7c],puVar2[0x7d],puVar2[0x7e],puVar2[0x7f]);
  }
  return;
}



// FUNCTION 0001b564 FUN_0001b564

undefined1 FUN_0001b564(int param_1)

{
  uint uVar1;
  int iVar2;
  
  for (uVar1 = 0;
      (iVar2 = *(int *)(DAT_0001b588 + uVar1 * 8), iVar2 != DAT_0001b58c && (iVar2 != param_1));
      uVar1 = uVar1 + 1 & 0xffff) {
  }
  return *(undefined1 *)(DAT_0001b588 + uVar1 * 8 + 4);
}



// FUNCTION 0002e0a8 FUN_0002e0a8

int FUN_0002e0a8(int param_1)

{
  return DAT_0002e0b8 + param_1 * 0x6c;
}



// FUNCTION 0002e0d0 FUN_0002e0d0

int FUN_0002e0d0(int param_1)

{
  return DAT_0002e0e0 + param_1 * 0x68;
}



// FUNCTION 00043c38 FUN_00043c38

void FUN_00043c38(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 local_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  uint local_28;
  
  local_38 = DAT_00043d98;
  uStack_34 = DAT_00043d9c;
  iVar3 = DAT_00043da0 + param_1 * 0x12;
  iVar14 = param_2 * 3;
  uVar2 = *(ushort *)(iVar3 + param_2 * 6);
  if (uVar2 < 0x25) {
    iStack_30 = param_1;
    iStack_2c = param_2;
    local_28 = param_3;
    if (uVar2 < 0x1f) {
      if (uVar2 < 0x19) {
        if (uVar2 < 0x13) {
          if (uVar2 < 0xd) {
            if (uVar2 < 7) {
              uVar9 = 0;
              if (uVar2 < 5) {
                FUN_00045780(1,0,0x2f4,0x128);
              }
            }
            else {
              uVar9 = 1;
            }
          }
          else {
            uVar9 = 2;
          }
        }
        else {
          uVar9 = 3;
        }
      }
      else {
        uVar9 = 4;
      }
    }
    else {
      uVar9 = 5;
    }
    iVar8 = DAT_00043da4 + uVar9 * 0x480;
    iVar13 = iVar3 + iVar14 * 2;
    if (*(byte *)(iVar13 + 4) != uVar9) {
      iVar10 = DAT_00043dac;
      if ((param_2 == 0) || (iVar10 = DAT_00043db0, param_2 == 2)) {
        iVar10 = *(int *)(iVar10 + param_1 * 4) + 0x800;
      }
      else {
        if (param_2 != 1) {
          return;
        }
        piVar4 = DAT_00043db4;
        if (param_1 != 0) {
          piVar4 = DAT_00043da8;
        }
        iVar10 = *piVar4 + 0xd8;
      }
      if (iVar10 != 0) {
        for (uVar11 = 0; uVar11 < local_28; uVar11 = uVar11 + 1 & 0xff) {
          if (param_2 == 1) {
            bVar1 = *(byte *)((int)&local_38 + uVar9);
            iVar6 = *DAT_00043da8;
            iVar7 = *DAT_00043db4;
            for (uVar5 = 0; uVar5 < bVar1; uVar5 = uVar5 + 1 & 0xff) {
              uVar12 = *(undefined4 *)(iVar8 + uVar5 * 4);
              if (param_1 == 0) {
                *(undefined4 *)(iVar7 + 0xd8) = uVar12;
                *(uint *)(iVar7 + 0xdc) = uVar5 + uVar11 * 0x24;
              }
              else {
                *(undefined4 *)(iVar6 + 0xd8) = uVar12;
                *(uint *)(iVar6 + 0xdc) = uVar5 + uVar11 * 0x24;
              }
            }
          }
          else {
            FUN_00002d40(iVar10,iVar8,(uint)*(byte *)((int)&local_38 + uVar9) << 2);
            iVar10 = iVar10 + 0x90;
          }
          iVar8 = iVar8 + 0x90;
        }
        FUN_000061b0(0x7059,6,param_1,4,param_2,param_1,*(undefined1 *)(iVar13 + 4),
                     *(undefined2 *)(iVar3 + iVar14 * 2));
        *(char *)(iVar13 + 4) = (char)uVar9;
      }
    }
  }
  return;
}



// FUNCTION 0003413c FUN_0003413c

int FUN_0003413c(int param_1)

{
  return DAT_0003414c + param_1 * 0x128;
}



// FUNCTION 00034150 FUN_00034150

int FUN_00034150(int param_1,int param_2)

{
  return DAT_0003416c + param_1 * 0x128 + param_2 * 0x48 + 8;
}



// FUNCTION 00038a40 FUN_00038a40

byte * FUN_00038a40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar1 = FUN_0002c750();
  iVar2 = FUN_0002ce48(param_1);
  pbVar4 = (byte *)(DAT_00038ad8 + param_1 * 0x10);
  if (*(char *)(iVar1 + 6) == '\0') {
    uVar3 = *(uint *)(pbVar4 + 4) & 0xf00fffff | (uint)*(byte *)(iVar2 + 0x47) << 0x14;
  }
  else {
    if ((*pbVar4 & 7) != 1) goto LAB_00038a84;
    uVar3 = *(uint *)(pbVar4 + 4) & 0xff83ffff | (*(byte *)(iVar2 + 0x47) & 0x1f) << 0x12;
  }
  *(uint *)(pbVar4 + 4) = uVar3;
LAB_00038a84:
  FUN_000061b0(&DAT_0000507a,6,param_1,0x12,0,0,*pbVar4,pbVar4[1],pbVar4[2],pbVar4[3],pbVar4[4],
               pbVar4[5],pbVar4[6],pbVar4[7],pbVar4[8],pbVar4[9],pbVar4[10],pbVar4[0xb],pbVar4[0xc],
               pbVar4[0xd],pbVar4[0xe],pbVar4[0xf]);
  return pbVar4;
}



// FUNCTION 00030414 FUN_00030414

void FUN_00030414(int param_1,ushort *param_2,int param_3,int param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = DAT_00030500;
  local_14 = DAT_00030504;
  if (param_1 == 1) {
    if (param_4 != 9) {
      *(byte *)(param_3 + 0x3e) = (byte)*param_2 & 0xf;
      *(char *)(param_3 + 0x3f) = (char)(1 << (((byte)*param_2 & 0x3f) >> 4) + 2);
      *(char *)(param_3 + 0x40) = (char)(1 << ((byte)*param_2 >> 6) + 1);
      *(byte *)(param_3 + 0x41) = (byte)(((uint)*param_2 << 0x17) >> 0x1f);
      *(byte *)(param_3 + 0x42) = (byte)(((uint)*param_2 << 0x15) >> 0x1e) + 1;
      *(undefined1 *)(param_3 + 0x43) =
           *(undefined1 *)((int)&local_18 + ((*param_2 & 0x1fff) >> 0xb));
      *(undefined1 *)(param_3 + 0x45) =
           *(undefined1 *)((int)&local_14 - ((int)((uint)*param_2 << 0x12) >> 0x1f));
      *(byte *)(param_3 + 0x46) = (byte)((uint)(*(int *)param_2 << 0xd) >> 0x1b);
      *(ushort *)(param_3 + 0x48) = (param_2[2] >> 8) << 2;
      *(undefined1 *)(param_3 + 0x44) = 0;
      *(byte *)(param_3 + 0x4a) = (byte)((uint)(*(int *)param_2 << 5) >> 0x1e);
      *(byte *)(param_3 + 0x4b) = (byte)((uint)(*(int *)param_2 << 1) >> 0x1c);
      *(char *)(param_3 + 0x4c) = '\x01' - (char)((*(int *)param_2 << 7) >> 0x1f);
      return;
    }
    *(uint *)(param_3 + 0x50) = (*(uint *)(param_2 + 2) & 0x1fffff) >> 0x11;
    *(ushort *)(param_3 + 0x54) = (ushort)(((uint)param_2[2] << 0x13) >> 0x13);
    *(byte *)(param_3 + 0x56) = (byte)((uint)(*(int *)(param_2 + 2) << 0xb) >> 0x1c);
    return;
  }
  if (param_1 != 0) {
    FUN_00045780(1,0,0x291,0xa3f);
    return;
  }
  *(undefined1 *)(param_3 + 0x3e) = 0;
  *(uint *)(param_3 + 0x58) = (byte)*param_2 & 0xf;
  *(uint *)(param_3 + 0x5c) = *(uint *)(param_2 + 2) >> 8;
  FUN_00002d40(DAT_00030508,param_2,0x10);
  return;
}



// FUNCTION 0003f92c FUN_0003f92c

uint FUN_0003f92c(undefined4 param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  iVar3 = FUN_0003e41c();
  bVar2 = *(byte *)(iVar3 + 0x1859);
  if ((bVar2 & 7) == 0) {
    iVar9 = 1;
  }
  else if ((bVar2 & 7) == 1) {
    iVar9 = 2;
  }
  else {
    iVar9 = 0;
  }
  *(byte *)(iVar3 + 0x1859) = bVar2 + 1;
  uVar11 = (uint)*(byte *)(iVar3 + iVar9 + 0x1856);
  uVar10 = DAT_0003fa00 + uVar11 * 0x210 + iVar9 * 0xb0;
  iVar7 = uVar10 + (*(uint *)(DAT_0003fa04 + (uint)*(byte *)(iVar3 + 0xff8) * 4) >> 3);
  puVar8 = (uint *)(iVar7 + -4);
  if (iVar9 == 0) {
    pbVar4 = (byte *)FUN_0003e404(*(undefined1 *)(iVar3 + 0xff9));
    uVar6 = *puVar8;
    uVar5 = *pbVar4 & 3;
    *puVar8 = uVar6 & 0xfffffffc | uVar5;
    uVar1 = (pbVar4[1] & 0x7f) << 2;
    *puVar8 = uVar6 & 0xfffffe00 | uVar5 | uVar1;
    *puVar8 = uVar6 & 0xffff0000 | uVar5 | uVar1 | (pbVar4[2] & 0x7f) << 9;
    *(undefined2 *)(iVar7 + -2) = *(undefined2 *)(pbVar4 + 4);
  }
  iVar3 = FUN_0003e3f8(param_1);
  uVar5 = DAT_0003fa00;
  if (iVar3 == 6) {
    FUN_00002e2e(DAT_0003fa00,0xb0,0xff);
    uVar10 = uVar5;
  }
  uVar5 = *puVar8;
  FUN_000061b0(0x702f,6,param_1,8,uVar10 & 0xffff,uVar10 >> 0x10,iVar9,uVar11,uVar5 >> 0x10,
               (uVar5 & 0xffff) >> 9,(uVar5 & 0x1ff) >> 2,uVar5 & 3);
  return uVar10;
}



// FUNCTION 000298b4 FUN_000298b4

int FUN_000298b4(uint param_1)

{
  if (1 < param_1) {
    FUN_00045780(1,0,0x280,0x21db);
  }
  return DAT_000298e0 + param_1 * 0xe08 + 0xa00;
}



// FUNCTION 0000bc8c FUN_0000bc8c

int FUN_0000bc8c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = DAT_0000bcf8;
  iVar3 = DAT_0000bcf4;
  iVar2 = DAT_0000bcf0;
  iVar1 = DAT_0000bcec;
  uVar5 = *(uint *)(DAT_0000bce8 + 0x54);
  uVar6 = *(uint *)(DAT_0000bce8 + 0x58) & 7;
  if (*(uint *)(DAT_0000bcf0 + 8) == uVar5) {
    return 0;
  }
  if (uVar5 != 0) {
    if (*(uint *)(DAT_0000bcf8 + 0x14) != uVar6) {
      *(int *)(DAT_0000bcf8 + 0xc) = *(int *)(DAT_0000bcf8 + 0xc) + 1;
      *(uint *)(iVar4 + 0x14) = uVar6;
    }
    *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 0xc) * 0x100 + ((uVar5 - iVar3) - 0x2610 >> 4);
  }
  *(uint *)(iVar2 + 8) = uVar5;
  uVar6 = *(uint *)(iVar2 + 4);
  if (uVar6 < uVar5) {
    return uVar5 - uVar6;
  }
  return (uVar5 - iVar3) + (iVar1 - uVar6) + -0x2610;
}



// FUNCTION 000458fc FUN_000458fc

void FUN_000458fc(int param_1,int *param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  piVar9 = param_2;
  iVar10 = param_3;
  iVar4 = FUN_0000bc8c();
  iVar3 = DAT_00045998;
  iVar2 = DAT_00045994;
  psVar1 = DAT_00045990;
  iVar8 = 0;
  do {
    if (iVar4 <= iVar8) {
      psVar6 = (short *)(*(int *)(iVar3 + 4) + iVar4);
      *(short **)(iVar3 + 4) = psVar6;
      if (psVar1 <= psVar6) {
        *(int *)(iVar3 + 4) = (int)psVar6 + (iVar2 - (int)psVar1) + 0x2610;
      }
      return;
    }
    psVar6 = (short *)(*(int *)(iVar3 + 4) + iVar8);
    if (psVar1 <= psVar6) {
      psVar6 = (short *)((int)psVar6 + (iVar2 - (int)psVar1) + 0x2610);
    }
    if (*psVar6 == 0x55aa) {
      *(short **)(param_1 + *param_2 * 4) = psVar6;
      iVar5 = *param_2;
      *param_2 = iVar5 + 1;
      if ((param_3 == 0) && (0x100 < iVar5 + 1)) {
        uVar7 = 0x8d;
        goto LAB_00045960;
      }
    }
    else if (param_3 == 0) {
      uVar7 = 0x91;
LAB_00045960:
      FUN_00045780(1,0,0x301,uVar7,param_1,piVar9,iVar10);
    }
    iVar8 = iVar8 + 0x10;
  } while( true );
}



// FUNCTION 00035ea4 FUN_00035ea4

void FUN_00035ea4(uint param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined1 auStack_a0 [8];
  byte local_98;
  byte local_97;
  byte local_96;
  undefined1 local_95;
  undefined1 local_94;
  undefined2 local_92;
  byte local_90;
  char local_8f;
  undefined1 local_8e;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_84 [4];
  int local_80 [4];
  uint local_70;
  undefined1 *local_6c;
  int local_68;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  local_68 = 0;
  local_44 = 0;
  local_3c = 1;
  local_6c = &local_64;
  puVar10 = (uint *)(DAT_000362a8 + (param_1 & 0x1f) * 0x20);
  uVar9 = puVar10[3];
  local_50 = (puVar10[4] & 0x1fffffff) >> 0x1c;
  local_34 = puVar10[5];
  uVar12 = (uVar9 & 0x3fffffff) >> 0x1c;
  uVar4 = *puVar10;
  local_54 = (uVar9 & 0x7ffffff) >> 0x18;
  bVar16 = 3 < local_54;
  local_38 = (uVar4 & 0x3ff) >> 9;
  uVar13 = (uVar4 & 0xff) >> 3;
  local_5c = (uVar4 & 7) >> 2;
  uVar15 = ((uVar4 & 0xfff) >> 10) + 1;
  if (bVar16) {
    local_54 = local_54 - 4 & 0xff;
  }
  local_58 = (uint)bVar16;
  local_70 = uVar4;
  local_4c = local_5c;
  local_48 = uVar4;
  local_40 = FUN_0001ddbe(local_5c,local_58);
  iVar5 = DAT_000362ac;
  bVar2 = (byte)(uVar9 >> 0x10) >> 2;
  bVar8 = (byte)uVar4 >> 3;
  if ((((uVar13 == 1) || (uVar13 == 2)) || (uVar13 == 6)) || ((uVar13 == 0xf || (uVar13 == 0x10))))
  {
    iVar14 = DAT_000362b4 + local_58 * 0xf4;
    iVar11 = iVar14 + local_54 * 0x29;
    local_2c = local_70 & 3;
    *(char *)(iVar11 + 0x4c) = (char)local_2c;
    *(char *)(iVar11 + 0x4d) = (char)local_5c;
    *(byte *)(iVar11 + 0x4e) = (byte)((puVar10[3] << 5) >> 0x1d);
    *(byte *)(iVar11 + 0x4f) = bVar8;
    local_30 = (local_70 & 0x1ff) >> 8;
    *(byte *)(iVar11 + 0x50) = (byte)((local_70 << 0x17) >> 0x1f);
    *(byte *)(iVar11 + 0x51) = bVar2;
    iVar5 = iVar5 + local_5c * 0x154;
    *(char *)(iVar11 + 0x52) =
         *(char *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12 + 0x40) + -1;
    *(undefined1 *)(iVar11 + 0x53) =
         *(undefined1 *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12 + 0x60);
    *(char *)(iVar11 + 0x54) = (char)local_50;
    if ((~puVar10[4] & 0x3f) == 0) {
      bVar2 = 0xff;
    }
    else {
      bVar2 = (byte)puVar10[4] & 0x3f;
    }
    *(byte *)(iVar11 + 0x55) = bVar2;
    bVar2 = (byte)((uVar9 << 2) >> 0x1e);
    *(byte *)(iVar11 + 0x56) = bVar2;
    *(byte *)(iVar11 + 0x57) = (byte)((local_70 << 6) >> 0x1f);
    *(byte *)(iVar11 + 0x59) = (byte)((local_70 << 2) >> 0x1e);
    *(byte *)(iVar11 + 0x58) = (byte)((local_70 << 7) >> 0x1f);
    *(byte *)(iVar11 + 0x5b) = (byte)(local_70 >> 8) >> 7;
    *(char *)(iVar11 + 0x5a) = (char)local_38;
    *(uint *)(iVar11 + 0x5c) = puVar10[2];
    *(uint *)(iVar11 + 0x60) = puVar10[3] & 0x3ffff;
    *(uint *)(iVar11 + 100) = local_34;
    *(uint *)(iVar11 + 0x6c) = puVar10[6];
    *(undefined1 *)(iVar11 + 0x70) =
         *(undefined1 *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12);
    *(undefined1 *)(iVar11 + 0x72) =
         *(undefined1 *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12 + 0xf4);
    *(undefined1 *)(iVar11 + 0x73) =
         *(undefined1 *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12 + 0x114);
    *(undefined1 *)(iVar11 + 0x74) =
         *(undefined1 *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12 + 0x134);
    if (-1 < (int)(local_70 << 1)) {
      *(undefined4 *)(iVar11 + 0x68) =
           *(undefined4 *)(DAT_000362b8 + ((uVar9 & 0xffffff) >> 0x12) * 0x20 + 0x1c);
    }
    iVar6 = iVar14 + local_54 * 0x10;
    if ((uVar13 == 2) && (local_50 == 0)) {
      local_3c = FUN_0001fda4(local_58,*(undefined1 *)(iVar11 + 0x4c));
    }
    if ((local_38 == 0) || (local_3c == 0)) {
      *(undefined1 *)(iVar6 + 0x17) = 0;
      *(char *)(iVar14 + uVar12 + 4) = *(char *)(iVar14 + uVar12 + 4) + '\x01';
    }
    else {
      *(char *)(iVar14 + uVar12) = *(char *)(iVar14 + uVar12) + '\x01';
      *(uint *)(iVar6 + 0xc) = DAT_000362bc + puVar10[2] * 8;
      *(ushort *)(iVar6 + 0x10) = (ushort)((puVar10[3] << 0xe) >> 0x11);
      *(char *)(iVar6 + 0x12) = (char)local_50;
      *(char *)(iVar6 + 0x13) = (char)(local_70 >> 0x10);
      *(undefined1 *)(iVar6 + 0x17) = 1;
      *(undefined1 *)(iVar6 + 0x18) =
           *(undefined1 *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12 + 0x20);
      *(undefined1 *)(iVar6 + 0x19) =
           *(undefined1 *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12);
      *(byte *)(iVar6 + 0x1a) = (byte)puVar10[4] & 0x3f;
      *(undefined1 *)(iVar6 + 0x1b) =
           *(undefined1 *)(iVar5 + ((puVar10[3] & 0x7ffffff) >> 0x18) * 4 + uVar12 + 0x40);
      *(char *)(iVar14 + local_54 + 8) = (char)local_2c;
    }
    local_98 = *(byte *)(iVar14 + uVar12);
    local_97 = *(byte *)(iVar14 + uVar12 + 4);
    if ((uint)local_98 + (uint)local_97 == uVar15) {
      local_96 = (byte)(local_70 >> 0x1f);
      local_95 = (undefined1)local_4c;
      local_94 = (undefined1)local_58;
      local_92 = (undefined2)(puVar10[1] % 0x2800);
      local_8f = (char)local_30;
      local_8e = *(undefined1 *)(iVar5 + 0xe0);
      iVar6 = iVar5 + local_58 * 4;
      local_8c = *(undefined4 *)(iVar6 + 0xe4);
      local_88 = *(undefined4 *)(iVar6 + 0xec);
      for (uVar4 = 0; uVar4 < uVar15; uVar4 = uVar4 + 1 & 0xff) {
        local_84[uVar4] = *(undefined1 *)(iVar14 + uVar4 + 8);
        local_80[uVar4] = iVar14 + uVar4 * 0x10 + 0xc;
      }
      local_90 = bVar8;
      if ((bVar8 == 1) && (local_8f == '\x01')) {
        thunk_EXT_FUN_7304f50e(auStack_a0);
      }
      pcVar7 = (char *)FUN_0001bd68(local_5c);
      if (*pcVar7 == '\0') {
        FUN_000376e0(auStack_a0);
      }
      if ((*(char *)(iVar11 + 0x50) == '\0') && (uVar13 == 2)) {
        local_44 = FUN_000015f0(1,0xb4,0xc020);
        *(char *)(local_44 + 8) = (char)uVar15;
        *(byte *)(local_44 + 0xb) = (byte)((local_48 << 4) >> 0x1e);
        *(byte *)(local_44 + 9) = bVar2;
        *(byte *)(local_44 + 10) = bVar8;
        *(uint *)(local_44 + 0xc) = puVar10[1];
        for (uVar4 = 0; uVar4 < uVar15; uVar4 = uVar4 + 1 & 0xff) {
          FUN_00002d40(uVar4 * 0x29 + local_44 + 0x10,iVar14 + uVar4 * 0x29 + 0x4c,0x29);
        }
        FUN_0000190c(&local_44,10);
      }
      local_68 = FUN_000015f0(1,0xb7,0xc009);
      *(char *)(local_68 + 8) = (char)uVar15;
      *(byte *)(local_68 + 0xc) = (byte)((local_48 << 4) >> 0x1e);
      *(byte *)(local_68 + 9) = bVar2;
      *(byte *)(local_68 + 10) = (byte)((local_48 << 0x11) >> 0x1e);
      *(byte *)(local_68 + 0xb) = bVar8;
      *(uint *)(local_68 + 0xf) = puVar10[1];
      *(byte *)(local_68 + 0xd) = (byte)(local_48 >> 0x1f);
      *(char *)(local_68 + 0xe) = (char)local_40;
      for (uVar4 = 0; uVar4 < uVar15; uVar4 = uVar4 + 1 & 0xff) {
        iVar11 = uVar4 * 0x29;
        FUN_00002d40(local_68 + iVar11 + 0x13,iVar14 + iVar11 + 0x4c,0x29);
        *(undefined1 *)(local_68 + iVar11 + 0x38) = *(undefined1 *)(iVar5 + 0xe0);
      }
      if (((uVar13 == 2) || (uVar13 == 0xf)) || (uVar13 == 0x10)) {
        FUN_000375e0(local_68);
      }
      FUN_0000190c(&local_68,10);
      iVar5 = DAT_00036408;
      *(undefined1 *)(iVar14 + uVar12) = 0;
      *(undefined1 *)(iVar14 + uVar12 + 4) = 0;
      if (*(char *)(iVar5 + 0x14) == '\x01') {
        if ((*(char *)(iVar5 + 0x16) == '\x01') && (*(byte *)(iVar5 + 4) == uVar13)) {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
        local_6c[1] = uVar3;
        *local_6c = 0;
        local_6c[2] = 0;
        cVar1 = *(char *)(iVar5 + 0x18);
        for (uVar4 = 0; uVar4 < uVar15; uVar4 = uVar4 + 1 & 0xff) {
          local_6c[3] = *(undefined1 *)(iVar14 + uVar4 * 0x29 + 0x54);
          local_6c[5] = (char)uVar4;
          local_6c[4] = bVar2;
          thunk_EXT_FUN_7301e4d6(local_4c,local_6c);
          if ((*(char *)(iVar5 + 0x18) != '\0') && (cVar1 != '\0')) {
            return;
          }
        }
      }
    }
  }
  else {
    local_68 = FUN_000015f0(1,0xb7,0xc009);
    *(undefined1 *)(local_68 + 8) = 1;
    *(byte *)(local_68 + 0xb) = bVar8;
    *(uint *)(local_68 + 0xf) = puVar10[1];
    *(char *)(local_68 + 0xe) = (char)local_40;
    *(byte *)(local_68 + 0x13) = (byte)local_48 & 3;
    *(char *)(local_68 + 0x14) = (char)local_5c;
    *(byte *)(local_68 + 0x15) = (byte)((puVar10[3] << 5) >> 0x1d);
    *(byte *)(local_68 + 0x16) = bVar8;
    *(byte *)(local_68 + 0x17) = (byte)((local_48 << 0x17) >> 0x1f);
    *(byte *)(local_68 + 0x18) = bVar2;
    *(undefined1 *)(local_68 + 0x19) = 1;
    *(char *)(local_68 + 0x1b) = (char)local_50;
    if ((~puVar10[4] & 0x3f) == 0) {
      bVar8 = 0xff;
    }
    else {
      bVar8 = (byte)puVar10[4] & 0x3f;
    }
    *(byte *)(local_68 + 0x1c) = bVar8;
    *(uint *)(local_68 + 0x23) = puVar10[2];
    *(uint *)(local_68 + 0x27) = puVar10[3] & 0x3ffff;
    *(uint *)(local_68 + 0x2b) = local_34;
    *(undefined1 *)(local_68 + 0x38) = *(undefined1 *)(iVar5 + local_5c * 0x154 + 0xe0);
    FUN_0000190c(&local_68,10);
    if (*(char *)(DAT_000362b0 + 0x14) == '\x01') {
      local_63 = *(byte *)(DAT_000362b0 + 4) == uVar13;
      local_64 = 0;
      local_62 = 0;
      local_5f = 0;
      local_61 = (undefined1)local_50;
      local_60 = 0;
      thunk_EXT_FUN_7301e4d6(local_4c,local_6c);
    }
  }
  return;
}



// FUNCTION 7304f5d4 FUN_7304f5d4

void FUN_7304f5d4(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar1 = thunk_FUN_0003e41c(param_1);
  iVar2 = thunk_FUN_0002b6ee(param_1,param_2);
  uVar10 = DAT_7304f994;
  iVar3 = 0x8000;
  if (param_3 == 0) {
    if (param_4 == 1) {
      uVar8 = 1;
      uVar5 = iVar2 * 0x8000 + DAT_7304f994;
      iVar7 = 0x100;
      uVar4 = 1;
      iVar3 = DAT_7304f9a8;
      uVar10 = DAT_7304f9a4;
    }
    else {
      if (param_2 != 0) {
        thunk_FUN_00045780(1,param_1,0x234,0x20a);
      }
      uVar5 = iVar2 * 0x20000 + DAT_7304f998;
      uVar8 = 8;
      iVar7 = 0x2040;
      uVar4 = 2;
      iVar3 = DAT_7304f9a0;
    }
  }
  else {
    if (param_4 == 1) {
      if (param_3 == 8) {
        iVar3 = 0x40000;
        iVar7 = 0x4130;
        uVar9 = DAT_7304f9ac;
      }
      else {
        iVar7 = 0x710;
        uVar9 = DAT_7304f994;
      }
      if (param_7 == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 4;
      }
      uVar4 = 2;
      uVar10 = uVar9 + iVar3 * 2;
      uVar5 = iVar2 * iVar3 + uVar9;
      *(uint *)(iVar1 + 0xf5c) = (int)(short)(uVar8 << 1) * (int)(short)iVar7 + iVar3 + uVar9;
      goto LAB_7304f636;
    }
    iVar3 = thunk_FUN_0001c074(param_5);
    if ((iVar3 == 1) || (param_6 == 1)) {
      uVar4 = 4;
      iVar7 = 0x1580;
    }
    else {
      uVar4 = 2;
      iVar7 = 0x2b00;
    }
    uVar5 = iVar2 * 0x20000 + DAT_7304f998;
    uVar8 = 5;
    iVar3 = (int)(short)((short)uVar4 + (short)(uVar4 << 2)) * (int)(short)iVar7 + DAT_7304f99c;
  }
  *(int *)(iVar1 + 0xf5c) = iVar3;
LAB_7304f636:
  for (uVar9 = 0; uVar9 < uVar4; uVar9 = uVar9 + 1 & 0xff) {
    for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1 & 0xff) {
      *(uint *)(iVar1 + iVar2 * 0x88 + uVar9 * 0x20 + uVar6 * 4 + 0xedc) = uVar5;
      if ((uVar5 & 7) != 0) {
        thunk_FUN_00045780(1,param_1,0x234,0x255);
      }
      uVar5 = uVar5 + iVar7;
    }
  }
  if (uVar10 < (uint)(*(int *)(iVar1 + 0xf5c) + iVar7)) {
    thunk_FUN_00045780(1,param_1,0x234,0x25b);
  }
  if ((*(byte *)(iVar1 + 0xf5c) & 7) != 0) {
    thunk_FUN_00045780(1,param_1,0x234,0x25e);
  }
  thunk_FUN_00002e2e(*(undefined4 *)(iVar1 + 0xf5c),iVar7,0xff);
  return;
}



// FUNCTION 73052a30 FUN_73052a30

void FUN_73052a30(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar6 = DAT_73052cdc;
  uVar5 = DAT_73052cd8;
  puVar4 = DAT_73052cd4;
  puVar9 = DAT_73052cd4 + 0xb;
  puVar8 = (undefined4 *)((int)DAT_73052cd4 + 0x42);
  *(undefined1 *)((int)DAT_73052cd4 + 0x10f) = 0;
  *(undefined1 *)(puVar4 + 0x44) = 0;
  *(undefined1 *)((int)puVar4 + 0x111) = 0;
  puVar4[0x45] = 0;
  *(undefined1 *)((int)puVar4 + 0x112) = 0;
  *puVar4 = 1;
  puVar4[1] = uVar5;
  puVar4[2] = 0x1e8000;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  *(undefined1 *)((int)puVar4 + 0xe) = 0;
  *(undefined1 *)((int)puVar4 + 0xf) = 0;
  *(undefined1 *)(puVar4 + 4) = 1;
  *(undefined1 *)((int)puVar4 + 0x11) = 1;
  *(undefined1 *)((int)puVar4 + 0x12) = 0;
  *(undefined1 *)((int)puVar4 + 0x13) = 0;
  *(undefined1 *)(puVar4 + 5) = 0;
  *(undefined2 *)((int)puVar4 + 0x15) = 0;
  *(undefined2 *)((int)puVar4 + 0x17) = 0;
  *(undefined2 *)((int)puVar4 + 0x19) = 0;
  *(undefined2 *)((int)puVar4 + 0x1b) = 0;
  *(undefined4 *)((int)puVar4 + 0x1d) = 0;
  *(undefined2 *)((int)puVar4 + 0x21) = 1;
  *(undefined2 *)((int)puVar4 + 0x23) = 0;
  *(undefined2 *)((int)puVar4 + 0x25) = 0;
  *(undefined1 *)((int)puVar4 + 0x27) = 0;
  *(undefined1 *)(puVar4 + 10) = 0;
  *(undefined1 *)((int)puVar4 + 0x29) = 0;
  *(undefined1 *)((int)puVar4 + 0x2a) = 0;
  *(undefined1 *)((int)puVar4 + 0x2b) = 0;
  *puVar9 = uVar6;
  *(undefined1 *)(puVar4 + 0xc) = 0;
  *(undefined1 *)((int)puVar4 + 0x31) = 1;
  *(undefined1 *)((int)puVar4 + 0x32) = 1;
  *(undefined1 *)((int)puVar4 + 0x33) = 0;
  *(undefined1 *)(puVar4 + 0xd) = 0;
  *(undefined1 *)((int)puVar4 + 0x35) = 0;
  *(undefined2 *)((int)puVar4 + 0x36) = 0;
  *(undefined2 *)(puVar4 + 0xe) = 0;
  *(undefined2 *)(puVar4 + 0xf) = 0;
  *(undefined2 *)((int)puVar4 + 0x3e) = 0;
  *(undefined2 *)(puVar4 + 0x10) = 0;
  *puVar8 = uVar6;
  *(undefined1 *)((int)puVar4 + 0x46) = 0;
  *(undefined1 *)((int)puVar4 + 0x47) = 1;
  *(undefined1 *)(puVar4 + 0x12) = 1;
  *(undefined1 *)((int)puVar4 + 0x49) = 0;
  *(undefined1 *)((int)puVar4 + 0x4a) = 0;
  *(undefined1 *)((int)puVar4 + 0x4b) = 0;
  *(undefined1 *)(puVar4 + 0x13) = 0;
  *(undefined1 *)((int)puVar4 + 0x4d) = 0;
  *(undefined1 *)((int)puVar4 + 0x4e) = 0;
  *(undefined2 *)((int)puVar4 + 0x4f) = 0;
  *(undefined2 *)((int)puVar4 + 0x51) = 0;
  *(undefined2 *)((int)puVar4 + 0x55) = 0;
  *(undefined2 *)((int)puVar4 + 0x57) = 0;
  *(undefined2 *)((int)puVar4 + 0x59) = 0;
  *(undefined1 *)((int)puVar4 + 0x5b) = 0;
  *(undefined1 *)(puVar4 + 0x17) = 0;
  *(undefined1 *)((int)puVar4 + 0x5d) = 0;
  *(undefined1 *)((int)puVar4 + 0x5e) = 0;
  *(undefined1 *)((int)puVar4 + 0x5f) = 0;
  *(undefined1 *)(puVar4 + 0x18) = 0;
  *(undefined1 *)((int)puVar4 + 0x61) = 0;
  *(undefined1 *)((int)puVar4 + 0x62) = 0;
  *(undefined1 *)((int)puVar4 + 99) = 0;
  *(undefined1 *)(puVar4 + 0x19) = 0;
  *(undefined1 *)((int)puVar4 + 0x65) = 0;
  *(undefined1 *)((int)puVar4 + 0x66) = 0;
  *(undefined1 *)((int)puVar4 + 0x67) = 0;
  *(undefined1 *)(puVar4 + 0x1a) = 0;
  *(undefined1 *)((int)puVar4 + 0x69) = 0;
  *(undefined1 *)((int)puVar4 + 0x6a) = 0;
  *(undefined1 *)((int)puVar4 + 0x6b) = 0;
  *(undefined1 *)(puVar4 + 0x1b) = 0;
  *(undefined1 *)((int)puVar4 + 0x6d) = 0;
  *(undefined1 *)((int)puVar4 + 0x6e) = 0;
  *(undefined1 *)((int)puVar4 + 0x6f) = 0;
  *(undefined1 *)(puVar4 + 0x1c) = 0;
  *(undefined1 *)((int)puVar4 + 0x71) = 0;
  iVar3 = DAT_73052ce0;
  *(undefined1 *)((int)puVar4 + 0x72) = 0;
  *(undefined1 *)((int)puVar4 + 0x73) = 0;
  *(undefined1 *)(puVar4 + 0x1d) = 0;
  *(undefined1 *)((int)puVar4 + 0x75) = 0;
  if (*(short *)(iVar3 + 2) == 1) {
    *(undefined1 *)((int)puVar4 + 0x6a) = 0xf;
    *(undefined1 *)((int)puVar4 + 0x6b) = 0xf;
  }
  *(undefined4 *)((int)puVar4 + 0x76) = 0;
  *(undefined1 *)((int)puVar4 + 0x7a) = 0;
  *(undefined1 *)((int)puVar4 + 0x7b) = 1;
  *(undefined1 *)(puVar4 + 0x1f) = 1;
  *(undefined1 *)((int)puVar4 + 0x7d) = 1;
  *(undefined2 *)((int)puVar4 + 0x7e) = 0;
  *(undefined2 *)(puVar4 + 0x20) = 0;
  *(undefined2 *)((int)puVar4 + 0x82) = 0x1ff;
  *(undefined2 *)(puVar4 + 0x21) = 0;
  *(undefined2 *)((int)puVar4 + 0x86) = 0;
  *(undefined2 *)(puVar4 + 0x22) = 0x800;
  *(undefined2 *)((int)puVar4 + 0x8a) = 0;
  *(undefined2 *)(puVar4 + 0x23) = 0;
  *(undefined2 *)((int)puVar4 + 0x8e) = 0;
  *(undefined1 *)(puVar4 + 0x24) = 0;
  *(undefined1 *)((int)puVar4 + 0x91) = 0;
  *(undefined1 *)((int)puVar4 + 0x92) = 3;
  *(undefined1 *)((int)puVar4 + 0x93) = 0;
  *(undefined1 *)(puVar4 + 0x25) = 0;
  *(undefined1 *)((int)puVar4 + 0x95) = 0;
  *(undefined2 *)((int)puVar4 + 0x96) = 0;
  *(undefined2 *)(puVar4 + 0x26) = 0;
  *(undefined4 *)((int)puVar4 + 0x9a) = 0;
  *(undefined1 *)((int)puVar4 + 0x9e) = 0;
  *(undefined1 *)((int)puVar4 + 0x9f) = 0;
  *(undefined1 *)(puVar4 + 0x28) = 1;
  *(undefined1 *)((int)puVar4 + 0xa1) = 1;
  *(undefined2 *)((int)puVar4 + 0xa2) = 0;
  *(undefined2 *)(puVar4 + 0x29) = 0x1ff;
  *(undefined2 *)((int)puVar4 + 0xa6) = 0;
  *(undefined2 *)(puVar4 + 0x2a) = 0;
  *(undefined2 *)((int)puVar4 + 0xaa) = 0;
  *(undefined1 *)(puVar4 + 0x2b) = 1;
  *(undefined1 *)((int)puVar4 + 0xad) = 4;
  *(undefined2 *)((int)puVar4 + 0xae) = 700;
  *(undefined2 *)(puVar4 + 0x2c) = 0x40a;
  *(undefined1 *)((int)puVar4 + 0xb2) = 1;
  *(undefined1 *)((int)puVar4 + 0xb3) = 0;
  *(undefined1 *)(puVar4 + 0x2d) = 0;
  *(undefined1 *)((int)puVar4 + 0xb5) = 0;
  *(undefined2 *)((int)puVar4 + 0xb6) = 0;
  *(undefined2 *)(puVar4 + 0x2e) = 0;
  *(undefined2 *)((int)puVar4 + 0xba) = 0;
  *(undefined2 *)(puVar4 + 0x2f) = 0;
  *(undefined2 *)((int)puVar4 + 0xbe) = 0;
  *(undefined2 *)(puVar4 + 0x30) = 0;
  *(undefined4 *)((int)puVar4 + 0xc2) = 0;
  *(undefined4 *)((int)puVar4 + 0xc6) = 0;
  *(undefined4 *)((int)puVar4 + 0xca) = 0;
  *(undefined2 *)((int)puVar4 + 0xce) = 0;
  *(undefined2 *)(puVar4 + 0x34) = 0;
  *(undefined1 *)((int)puVar4 + 0xd2) = 1;
  *(undefined1 *)((int)puVar4 + 0xd3) = 6;
  *(undefined1 *)(puVar4 + 0x35) = 6;
  *(undefined1 *)((int)puVar4 + 0xd5) = 6;
  *(undefined1 *)((int)puVar4 + 0xd6) = 1;
  *(undefined1 *)((int)puVar4 + 0xd7) = 1;
  *(undefined1 *)(puVar4 + 0x36) = 1;
  *(undefined1 *)((int)puVar4 + 0xd9) = 0;
  *(undefined2 *)((int)puVar4 + 0xda) = 0x7e0;
  *(undefined2 *)(puVar4 + 0x37) = 0x7e0;
  *(undefined2 *)((int)puVar4 + 0xde) = 0x7e0;
  *(undefined2 *)(puVar4 + 0x38) = 0;
  *(undefined2 *)((int)puVar4 + 0xe2) = 0;
  *(undefined2 *)(puVar4 + 0x39) = 0;
  *(undefined2 *)((int)puVar4 + 0xe6) = 0;
  *(undefined2 *)(puVar4 + 0x3a) = 0;
  *(undefined1 *)((int)puVar4 + 0xea) = 0;
  *(undefined1 *)((int)puVar4 + 0xeb) = 0;
  *(undefined1 *)(puVar4 + 0x3b) = 0;
  *(undefined1 *)((int)puVar4 + 0xed) = 0;
  *(undefined1 *)((int)puVar4 + 0xee) = 0;
  *(undefined1 *)((int)puVar4 + 0xef) = 0;
  *(undefined1 *)(puVar4 + 0x3c) = 0;
  *(undefined1 *)((int)puVar4 + 0xf1) = 0;
  *(undefined1 *)((int)puVar4 + 0xf2) = 0;
  *(undefined1 *)((int)puVar4 + 0xf3) = 0;
  *(undefined1 *)(puVar4 + 0x3d) = 0;
  *(undefined1 *)((int)puVar4 + 0xf5) = 0;
  *(undefined1 *)((int)puVar4 + 0xf6) = 0;
  *(undefined1 *)((int)puVar4 + 0xf7) = 0;
  *(undefined1 *)(puVar4 + 0x3e) = 0;
  *(undefined1 *)((int)puVar4 + 0xf9) = 0;
  *(undefined1 *)((int)puVar4 + 0xfa) = 0;
  *(undefined1 *)((int)puVar4 + 0xfb) = 0;
  *(undefined1 *)(puVar4 + 0x3f) = 0;
  *(undefined1 *)((int)puVar4 + 0xfd) = 0;
  *(undefined1 *)((int)puVar4 + 0xfe) = 0;
  *(undefined1 *)((int)puVar4 + 0xff) = 0;
  *(undefined1 *)(puVar4 + 0x40) = 0;
  *(undefined1 *)((int)puVar4 + 0x102) = 0;
  *(undefined1 *)((int)puVar4 + 0x103) = 0;
  *(undefined1 *)(puVar4 + 0x41) = 0;
  *(undefined1 *)((int)puVar4 + 0x105) = 0;
  *(undefined1 *)((int)puVar4 + 0x101) = 0;
  *(undefined1 *)((int)puVar4 + 0x106) = 0;
  *(undefined1 *)((int)puVar4 + 0x107) = 0;
  *(undefined1 *)(puVar4 + 0x42) = 0;
  *(undefined1 *)((int)puVar4 + 0x109) = 0;
  *(undefined1 *)((int)puVar4 + 0x10a) = 0;
  *(undefined1 *)((int)puVar4 + 0x10b) = 0;
  *(undefined1 *)(puVar4 + 0x43) = 0;
  *(undefined1 *)((int)puVar4 + 0x10d) = 0;
  *(undefined1 *)((int)puVar4 + 0x10e) = 0;
  iVar3 = DAT_7301eb20;
  if ((DAT_7301ebac[0x15] == '\0') || (DAT_7301eb24[0x13] == '\0')) {
    cVar1 = *DAT_7301ebac;
    cVar2 = *DAT_7301eb24;
    if ((cVar1 == '\x01') || (cVar2 == '\x01')) {
      *(undefined1 *)(DAT_7301eb20 + 0x111) = 1;
      if ((cVar1 != '\0') || (uVar7 = 1, cVar2 != '\x01')) {
        uVar7 = 0;
      }
      *(undefined1 *)(iVar3 + 0x110) = uVar7;
    }
  }
  return;
}



// FUNCTION 7303f7e8 FUN_7303f7e8

void FUN_7303f7e8(undefined4 param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_7303fb94;
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      thunk_FUN_0002b6ee(param_1,uVar4);
      iVar3 = thunk_FUN_0001e04c();
      sVar2 = thunk_FUN_00041ae8(*(undefined4 *)(iVar3 + 0x30),0,5);
      *(short *)(iVar3 + 0x36) =
           (sVar2 + *(short *)(iVar3 + 0x34) * -0x20 + -0xc00) -
           *(short *)(iVar1 + (uint)*(byte *)(iVar3 + 4) * 2);
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < param_2);
    return;
  }
  return;
}


