# Capstone 5.0.7, original L1C2 bytes; disassembly only, not hardware observation

RANGE 0x73052818..0x73052836 (file +0x3a818)
73052818 file+03a818 70b5         push {r4, r5, r6, lr}
7305281a file+03a81a 0546         mov r5, r0
7305281c file+03a81c 734c         ldr r4, [pc, #0x1cc]
7305281e file+03a81e 1030         adds r0, #0x10
73052820 file+03a820 40f21222     movw r2, #0x212
73052824 file+03a824 0026         movs r6, #0
73052826 file+03a826 1835         adds r5, #0x18
73052828 file+03a828 8188         ldrh r1, [r0, #4]
7305282a file+03a82a 88b0         sub sp, #0x20
7305282c file+03a82c 8139         subs r1, #0x81
7305282e file+03a82e 0a29         cmp r1, #0xa
73052830 file+03a830 59d2         bhs #0x730528e6
73052832 file+03a832 dfe801f0     tbb [pc, r1]

RANGE 0x73052840..0x73052874 (file +0x3a840)
73052840 file+03a840 c088         ldrh r0, [r0, #6]
73052842 file+03a842 2c28         cmp r0, #0x2c
73052844 file+03a844 05d2         bhs #0x73052852
73052846 file+03a846 0021         movs r1, #0
73052848 file+03a848 40f21143     movw r3, #0x411
7305284c file+03a84c 0120         movs r0, #1
7305284e file+03a84e 07f0ccfb     bl #0x73059fea
73052852 file+03a852 2c22         movs r2, #0x2c
73052854 file+03a854 2946         mov r1, r5
73052856 file+03a856 2046         mov r0, r4
73052858 file+03a858 07f06dfb     bl #0x73059f36
7305285c file+03a85c a4f81960     strh.w r6, [r4, #0x19]
73052860 file+03a860 2046         mov r0, r4
73052862 file+03a862 a4f81b60     strh.w r6, [r4, #0x1b]
73052866 file+03a866 c4f81d60     str.w r6, [r4, #0x1d]
7305286a file+03a86a 08b0         add sp, #0x20
7305286c file+03a86c bde87040     pop.w {r4, r5, r6, lr}
73052870 file+03a870 cbf78abe     b.w #0x7301e588

RANGE 0x73052980..0x730529b2 (file +0x3a980)
73052980 file+03a980 38b5         push {r3, r4, r5, lr}
73052982 file+03a982 00f11004     add.w r4, r0, #0x10
73052986 file+03a986 0546         mov r5, r0
73052988 file+03a988 807c         ldrb r0, [r0, #0x12]
7305298a file+03a98a c107         lsls r1, r0, #0x1f
7305298c file+03a98c 0dd0         beq #0x730529aa
7305298e file+03a98e 2c21         movs r1, #0x2c
73052990 file+03a990 0091         str r1, [sp]
73052992 file+03a992 e388         ldrh r3, [r4, #6]
73052994 file+03a994 00f00101     and r1, r0, #1
73052998 file+03a998 a288         ldrh r2, [r4, #4]
7305299a file+03a99a 17a0         adr r0, #0x5c
7305299c file+03a99c 0833         adds r3, #8
7305299e file+03a99e 07f0c0fa     bl #0x73059f22
730529a2 file+03a9a2 2846         mov r0, r5
730529a4 file+03a9a4 bde83840     pop.w {r3, r4, r5, lr}
730529a8 file+03a9a8 36e7         b #0x73052818
730529aa file+03a9aa 2846         mov r0, r5
730529ac file+03a9ac bde83840     pop.w {r3, r4, r5, lr}
730529b0 file+03a9b0 72e6         b #0x73052698

RANGE 0x7301e354..0x7301e3aa (file +0x6354)
7301e354 file+006354 0246         mov r2, r0
7301e356 file+006356 10b5         push {r4, lr}
7301e358 file+006358 bff36f8f     isb sy
7301e35c file+00635c bff34f8f     dsb sy
7301e360 file+006360 ce4c         ldr r4, [pc, #0x338]
7301e362 file+006362 9178         ldrb r1, [r2, #2]
7301e364 file+006364 2068         ldr r0, [r4]
7301e366 file+006366 d9b1         cbz r1, #0x7301e3a0
7301e368 file+006368 d168         ldr r1, [r2, #0xc]
7301e36a file+00636a 8162         str r1, [r0, #0x28]
7301e36c file+00636c 9168         ldr r1, [r2, #8]
7301e36e file+00636e c162         str r1, [r0, #0x2c]
7301e370 file+006370 5078         ldrb r0, [r2, #1]
7301e372 file+006372 60f30003     bfi r3, r0, #0, #1
7301e376 file+006376 9078         ldrb r0, [r2, #2]
7301e378 file+006378 60f30823     bfi r3, r0, #8, #1
7301e37c file+00637c d078         ldrb r0, [r2, #3]
7301e37e file+00637e 60f30e33     bfi r3, r0, #0xc, #3
7301e382 file+006382 1079         ldrb r0, [r2, #4]
7301e384 file+006384 60f31143     bfi r3, r0, #0x10, #2
7301e388 file+006388 2068         ldr r0, [r4]
7301e38a file+00638a 43f48011     orr r1, r3, #0x100000
7301e38e file+00638e 4162         str r1, [r0, #0x24]
7301e390 file+006390 c16d         ldr r1, [r0, #0x5c]
7301e392 file+006392 0021         movs r1, #0
7301e394 file+006394 c165         str r1, [r0, #0x5c]
7301e396 file+006396 016b         ldr r1, [r0, #0x30]
7301e398 file+006398 21f00101     bic r1, r1, #1
7301e39c file+00639c 0163         str r1, [r0, #0x30]
7301e39e file+00639e 10bd         pop {r4, pc}
7301e3a0 file+0063a0 0121         movs r1, #1
7301e3a2 file+0063a2 4163         str r1, [r0, #0x34]
7301e3a4 file+0063a4 fff7aaff     bl #0x7301e2fc
7301e3a8 file+0063a8 e2e7         b #0x7301e370

RANGE 0x7301e772..0x7301e7c0 (file +0x6772)
7301e772 file+006772 4d46         mov r5, sb
7301e774 file+006774 86f80090     strb.w sb, [r6]
7301e778 file+006778 2078         ldrb r0, [r4]
7301e77a file+00677a b070         strb r0, [r6, #2]
7301e77c file+00677c 207b         ldrb r0, [r4, #0xc]
7301e77e file+00677e 10b1         cbz r0, #0x7301e786
7301e780 file+006780 2068         ldr r0, [r4]
7301e782 file+006782 00b1         cbz r0, #0x7301e786
7301e784 file+006784 0320         movs r0, #3
7301e786 file+006786 f070         strb r0, [r6, #3]
7301e788 file+006788 207b         ldrb r0, [r4, #0xc]
7301e78a file+00678a 28b1         cbz r0, #0x7301e798
7301e78c file+00678c 607b         ldrb r0, [r4, #0xd]
7301e78e file+00678e 08b1         cbz r0, #0x7301e794
7301e790 file+006790 0020         movs r0, #0
7301e792 file+006792 02e0         b #0x7301e79a
7301e794 file+006794 0220         movs r0, #2
7301e796 file+006796 00e0         b #0x7301e79a
7301e798 file+006798 0320         movs r0, #3
7301e79a file+00679a 3071         strb r0, [r6, #4]
7301e79c file+00679c 6068         ldr r0, [r4, #4]
7301e79e file+00679e b060         str r0, [r6, #8]
7301e7a0 file+0067a0 a068         ldr r0, [r4, #8]
7301e7a2 file+0067a2 f060         str r0, [r6, #0xc]
7301e7a4 file+0067a4 3046         mov r0, r6
7301e7a6 file+0067a6 fff7d5fd     bl #0x7301e354
7301e7aa file+0067aa 87f80f51     strb.w r5, [r7, #0x10f]
7301e7ae file+0067ae 207b         ldrb r0, [r4, #0xc]
7301e7b0 file+0067b0 87f81001     strb.w r0, [r7, #0x110]
7301e7b4 file+0067b4 87f811a1     strb.w sl, [r7, #0x111]
7301e7b8 file+0067b8 c7f81451     str.w r5, [r7, #0x114]
7301e7bc file+0067bc 87f81251     strb.w r5, [r7, #0x112]

RANGE 0x7301e808..0x7301e95a (file +0x6808)
7301e808 file+006808 2de9f047     push.w {r4, r5, r6, r7, r8, sb, sl, lr}
7301e80c file+00680c c44c         ldr r4, [pc, #0x310]
7301e80e file+00680e 88b0         sub sp, #0x20
7301e810 file+006810 c44d         ldr r5, [pc, #0x310]
7301e812 file+006812 94f81201     ldrb.w r0, [r4, #0x112]
7301e816 file+006816 0128         cmp r0, #1
7301e818 file+006818 1ed0         beq #0x7301e858
7301e81a file+00681a c34e         ldr r6, [pc, #0x30c]
7301e81c file+00681c 3068         ldr r0, [r6]
7301e81e file+00681e c06d         ldr r0, [r0, #0x5c]
7301e820 file+006820 c4f81401     str.w r0, [r4, #0x114]
7301e824 file+006824 0028         cmp r0, #0
7301e826 file+006826 17d0         beq #0x7301e858
7301e828 file+006828 94f80f01     ldrb.w r0, [r4, #0x10f]
7301e82c file+00682c 401c         adds r0, r0, #1
7301e82e file+00682e 84f80f01     strb.w r0, [r4, #0x10f]
7301e832 file+006832 d4f81401     ldr.w r0, [r4, #0x114]
7301e836 file+006836 82b2         uxth r2, r0
7301e838 file+006838 010c         lsrs r1, r0, #0x10
7301e83a file+00683a bca0         adr r0, #0x2f0
7301e83c file+00683c 3bf071fb     bl #0x73059f22
7301e840 file+006840 94f80f01     ldrb.w r0, [r4, #0x10f]
7301e844 file+006844 0a28         cmp r0, #0xa
7301e846 file+006846 07d3         blo #0x7301e858
7301e848 file+006848 08d1         bne #0x7301e85c
7301e84a file+00684a fff7dafd     bl #0x7301e402
7301e84e file+00684e 94f80f01     ldrb.w r0, [r4, #0x10f]
7301e852 file+006852 401c         adds r0, r0, #1
7301e854 file+006854 84f80f01     strb.w r0, [r4, #0x10f]
7301e858 file+006858 08b0         add sp, #0x20
7301e85a file+00685a d3e7         b #0x7301e804
7301e85c file+00685c 3068         ldr r0, [r6]
7301e85e file+00685e b046         mov r8, r6
7301e860 file+006860 c06d         ldr r0, [r0, #0x5c]
7301e862 file+006862 af4f         ldr r7, [pc, #0x2bc]
7301e864 file+006864 c4f81401     str.w r0, [r4, #0x114]
7301e868 file+006868 dff8d092     ldr.w sb, [pc, #0x2d0]
7301e86c file+00686c ad4e         ldr r6, [pc, #0x2b4]
7301e86e file+00686e 97f81011     ldrb.w r1, [r7, #0x110]
7301e872 file+006872 11b1         cbz r1, #0x7301e87a
7301e874 file+006874 0129         cmp r1, #1
7301e876 file+006876 08d0         beq #0x7301e88a
7301e878 file+006878 17e0         b #0x7301e8aa
7301e87a file+00687a 9e49         ldr r1, [pc, #0x278]
7301e87c file+00687c 4cf6cd50     movw r0, #0xcdcd
7301e880 file+006880 40f23622     movw r2, #0x236
7301e884 file+006884 ac31         adds r1, #0xac
7301e886 file+006886 0880         strh r0, [r1]
7301e888 file+006888 0ce0         b #0x7301e8a4
7301e88a file+00688a 317d         ldrb r1, [r6, #0x14]
7301e88c file+00688c 994a         ldr r2, [pc, #0x264]
7301e88e file+00688e 0129         cmp r1, #1
7301e890 file+006890 01d0         beq #0x7301e896
7301e892 file+006892 19b1         cbz r1, #0x7301e89c
7301e894 file+006894 09e0         b #0x7301e8aa
7301e896 file+006896 f17d         ldrb r1, [r6, #0x17]
7301e898 file+006898 0229         cmp r1, #2
7301e89a file+00689a 06d1         bne #0x7301e8aa
7301e89c file+00689c 9549         ldr r1, [pc, #0x254]
7301e89e file+00689e c2f88400     str.w r0, [r2, #0x84]
7301e8a2 file+0068a2 ac22         movs r2, #0xac
7301e8a4 file+0068a4 4846         mov r0, sb
7301e8a6 file+0068a6 3bf046fb     bl #0x73059f36
7301e8aa file+0068aa f07d         ldrb r0, [r6, #0x17]
7301e8ac file+0068ac 4a46         mov r2, sb
7301e8ae file+0068ae 0090         str r0, [sp]
7301e8b0 file+0068b0 337d         ldrb r3, [r6, #0x14]
7301e8b2 file+0068b2 97f81011     ldrb.w r1, [r7, #0x110]
7301e8b6 file+0068b6 a248         ldr r0, [pc, #0x288]
7301e8b8 file+0068b8 3bf033fb     bl #0x73059f22
7301e8bc file+0068bc 1c20         movs r0, #0x1c
7301e8be file+0068be 40f24251     movw r1, #0x542
7301e8c2 file+0068c2 0027         movs r7, #0
7301e8c4 file+0068c4 4ff00109     mov.w sb, #1
7301e8c8 file+0068c8 0df1040a     add.w sl, sp, #4
7301e8cc file+0068cc cde90110     strd r1, r0, [sp, #4]
7301e8d0 file+0068d0 8df80f70     strb.w r7, [sp, #0xf]
7301e8d4 file+0068d4 1420         movs r0, #0x14
7301e8d6 file+0068d6 8df80e70     strb.w r7, [sp, #0xe]
7301e8da file+0068da 0491         str r1, [sp, #0x10]
7301e8dc file+0068dc adf80c00     strh.w r0, [sp, #0xc]
7301e8e0 file+0068e0 cdf81490     str.w sb, [sp, #0x14]
7301e8e4 file+0068e4 6168         ldr r1, [r4, #4]
7301e8e6 file+0068e6 a1f58060     sub.w r0, r1, #0x400
7301e8ea file+0068ea 0690         str r0, [sp, #0x18]
7301e8ec file+0068ec 95f82200     ldrb.w r0, [r5, #0x22]
7301e8f0 file+0068f0 18b1         cbz r0, #0x7301e8fa
7301e8f2 file+0068f2 94a0         adr r0, #0x250
7301e8f4 file+0068f4 0691         str r1, [sp, #0x18]
7301e8f6 file+0068f6 3bf014fb     bl #0x73059f22
7301e8fa file+0068fa d8f80000     ldr.w r0, [r8]
7301e8fe file+0068fe 006e         ldr r0, [r0, #0x60]
7301e900 file+006900 00f00700     and r0, r0, #7
7301e904 file+006904 a4f81b00     strh.w r0, [r4, #0x1b]
7301e908 file+006908 307d         ldrb r0, [r6, #0x14]
7301e90a file+00690a 0128         cmp r0, #1
7301e90c file+00690c 14d0         beq #0x7301e938
7301e90e file+00690e d4f81401     ldr.w r0, [r4, #0x114]
7301e912 file+006912 0699         ldr r1, [sp, #0x18]
7301e914 file+006914 401a         subs r0, r0, r1
7301e916 file+006916 0790         str r0, [sp, #0x1c]
7301e918 file+006918 c4f81d00     str.w r0, [r4, #0x1d]
7301e91c file+00691c 0320         movs r0, #3
7301e91e file+00691e c4f81471     str.w r7, [r4, #0x114]
7301e922 file+006922 84f81291     strb.w sb, [r4, #0x112]
7301e926 file+006926 3775         strb r7, [r6, #0x14]
7301e928 file+006928 f075         strb r0, [r6, #0x17]
7301e92a file+00692a 5046         mov r0, sl
7301e92c file+00692c 3bf008fb     bl #0x73059f40
7301e930 file+006930 8ca0         adr r0, #0x230
7301e932 file+006932 3bf0f6fa     bl #0x73059f22
7301e936 file+006936 8fe7         b #0x7301e858
7301e938 file+006938 a068         ldr r0, [r4, #8]
7301e93a file+00693a 00f58061     add.w r1, r0, #0x400
7301e93e file+00693e 0791         str r1, [sp, #0x1c]
7301e940 file+006940 c4f81d00     str.w r0, [r4, #0x1d]
7301e944 file+006944 b07d         ldrb r0, [r6, #0x16]
7301e946 file+006946 0128         cmp r0, #1
7301e948 file+006948 05d0         beq #0x7301e956
7301e94a file+00694a 0028         cmp r0, #0
7301e94c file+00694c e6d1         bne #0x7301e91c
7301e94e file+00694e 8ba0         adr r0, #0x22c
7301e950 file+006950 3bf0e7fa     bl #0x73059f22
7301e954 file+006954 e2e7         b #0x7301e91c
7301e956 file+006956 8fa0         adr r0, #0x23c
7301e958 file+006958 fae7         b #0x7301e950

RANGE 0x73059f36..0x73059f4a (file +0x41f36)
73059f36 file+041f36 42f6415c     movw ip, #0x2d41
73059f3a file+041f3a c0f2000c     movt ip, #0
73059f3e file+041f3e 6047         bx ip
73059f40 file+041f40 45f2a12c     movw ip, #0x52a1
73059f44 file+041f44 c0f2040c     movt ip, #4
73059f48 file+041f48 6047         bx ip

BLLK local 0x452a0..0x452b8; load 0x710452a0; file+0x452a0
000452a0 load=710452a0 file+0452a0 0189         ldrh r1, [r0, #8]
000452a2 load=710452a2 file+0452a2 ca07         lsls r2, r1, #0x1f
000452a4 load=710452a4 file+0452a4 01d0         beq #0x452aa
000452a6 load=710452a6 file+0452a6 491c         adds r1, r1, #1
000452a8 load=710452a8 file+0452a8 0181         strh r1, [r0, #8]
000452aa load=710452aa file+0452aa 0289         ldrh r2, [r0, #8]
000452ac load=710452ac file+0452ac 00f10801     add.w r1, r0, #8
000452b0 load=710452b0 file+0452b0 0248         ldr r0, [pc, #8]
000452b2 load=710452b2 file+0452b2 0123         movs r3, #1
000452b4 load=710452b4 file+0452b4 0068         ldr r0, [r0]

BLLK local 0x4433c..0x44360; load 0x7104433c; file+0x4433c
0004433c load=7104433c file+04433c 86b0         sub sp, #0x18
0004433e load=7104433e file+04433e 0020         movs r0, #0
00044340 load=71044340 file+044340 1321         movs r1, #0x13
00044342 load=71044342 file+044342 0246         mov r2, r0
00044344 load=71044344 file+044344 0090         str r0, [sp]
00044346 load=71044346 file+044346 0190         str r0, [sp, #4]
00044348 load=71044348 file+044348 0290         str r0, [sp, #8]
0004434a load=7104434a file+04434a 0390         str r0, [sp, #0xc]
0004434c load=7104434c file+04434c 0490         str r0, [sp, #0x10]
0004434e load=7104434e file+04434e 3e48         ldr r0, [pc, #0xf8]
00044350 load=71044350 file+044350 02f090f9     bl #0x46674
00044354 load=71044354 file+044354 3c48         ldr r0, [pc, #0xf0]
00044356 load=71044356 file+044356 0022         movs r2, #0
00044358 load=71044358 file+044358 1421         movs r1, #0x14
0004435a load=7104435a file+04435a 001d         adds r0, r0, #4
0004435c load=7104435c file+04435c 02f08af9     bl #0x46674

BLLK local 0x45860..0x458a2; load 0x71045860; file+0x45860
00045860 load=71045860 file+045860 2de9ff4f     push.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
00045864 load=71045864 file+045864 0024         movs r4, #0
00045866 load=71045866 file+045866 1d46         mov r5, r3
00045868 load=71045868 file+045868 81b0         sub sp, #4
0004586a load=7104586a file+04586a 1646         mov r6, r2
0004586c load=7104586c file+04586c 8246         mov sl, r0
0004586e load=7104586e file+04586e bbf7c1fa     bl #0xdf4
00045872 load=71045872 file+045872 bcf78cf9     bl #0x1b8e
00045876 load=71045876 file+045876 8146         mov sb, r0
00045878 load=71045878 file+045878 0f20         movs r0, #0xf
0004587a load=7104587a file+04587a bcf7bff8     bl #0x19fc
0004587e load=7104587e file+04587e baf1000f     cmp.w sl, #0
00045882 load=71045882 file+045882 4ff0ff3b     mov.w fp, #-1
00045886 load=71045886 file+045886 18d0         beq #0x458ba
00045888 load=71045888 file+045888 1b4f         ldr r7, [pc, #0x6c]
0004588a load=7104588a file+04588a 4ff00108     mov.w r8, #1
0004588e load=7104588e file+04588e b442         cmp r4, r6
00045890 load=71045890 file+045890 2dd2         bhs #0x458ee
00045892 load=71045892 file+045892 0299         ldr r1, [sp, #8]
00045894 load=71045894 file+045894 0023         movs r3, #0
00045896 load=71045896 file+045896 3246         mov r2, r6
00045898 load=71045898 file+045898 5046         mov r0, sl
0004589a load=7104589a file+04589a cdf80080     str.w r8, [sp]
0004589e load=7104589e file+04589e 00f04fff     bl #0x46740

BLLK local 0x46764..0x467c6; load 0x71046764; file+0x46764
00046764 load=71046764 file+046764 2868         ldr r0, [r5]
00046766 load=71046766 file+046766 026a         ldr r2, [r0, #0x20]
00046768 load=71046768 file+046768 8168         ldr r1, [r0, #8]
0004676a load=7104676a file+04676a b2fbf1f3     udiv r3, r2, r1
0004676e load=7104676e file+04676e 01fb1327     mls r7, r1, r3, r2
00046772 load=71046772 file+046772 ce1b         subs r6, r1, r7
00046774 load=71046774 file+046774 1949         ldr r1, [pc, #0x64]
00046776 load=71046776 file+046776 91f8e022     ldrb.w r2, [r1, #0x2e0]
0004677a load=7104677a file+04677a 017d         ldrb r1, [r0, #0x14]
0004677c load=7104677c file+04677c 806a         ldr r0, [r0, #0x28]
0004677e load=7104677e file+04677e fff77bf9     bl #0x45a78
00046782 load=71046782 file+046782 b442         cmp r4, r6
00046784 load=71046784 file+046784 8046         mov r8, r0
00046786 load=71046786 file+046786 00d2         bhs #0x4678a
00046788 load=71046788 file+046788 2646         mov r6, r4
0004678a load=7104678a file+04678a 4946         mov r1, sb
0004678c load=7104678c file+04678c 08eb0700     add.w r0, r8, r7
00046790 load=71046790 file+046790 3246         mov r2, r6
00046792 load=71046792 file+046792 bcf7d5fa     bl #0x2d40
00046796 load=71046796 file+046796 a642         cmp r6, r4
00046798 load=71046798 file+046798 05d2         bhs #0x467a6
0004679a load=7104679a file+04679a a21b         subs r2, r4, r6
0004679c load=7104679c file+04679c 4046         mov r0, r8
0004679e load=7104679e file+04679e 09eb0601     add.w r1, sb, r6
000467a2 load=710467a2 file+0467a2 bcf7cdfa     bl #0x2d40
000467a6 load=710467a6 file+0467a6 2868         ldr r0, [r5]
000467a8 load=710467a8 file+0467a8 016a         ldr r1, [r0, #0x20]
000467aa load=710467aa file+0467aa 2144         add r1, r4
000467ac load=710467ac file+0467ac 0162         str r1, [r0, #0x20]
000467ae load=710467ae file+0467ae baf1000f     cmp.w sl, #0
000467b2 load=710467b2 file+0467b2 07d0         beq #0x467c4
000467b4 load=710467b4 file+0467b4 2868         ldr r0, [r5]
000467b6 load=710467b6 file+0467b6 fff7edfb     bl #0x45f94
000467ba load=710467ba file+0467ba 18b1         cbz r0, #0x467c4
000467bc load=710467bc file+0467bc 2868         ldr r0, [r5]
000467be load=710467be file+0467be 0079         ldrb r0, [r0, #4]
000467c0 load=710467c0 file+0467c0 fff768fb     bl #0x45e94
000467c4 load=710467c4 file+0467c4 2046         mov r0, r4
BLLK DATA local=000452bc load=710452bc file+0452bc 60 7d 00 20 = 0x20007d60
BLLK DATA local=00044448 load=71044448 file+044448 5c 7d 00 20 = 0x20007d5c

DATA 73052836 file+03a836 58 05 5a 62 6b 70 79 86 1f 2d
DATA 730529ec file+03a9ec 50 68 1b 73 = 0x731b6850
DATA 7301e69c file+00669c 74 24 00 20 = 0x20002474
DATA 7301e6b8 file+0066b8 b4 7e 00 20 = 0x20007eb4
DATA 7301e6c8 file+0066c8 50 68 1b 73 = 0x731b6850
DATA 7301e6cc file+0066cc 64 34 00 20 = 0x20003464
DATA 7301eb18 file+006b18 00 00 28 73 = 0x73280000
DATA 7301eb20 file+006b20 50 68 1b 73 = 0x731b6850
DATA 7301eb24 file+006b24 64 34 00 20 = 0x20003464
DATA 7301eb28 file+006b28 74 24 00 20 = 0x20002474
DATA 7301eb3c file+006b3c 00 7c 1d 73 = 0x731d7c00
