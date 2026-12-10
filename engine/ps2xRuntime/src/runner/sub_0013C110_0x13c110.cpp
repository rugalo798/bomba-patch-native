#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0013C110
// Address: 0x13c110 - 0x13c3c0
void sub_0013C110_0x13c110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C110_0x13c110");
#endif

    ctx->pc = 0x13c110u;

    // 0x13c110: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x13c110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x13c114: 0x51ac2  srl         $v1, $a1, 11
    ctx->pc = 0x13c114u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 11));
    // 0x13c118: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13c118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13c11c: 0x6643c  dsll32      $t4, $a2, 16
    ctx->pc = 0x13c11cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 6) << (32 + 16));
    // 0x13c120: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13c120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13c124: 0xb2c3c  dsll32      $a1, $t3, 16
    ctx->pc = 0x13c124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) << (32 + 16));
    // 0x13c128: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13c128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13c12c: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x13c12cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x13c130: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13c130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13c134: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x13c134u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x13c138: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13c138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13c13c: 0x30a7000f  andi        $a3, $a1, 0xF
    ctx->pc = 0x13c13cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x13c140: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13c140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13c144: 0x8a43c  dsll32      $s4, $t0, 16
    ctx->pc = 0x13c144u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) << (32 + 16));
    // 0x13c148: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13c148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13c14c: 0x92ac2  srl         $a1, $t1, 11
    ctx->pc = 0x13c14cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 9), 11));
    // 0x13c150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13c150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13c154: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x13c154u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x13c158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13c158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13c15c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x13c15cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x13c160: 0x94890000  lhu         $t1, 0x0($a0)
    ctx->pc = 0x13c160u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13c164: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x13c164u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x13c168: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x13c168u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x13c16c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13c16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13c170: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x13c170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x13c174: 0x73e38  dsll        $a3, $a3, 24
    ctx->pc = 0x13c174u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 24);
    // 0x13c178: 0xa7a825  or          $s5, $a1, $a3
    ctx->pc = 0x13c178u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x13c17c: 0x6408000d  daddiu      $t0, $zero, 0xD
    ctx->pc = 0x13c17cu;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)13);
    // 0x13c180: 0x30050003  andi        $a1, $zero, 0x3
    ctx->pc = 0x13c180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x13c184: 0x24078000  addiu       $a3, $zero, -0x8000
    ctx->pc = 0x13c184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x13c188: 0x5c880  sll         $t9, $a1, 2
    ctx->pc = 0x13c188u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x13c18c: 0x2410ff7f  addiu       $s0, $zero, -0x81
    ctx->pc = 0x13c18cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x13c190: 0x1272824  and         $a1, $t1, $a3
    ctx->pc = 0x13c190u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & GPR_U64(ctx, 7));
    // 0x13c194: 0xc643f  dsra32      $t4, $t4, 16
    ctx->pc = 0x13c194u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 16));
    // 0x13c198: 0xa82825  or          $a1, $a1, $t0
    ctx->pc = 0x13c198u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 8));
    // 0x13c19c: 0x64110080  daddiu      $s1, $zero, 0x80
    ctx->pc = 0x13c19cu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x13c1a0: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x13c1a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x13c1a4: 0x6b183  sra         $s6, $a2, 6
    ctx->pc = 0x13c1a4u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 6), 6));
    // 0x13c1a8: 0x90930001  lbu         $s3, 0x1($a0)
    ctx->pc = 0x13c1a8u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x13c1ac: 0x31850002  andi        $a1, $t4, 0x2
    ctx->pc = 0x13c1acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)2);
    // 0x13c1b0: 0x318c000f  andi        $t4, $t4, 0xF
    ctx->pc = 0x13c1b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)15);
    // 0x13c1b4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x13c1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x13c1b8: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x13c1b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x13c1bc: 0x2418fff3  addiu       $t8, $zero, -0xD
    ctx->pc = 0x13c1bcu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x13c1c0: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x13c1c0u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x13c1c4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x13c1c4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x13c1c8: 0xc6638  dsll        $t4, $t4, 24
    ctx->pc = 0x13c1c8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 24);
    // 0x13c1cc: 0x240eff0f  addiu       $t6, $zero, -0xF1
    ctx->pc = 0x13c1ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x13c1d0: 0x640f0010  daddiu      $t7, $zero, 0x10
    ctx->pc = 0x13c1d0u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x13c1d4: 0x240bfff0  addiu       $t3, $zero, -0x10
    ctx->pc = 0x13c1d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x13c1d8: 0x2708024  and         $s0, $s3, $s0
    ctx->pc = 0x13c1d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & GPR_U64(ctx, 16));
    // 0x13c1dc: 0x640d000e  daddiu      $t5, $zero, 0xE
    ctx->pc = 0x13c1dcu;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)14);
    // 0x13c1e0: 0x32d3003f  andi        $s3, $s6, 0x3F
    ctx->pc = 0x13c1e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)63);
    // 0x13c1e4: 0x2118025  or          $s0, $s0, $s1
    ctx->pc = 0x13c1e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x13c1e8: 0x13883c  dsll32      $s1, $s3, 0
    ctx->pc = 0x13c1e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) << (32 + 0));
    // 0x13c1ec: 0xa0900001  sb          $s0, 0x1($a0)
    ctx->pc = 0x13c1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x13c1f0: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x13c1f0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x13c1f4: 0x24130800  addiu       $s3, $zero, 0x800
    ctx->pc = 0x13c1f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13c1f8: 0x118438  dsll        $s0, $s1, 16
    ctx->pc = 0x13c1f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) << 16);
    // 0x13c1fc: 0x14b043  sra         $s6, $s4, 1
    ctx->pc = 0x13c1fcu;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 20), 1));
    // 0x13c200: 0x708025  or          $s0, $v1, $s0
    ctx->pc = 0x13c200u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x13c204: 0x276b023  subu        $s6, $s3, $s6
    ctx->pc = 0x13c204u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x13c208: 0x1906025  or          $t4, $t4, $s0
    ctx->pc = 0x13c208u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 16));
    // 0x13c20c: 0x16b03c  dsll32      $s6, $s6, 0
    ctx->pc = 0x13c20cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << (32 + 0));
    // 0x13c210: 0xa802b  sltu        $s0, $zero, $t2
    ctx->pc = 0x13c210u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x13c214: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x13c214u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x13c218: 0x3a100001  xori        $s0, $s0, 0x1
    ctx->pc = 0x13c218u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x13c21c: 0xa543c  dsll32      $t2, $t2, 16
    ctx->pc = 0x13c21cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 16));
    // 0x13c220: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x13c220u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13c224: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x13c224u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x13c228: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x13c228u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x13c22c: 0x314a0003  andi        $t2, $t2, 0x3
    ctx->pc = 0x13c22cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)3);
    // 0x13c230: 0x10883c  dsll32      $s1, $s0, 0
    ctx->pc = 0x13c230u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13c234: 0x16b03f  dsra32      $s6, $s6, 0
    ctx->pc = 0x13c234u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x13c238: 0xa803c  dsll32      $s0, $t2, 0
    ctx->pc = 0x13c238u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 10) << (32 + 0));
    // 0x13c23c: 0x2409fffe  addiu       $t1, $zero, -0x2
    ctx->pc = 0x13c23cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x13c240: 0x2355025  or          $t2, $s1, $s5
    ctx->pc = 0x13c240u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) | GPR_U64(ctx, 21));
    // 0x13c244: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x13c244u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x13c248: 0x788824  and         $s1, $v1, $t8
    ctx->pc = 0x13c248u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 24));
    // 0x13c24c: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x13c24cu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x13c250: 0x2398825  or          $s1, $s1, $t9
    ctx->pc = 0x13c250u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 25));
    // 0x13c254: 0x2408001a  addiu       $t0, $zero, 0x1A
    ctx->pc = 0x13c254u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c258: 0xa0910007  sb          $s1, 0x7($a0)
    ctx->pc = 0x13c258u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 17));
    // 0x13c25c: 0x24070046  addiu       $a3, $zero, 0x46
    ctx->pc = 0x13c25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x13c260: 0x68843  sra         $s1, $a2, 1
    ctx->pc = 0x13c260u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 6), 1));
    // 0x13c264: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x13c264u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x13c268: 0x2718823  subu        $s1, $s3, $s1
    ctx->pc = 0x13c268u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x13c26c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x13c26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x13c270: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x13c270u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x13c274: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x13c274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x13c278: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x13c278u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x13c27c: 0x2693ffff  addiu       $s3, $s4, -0x1
    ctx->pc = 0x13c27cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x13c280: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x13c280u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x13c284: 0x11a938  dsll        $s5, $s1, 4
    ctx->pc = 0x13c284u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) << 4);
    // 0x13c288: 0x68c38  dsll        $s1, $a2, 16
    ctx->pc = 0x13c288u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) << 16);
    // 0x13c28c: 0x13a03c  dsll32      $s4, $s3, 0
    ctx->pc = 0x13c28cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) << (32 + 0));
    // 0x13c290: 0x90860007  lbu         $a2, 0x7($a0)
    ctx->pc = 0x13c290u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x13c294: 0x169938  dsll        $s3, $s6, 4
    ctx->pc = 0x13c294u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 22) << 4);
    // 0x13c298: 0x14a03f  dsra32      $s4, $s4, 0
    ctx->pc = 0x13c298u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x13c29c: 0x24170045  addiu       $s7, $zero, 0x45
    ctx->pc = 0x13c29cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x13c2a0: 0x14a43c  dsll32      $s4, $s4, 16
    ctx->pc = 0x13c2a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << (32 + 16));
    // 0x13c2a4: 0x241e004c  addiu       $fp, $zero, 0x4C
    ctx->pc = 0x13c2a4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13c2a8: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x13c2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x13c2ac: 0x2348825  or          $s1, $s1, $s4
    ctx->pc = 0x13c2acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 20));
    // 0x13c2b0: 0x13983c  dsll32      $s3, $s3, 0
    ctx->pc = 0x13c2b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 0));
    // 0x13c2b4: 0x108478  dsll        $s0, $s0, 17
    ctx->pc = 0x13c2b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 17);
    // 0x13c2b8: 0x2b3a025  or          $s4, $s5, $s3
    ctx->pc = 0x13c2b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) | GPR_U64(ctx, 19));
    // 0x13c2bc: 0x24180019  addiu       $t8, $zero, 0x19
    ctx->pc = 0x13c2bcu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x13c2c0: 0xce7024  and         $t6, $a2, $t6
    ctx->pc = 0x13c2c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x13c2c4: 0x24130018  addiu       $s3, $zero, 0x18
    ctx->pc = 0x13c2c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13c2c8: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x13c2c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x13c2cc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13c2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13c2d0: 0xa08f0007  sb          $t7, 0x7($a0)
    ctx->pc = 0x13c2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 15));
    // 0x13c2d4: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x13c2d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x13c2d8: 0x90960008  lbu         $s6, 0x8($a0)
    ctx->pc = 0x13c2d8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13c2dc: 0x20ea825  or          $s5, $s0, $t6
    ctx->pc = 0x13c2dcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
    // 0x13c2e0: 0x24100047  addiu       $s0, $zero, 0x47
    ctx->pc = 0x13c2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13c2e4: 0x240f004d  addiu       $t7, $zero, 0x4D
    ctx->pc = 0x13c2e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x13c2e8: 0x240e004f  addiu       $t6, $zero, 0x4F
    ctx->pc = 0x13c2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x13c2ec: 0x24190041  addiu       $t9, $zero, 0x41
    ctx->pc = 0x13c2ecu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x13c2f0: 0x2cb5824  and         $t3, $s6, $t3
    ctx->pc = 0x13c2f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 22) & GPR_U64(ctx, 11));
    // 0x13c2f4: 0x16d5825  or          $t3, $t3, $t5
    ctx->pc = 0x13c2f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 13));
    // 0x13c2f8: 0xa08b0008  sb          $t3, 0x8($a0)
    ctx->pc = 0x13c2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 11));
    // 0x13c2fc: 0x908b0010  lbu         $t3, 0x10($a0)
    ctx->pc = 0x13c2fcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x13c300: 0x1695824  and         $t3, $t3, $t1
    ctx->pc = 0x13c300u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 9));
    // 0x13c304: 0x1725825  or          $t3, $t3, $s2
    ctx->pc = 0x13c304u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 18));
    // 0x13c308: 0xa08b0010  sb          $t3, 0x10($a0)
    ctx->pc = 0x13c308u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 11));
    // 0x13c30c: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x13c30cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x13c310: 0x90880020  lbu         $t0, 0x20($a0)
    ctx->pc = 0x13c310u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x13c314: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x13c314u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x13c318: 0x1124025  or          $t0, $t0, $s2
    ctx->pc = 0x13c318u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 18));
    // 0x13c31c: 0xa0880020  sb          $t0, 0x20($a0)
    ctx->pc = 0x13c31cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 8));
    // 0x13c320: 0xfc870028  sd          $a3, 0x28($a0)
    ctx->pc = 0x13c320u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 7));
    // 0x13c324: 0x90870030  lbu         $a3, 0x30($a0)
    ctx->pc = 0x13c324u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x13c328: 0xe93824  and         $a3, $a3, $t1
    ctx->pc = 0x13c328u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 9));
    // 0x13c32c: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x13c32cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x13c330: 0xa0850030  sb          $a1, 0x30($a0)
    ctx->pc = 0x13c330u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x13c334: 0xfc970038  sd          $s7, 0x38($a0)
    ctx->pc = 0x13c334u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 23));
    // 0x13c338: 0xfc8c0040  sd          $t4, 0x40($a0)
    ctx->pc = 0x13c338u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 12));
    // 0x13c33c: 0xfc9e0048  sd          $fp, 0x48($a0)
    ctx->pc = 0x13c33cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 30));
    // 0x13c340: 0xfc8a0050  sd          $t2, 0x50($a0)
    ctx->pc = 0x13c340u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 10));
    // 0x13c344: 0xfc830058  sd          $v1, 0x58($a0)
    ctx->pc = 0x13c344u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 3));
    // 0x13c348: 0xfc940060  sd          $s4, 0x60($a0)
    ctx->pc = 0x13c348u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 96), GPR_U64(ctx, 20));
    // 0x13c34c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x13c34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x13c350: 0xfc930068  sd          $s3, 0x68($a0)
    ctx->pc = 0x13c350u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 19));
    // 0x13c354: 0xfc910070  sd          $s1, 0x70($a0)
    ctx->pc = 0x13c354u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 112), GPR_U64(ctx, 17));
    // 0x13c358: 0xfc860078  sd          $a2, 0x78($a0)
    ctx->pc = 0x13c358u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 120), GPR_U64(ctx, 6));
    // 0x13c35c: 0xfc950080  sd          $s5, 0x80($a0)
    ctx->pc = 0x13c35cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 128), GPR_U64(ctx, 21));
    // 0x13c360: 0xfc900088  sd          $s0, 0x88($a0)
    ctx->pc = 0x13c360u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 136), GPR_U64(ctx, 16));
    // 0x13c364: 0xfc8c0090  sd          $t4, 0x90($a0)
    ctx->pc = 0x13c364u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 144), GPR_U64(ctx, 12));
    // 0x13c368: 0xfc8f0098  sd          $t7, 0x98($a0)
    ctx->pc = 0x13c368u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 152), GPR_U64(ctx, 15));
    // 0x13c36c: 0xfc8a00a0  sd          $t2, 0xA0($a0)
    ctx->pc = 0x13c36cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 160), GPR_U64(ctx, 10));
    // 0x13c370: 0xfc8e00a8  sd          $t6, 0xA8($a0)
    ctx->pc = 0x13c370u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 168), GPR_U64(ctx, 14));
    // 0x13c374: 0xfc9400b0  sd          $s4, 0xB0($a0)
    ctx->pc = 0x13c374u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 176), GPR_U64(ctx, 20));
    // 0x13c378: 0xfc9800b8  sd          $t8, 0xB8($a0)
    ctx->pc = 0x13c378u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 184), GPR_U64(ctx, 24));
    // 0x13c37c: 0xfc9100c0  sd          $s1, 0xC0($a0)
    ctx->pc = 0x13c37cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 192), GPR_U64(ctx, 17));
    // 0x13c380: 0xfc9900c8  sd          $t9, 0xC8($a0)
    ctx->pc = 0x13c380u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 200), GPR_U64(ctx, 25));
    // 0x13c384: 0xfc9500d0  sd          $s5, 0xD0($a0)
    ctx->pc = 0x13c384u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 208), GPR_U64(ctx, 21));
    // 0x13c388: 0xfc8300d8  sd          $v1, 0xD8($a0)
    ctx->pc = 0x13c388u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 216), GPR_U64(ctx, 3));
    // 0x13c38c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13c38cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13c390: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13c390u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13c394: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13c394u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13c398: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13c398u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13c39c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13c39cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13c3a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13c3a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c3a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13c3a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c3a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13c3a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c3ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13c3acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x13C3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C3B0u;
        // 0x13c3b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C3B8u;
    // 0x13c3b8: 0x0  nop
    ctx->pc = 0x13c3b8u;
    // NOP
    // 0x13c3bc: 0x0  nop
    ctx->pc = 0x13c3bcu;
    // NOP
    ctx->pc = 0x13c3c0u;
}
