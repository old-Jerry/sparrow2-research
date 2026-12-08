# Source: lk_bllk.bin SHA256=8896cacb4d65c8604f14b51e4893054117dbc236f1690a8c71efc6ff90e96ce2
# base=0x61100000, Thumb little endian; selected code ranges only; Capstone 5.0.7
# Ghidra Cortex auto-analysis/decompilation cross-reference: ../security-data/lk-*; data interpreted as code in auto-analysis is not evidence.

RANGE file+0x12c..0x13c VA 0x6110012c..0x6110013c (end exclusive)
6110012c +0012c 72 b6      cpsid     i
6110012e +0012e 03 4b      ldr       r3, [pc, #0xc] ; literal @6110013c=e000e010
61100130 +00130 1a 68      ldr       r2, [r3]
61100132 +00132 22 f0 01 02 bic       r2, r2, #1
61100136 +00136 1a 60      str       r2, [r3]
61100138 +00138 70 47      bx        lr
6110013a +0013a 00 bf      nop       

RANGE file+0x18c..0x1b0 VA 0x6110018c..0x611001b0 (end exclusive)
6110018c +0018c 02 4b      ldr       r3, [pc, #8] ; literal @61100198=4804003c
6110018e +0018e 18 68      ldr       r0, [r3]
61100190 +00190 c0 f3 40 60 ubfx      r0, r0, #0x19, #1
61100194 +00194 70 47      bx        lr
61100196 +00196 00 bf      nop       
61100198 +00198 3c 00      movs      r4, r7
6110019a +0019a 04 48      ldr       r0, [pc, #0x10] ; literal @611001ac=4804003c
6110019c +0019c 03 4b      ldr       r3, [pc, #0xc] ; literal @611001ac=4804003c
6110019e +0019e 18 68      ldr       r0, [r3]
611001a0 +001a0 00 f0 03 00 and       r0, r0, #3
611001a4 +001a4 c2 1e      subs      r2, r0, #3
611001a6 +001a6 50 42      rsbs      r0, r2, #0
611001a8 +001a8 50 41      adcs      r0, r2
611001aa +001aa 70 47      bx        lr
611001ac +001ac 3c 00      movs      r4, r7
611001ae +001ae 04 48      ldr       r0, [pc, #0x10] ; literal @611001c0=0006e88d

RANGE file+0xb98..0xb9c VA 0x61100b98..0x61100b9c (end exclusive)
61100b98 +00b98 72 b6      cpsid     i

RANGE file+0xbb8..0xbd8 VA 0x61100bb8..0x61100bd8 (end exclusive)
61100bb8 +00bb8 80 b5      push      {r7, lr}
61100bba +00bba 0d 46      mov       r5, r1
61100bbc +00bbc 16 46      mov       r6, r2
61100bbe +00bbe 1f 46      mov       r7, r3
61100bc0 +00bc0 d0 f8 00 e0 ldr.w     lr, [r0]
61100bc4 +00bc4 d0 f8 04 c0 ldr.w     ip, [r0, #4]
61100bc8 +00bc8 02 9c      ldr       r4, [sp, #8]
61100bca +00bca 28 46      mov       r0, r5
61100bcc +00bcc 31 46      mov       r1, r6
61100bce +00bce 3a 46      mov       r2, r7
61100bd0 +00bd0 23 46      mov       r3, r4
61100bd2 +00bd2 f5 46      mov       sp, lr
61100bd4 +00bd4 60 47      bx        ip
61100bd6 +00bd6 70 47      bx        lr

RANGE file+0xbdc..0xc2c VA 0x61100bdc..0x61100c2c (end exclusive)
61100bdc +00bdc 13 b5      push      {r0, r1, r4, lr}
61100bde +00bde 04 46      mov       r4, r0
61100be0 +00be0 21 46      mov       r1, r4
61100be2 +00be2 12 48      ldr       r0, [pc, #0x48] ; literal @61100c2c=6110daed 'exception frame at %p\n'
61100be4 +00be4 08 f0 26 fc bl        #0x61109434
61100be8 +00be8 e3 6a      ldr       r3, [r4, #0x2c]
61100bea +00bea 11 48      ldr       r0, [pc, #0x44] ; literal @61100c30=6110db04 '\tr0  0x%08x r1  0x%08x r2  0x%08x r3 0x%08x r4 0x%08x\n'
61100bec +00bec 00 93      str       r3, [sp]
61100bee +00bee 23 68      ldr       r3, [r4]
61100bf0 +00bf0 04 f1 20 01 add.w     r1, r4, #0x20
61100bf4 +00bf4 01 93      str       r3, [sp, #4]
61100bf6 +00bf6 0e c9      ldm       r1, {r1, r2, r3}
61100bf8 +00bf8 08 f0 1c fc bl        #0x61109434
61100bfc +00bfc 23 69      ldr       r3, [r4, #0x10]
61100bfe +00bfe 0d 48      ldr       r0, [pc, #0x34] ; literal @61100c34=6110db3b '\tr5  0x%08x r6  0x%08x r7  0x%08x r8 0x%08x r9 0x%08x\n'
61100c00 +00c00 00 93      str       r3, [sp]
61100c02 +00c02 63 69      ldr       r3, [r4, #0x14]
61100c04 +00c04 21 1d      adds      r1, r4, #4
61100c06 +00c06 01 93      str       r3, [sp, #4]
61100c08 +00c08 0e c9      ldm       r1, {r1, r2, r3}
61100c0a +00c0a 08 f0 13 fc bl        #0x61109434
61100c0e +00c0e a1 69      ldr       r1, [r4, #0x18]
61100c10 +00c10 e2 69      ldr       r2, [r4, #0x1c]
61100c12 +00c12 23 6b      ldr       r3, [r4, #0x30]
61100c14 +00c14 08 48      ldr       r0, [pc, #0x20] ; literal @61100c38=6110db72 '\tr10 0x%08x r11 0x%08x r12 0x%08x\n'
61100c16 +00c16 08 f0 0d fc bl        #0x61109434
61100c1a +00c1a 04 f1 34 01 add.w     r1, r4, #0x34
61100c1e +00c1e 0e c9      ldm       r1, {r1, r2, r3}
61100c20 +00c20 06 48      ldr       r0, [pc, #0x18] ; literal @61100c3c=6110db95 '\tlr  0x%08x pc  0x%08x psr 0x%08x\n'
61100c22 +00c22 02 b0      add       sp, #8
61100c24 +00c24 bd e8 10 40 pop.w     {r4, lr}
61100c28 +00c28 08 f0 04 bc b.w       #0x61109434

RANGE file+0xc40..0xc64 VA 0x61100c40..0x61100c64 (end exclusive)
61100c40 +00c40 08 b5      push      {r3, lr}
61100c42 +00c42 04 46      mov       r4, r0
61100c44 +00c44 07 48      ldr       r0, [pc, #0x1c] ; literal @61100c64=6110dbb8 'hardfault: '
61100c46 +00c46 08 f0 f5 fb bl        #0x61109434
61100c4a +00c4a 20 46      mov       r0, r4
61100c4c +00c4c ff f7 c6 ff bl        #0x61100bdc
61100c50 +00c50 05 4b      ldr       r3, [pc, #0x14] ; literal @61100c68=e000ed00
61100c52 +00c52 06 48      ldr       r0, [pc, #0x18] ; literal @61100c6c=6110dbc4 'HFSR 0x%x\n'
61100c54 +00c54 d9 6a      ldr       r1, [r3, #0x2c]
61100c56 +00c56 08 f0 ed fb bl        #0x61109434
61100c5a +00c5a 00 20      movs      r0, #0
61100c5c +00c5c 09 21      movs      r1, #9
61100c5e +00c5e ff f7 41 fa bl        #0x611000e4
61100c62 +00c62 00 bf      nop       

RANGE file+0xc70..0xccc VA 0x61100c70..0x61100ccc (end exclusive)
61100c70 +00c70 10 b5      push      {r4, lr}
61100c72 +00c72 04 46      mov       r4, r0
61100c74 +00c74 15 48      ldr       r0, [pc, #0x54] ; literal @61100ccc=6110dbcf 'memmanage: '
61100c76 +00c76 08 f0 dd fb bl        #0x61109434
61100c7a +00c7a 20 46      mov       r0, r4
61100c7c +00c7c ff f7 ae ff bl        #0x61100bdc
61100c80 +00c80 13 4b      ldr       r3, [pc, #0x4c] ; literal @61100cd0=e000ed00
61100c82 +00c82 9c 6a      ldr       r4, [r3, #0x28]
61100c84 +00c84 e2 07      lsls      r2, r4, #0x1f
61100c86 +00c86 02 d5      bpl       #0x61100c8e
61100c88 +00c88 12 48      ldr       r0, [pc, #0x48] ; literal @61100cd4=6110dbdb 'instruction fault\n'
61100c8a +00c8a 08 f0 d3 fb bl        #0x61109434
61100c8e +00c8e a3 07      lsls      r3, r4, #0x1e
61100c90 +00c90 02 d5      bpl       #0x61100c98
61100c92 +00c92 11 48      ldr       r0, [pc, #0x44] ; literal @61100cd8=6110dbee 'data fault\n'
61100c94 +00c94 08 f0 ce fb bl        #0x61109434
61100c98 +00c98 20 07      lsls      r0, r4, #0x1c
61100c9a +00c9a 02 d5      bpl       #0x61100ca2
61100c9c +00c9c 0f 48      ldr       r0, [pc, #0x3c] ; literal @61100cdc=6110dbfa 'fault on exception return\n'
61100c9e +00c9e 08 f0 c9 fb bl        #0x61109434
61100ca2 +00ca2 e1 06      lsls      r1, r4, #0x1b
61100ca4 +00ca4 02 d5      bpl       #0x61100cac
61100ca6 +00ca6 0e 48      ldr       r0, [pc, #0x38] ; literal @61100ce0=6110dc15 'fault on exception entry\n'
61100ca8 +00ca8 08 f0 c4 fb bl        #0x61109434
61100cac +00cac a2 06      lsls      r2, r4, #0x1a
61100cae +00cae 02 d5      bpl       #0x61100cb6
61100cb0 +00cb0 0c 48      ldr       r0, [pc, #0x30] ; literal @61100ce4=6110dc2f 'fault on lazy fpu preserve\n'
61100cb2 +00cb2 08 f0 bf fb bl        #0x61109434
61100cb6 +00cb6 23 06      lsls      r3, r4, #0x18
61100cb8 +00cb8 04 d5      bpl       #0x61100cc4
61100cba +00cba 05 4b      ldr       r3, [pc, #0x14] ; literal @61100cd0=e000ed00
61100cbc +00cbc 0a 48      ldr       r0, [pc, #0x28] ; literal @61100ce8=6110dc4b 'fault address 0x%x\n'
61100cbe +00cbe 59 6b      ldr       r1, [r3, #0x34]
61100cc0 +00cc0 08 f0 b8 fb bl        #0x61109434
61100cc4 +00cc4 00 20      movs      r0, #0
61100cc6 +00cc6 09 21      movs      r1, #9
61100cc8 +00cc8 ff f7 0c fa bl        #0x611000e4

RANGE file+0xcec..0xd04 VA 0x61100cec..0x61100d04 (end exclusive)
61100cec +00cec 08 b5      push      {r3, lr}
61100cee +00cee 04 46      mov       r4, r0
61100cf0 +00cf0 04 48      ldr       r0, [pc, #0x10] ; literal @61100d04=6110dc5f 'busfault: '
61100cf2 +00cf2 08 f0 9f fb bl        #0x61109434
61100cf6 +00cf6 20 46      mov       r0, r4
61100cf8 +00cf8 ff f7 70 ff bl        #0x61100bdc
61100cfc +00cfc 00 20      movs      r0, #0
61100cfe +00cfe 09 21      movs      r1, #9
61100d00 +00d00 ff f7 f0 f9 bl        #0x611000e4

RANGE file+0xd08..0xd6c VA 0x61100d08..0x61100d6c (end exclusive)
61100d08 +00d08 10 b5      push      {r4, lr}
61100d0a +00d0a 04 46      mov       r4, r0
61100d0c +00d0c 17 48      ldr       r0, [pc, #0x5c] ; literal @61100d6c=6110dc6a 'usagefault: '
61100d0e +00d0e 08 f0 91 fb bl        #0x61109434
61100d12 +00d12 20 46      mov       r0, r4
61100d14 +00d14 ff f7 62 ff bl        #0x61100bdc
61100d18 +00d18 15 4b      ldr       r3, [pc, #0x54] ; literal @61100d70=e000ed00
61100d1a +00d1a 16 48      ldr       r0, [pc, #0x58] ; literal @61100d74=6110dc77 'UFSR 0x%x: '
61100d1c +00d1c 9c 6a      ldr       r4, [r3, #0x28]
61100d1e +00d1e 24 0c      lsrs      r4, r4, #0x10
61100d20 +00d20 21 46      mov       r1, r4
61100d22 +00d22 08 f0 87 fb bl        #0x61109434
61100d26 +00d26 e0 07      lsls      r0, r4, #0x1f
61100d28 +00d28 02 d5      bpl       #0x61100d30
61100d2a +00d2a 13 48      ldr       r0, [pc, #0x4c] ; literal @61100d78=6110dc83 'undefined instruction\n'
61100d2c +00d2c 08 f0 82 fb bl        #0x61109434
61100d30 +00d30 a1 07      lsls      r1, r4, #0x1e
61100d32 +00d32 02 d5      bpl       #0x61100d3a
61100d34 +00d34 11 48      ldr       r0, [pc, #0x44] ; literal @61100d7c=6110dc9a 'ESPR invalid\n'
61100d36 +00d36 08 f0 7d fb bl        #0x61109434
61100d3a +00d3a 62 07      lsls      r2, r4, #0x1d
61100d3c +00d3c 02 d5      bpl       #0x61100d44
61100d3e +00d3e 10 48      ldr       r0, [pc, #0x40] ; literal @61100d80=6110dca8 'integrity check failed on EXC_RETURN\n'
61100d40 +00d40 08 f0 78 fb bl        #0x61109434
61100d44 +00d44 23 07      lsls      r3, r4, #0x1c
61100d46 +00d46 02 d5      bpl       #0x61100d4e
61100d48 +00d48 0e 48      ldr       r0, [pc, #0x38] ; literal @61100d84=6110dcce 'coprocessor access error\n'
61100d4a +00d4a 08 f0 73 fb bl        #0x61109434
61100d4e +00d4e e0 05      lsls      r0, r4, #0x17
61100d50 +00d50 02 d5      bpl       #0x61100d58
61100d52 +00d52 0d 48      ldr       r0, [pc, #0x34] ; literal @61100d88=6110dce8 'unaligned error\n'
61100d54 +00d54 08 f0 6e fb bl        #0x61109434
61100d58 +00d58 a1 05      lsls      r1, r4, #0x16
61100d5a +00d5a 02 d5      bpl       #0x61100d62
61100d5c +00d5c 0b 48      ldr       r0, [pc, #0x2c] ; literal @61100d8c=6110dcf9 'division by zero\n'
61100d5e +00d5e 08 f0 69 fb bl        #0x61109434
61100d62 +00d62 00 20      movs      r0, #0
61100d64 +00d64 09 21      movs      r1, #9
61100d66 +00d66 ff f7 bd f9 bl        #0x611000e4
61100d6a +00d6a 00 bf      nop       

RANGE file+0xd90..0xde0 VA 0x61100d90..0x61100de0 (end exclusive)
61100d90 +00d90 08 b5      push      {r3, lr}
61100d92 +00d92 03 48      ldr       r0, [pc, #0xc] ; literal @61100da0=6110dd0b 'nmi\n'
61100d94 +00d94 08 f0 4e fb bl        #0x61109434
61100d98 +00d98 00 20      movs      r0, #0
61100d9a +00d9a 09 21      movs      r1, #9
61100d9c +00d9c ff f7 a2 f9 bl        #0x611000e4
61100da0 +00da0 0b dd      ble       #0x61100dba
61100da2 +00da2 10 61      str       r0, [r2, #0x10]
61100da4 +00da4 2d e9 f0 0f push.w    {r4, r5, r6, r7, r8, sb, sl, fp}
61100da8 +00da8 68 46      mov       r0, sp
61100daa +00daa ff f7 49 bf b.w       #0x61100c40
61100dae +00dae 2d e9 f0 0f push.w    {r4, r5, r6, r7, r8, sb, sl, fp}
61100db2 +00db2 68 46      mov       r0, sp
61100db4 +00db4 ff f7 5c bf b.w       #0x61100c70
61100db8 +00db8 2d e9 f0 0f push.w    {r4, r5, r6, r7, r8, sb, sl, fp}
61100dbc +00dbc 68 46      mov       r0, sp
61100dbe +00dbe ff f7 95 bf b.w       #0x61100cec
61100dc2 +00dc2 2d e9 f0 0f push.w    {r4, r5, r6, r7, r8, sb, sl, fp}
61100dc6 +00dc6 68 46      mov       r0, sp
61100dc8 +00dc8 ff f7 9e bf b.w       #0x61100d08
61100dcc +00dcc 08 b5      push      {r3, lr}
61100dce +00dce 03 48      ldr       r0, [pc, #0xc] ; literal @61100ddc=6110dd19 'debugmonitor\n'
61100dd0 +00dd0 08 f0 30 fb bl        #0x61109434
61100dd4 +00dd4 00 20      movs      r0, #0
61100dd6 +00dd6 09 21      movs      r1, #9
61100dd8 +00dd8 ff f7 84 f9 bl        #0x611000e4
61100ddc +00ddc 19 dd      ble       #0x61100e12
61100dde +00dde 10 61      str       r0, [r2, #0x10]

RANGE file+0xde0..0xe18 VA 0x61100de0..0x61100e18 (end exclusive)
61100de0 +00de0 0d 4b      ldr       r3, [pc, #0x34] ; literal @61100e18=6111481c
61100de2 +00de2 0e 4a      ldr       r2, [pc, #0x38] ; literal @61100e1c=6111481c
61100de4 +00de4 9a 42      cmp       r2, r3
61100de6 +00de6 10 b5      push      {r4, lr}
61100de8 +00de8 1c 46      mov       r4, r3
61100dea +00dea 02 d0      beq       #0x61100df2
61100dec +00dec 00 23      movs      r3, #0
61100dee +00dee 0c 48      ldr       r0, [pc, #0x30] ; literal @61100e20=61115430
61100df0 +00df0 03 e0      b         #0x61100dfa
61100df2 +00df2 0c 4b      ldr       r3, [pc, #0x30] ; literal @61100e24=61116440
61100df4 +00df4 0c 4a      ldr       r2, [pc, #0x30] ; literal @61100e28=61119110
61100df6 +00df6 00 21      movs      r1, #0
61100df8 +00df8 06 e0      b         #0x61100e08
61100dfa +00dfa d1 18      adds      r1, r2, r3
61100dfc +00dfc 81 42      cmp       r1, r0
61100dfe +00dfe f8 d0      beq       #0x61100df2
61100e00 +00e00 e1 58      ldr       r1, [r4, r3]
61100e02 +00e02 d1 50      str       r1, [r2, r3]
61100e04 +00e04 04 33      adds      r3, #4
61100e06 +00e06 f8 e7      b         #0x61100dfa
61100e08 +00e08 93 42      cmp       r3, r2
61100e0a +00e0a 02 d0      beq       #0x61100e12
61100e0c +00e0c 43 f8 04 1b str       r1, [r3], #4
61100e10 +00e10 fa e7      b         #0x61100e08
61100e12 +00e12 00 f0 2b f9 bl        #0x6110106c
61100e16 +00e16 00 bf      nop       

RANGE file+0xf4c..0xfce VA 0x61100f4c..0x61100fce (end exclusive)
61100f4c +00f4c 2d e9 f7 4f push.w    {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
61100f50 +00f50 81 46      mov       sb, r0
61100f52 +00f52 92 46      mov       sl, r2
61100f54 +00f54 88 46      mov       r8, r1
61100f56 +00f56 39 b9      cbnz      r1, #0x61100f68
61100f58 +00f58 1c 4a      ldr       r2, [pc, #0x70] ; literal @61100fcc=6110dd73 'start_level > 0'
61100f5a +00f5a 1d 49      ldr       r1, [pc, #0x74] ; literal @61100fd0=6110dd4a 'ASSERT FAILED at (%s:%d): %s\n'
61100f5c +00f5c 00 92      str       r2, [sp]
61100f5e +00f5e 70 46      mov       r0, lr
61100f60 +00f60 1c 4a      ldr       r2, [pc, #0x70] ; literal @61100fd4=6110dd68 'top/init.c'
61100f62 +00f62 33 23      movs      r3, #0x33
61100f64 +00f64 06 f0 96 f8 bl        #0x61107094
61100f68 +00f68 df f8 70 b0 ldr.w     fp, [pc, #0x70] ; literal @61100fdc=6111481c
61100f6c +00f6c 4e 1e      subs      r6, r1, #1
61100f6e +00f6e 00 22      movs      r2, #0
61100f70 +00f70 00 27      movs      r7, #0
61100f72 +00f72 19 4b      ldr       r3, [pc, #0x64] ; literal @61100fd8=611147ec
61100f74 +00f74 3c 46      mov       r4, r7
61100f76 +00f76 5b 45      cmp       r3, fp
61100f78 +00f78 1c d0      beq       #0x61100fb4
61100f7a +00f7a 59 68      ldr       r1, [r3, #4]
61100f7c +00f7c 93 42      cmp       r3, r2
61100f7e +00f7e 08 bf      it        eq
61100f80 +00f80 01 27      moveq     r7, #1
61100f82 +00f82 19 ea 01 0f tst.w     sb, r1
61100f86 +00f86 13 d0      beq       #0x61100fb0
61100f88 +00f88 1d 68      ldr       r5, [r3]
61100f8a +00f8a 55 45      cmp       r5, sl
61100f8c +00f8c 10 d8      bhi       #0x61100fb0
61100f8e +00f8e b5 42      cmp       r5, r6
61100f90 +00f90 0e d3      blo       #0x61100fb0
61100f92 +00f92 14 b1      cbz       r4, #0x61100f9a
61100f94 +00f94 21 68      ldr       r1, [r4]
61100f96 +00f96 a9 42      cmp       r1, r5
61100f98 +00f98 0a d9      bls       #0x61100fb0
61100f9a +00f9a 45 45      cmp       r5, r8
61100f9c +00f9c 01 d3      blo       #0x61100fa2
61100f9e +00f9e b5 42      cmp       r5, r6
61100fa0 +00fa0 05 d8      bhi       #0x61100fae
61100fa2 +00fa2 b5 42      cmp       r5, r6
61100fa4 +00fa4 04 d1      bne       #0x61100fb0
61100fa6 +00fa6 93 42      cmp       r3, r2
61100fa8 +00fa8 02 d0      beq       #0x61100fb0
61100faa +00faa 0f b1      cbz       r7, #0x61100fb0
61100fac +00fac 04 e0      b         #0x61100fb8
61100fae +00fae 1c 46      mov       r4, r3
61100fb0 +00fb0 10 33      adds      r3, #0x10
61100fb2 +00fb2 e0 e7      b         #0x61100f76
61100fb4 +00fb4 0c b9      cbnz      r4, #0x61100fba
61100fb6 +00fb6 06 e0      b         #0x61100fc6
61100fb8 +00fb8 1c 46      mov       r4, r3
61100fba +00fba a3 68      ldr       r3, [r4, #8]
61100fbc +00fbc 20 68      ldr       r0, [r4]
61100fbe +00fbe 98 47      blx       r3
61100fc0 +00fc0 26 68      ldr       r6, [r4]
61100fc2 +00fc2 22 46      mov       r2, r4
61100fc4 +00fc4 d4 e7      b         #0x61100f70
61100fc6 +00fc6 03 b0      add       sp, #0xc
61100fc8 +00fc8 bd e8 f0 8f pop.w     {r4, r5, r6, r7, r8, sb, sl, fp, pc}
61100fcc +00fcc 73 dd      ble       #0x611010b6

RANGE file+0xfec..0x104c VA 0x61100fec..0x6110104c (end exclusive)
61100fec +00fec 08 b5      push      {r3, lr}
61100fee +00fee 4f f4 e0 20 mov.w     r0, #0x70000
61100ff2 +00ff2 16 49      ldr       r1, [pc, #0x58] ; literal @6110104c=0007ffff
61100ff4 +00ff4 ff f7 f4 ff bl        #0x61100fe0
61100ff8 +00ff8 ff f7 b2 fd bl        #0x61100b60
61100ffc +00ffc 01 20      movs      r0, #1
61100ffe +00ffe 14 49      ldr       r1, [pc, #0x50] ; literal @61101050=6110dd83 'initializing platform\n'
61101000 +01000 06 f0 72 f8 bl        #0x611070e8
61101004 +01004 4f f4 00 20 mov.w     r0, #0x80000
61101008 +01008 12 49      ldr       r1, [pc, #0x48] ; literal @61101054=0008ffff
6110100a +0100a ff f7 e9 ff bl        #0x61100fe0
6110100e +0100e ff f7 ef f8 bl        #0x611001f0
61101012 +01012 01 20      movs      r0, #1
61101014 +01014 10 49      ldr       r1, [pc, #0x40] ; literal @61101058=6110dd9a 'initializing target\n'
61101016 +01016 06 f0 67 f8 bl        #0x611070e8
6110101a +0101a 4f f4 10 20 mov.w     r0, #0x90000
6110101e +0101e 0f 49      ldr       r1, [pc, #0x3c] ; literal @6110105c=0009ffff
61101020 +01020 ff f7 de ff bl        #0x61100fe0
61101024 +01024 ff f7 12 f8 bl        #0x6110004c
61101028 +01028 01 20      movs      r0, #1
6110102a +0102a 0d 49      ldr       r1, [pc, #0x34] ; literal @61101060=6110ddaf 'calling apps_init()\n'
6110102c +0102c 06 f0 5c f8 bl        #0x611070e8
61101030 +01030 4f f4 20 20 mov.w     r0, #0xa0000
61101034 +01034 0b 49      ldr       r1, [pc, #0x2c] ; literal @61101064=000affff
61101036 +01036 ff f7 d3 ff bl        #0x61100fe0
6110103a +0103a 00 f0 95 f8 bl        #0x61101168
6110103e +0103e 4f f4 30 20 mov.w     r0, #0xb0000
61101042 +01042 09 49      ldr       r1, [pc, #0x24] ; literal @61101068=000fffff
61101044 +01044 ff f7 cc ff bl        #0x61100fe0
61101048 +01048 00 20      movs      r0, #0
6110104a +0104a 08 bd      pop       {r3, pc}

RANGE file+0x106c..0x1120 VA 0x6110106c..0x61101120 (end exclusive)
6110106c +0106c 83 b5      push      {r0, r1, r7, lr}
6110106e +0106e 05 46      mov       r5, r0
61101070 +01070 2b 4c      ldr       r4, [pc, #0xac] ; literal @61101120=61118484
61101072 +01072 2c 48      ldr       r0, [pc, #0xb0] ; literal @61101124=611104b1 '\n'
61101074 +01074 17 46      mov       r7, r2
61101076 +01076 98 46      mov       r8, r3
61101078 +01078 0e 46      mov       r6, r1
6110107a +0107a 08 f0 db f9 bl        #0x61109434
6110107e +0107e 2a 48      ldr       r0, [pc, #0xa8] ; literal @61101128=6110ddc4 'Enter lk_main\n'
61101080 +01080 06 f0 06 f8 bl        #0x61107090
61101084 +01084 84 e8 e0 01 stm.w     r4, {r5, r6, r7, r8}
61101088 +01088 00 f0 aa ff bl        #0x61101fe0
6110108c +0108c 01 20      movs      r0, #1
6110108e +0108e 4f f6 ff 71 movw      r1, #0xffff
61101092 +01092 ff f7 a5 ff bl        #0x61100fe0
61101096 +01096 ff f7 19 fd bl        #0x61100acc
6110109a +0109a 4f f4 80 30 mov.w     r0, #0x10000
6110109e +0109e 23 49      ldr       r1, [pc, #0x8c] ; literal @6110112c=0001ffff
611010a0 +010a0 23 4c      ldr       r4, [pc, #0x8c] ; literal @61101130=61115430
611010a2 +010a2 24 4d      ldr       r5, [pc, #0x90] ; literal @61101134=61115430
611010a4 +010a4 ff f7 9c ff bl        #0x61100fe0
611010a8 +010a8 01 20      movs      r0, #1
611010aa +010aa 23 49      ldr       r1, [pc, #0x8c] ; literal @61101138=6110ddd3 'Platform early init begin\n'
611010ac +010ac 06 f0 1c f8 bl        #0x611070e8
611010b0 +010b0 ff f7 f2 f8 bl        #0x61100298
611010b4 +010b4 4f f4 00 30 mov.w     r0, #0x20000
611010b8 +010b8 20 49      ldr       r1, [pc, #0x80] ; literal @6110113c=0002ffff
611010ba +010ba ff f7 91 ff bl        #0x61100fe0
611010be +010be 01 20      movs      r0, #1
611010c0 +010c0 1f 49      ldr       r1, [pc, #0x7c] ; literal @61101140=6110ddee 'Target early init begin\n'
611010c2 +010c2 06 f0 11 f8 bl        #0x611070e8
611010c6 +010c6 fe f7 bb ff bl        #0x61100040
611010ca +010ca 4f f4 40 30 mov.w     r0, #0x30000
611010ce +010ce 1d 49      ldr       r1, [pc, #0x74] ; literal @61101144=0003ffff
611010d0 +010d0 ff f7 86 ff bl        #0x61100fe0
611010d4 +010d4 07 f0 00 fb bl        #0x611086d8
611010d8 +010d8 ac 42      cmp       r4, r5
611010da +010da 03 d0      beq       #0x611010e4
611010dc +010dc 54 f8 04 3b ldr       r3, [r4], #4
611010e0 +010e0 98 47      blx       r3
611010e2 +010e2 f9 e7      b         #0x611010d8
611010e4 +010e4 4f f4 80 20 mov.w     r0, #0x40000
611010e8 +010e8 17 49      ldr       r1, [pc, #0x5c] ; literal @61101148=0005ffff
611010ea +010ea ff f7 79 ff bl        #0x61100fe0
611010ee +010ee 00 f0 0d fd bl        #0x61101b0c
611010f2 +010f2 4f f4 c0 20 mov.w     r0, #0x60000
611010f6 +010f6 15 49      ldr       r1, [pc, #0x54] ; literal @6110114c=0006ffff
611010f8 +010f8 ff f7 72 ff bl        #0x61100fe0
611010fc +010fc 4f f4 80 53 mov.w     r3, #0x1000
61101100 +01100 13 49      ldr       r1, [pc, #0x4c] ; literal @61101150=61100fed
61101102 +01102 00 93      str       r3, [sp]
61101104 +01104 00 22      movs      r2, #0
61101106 +01106 10 23      movs      r3, #0x10
61101108 +01108 12 48      ldr       r0, [pc, #0x48] ; literal @61101154=6110de07 'bootstrap2'
6110110a +0110a 00 f0 b3 fe bl        #0x61101e74
6110110e +0110e 04 46      mov       r4, r0
61101110 +01110 01 f0 c8 f8 bl        #0x611022a4
61101114 +01114 20 46      mov       r0, r4
61101116 +01116 00 f0 e1 fe bl        #0x61101edc
6110111a +0111a 00 f0 c9 ff bl        #0x611020b0
6110111e +0111e 00 bf      nop       

RANGE file+0x1168..0x11c4 VA 0x61101168..0x611011c4 (end exclusive)
61101168 +01168 73 b5      push      {r0, r1, r4, r5, r6, lr}
6110116a +0116a 16 4c      ldr       r4, [pc, #0x58] ; literal @611011c4=611147c4
6110116c +0116c 16 4e      ldr       r6, [pc, #0x58] ; literal @611011c8=611147ec
6110116e +0116e b4 42      cmp       r4, r6
61101170 +01170 15 4d      ldr       r5, [pc, #0x54] ; literal @611011c8=611147ec
61101172 +01172 05 d0      beq       #0x61101180
61101174 +01174 63 68      ldr       r3, [r4, #4]
61101176 +01176 0b b1      cbz       r3, #0x6110117c
61101178 +01178 20 46      mov       r0, r4
6110117a +0117a 98 47      blx       r3
6110117c +0117c 14 34      adds      r4, #0x14
6110117e +0117e f6 e7      b         #0x6110116e
61101180 +01180 10 4c      ldr       r4, [pc, #0x40] ; literal @611011c4=611147c4
61101182 +01182 ac 42      cmp       r4, r5
61101184 +01184 19 d0      beq       #0x611011ba
61101186 +01186 a3 68      ldr       r3, [r4, #8]
61101188 +01188 ab b1      cbz       r3, #0x611011b6
6110118a +0118a e3 68      ldr       r3, [r4, #0xc]
6110118c +0118c da 07      lsls      r2, r3, #0x1f
6110118e +0118e 12 d4      bmi       #0x611011b6
61101190 +01190 9b 07      lsls      r3, r3, #0x1e
61101192 +01192 48 bf      it        mi
61101194 +01194 23 69      ldrmi     r3, [r4, #0x10]
61101196 +01196 0d 49      ldr       r1, [pc, #0x34] ; literal @611011cc=61101159
61101198 +01198 20 68      ldr       r0, [r4]
6110119a +0119a 58 bf      it        pl
6110119c +0119c 4f f4 80 53 movpl.w   r3, #0x1000
611011a0 +011a0 00 93      str       r3, [sp]
611011a2 +011a2 22 46      mov       r2, r4
611011a4 +011a4 10 23      movs      r3, #0x10
611011a6 +011a6 00 f0 65 fe bl        #0x61101e74
611011aa +011aa 06 46      mov       r6, r0
611011ac +011ac 01 f0 7a f8 bl        #0x611022a4
611011b0 +011b0 30 46      mov       r0, r6
611011b2 +011b2 00 f0 93 fe bl        #0x61101edc
611011b6 +011b6 14 34      adds      r4, #0x14
611011b8 +011b8 e3 e7      b         #0x61101182
611011ba +011ba ff f7 d3 ff bl        #0x61101164
611011be +011be 02 b0      add       sp, #8
611011c0 +011c0 70 bd      pop       {r4, r5, r6, pc}
611011c2 +011c2 00 bf      nop       

RANGE file+0x11d0..0x1200 VA 0x611011d0..0x61101200 (end exclusive)
611011d0 +011d0 10 b5      push      {r4, lr}
611011d2 +011d2 01 20      movs      r0, #1
611011d4 +011d4 0c 46      mov       r4, r1
611011d6 +011d6 04 49      ldr       r1, [pc, #0x10] ; literal @611011e8=6110de12 'fastboot entry start\n'
611011d8 +011d8 05 f0 86 ff bl        #0x611070e8
611011dc +011dc 20 46      mov       r0, r4
611011de +011de bd e8 10 40 pop.w     {r4, lr}
611011e2 +011e2 06 f0 8b ba b.w       #0x611076fc
611011e6 +011e6 00 bf      nop       
611011e8 +011e8 12 de      udf       #0x12
611011ea +011ea 10 61      str       r0, [r2, #0x10]
611011ec +011ec 08 b5      push      {r3, lr}
611011ee +011ee 07 f0 bb f9 bl        #0x61108568
611011f2 +011f2 03 48      ldr       r0, [pc, #0xc] ; literal @61101200=61128000
611011f4 +011f4 4f f0 80 41 mov.w     r1, #0x40000000
611011f8 +011f8 bd e8 08 40 pop.w     {r3, lr}
611011fc +011fc 06 f0 14 bb b.w       #0x61107828

RANGE file+0x36b4..0x36c4 VA 0x611036b4..0x611036c4 (end exclusive)
611036b4 +036b4 02 4b      ldr       r3, [pc, #8] ; literal @611036c0=40005034
611036b6 +036b6 4f f4 80 32 mov.w     r2, #0x10000
611036ba +036ba 1a 60      str       r2, [r3]
611036bc +036bc 70 47      bx        lr
611036be +036be 00 bf      nop       
611036c0 +036c0 34 50      str       r4, [r6, r0]
611036c2 +036c2 00 40      ands      r0, r0

RANGE file+0x36c4..0x3716 VA 0x611036c4..0x61103716 (end exclusive)
611036c4 +036c4 07 b5      push      {r0, r1, r2, lr}
611036c6 +036c6 fc f7 61 fd bl        #0x6110018c
611036ca +036ca 00 b3      cbz       r0, #0x6110370e
611036cc +036cc 02 a8      add       r0, sp, #8
611036ce +036ce 00 23      movs      r3, #0
611036d0 +036d0 40 f8 04 3d str       r3, [r0, #-0x4]!
611036d4 +036d4 07 f0 0e fb bl        #0x6110acf4
611036d8 +036d8 02 46      mov       r2, r0
611036da +036da 30 b1      cbz       r0, #0x611036ea
611036dc +036dc 4f f0 ff 30 mov.w     r0, #-1
611036e0 +036e0 0d 49      ldr       r1, [pc, #0x34] ; literal @61103718=6110f3e4 'se_lcs_get fail 0x%x\n'
611036e2 +036e2 03 f0 01 fd bl        #0x611070e8
611036e6 +036e6 f3 20      movs      r0, #0xf3
611036e8 +036e8 12 e0      b         #0x61103710
611036ea +036ea 01 9b      ldr       r3, [sp, #4]
611036ec +036ec 01 2b      cmp       r3, #1
611036ee +036ee 0c d0      beq       #0x6110370a
611036f0 +036f0 0a 49      ldr       r1, [pc, #0x28] ; literal @6110371c=6110f3fa 'lcs should be production\n'
611036f2 +036f2 03 f0 f9 fc bl        #0x611070e8
611036f6 +036f6 01 9b      ldr       r3, [sp, #4]
611036f8 +036f8 03 2b      cmp       r3, #3
611036fa +036fa 08 d1      bne       #0x6110370e
611036fc +036fc fc f7 4e fd bl        #0x6110019c
61103700 +03700 00 28      cmp       r0, #0
61103702 +03702 0c bf      ite       eq
61103704 +03704 f1 20      moveq     r0, #0xf1
61103706 +03706 f2 20      movne     r0, #0xf2
61103708 +03708 02 e0      b         #0x61103710
6110370a +0370a f1 20      movs      r0, #0xf1
6110370c +0370c 00 e0      b         #0x61103710
6110370e +0370e f0 20      movs      r0, #0xf0
61103710 +03710 03 b0      add       sp, #0xc
61103712 +03712 5d f8 04 fb ldr       pc, [sp], #4

RANGE file+0x70e8..0x710a VA 0x611070e8..0x6110710a (end exclusive)
611070e8 +070e8 0e b4      push      {r1, r2, r3}
611070ea +070ea 01 28      cmp       r0, #1
611070ec +070ec 03 b5      push      {r0, r1, lr}
611070ee +070ee 07 dc      bgt       #0x61107100
611070f0 +070f0 ff f7 e4 ff bl        #0x611070bc
611070f4 +070f4 04 aa      add       r2, sp, #0x10
611070f6 +070f6 05 48      ldr       r0, [pc, #0x14] ; literal @6110710c=61114c1c
611070f8 +070f8 03 99      ldr       r1, [sp, #0xc]
611070fa +070fa 01 92      str       r2, [sp, #4]
611070fc +070fc 02 f0 8c f9 bl        #0x61109418
61107100 +07100 02 b0      add       sp, #8
61107102 +07102 5d f8 04 eb ldr       lr, [sp], #4
61107106 +07106 03 b0      add       sp, #0xc
61107108 +07108 70 47      bx        lr

RANGE file+0x749c..0x74c8 VA 0x6110749c..0x611074c8 (end exclusive)
6110749c +0749c 70 b5      push      {r4, r5, r6, lr}
6110749e +0749e 05 46      mov       r5, r0
611074a0 +074a0 10 20      movs      r0, #0x10
611074a2 +074a2 0e 46      mov       r6, r1
611074a4 +074a4 01 f0 22 f9 bl        #0x611086ec
611074a8 +074a8 04 46      mov       r4, r0
611074aa +074aa 48 b1      cbz       r0, #0x611074c0
611074ac +074ac 45 60      str       r5, [r0, #4]
611074ae +074ae 28 46      mov       r0, r5
611074b0 +074b0 02 f0 b7 f8 bl        #0x61109622
611074b4 +074b4 03 4b      ldr       r3, [pc, #0xc] ; literal @611074c4=611167a0
611074b6 +074b6 a0 60      str       r0, [r4, #8]
611074b8 +074b8 1a 68      ldr       r2, [r3]
611074ba +074ba e6 60      str       r6, [r4, #0xc]
611074bc +074bc 22 60      str       r2, [r4]
611074be +074be 1c 60      str       r4, [r3]
611074c0 +074c0 70 bd      pop       {r4, r5, r6, pc}
611074c2 +074c2 00 bf      nop       
611074c4 +074c4 a0 67      str       r0, [r4, #0x78]
611074c6 +074c6 11 61      str       r1, [r2, #0x10]

RANGE file+0x76fc..0x77e8 VA 0x611076fc..0x611077e8 (end exclusive)
611076fc +076fc 2d e9 9f 48 push.w    {r0, r1, r2, r3, r4, r7, fp, lr}
61107700 +07700 39 4e      ldr       r6, [pc, #0xe4] ; literal @611077e8=611167b8
61107702 +07702 f1 46      mov       sb, lr
61107704 +07704 b2 46      mov       sl, r6
61107706 +07706 b0 46      mov       r8, r6
61107708 +07708 4f f0 ff 31 mov.w     r1, #-1
6110770c +0770c 37 48      ldr       r0, [pc, #0xdc] ; literal @611077ec=611167c0
6110770e +0770e fa f7 ad f9 bl        #0x61101a6c
61107712 +07712 01 20      movs      r0, #1
61107714 +07714 36 49      ldr       r1, [pc, #0xd8] ; literal @611077f0=61110c32 'fastboot: processing commands\n'
61107716 +07716 ff f7 e7 fc bl        #0x611070e8
6110771a +0771a 20 20      movs      r0, #0x20
6110771c +0771c 4f f4 80 51 mov.w     r1, #0x1000
61107720 +07720 00 f0 f4 ff bl        #0x6110870c
61107724 +07724 04 46      mov       r4, r0
61107726 +07726 10 b1      cbz       r0, #0x6110772e
61107728 +07728 df f8 f8 b0 ldr.w     fp, [pc, #0xf8] ; literal @61107824=611190d0
6110772c +0772c 14 e0      b         #0x61107758
6110772e +0772e 4f f0 ff 30 mov.w     r0, #-1
61107732 +07732 30 49      ldr       r1, [pc, #0xc0] ; literal @611077f4=61110c51 'Could not allocate memory for fastboot buffer\n.'
61107734 +07734 ff f7 d8 fc bl        #0x611070e8
61107738 +07738 2f 4b      ldr       r3, [pc, #0xbc] ; literal @611077f8=61110494 '0'
6110773a +0773a 30 49      ldr       r1, [pc, #0xc0] ; literal @611077fc=6110dd4a 'ASSERT FAILED at (%s:%d): %s\n'
6110773c +0773c 00 93      str       r3, [sp]
6110773e +0773e 48 46      mov       r0, sb
61107740 +07740 2f 4a      ldr       r2, [pc, #0xbc] ; literal @61107800=61110adc 'lib/fastboot/fastboot.c'
61107742 +07742 4f f4 20 73 mov.w     r3, #0x280
61107746 +07746 ff f7 a5 fc bl        #0x61107094
6110774a +0774a da f8 00 30 ldr.w     r3, [sl]
6110774e +0774e 01 2b      cmp       r3, #1
61107750 +07750 02 d1      bne       #0x61107758
61107752 +07752 2c 48      ldr       r0, [pc, #0xb0] ; literal @61107804=61110c8f 'unknown reason'
61107754 +07754 ff f7 22 ff bl        #0x6110759c
61107758 +07758 33 68      ldr       r3, [r6]
6110775a +0775a 03 2b      cmp       r3, #3
6110775c +0775c 39 d0      beq       #0x611077d2
6110775e +0775e 40 22      movs      r2, #0x40
61107760 +07760 00 21      movs      r1, #0
61107762 +07762 20 46      mov       r0, r4
61107764 +07764 01 f0 66 f8 bl        #0x61108834
61107768 +07768 20 46      mov       r0, r4
6110776a +0776a 40 21      movs      r1, #0x40
6110776c +0776c f9 f7 34 fa bl        #0x61100bd8
61107770 +07770 20 46      mov       r0, r4
61107772 +07772 40 21      movs      r1, #0x40
61107774 +07774 db f8 20 30 ldr.w     r3, [fp, #0x20]
61107778 +07778 98 47      blx       r3
6110777a +0777a 00 28      cmp       r0, #0
6110777c +0777c 29 db      blt       #0x611077d2
6110777e +0777e 00 23      movs      r3, #0
61107780 +07780 23 54      strb      r3, [r4, r0]
61107782 +07782 21 49      ldr       r1, [pc, #0x84] ; literal @61107808=61110c81 'fastboot: %s\n'
61107784 +07784 01 20      movs      r0, #1
61107786 +07786 22 46      mov       r2, r4
61107788 +07788 ff f7 ae fc bl        #0x611070e8
6110778c +0778c 01 23      movs      r3, #1
6110778e +0778e 33 60      str       r3, [r6]
61107790 +07790 1e 4b      ldr       r3, [pc, #0x78] ; literal @6110780c=611167a0
61107792 +07792 1d 68      ldr       r5, [r3]
61107794 +07794 dd b1      cbz       r5, #0x611077ce
61107796 +07796 ab 68      ldr       r3, [r5, #8]
61107798 +07798 69 68      ldr       r1, [r5, #4]
6110779a +0779a 03 93      str       r3, [sp, #0xc]
6110779c +0779c 1a 46      mov       r2, r3
6110779e +0779e 20 46      mov       r0, r4
611077a0 +077a0 01 f0 62 fe bl        #0x61109468
611077a4 +077a4 03 9b      ldr       r3, [sp, #0xc]
611077a6 +077a6 07 46      mov       r7, r0
611077a8 +077a8 08 b1      cbz       r0, #0x611077ae
611077aa +077aa 2d 68      ldr       r5, [r5]
611077ac +077ac f2 e7      b         #0x61107794
611077ae +077ae e0 18      adds      r0, r4, r3
611077b0 +077b0 17 4b      ldr       r3, [pc, #0x5c] ; literal @61107810=611167bc
611077b2 +077b2 ed 68      ldr       r5, [r5, #0xc]
611077b4 +077b4 19 68      ldr       r1, [r3]
611077b6 +077b6 17 4b      ldr       r3, [pc, #0x5c] ; literal @61107814=61116798
611077b8 +077b8 1a 68      ldr       r2, [r3]
611077ba +077ba a8 47      blx       r5
611077bc +077bc 16 4b      ldr       r3, [pc, #0x58] ; literal @61107818=611190cc
611077be +077be 1a 78      ldrb      r2, [r3]
611077c0 +077c0 00 2a      cmp       r2, #0
611077c2 +077c2 c2 d0      beq       #0x6110774a
611077c4 +077c4 4f f0 ff 30 mov.w     r0, #-1
611077c8 +077c8 1f 70      strb      r7, [r3]
611077ca +077ca fa f7 99 fd bl        #0x61102300
611077ce +077ce 13 48      ldr       r0, [pc, #0x4c] ; literal @6110781c=61110c9e 'unknown command'
611077d0 +077d0 c0 e7      b         #0x61107754
611077d2 +077d2 00 23      movs      r3, #0
611077d4 +077d4 01 20      movs      r0, #1
611077d6 +077d6 12 49      ldr       r1, [pc, #0x48] ; literal @61107820=61110cae 'fastboot: oops!\n'
611077d8 +077d8 c8 f8 00 30 str.w     r3, [r8]
611077dc +077dc ff f7 84 fc bl        #0x611070e8
611077e0 +077e0 20 46      mov       r0, r4
611077e2 +077e2 00 f0 bd ff bl        #0x61108760
611077e6 +077e6 8f e7      b         #0x61107708

RANGE file+0x7828..0x7938 VA 0x61107828..0x61107938 (end exclusive)
61107828 +07828 2d e9 f8 43 push.w    {r3, r4, r5, r6, r7, r8, sb, lr}
6110782c +0782c 05 46      mov       r5, r0
6110782e +0782e 0c 46      mov       r4, r1
61107830 +07830 01 20      movs      r0, #1
61107832 +07832 42 49      ldr       r1, [pc, #0x108] ; literal @6110793c=61110cbf 'fastboot_init()\n'
61107834 +07834 ff f7 58 fc bl        #0x611070e8
61107838 +07838 41 4b      ldr       r3, [pc, #0x104] ; literal @61107940=61105d99
6110783a +0783a 0b b1      cbz       r3, #0x61107840
6110783c +0783c fe f7 ac fa bl        #0x61105d98
61107840 +07840 fb f7 6e ff bl        #0x61103720
61107844 +07844 08 b9      cbnz      r0, #0x6110784a
61107846 +07846 fb f7 35 ff bl        #0x611036b4
6110784a +0784a 3e 4b      ldr       r3, [pc, #0xf8] ; literal @61107944=611167bc
6110784c +0784c 3e 48      ldr       r0, [pc, #0xf8] ; literal @61107948=61114be0
6110784e +0784e 1d 60      str       r5, [r3]
61107850 +07850 3e 4b      ldr       r3, [pc, #0xf8] ; literal @6110794c=611167a4
61107852 +07852 1c 60      str       r4, [r3]
61107854 +07854 3e 4b      ldr       r3, [pc, #0xf8] ; literal @61107950=61110cd0 '0x123456'
61107856 +07856 3f 4c      ldr       r4, [pc, #0xfc] ; literal @61107954=611190d0
61107858 +07858 03 61      str       r3, [r0, #0x10]
6110785a +0785a 3f 4b      ldr       r3, [pc, #0xfc] ; literal @61107958=611190f8
6110785c +0785c 43 61      str       r3, [r0, #0x14]
6110785e +0785e 3f 4b      ldr       r3, [pc, #0xfc] ; literal @6110795c=611061d9
61107860 +07860 23 60      str       r3, [r4]
61107862 +07862 3f 4b      ldr       r3, [pc, #0xfc] ; literal @61107960=61106459
61107864 +07864 63 60      str       r3, [r4, #4]
61107866 +07866 3f 4b      ldr       r3, [pc, #0xfc] ; literal @61107964=611066a5
61107868 +07868 a3 60      str       r3, [r4, #8]
6110786a +0786a 3f 4b      ldr       r3, [pc, #0xfc] ; literal @61107968=61106839
6110786c +0786c e3 60      str       r3, [r4, #0xc]
6110786e +0786e 3f 4b      ldr       r3, [pc, #0xfc] ; literal @6110796c=61106725
61107870 +07870 23 61      str       r3, [r4, #0x10]
61107872 +07872 3f 4b      ldr       r3, [pc, #0xfc] ; literal @61107970=611067fd
61107874 +07874 a3 61      str       r3, [r4, #0x18]
61107876 +07876 3f 4b      ldr       r3, [pc, #0xfc] ; literal @61107974=61106835
61107878 +07878 e3 61      str       r3, [r4, #0x1c]
6110787a +0787a 3f 4b      ldr       r3, [pc, #0xfc] ; literal @61107978=6110739d
6110787c +0787c 23 62      str       r3, [r4, #0x20]
6110787e +0787e 3f 4b      ldr       r3, [pc, #0xfc] ; literal @6110797c=611072c5
61107880 +07880 63 62      str       r3, [r4, #0x24]
61107882 +07882 fe f7 a9 fc bl        #0x611061d8
61107886 +07886 26 46      mov       r6, r4
61107888 +07888 05 46      mov       r5, r0
6110788a +0788a 10 b1      cbz       r0, #0x61107892
6110788c +0788c e3 68      ldr       r3, [r4, #0xc]
6110788e +0788e 98 47      blx       r3
61107890 +07890 4e e0      b         #0x61107930
61107892 +07892 29 46      mov       r1, r5
61107894 +07894 3a 48      ldr       r0, [pc, #0xe8] ; literal @61107980=611167c0
61107896 +07896 01 22      movs      r2, #1
61107898 +07898 fa f7 d6 f8 bl        #0x61101a48
6110789c +0789c 29 46      mov       r1, r5
6110789e +0789e 39 48      ldr       r0, [pc, #0xe4] ; literal @61107984=611167e0
611078a0 +078a0 39 4d      ldr       r5, [pc, #0xe4] ; literal @61107988=611167b0
611078a2 +078a2 01 22      movs      r2, #1
611078a4 +078a4 fa f7 d0 f8 bl        #0x61101a48
611078a8 +078a8 23 69      ldr       r3, [r4, #0x10]
611078aa +078aa 01 20      movs      r0, #1
611078ac +078ac 4f f4 00 71 mov.w     r1, #0x200
611078b0 +078b0 98 47      blx       r3
611078b2 +078b2 a8 46      mov       r8, r5
611078b4 +078b4 28 60      str       r0, [r5]
611078b6 +078b6 00 28      cmp       r0, #0
611078b8 +078b8 3a d0      beq       #0x61107930
611078ba +078ba 23 69      ldr       r3, [r4, #0x10]
611078bc +078bc 02 20      movs      r0, #2
611078be +078be 4f f4 00 71 mov.w     r1, #0x200
611078c2 +078c2 98 47      blx       r3
611078c4 +078c4 31 4b      ldr       r3, [pc, #0xc4] ; literal @6110798c=611167dc
611078c6 +078c6 18 60      str       r0, [r3]
611078c8 +078c8 99 46      mov       sb, r3
611078ca +078ca 00 28      cmp       r0, #0
611078cc +078cc 2c d0      beq       #0x61107928
611078ce +078ce 30 4b      ldr       r3, [pc, #0xc0] ; literal @61107990=611167a8
611078d0 +078d0 2a 68      ldr       r2, [r5]
611078d2 +078d2 58 60      str       r0, [r3, #4]
611078d4 +078d4 1a 60      str       r2, [r3]
611078d6 +078d6 a3 69      ldr       r3, [r4, #0x18]
611078d8 +078d8 2e 4f      ldr       r7, [pc, #0xb8] ; literal @61107994=611167b4
611078da +078da 98 47      blx       r3
611078dc +078dc 38 60      str       r0, [r7]
611078de +078de f8 b1      cbz       r0, #0x61107920
611078e0 +078e0 63 68      ldr       r3, [r4, #4]
611078e2 +078e2 2d 48      ldr       r0, [pc, #0xb4] ; literal @61107998=61114bf8
611078e4 +078e4 98 47      blx       r3
611078e6 +078e6 05 46      mov       r5, r0
611078e8 +078e8 b8 b9      cbnz      r0, #0x6110791a
611078ea +078ea 2c 48      ldr       r0, [pc, #0xb0] ; literal @6110799c=61110cd9 'download:'
611078ec +078ec 2c 49      ldr       r1, [pc, #0xb0] ; literal @611079a0=61107631
611078ee +078ee ff f7 d5 fd bl        #0x6110749c
611078f2 +078f2 2c 48      ldr       r0, [pc, #0xb0] ; literal @611079a4=61110ce3 'getvar:'
611078f4 +078f4 2c 49      ldr       r1, [pc, #0xb0] ; literal @611079a8=611075b5
611078f6 +078f6 ff f7 d1 fd bl        #0x6110749c
611078fa +078fa 2c 49      ldr       r1, [pc, #0xb0] ; literal @611079ac=61110ceb '0.5'
611078fc +078fc 2c 48      ldr       r0, [pc, #0xb0] ; literal @611079b0=6110ede3 'version'
611078fe +078fe ff f7 e3 fd bl        #0x611074c8
61107902 +07902 a3 68      ldr       r3, [r4, #8]
61107904 +07904 98 47      blx       r3
61107906 +07906 00 f0 65 fe bl        #0x611085d4
6110790a +0790a 02 46      mov       r2, r0
6110790c +0790c 90 b1      cbz       r0, #0x61107934
6110790e +0790e 4f f0 ff 30 mov.w     r0, #-1
61107912 +07912 28 49      ldr       r1, [pc, #0xa0] ; literal @611079b4=61110cef 'fail to init image validation parameters, return %#08x'
61107914 +07914 ff f7 e8 fb bl        #0x611070e8
61107918 +07918 0c e0      b         #0x61107934
6110791a +0791a e3 69      ldr       r3, [r4, #0x1c]
6110791c +0791c 38 68      ldr       r0, [r7]
6110791e +0791e 98 47      blx       r3
61107920 +07920 73 69      ldr       r3, [r6, #0x14]
61107922 +07922 d9 f8 00 00 ldr.w     r0, [sb]
61107926 +07926 98 47      blx       r3
61107928 +07928 73 69      ldr       r3, [r6, #0x14]
6110792a +0792a d8 f8 00 00 ldr.w     r0, [r8]
6110792e +0792e 98 47      blx       r3
61107930 +07930 4f f0 ff 35 mov.w     r5, #-1
61107934 +07934 28 46      mov       r0, r5

RANGE file+0x7a4c..0x7c30 VA 0x61107a4c..0x61107c30 (end exclusive)
61107a4c +07a4c 10 b5      push      {r4, lr}
61107a4e +07a4e 04 46      mov       r4, r0
61107a50 +07a50 00 28      cmp       r0, #0
61107a52 +07a52 00 f0 e2 80 beq.w     #0x61107c1a
61107a56 +07a56 76 49      ldr       r1, [pc, #0x1d8] ; literal @61107c30=61110d4b 'modem-share_info'
61107a58 +07a58 01 f0 98 fd bl        #0x6110958c
61107a5c +07a5c 00 28      cmp       r0, #0
61107a5e +07a5e 00 f0 e5 80 beq.w     #0x61107c2c
61107a62 +07a62 20 46      mov       r0, r4
61107a64 +07a64 73 49      ldr       r1, [pc, #0x1cc] ; literal @61107c34=61110d5c 'modem-rta7_nvram'
61107a66 +07a66 01 f0 91 fd bl        #0x6110958c
61107a6a +07a6a 00 28      cmp       r0, #0
61107a6c +07a6c 00 f0 d7 80 beq.w     #0x61107c1e
61107a70 +07a70 20 46      mov       r0, r4
61107a72 +07a72 71 49      ldr       r1, [pc, #0x1c4] ; literal @61107c38=61110d6d 'modem-rf_nvram'
61107a74 +07a74 01 f0 8a fd bl        #0x6110958c
61107a78 +07a78 00 28      cmp       r0, #0
61107a7a +07a7a 00 f0 d2 80 beq.w     #0x61107c22
61107a7e +07a7e 20 46      mov       r0, r4
61107a80 +07a80 6e 49      ldr       r1, [pc, #0x1b8] ; literal @61107c3c=61110d7c 'modem-amt'
61107a82 +07a82 01 f0 83 fd bl        #0x6110958c
61107a86 +07a86 00 28      cmp       r0, #0
61107a88 +07a88 00 f0 cd 80 beq.w     #0x61107c26
61107a8c +07a8c 20 46      mov       r0, r4
61107a8e +07a8e 6c 49      ldr       r1, [pc, #0x1b0] ; literal @61107c40=61110d86 'modem-dpd'
61107a90 +07a90 01 f0 7c fd bl        #0x6110958c
61107a94 +07a94 00 28      cmp       r0, #0
61107a96 +07a96 00 f0 c8 80 beq.w     #0x61107c2a
61107a9a +07a9a 20 46      mov       r0, r4
61107a9c +07a9c 69 49      ldr       r1, [pc, #0x1a4] ; literal @61107c44=61110d90 'modem-dsp_1643'
61107a9e +07a9e 01 f0 75 fd bl        #0x6110958c
61107aa2 +07aa2 00 28      cmp       r0, #0
61107aa4 +07aa4 00 f0 91 80 beq.w     #0x61107bca
61107aa8 +07aa8 20 46      mov       r0, r4
61107aaa +07aaa 67 49      ldr       r1, [pc, #0x19c] ; literal @61107c48=61110d9f 'modem-dsp_45000'
61107aac +07aac 01 f0 6e fd bl        #0x6110958c
61107ab0 +07ab0 00 28      cmp       r0, #0
61107ab2 +07ab2 00 f0 8c 80 beq.w     #0x61107bce
61107ab6 +07ab6 20 46      mov       r0, r4
61107ab8 +07ab8 64 49      ldr       r1, [pc, #0x190] ; literal @61107c4c=61110daf 'modem-dsp_45001'
61107aba +07aba 01 f0 67 fd bl        #0x6110958c
61107abe +07abe 00 28      cmp       r0, #0
61107ac0 +07ac0 00 f0 87 80 beq.w     #0x61107bd2
61107ac4 +07ac4 20 46      mov       r0, r4
61107ac6 +07ac6 62 49      ldr       r1, [pc, #0x188] ; literal @61107c50=61110dbf 'modem-cp'
61107ac8 +07ac8 01 f0 60 fd bl        #0x6110958c
61107acc +07acc 00 28      cmp       r0, #0
61107ace +07ace 00 f0 82 80 beq.w     #0x61107bd6
61107ad2 +07ad2 20 46      mov       r0, r4
61107ad4 +07ad4 5f 49      ldr       r1, [pc, #0x17c] ; literal @61107c54=61110dc8 'modem-package'
61107ad6 +07ad6 01 f0 59 fd bl        #0x6110958c
61107ada +07ada 00 28      cmp       r0, #0
61107adc +07adc 7d d0      beq       #0x61107bda
61107ade +07ade 20 46      mov       r0, r4
61107ae0 +07ae0 5d 49      ldr       r1, [pc, #0x174] ; literal @61107c58=61110dd6 'modem-normal'
61107ae2 +07ae2 01 f0 53 fd bl        #0x6110958c
61107ae6 +07ae6 00 28      cmp       r0, #0
61107ae8 +07ae8 79 d0      beq       #0x61107bde
61107aea +07aea 20 46      mov       r0, r4
61107aec +07aec 5b 49      ldr       r1, [pc, #0x16c] ; literal @61107c5c=61110de3 'modem-pub_key'
61107aee +07aee 01 f0 4d fd bl        #0x6110958c
61107af2 +07af2 00 28      cmp       r0, #0
61107af4 +07af4 75 d0      beq       #0x61107be2
61107af6 +07af6 20 46      mov       r0, r4
61107af8 +07af8 59 49      ldr       r1, [pc, #0x164] ; literal @61107c60=61110df1 'modem-s1-ap'
61107afa +07afa 01 f0 47 fd bl        #0x6110958c
61107afe +07afe 00 28      cmp       r0, #0
61107b00 +07b00 75 d0      beq       #0x61107bee
61107b02 +07b02 20 46      mov       r0, r4
61107b04 +07b04 57 49      ldr       r1, [pc, #0x15c] ; literal @61107c64=61110dfd 'modem-s1-cp'
61107b06 +07b06 01 f0 41 fd bl        #0x6110958c
61107b0a +07b0a 00 28      cmp       r0, #0
61107b0c +07b0c 71 d0      beq       #0x61107bf2
61107b0e +07b0e 20 46      mov       r0, r4
61107b10 +07b10 55 49      ldr       r1, [pc, #0x154] ; literal @61107c68=61110e09 'modem-s1-amt'
61107b12 +07b12 01 f0 3b fd bl        #0x6110958c
61107b16 +07b16 00 28      cmp       r0, #0
61107b18 +07b18 73 d0      beq       #0x61107c02
61107b1a +07b1a 20 46      mov       r0, r4
61107b1c +07b1c 53 49      ldr       r1, [pc, #0x14c] ; literal @61107c6c=61110e16 'modem-s1-pwr'
61107b1e +07b1e 01 f0 35 fd bl        #0x6110958c
61107b22 +07b22 00 28      cmp       r0, #0
61107b24 +07b24 6b d0      beq       #0x61107bfe
61107b26 +07b26 20 46      mov       r0, r4
61107b28 +07b28 51 49      ldr       r1, [pc, #0x144] ; literal @61107c70=61110e23 'modem-s1-nvram'
61107b2a +07b2a 01 f0 2f fd bl        #0x6110958c
61107b2e +07b2e 00 28      cmp       r0, #0
61107b30 +07b30 59 d0      beq       #0x61107be6
61107b32 +07b32 20 46      mov       r0, r4
61107b34 +07b34 4f 49      ldr       r1, [pc, #0x13c] ; literal @61107c74=61110e32 'modem-s1-rf-nvram'
61107b36 +07b36 01 f0 29 fd bl        #0x6110958c
61107b3a +07b3a 00 28      cmp       r0, #0
61107b3c +07b3c 55 d0      beq       #0x61107bea
61107b3e +07b3e 20 46      mov       r0, r4
61107b40 +07b40 4d 49      ldr       r1, [pc, #0x134] ; literal @61107c78=61110e44 'modem-sparrow-ap'
61107b42 +07b42 01 f0 23 fd bl        #0x6110958c
61107b46 +07b46 00 28      cmp       r0, #0
61107b48 +07b48 51 d0      beq       #0x61107bee
61107b4a +07b4a 20 46      mov       r0, r4
61107b4c +07b4c 4b 49      ldr       r1, [pc, #0x12c] ; literal @61107c7c=61110e55 'modem-sparrow-cp'
61107b4e +07b4e 01 f0 1d fd bl        #0x6110958c
61107b52 +07b52 00 28      cmp       r0, #0
61107b54 +07b54 4d d0      beq       #0x61107bf2
61107b56 +07b56 20 46      mov       r0, r4
61107b58 +07b58 49 49      ldr       r1, [pc, #0x124] ; literal @61107c80=61110e66 'modem-sparrow-l1c'
61107b5a +07b5a 01 f0 17 fd bl        #0x6110958c
61107b5e +07b5e 00 28      cmp       r0, #0
61107b60 +07b60 49 d0      beq       #0x61107bf6
61107b62 +07b62 20 46      mov       r0, r4
61107b64 +07b64 47 49      ldr       r1, [pc, #0x11c] ; literal @61107c84=61110e78 'modem-sparrow-dsp'
61107b66 +07b66 01 f0 11 fd bl        #0x6110958c
61107b6a +07b6a 00 28      cmp       r0, #0
61107b6c +07b6c 45 d0      beq       #0x61107bfa
61107b6e +07b6e 20 46      mov       r0, r4
61107b70 +07b70 45 49      ldr       r1, [pc, #0x114] ; literal @61107c88=61110e8a 'modem-sparrow-pwr'
61107b72 +07b72 01 f0 0b fd bl        #0x6110958c
61107b76 +07b76 00 28      cmp       r0, #0
61107b78 +07b78 41 d0      beq       #0x61107bfe
61107b7a +07b7a 20 46      mov       r0, r4
61107b7c +07b7c 43 49      ldr       r1, [pc, #0x10c] ; literal @61107c8c=61110e9c 'modem-sparrow-amt'
61107b7e +07b7e 01 f0 05 fd bl        #0x6110958c
61107b82 +07b82 00 28      cmp       r0, #0
61107b84 +07b84 3d d0      beq       #0x61107c02
61107b86 +07b86 20 46      mov       r0, r4
61107b88 +07b88 41 49      ldr       r1, [pc, #0x104] ; literal @61107c90=61110eae 'modem-sparrow-info'
61107b8a +07b8a 01 f0 ff fc bl        #0x6110958c
61107b8e +07b8e 00 28      cmp       r0, #0
61107b90 +07b90 39 d0      beq       #0x61107c06
61107b92 +07b92 20 46      mov       r0, r4
61107b94 +07b94 3f 49      ldr       r1, [pc, #0xfc] ; literal @61107c94=61110ec1 'modem-sparrow-scp'
61107b96 +07b96 01 f0 f9 fc bl        #0x6110958c
61107b9a +07b9a 00 28      cmp       r0, #0
61107b9c +07b9c 35 d0      beq       #0x61107c0a
61107b9e +07b9e 20 46      mov       r0, r4
61107ba0 +07ba0 3d 49      ldr       r1, [pc, #0xf4] ; literal @61107c98=61110ed3 'modem-sparrow-rfnvram'
61107ba2 +07ba2 01 f0 f3 fc bl        #0x6110958c
61107ba6 +07ba6 00 28      cmp       r0, #0
61107ba8 +07ba8 31 d0      beq       #0x61107c0e
61107baa +07baa 20 46      mov       r0, r4
61107bac +07bac 3b 49      ldr       r1, [pc, #0xec] ; literal @61107c9c=61110ee9 'modem-sparrow-cpnvram'
61107bae +07bae 01 f0 ed fc bl        #0x6110958c
61107bb2 +07bb2 00 28      cmp       r0, #0
61107bb4 +07bb4 2d d0      beq       #0x61107c12
61107bb6 +07bb6 20 46      mov       r0, r4
61107bb8 +07bb8 39 49      ldr       r1, [pc, #0xe4] ; literal @61107ca0=61110eff 'modem-sparrow-ipc'
61107bba +07bba 01 f0 e7 fc bl        #0x6110958c
61107bbe +07bbe 50 b3      cbz       r0, #0x61107c16
61107bc0 +07bc0 01 20      movs      r0, #1
61107bc2 +07bc2 38 49      ldr       r1, [pc, #0xe0] ; literal @61107ca4=61110f11 'Not known pname!\n'
61107bc4 +07bc4 ff f7 90 fa bl        #0x611070e8
61107bc8 +07bc8 27 e0      b         #0x61107c1a
61107bca +07bca 04 20      movs      r0, #4
61107bcc +07bcc 10 bd      pop       {r4, pc}
61107bce +07bce 05 20      movs      r0, #5
61107bd0 +07bd0 10 bd      pop       {r4, pc}
61107bd2 +07bd2 06 20      movs      r0, #6
61107bd4 +07bd4 10 bd      pop       {r4, pc}
61107bd6 +07bd6 07 20      movs      r0, #7
61107bd8 +07bd8 10 bd      pop       {r4, pc}
61107bda +07bda 08 20      movs      r0, #8
61107bdc +07bdc 10 bd      pop       {r4, pc}
61107bde +07bde 09 20      movs      r0, #9
61107be0 +07be0 10 bd      pop       {r4, pc}
61107be2 +07be2 10 20      movs      r0, #0x10
61107be4 +07be4 10 bd      pop       {r4, pc}
61107be6 +07be6 0c 20      movs      r0, #0xc
61107be8 +07be8 10 bd      pop       {r4, pc}
61107bea +07bea 0e 20      movs      r0, #0xe
61107bec +07bec 10 bd      pop       {r4, pc}
61107bee +07bee 0b 20      movs      r0, #0xb
61107bf0 +07bf0 10 bd      pop       {r4, pc}
61107bf2 +07bf2 0a 20      movs      r0, #0xa
61107bf4 +07bf4 10 bd      pop       {r4, pc}
61107bf6 +07bf6 11 20      movs      r0, #0x11
61107bf8 +07bf8 10 bd      pop       {r4, pc}
61107bfa +07bfa 12 20      movs      r0, #0x12
61107bfc +07bfc 10 bd      pop       {r4, pc}
61107bfe +07bfe 0d 20      movs      r0, #0xd
61107c00 +07c00 10 bd      pop       {r4, pc}
61107c02 +07c02 0f 20      movs      r0, #0xf
61107c04 +07c04 10 bd      pop       {r4, pc}
61107c06 +07c06 13 20      movs      r0, #0x13
61107c08 +07c08 10 bd      pop       {r4, pc}
61107c0a +07c0a 14 20      movs      r0, #0x14
61107c0c +07c0c 10 bd      pop       {r4, pc}
61107c0e +07c0e 15 20      movs      r0, #0x15
61107c10 +07c10 10 bd      pop       {r4, pc}
61107c12 +07c12 16 20      movs      r0, #0x16
61107c14 +07c14 10 bd      pop       {r4, pc}
61107c16 +07c16 17 20      movs      r0, #0x17
61107c18 +07c18 10 bd      pop       {r4, pc}
61107c1a +07c1a 19 20      movs      r0, #0x19
61107c1c +07c1c 10 bd      pop       {r4, pc}
61107c1e +07c1e 01 20      movs      r0, #1
61107c20 +07c20 10 bd      pop       {r4, pc}
61107c22 +07c22 02 20      movs      r0, #2
61107c24 +07c24 10 bd      pop       {r4, pc}
61107c26 +07c26 03 20      movs      r0, #3
61107c28 +07c28 10 bd      pop       {r4, pc}
61107c2a +07c2a 18 20      movs      r0, #0x18
61107c2c +07c2c 10 bd      pop       {r4, pc}
61107c2e +07c2e 00 bf      nop       

RANGE file+0x814c..0x819a VA 0x6110814c..0x6110819a (end exclusive)
6110814c +0814c 30 46      mov       r0, r6
6110814e +0814e ff f7 7d fc bl        #0x61107a4c
61108152 +08152 01 46      mov       r1, r0
61108154 +08154 40 46      mov       r0, r8
61108156 +08156 03 f0 85 fd bl        #0x6110bc64
6110815a +0815a 18 b1      cbz       r0, #0x61108164
6110815c +0815c 4f f0 ff 30 mov.w     r0, #-1
61108160 +08160 45 49      ldr       r1, [pc, #0x114] ; literal @61108278=61111197 'Verify failed.\n'
61108162 +08162 1d e0      b         #0x611081a0
61108164 +08164 01 20      movs      r0, #1
61108166 +08166 45 49      ldr       r1, [pc, #0x114] ; literal @6110827c=611111a7 'Verify success.\n'
61108168 +08168 fe f7 be ff bl        #0x611070e8
6110816c +0816c 74 e7      b         #0x61108058
6110816e +0816e 40 46      mov       r0, r8
61108170 +08170 03 f0 2c fe bl        #0x6110bdcc
61108174 +08174 f1 e7      b         #0x6110815a
61108176 +08176 30 46      mov       r0, r6
61108178 +08178 ff f7 68 fc bl        #0x61107a4c
6110817c +0817c 01 46      mov       r1, r0
6110817e +0817e 40 46      mov       r0, r8
61108180 +08180 03 f0 80 fd bl        #0x6110bc84
61108184 +08184 e9 e7      b         #0x6110815a
61108186 +08186 3e 48      ldr       r0, [pc, #0xf8] ; literal @61108280=611079c9
61108188 +08188 fb f7 d2 fa bl        #0x61103730
6110818c +0818c 41 46      mov       r1, r8
6110818e +0818e 4f f4 80 62 mov.w     r2, #0x400
61108192 +08192 3c 48      ldr       r0, [pc, #0xf0] ; literal @61108284=61118cc8
61108194 +08194 00 f0 07 fb bl        #0x611087a6
61108198 +08198 5e e7      b         #0x61108058

RANGE file+0xbb70..0xbba0 VA 0x6110bb70..0x6110bba0 (end exclusive)
6110bb70 +0bb70 38 b5      push      {r3, r4, r5, lr}
6110bb72 +0bb72 85 68      ldr       r5, [r0, #8]
6110bb74 +0bb74 0a 49      ldr       r1, [pc, #0x28] ; literal @6110bba0=6111455b 'verify secure image ...\n'
6110bb76 +0bb76 04 46      mov       r4, r0
6110bb78 +0bb78 01 20      movs      r0, #1
6110bb7a +0bb7a fb f7 b5 fa bl        #0x611070e8
6110bb7e +0bb7e 20 46      mov       r0, r4
6110bb80 +0bb80 29 46      mov       r1, r5
6110bb82 +0bb82 04 f1 40 02 add.w     r2, r4, #0x40
6110bb86 +0bb86 00 23      movs      r3, #0
6110bb88 +0bb88 f7 f7 98 fe bl        #0x611038bc
6110bb8c +0bb8c 30 b1      cbz       r0, #0x6110bb9c
6110bb8e +0bb8e 4f f0 ff 30 mov.w     r0, #-1
6110bb92 +0bb92 04 49      ldr       r1, [pc, #0x10] ; literal @6110bba4=61114574 'Secure image verify failure\n'
6110bb94 +0bb94 fb f7 a8 fa bl        #0x611070e8
6110bb98 +0bb98 4f f0 ff 30 mov.w     r0, #-1
6110bb9c +0bb9c 38 bd      pop       {r3, r4, r5, pc}
6110bb9e +0bb9e 00 bf      nop       

RANGE file+0xbc84..0xbcc8 VA 0x6110bc84..0x6110bcc8 (end exclusive)
6110bc84 +0bc84 11 29      cmp       r1, #0x11
6110bc86 +0bc86 37 b5      push      {r0, r1, r2, r4, r5, lr}
6110bc88 +0bc88 04 46      mov       r4, r0
6110bc8a +0bc8a 0d 46      mov       r5, r1
6110bc8c +0bc8c 0a d1      bne       #0x6110bca4
6110bc8e +0bc8e f4 f7 11 fd bl        #0x611006b4
6110bc92 +0bc92 20 b1      cbz       r0, #0x6110bc9e
6110bc94 +0bc94 4f f0 ff 30 mov.w     r0, #-1
6110bc98 +0bc98 38 49      ldr       r1, [pc, #0xe0] ; literal @6110bd7c=61114647 'fail to transfer key\n'
6110bc9a +0bc9a fb f7 25 fa bl        #0x611070e8
6110bc9e +0bc9e 38 4b      ldr       r3, [pc, #0xe0] ; literal @6110bd80=40001078
6110bca0 +0bca0 02 22      movs      r2, #2
6110bca2 +0bca2 1a 60      str       r2, [r3]
6110bca4 +0bca4 20 46      mov       r0, r4
6110bca6 +0bca6 ff f7 63 ff bl        #0x6110bb70
6110bcaa +0bcaa 04 46      mov       r4, r0
6110bcac +0bcac 38 b1      cbz       r0, #0x6110bcbe
6110bcae +0bcae 4f f0 ff 30 mov.w     r0, #-1
6110bcb2 +0bcb2 34 49      ldr       r1, [pc, #0xd0] ; literal @6110bd84=6111465d 'verify ap image secure fail\n'
6110bcb4 +0bcb4 fb f7 18 fa bl        #0x611070e8
6110bcb8 +0bcb8 4f f0 ff 34 mov.w     r4, #-1
6110bcbc +0bcbc 5b e0      b         #0x6110bd76
6110bcbe +0bcbe 0a 3d      subs      r5, #0xa
6110bcc0 +0bcc0 0a 2d      cmp       r5, #0xa
6110bcc2 +0bcc2 58 d8      bhi       #0x6110bd76
6110bcc4 +0bcc4 df e8 05 f0 tbb       [pc, r5] ; literal @6110bcc8=57570621

RANGE file+0xbcd4..0xbd7c VA 0x6110bcd4..0x6110bd7c (end exclusive)
6110bcd4 +0bcd4 2c 48      ldr       r0, [pc, #0xb0] ; literal @6110bd88=6111094f
6110bcd6 +0bcd6 fb f7 67 fc bl        #0x611075a8
6110bcda +0bcda 2c 4b      ldr       r3, [pc, #0xb0] ; literal @6110bd8c=48040024
6110bcdc +0bcdc 2c 4a      ldr       r2, [pc, #0xb0] ; literal @6110bd90=00736867
6110bcde +0bcde 2d 49      ldr       r1, [pc, #0xb4] ; literal @6110bd94=6111467a 'LK Boot System End.\n'
6110bce0 +0bce0 1a 60      str       r2, [r3]
6110bce2 +0bce2 01 24      movs      r4, #1
6110bce4 +0bce4 5c 60      str       r4, [r3, #4]
6110bce6 +0bce6 20 46      mov       r0, r4
6110bce8 +0bce8 fb f7 fe f9 bl        #0x611070e8
6110bcec +0bcec 20 46      mov       r0, r4
6110bcee +0bcee 4f f0 70 41 mov.w     r1, #-0x10000000
6110bcf2 +0bcf2 4f f0 ff 32 mov.w     r2, #-1
6110bcf6 +0bcf6 f5 f7 29 f9 bl        #0x61100f4c
6110bcfa +0bcfa 00 21      movs      r1, #0
6110bcfc +0bcfc 00 91      str       r1, [sp]
6110bcfe +0bcfe 4f f4 80 60 mov.w     r0, #0x400
6110bd02 +0bd02 0a 46      mov       r2, r1
6110bd04 +0bd04 0b 46      mov       r3, r1
6110bd06 +0bd06 f4 f7 57 ff bl        #0x61100bb8
6110bd0a +0bd0a 23 4a      ldr       r2, [pc, #0x8c] ; literal @6110bd98=40001068
6110bd0c +0bd0c 23 49      ldr       r1, [pc, #0x8c] ; literal @6110bd9c=50013150
6110bd0e +0bd0e 00 23      movs      r3, #0
6110bd10 +0bd10 13 60      str       r3, [r2]
6110bd12 +0bd12 23 4a      ldr       r2, [pc, #0x8c] ; literal @6110bda0=50013158
6110bd14 +0bd14 10 68      ldr       r0, [r2]
6110bd16 +0bd16 c0 43      mvns      r0, r0
6110bd18 +0bd18 40 f0 10 00 orr       r0, r0, #0x10
6110bd1c +0bd1c 08 60      str       r0, [r1]
6110bd1e +0bd1e 11 68      ldr       r1, [r2]
6110bd20 +0bd20 41 f0 10 01 orr       r1, r1, #0x10
6110bd24 +0bd24 42 f8 04 1c str       r1, [r2, #-0x4]
6110bd28 +0bd28 1e 4a      ldr       r2, [pc, #0x78] ; literal @6110bda4=40001064
6110bd2a +0bd2a 1f 49      ldr       r1, [pc, #0x7c] ; literal @6110bda8=6111468f 'kick off cp...\n'
6110bd2c +0bd2c 13 60      str       r3, [r2]
6110bd2e +0bd2e 01 20      movs      r0, #1
6110bd30 +0bd30 12 e0      b         #0x6110bd58
6110bd32 +0bd32 1e 4a      ldr       r2, [pc, #0x78] ; literal @6110bdac=40001080
6110bd34 +0bd34 1e 49      ldr       r1, [pc, #0x78] ; literal @6110bdb0=50013138
6110bd36 +0bd36 00 23      movs      r3, #0
6110bd38 +0bd38 13 60      str       r3, [r2]
6110bd3a +0bd3a 1e 4a      ldr       r2, [pc, #0x78] ; literal @6110bdb4=50013140
6110bd3c +0bd3c 10 68      ldr       r0, [r2]
6110bd3e +0bd3e c0 43      mvns      r0, r0
6110bd40 +0bd40 40 f0 10 00 orr       r0, r0, #0x10
6110bd44 +0bd44 08 60      str       r0, [r1]
6110bd46 +0bd46 11 68      ldr       r1, [r2]
6110bd48 +0bd48 41 f0 10 01 orr       r1, r1, #0x10
6110bd4c +0bd4c 42 f8 04 1c str       r1, [r2, #-0x4]
6110bd50 +0bd50 19 4a      ldr       r2, [pc, #0x64] ; literal @6110bdb8=4000107c
6110bd52 +0bd52 1a 49      ldr       r1, [pc, #0x68] ; literal @6110bdbc=6111469f 'kick off l1c...\n'
6110bd54 +0bd54 13 60      str       r3, [r2]
6110bd56 +0bd56 01 20      movs      r0, #1
6110bd58 +0bd58 fb f7 c6 f9 bl        #0x611070e8
6110bd5c +0bd5c 08 e0      b         #0x6110bd70
6110bd5e +0bd5e 18 4b      ldr       r3, [pc, #0x60] ; literal @6110bdc0=4000406c
6110bd60 +0bd60 18 49      ldr       r1, [pc, #0x60] ; literal @6110bdc4=611146b0 'kick off scp...\n'
6110bd62 +0bd62 02 25      movs      r5, #2
6110bd64 +0bd64 1d 60      str       r5, [r3]
6110bd66 +0bd66 01 20      movs      r0, #1
6110bd68 +0bd68 fb f7 be f9 bl        #0x611070e8
6110bd6c +0bd6c 16 4b      ldr       r3, [pc, #0x58] ; literal @6110bdc8=40004070
6110bd6e +0bd6e 1d 60      str       r5, [r3]
6110bd70 +0bd70 05 48      ldr       r0, [pc, #0x14] ; literal @6110bd88=6111094f
6110bd72 +0bd72 fb f7 19 fc bl        #0x611075a8
6110bd76 +0bd76 20 46      mov       r0, r4
6110bd78 +0bd78 03 b0      add       sp, #0xc
6110bd7a +0bd7a 30 bd      pop       {r4, r5, pc}

TBB DATA file+bcc8 / VA6110bcc8: 21 06 57 57 57 57 57 35 57 57 4b
index=0 partition_id=0xa byte=0x21 target=0x6110bd0a
index=1 partition_id=0xb byte=0x06 target=0x6110bcd4
index=2 partition_id=0xc byte=0x57 target=0x6110bd76
index=3 partition_id=0xd byte=0x57 target=0x6110bd76
index=4 partition_id=0xe byte=0x57 target=0x6110bd76
index=5 partition_id=0xf byte=0x57 target=0x6110bd76
index=6 partition_id=0x10 byte=0x57 target=0x6110bd76
index=7 partition_id=0x11 byte=0x35 target=0x6110bd32
index=8 partition_id=0x12 byte=0x57 target=0x6110bd76
index=9 partition_id=0x13 byte=0x57 target=0x6110bd76
index=10 partition_id=0x14 byte=0x4b target=0x6110bd5e

DATA offset 0xbd7c stride 4
6110bd7c +0bd7c 47 46 11 61
6110bd80 +0bd80 78 10 00 40
6110bd84 +0bd84 5d 46 11 61
6110bd88 +0bd88 4f 09 11 61
6110bd8c +0bd8c 24 00 04 48
6110bd90 +0bd90 67 68 73 00
6110bd94 +0bd94 7a 46 11 61
6110bd98 +0bd98 68 10 00 40
6110bd9c +0bd9c 50 31 01 50
6110bda0 +0bda0 58 31 01 50
6110bda4 +0bda4 64 10 00 40
6110bda8 +0bda8 8f 46 11 61
6110bdac +0bdac 80 10 00 40
6110bdb0 +0bdb0 38 31 01 50
6110bdb4 +0bdb4 40 31 01 50
6110bdb8 +0bdb8 7c 10 00 40
6110bdbc +0bdbc 9f 46 11 61
6110bdc0 +0bdc0 6c 40 00 40
6110bdc4 +0bdc4 b0 46 11 61
6110bdc8 +0bdc8 70 40 00 40

DATA offset 0x147c4 stride 20
611147c4 +147c4 28 de 10 61 ed 11 10 61 d1 11 10 61 00 00 00 00 00 00 00 00
611147d8 +147d8 31 de 10 61 15 12 10 61 05 12 10 61 00 00 00 00 00 00 00 00

DATA offset 0x147ec stride 16
611147ec +147ec 00 00 00 f0 01 00 00 00 2d 01 10 61 88 d6 10 61
611147fc +147fc 00 00 05 00 01 00 00 00 3d 2c 10 61 e3 ed 10 61
6111480c +1480c ff ff 01 00 01 00 00 00 ad 69 10 61 26 07 11 61

DATA offset 0xe18 stride 4
61100e18 +00e18 1c 48 11 61
61100e1c +00e1c 1c 48 11 61
61100e20 +00e20 30 54 11 61
61100e24 +00e24 40 64 11 61
61100e28 +00e28 10 91 11 61
