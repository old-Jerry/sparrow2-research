FUNCTION 73018b84 FUN_73018b84
73018b84 2de9f041 push {r4,r5,r6,r7,r8,lr}
73018b88 0446 mov r4,r0
73018b8a 204b ldr r3,[0x73018c0c]
73018b8c 661c adds r6,r4,#0x1
73018b8e 00eb4405 add.w r5,r0,r4, lsl #0x1
73018b92 2b48 ldr r0,[0x73018c40]
73018b94 0122 movs r2,#0x1
73018b96 00eb0531 add.w r1,r0,r5, lsl #0xc
73018b9a 02fa06f0 lsl.w r0,r2,r6
73018b9e 401c adds r0,r0,#0x1
73018ba0 c3f8d800 str.w r0,[r3,#0xd8]
73018ba4 c3f8dc00 str.w r0,[r3,#0xdc]
73018ba8 04ebc403 add.w r3,r4,r4, lsl #0x3
73018bac 2548 ldr r0,[0x73018c44]
73018bae 8867 str r0,[r1,#0x78]
73018bb0 2548 ldr r0,[0x73018c48]
73018bb2 274f ldr r7,[0x73018c50]
73018bb4 00ebc310 add.w r0,r0,r3, lsl #0x7
73018bb8 244b ldr r3,[0x73018c4c]
73018bba 07ebc517 add.w r7,r7,r5, lsl #0x7
73018bbe c618 adds r6,r0,r3
73018bc0 4e65 str r6,[r1,#0x54]
73018bc2 3b44 add r3,r7
73018bc4 0826 movs r6,#0x8
73018bc6 c1e91663 strd r6,r3,[r1,#0x58]
73018bca 0e66 str r6,[r1,#0x60]
73018bcc 0a65 str r2,[r1,#0x50]
73018bce 4ff49061 mov.w r1,#0x480
73018bd2 41f005fa bl 0x73059fe0
73018bd6 41f01cfa bl 0x7305a012
73018bda 1e48 ldr r0,[0x73018c54]
73018bdc 7201 lsls r2,r6,#0x5
73018bde 1e49 ldr r1,[0x73018c58]
73018be0 00eb0530 add.w r0,r0,r5, lsl #0xc
73018be4 41f01afa bl 0x7305a01c
73018be8 04f0fefd bl 0x7301d7e8
73018bec 2046 mov r0,r4
73018bee fff76aff bl 0x73018ac6
73018bf2 2046 mov r0,r4
73018bf4 fff736ff bl 0x73018a64
73018bf8 41f015fa bl 0x7305a026
73018bfc 1249 ldr r1,[0x73018c48]
73018bfe 0020 movs r0,#0x0
73018c00 8039 subs r1,#0x80
73018c02 41f82400 str.w r0,[r1,r4,lsl #0x2]
73018c06 bde8f081 pop.w {r4,r5,r6,r7,r8,pc}


FUNCTION 00002dca FUN_00002dca
00002dca 10b5 push {r4,lr}
00002dcc 203a subs r2,#0x20
00002dce c0f00b80 bcc.w 0x00002de8
00002dd2 b1e81850 ldm.w r1!,{r3,r4,r12,lr}
00002dd6 203a subs r2,#0x20
00002dd8 a0e81850 stm.w r0!,{r3,r4,r12,lr}
00002ddc b1e81850 ldm.w r1!,{r3,r4,r12,lr}
00002de0 a0e81850 stm.w r0!,{r3,r4,r12,lr}
00002de4 bff4f5af bcs.w 0x00002dd2
00002de8 5fea027c lsls.w r12,r2,#0x1c
00002dec 24bf itt cs
00002dee b1e81850 ldm.cs.w r1!,{r3,r4,r12,lr}
00002df2 a0e81850 stm.cs.w r0!,{r3,r4,r12,lr}
00002df6 44bf itt mi
00002df8 18c9 ldmia.mi r1!,{r3,r4}
00002dfa 18c0 stmia.mi r0!,{r3,r4}
00002dfc bde81040 pop.w {r4,lr}
00002e00 5fea827c lsls.w r12,r2,#0x1e
00002e04 24bf itt cs
00002e06 51f8043b ldr.cs.w r3,[r1],#0x4
00002e0a 40f8043b str.w.cs r3,[r0],#0x4
00002e0e 08bf it eq
00002e10 7047 bx.eq lr
00002e12 d207 lsls r2,r2,#0x1f
00002e14 28bf it cs
00002e16 31f8023b ldrh.cs.w r3,[r1],#0x2
00002e1a 48bf it mi
00002e1c 11f8012b ldrb.mi.w r2,[r1],#0x1
00002e20 28bf it cs
00002e22 20f8023b strh.cs r3,[r0],#0x2
00002e26 48bf it mi
00002e28 00f8012b strb.mi.w r2,[r0],#0x1
00002e2c 7047 bx lr


FUNCTION 00041f80 FUN_00041f80
00041f80 2de9fe4f push {r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,lr}
00041f84 9a46 mov r10,r3
00041f86 0346 mov r3,r0
00041f88 0d46 mov r5,r1
00041f8a 5149 ldr r1,[0x000420d0]
00041f8c 00eb0310 add.w r0,r0,r3, lsl #0x4
00041f90 dff840c1 ldr.w r12,[0x000420d4]
00041f94 0027 movs r7,#0x0
00041f96 ddf83890 ldr.w r9,[sp,#0x38]
00041f9a 01ebc000 add.w r0,r1,r0, lsl #0x3
00041f9e 02eb0211 add.w r1,r2,r2, lsl #0x4
00041fa2 dde90c6b ldrd r6,r11,[sp,#0x30]
00041fa6 00eb8104 add.w r4,r0,r1, lsl #0x2
00041faa 3946 mov r1,r7
00041fac 0ceb4500 add.w r0,r12,r5, lsl #0x1
00041fb0 c08d ldrh r0,[r0,#0x2e]
00041fb2 b042 cmp r0,r6
00041fb4 08d0 beq 0x00041fc8
00041fb6 4848 ldr r0,[0x000420d8]
00041fb8 0ceb850c add.w r12,r12,r5, lsl #0x2
00041fbc 50f82580 ldr.w r8,[r0,r5,lsl #0x2]
00041fc0 ccf82080 str.w r8,[r12,#0x20]
00041fc4 40f82510 str.w r1,[r0,r5,lsl #0x2]
00041fc8 2068 ldr r0,[r4,#0x0]
00041fca 4fea501c lsr.w r12,r0,#0x5
00041fce bceb561f cmp.w r12,r6, lsr #0x5
00041fd2 6cd0 beq 0x000420ae
00041fd4 8009 lsrs r0,r0,#0x6
00041fd6 b0eb961f cmp.w r0,r6, lsr #0x6
00041fda 08d0 beq 0x00041fee
00041fdc 3f48 ldr r0,[0x000420dc]
00041fde dff800c1 ldr.w r12,[0x000420e0]
00041fe2 50f82580 ldr.w r8,[r0,r5,lsl #0x2]
00041fe6 4cf82580 str.w r8,[r12,r5,lsl #0x2]
00041fea 40f82510 str.w r1,[r0,r5,lsl #0x2]
00041fee 3d48 ldr r0,[0x000420e4]
00041ff0 05eb451c add.w r12,r5,r5, lsl #0x5
00041ff4 b9f1000f cmp.w r9,#0x0
00041ff8 00eb0c10 add.w r0,r0,r12, lsl #0x4
00041ffc d0f800c0 ldr.w r12,[r0,#0x0]
00042000 c4f82cc0 str.w r12,[r4,#0x2c]
00042004 55d0 beq 0x000420b2
00042006 6186 strh r1,[r4,#0x32]
00042008 2186 strh r1,[r4,#0x30]
0004200a b0f804c0 ldrh.w r12,[r0,#0x4]
0004200e a4f836c0 strh.w r12,[r4,#0x36]
00042012 b0f808c0 ldrh.w r12,[r0,#0x8]
00042016 8946 mov r9,r1
00042018 a4f834c0 strh.w r12,[r4,#0x34]
0004201c 07eb4717 add.w r7,r7,r7, lsl #0x5
00042020 b0f87410 ldrh.w r1,[r0,#0x74]
00042024 6187 strh r1,[r4,#0x3a]
00042026 00eb8707 add.w r7,r0,r7, lsl #0x2
0004202a b0f87810 ldrh.w r1,[r0,#0x78]
0004202e 2187 strh r1,[r4,#0x38]
00042030 818c ldrh r1,[r0,#0x24]
00042032 e187 strh r1,[r4,#0x3e]
00042034 018d ldrh r1,[r0,#0x28]
00042036 a187 strh r1,[r4,#0x3c]
00042038 016f ldr r1,[r0,#0x70]
0004203a a160 str r1,[r4,#0x8]
0004203c c16e ldr r1,[r0,#0x6c]
0004203e 6160 str r1,[r4,#0x4]
00042040 0021 movs r1,#0x0
00042042 07eb810c add.w r12,r7,r1, lsl #0x2
00042046 04eb4100 add.w r0,r4,r1, lsl #0x1
0004204a 491c adds r1,r1,#0x1
0004204c bcf82c80 ldrh.w r8,[r12,#0x2c]
00042050 c9b2 uxtb r1,r1
00042052 a0f80c80 strh.w r8,[r0,#0xc]
00042056 0829 cmp r1,#0x8
00042058 bcf84cc0 ldrh.w r12,[r12,#0x4c]
0004205c a0f81cc0 strh.w r12,[r0,#0x1c]
00042060 efd3 bcc 0x00042042
00042062 0aeb8a00 add.w r0,r10,r10, lsl #0x2
00042066 06eb8601 add.w r1,r6,r6, lsl #0x2
0004206a c002 lsls r0,r0,#0xb
0004206c 00eb4101 add.w r1,r0,r1, lsl #0x1
00042070 01eb0b00 add.w r0,r1,r11
00042074 2060 str r0,[r4,#0x0]
00042076 0120 movs r0,#0x1
00042078 a4f84000 strh.w r0,[r4,#0x40]
0004207c ff20 movs r0,#0xff
0004207e 84f84200 strb.w r0,[r4,#0x42]
00042082 4421 movs r1,#0x44
00042084 84f84320 strb.w r2,[r4,#0x43]
00042088 0622 movs r2,#0x6
0004208a 46f2f640 movw r0,#0x64f6
0004208e cdf80890 str.w r9,[sp,#0x8]
00042092 cde90041 strd r4,r1,[sp,#0x0]
00042096 4cf20e41 movw r1,#0xc40e
0004209a c4f72ff9 bl 0x000062fc
0004209e 2846 mov r0,r5
000420a0 eef7f6fb bl 0x00030890
000420a4 8421 movs r1,#0x84
000420a6 3846 mov r0,r7
000420a8 c0f7c9fe bl 0x00002e3e
000420ac 2660 str r6,[r4,#0x0]
000420ae bde8fe8f pop.w {r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,pc}
000420b2 b0f804c0 ldrh.w r12,[r0,#0x4]
000420b6 a4f832c0 strh.w r12,[r4,#0x32]
000420ba b0f808c0 ldrh.w r12,[r0,#0x8]
000420be a4f830c0 strh.w r12,[r4,#0x30]
000420c2 b0f814c0 ldrh.w r12,[r0,#0x14]
000420c6 a4f836c0 strh.w r12,[r4,#0x36]
000420ca b0f818c0 ldrh.w r12,[r0,#0x18]
000420ce a2e7 b 0x00042016

