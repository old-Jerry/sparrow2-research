0001b39c 88b3 cbz r0, #0x1b402
0001b39e 1e4d ldr r5, [pc, #0x78]
0001b3a0 02eb0c03 add.w r3, r2, ip
0001b3a4 02f12000 add.w r0, r2, #0x20
0001b3a8 5968 ldr r1, [r3, #4]
0001b3aa 51b3 cbz r1, #0x1b402
0001b3ac d3f808e0 ldr.w lr, [r3, #8]
0001b3b0 00eb0c02 add.w r2, r0, ip
0001b3b4 ae45 cmp lr, r5
0001b3b6 27d1 bne #0x1b408
