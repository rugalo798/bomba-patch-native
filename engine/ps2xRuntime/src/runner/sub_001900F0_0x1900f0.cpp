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

// Function: sub_001900F0
// Address: 0x1900f0 - 0x1907c0
void sub_001900F0_0x1900f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001900F0_0x1900f0");
#endif

    switch (ctx->pc) {
        case 0x190224u: goto label_190224;
        case 0x190268u: goto label_190268;
        case 0x19029cu: goto label_19029c;
        case 0x1902bcu: goto label_1902bc;
        case 0x1902ccu: goto label_1902cc;
        case 0x1902e8u: goto label_1902e8;
        case 0x190320u: goto label_190320;
        case 0x190330u: goto label_190330;
        case 0x190398u: goto label_190398;
        case 0x1903b0u: goto label_1903b0;
        case 0x190444u: goto label_190444;
        case 0x190560u: goto label_190560;
        case 0x1905f0u: goto label_1905f0;
        case 0x190754u: goto label_190754;
        default: break;
    }

    ctx->pc = 0x1900f0u;

    // 0x1900f0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1900f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1900f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1900f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1900f8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1900f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1900fc: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x1900fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x190100: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x190100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x190104: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x190104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x190108: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x190108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x19010c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x19010cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x190110: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x190110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x190114: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x190114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x190118: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x190118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x19011c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19011cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x190120: 0xe7bf002c  swc1        $f31, 0x2C($sp)
    ctx->pc = 0x190120u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x190124: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x190124u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x190128: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x190128u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19012c: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x19012cu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x190130: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x190130u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x190134: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x190134u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x190138: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x190138u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19013c: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x19013cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x190140: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x190140u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x190144: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x190144u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x190148: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x190148u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19014c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x19014cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x190150: 0x8c63fd30  lw          $v1, -0x2D0($v1)
    ctx->pc = 0x190150u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD30u));
    // 0x190154: 0x10600182  beqz        $v1, . + 4 + (0x182 << 2)
    ctx->pc = 0x190154u;
    {
        const bool branch_taken_0x190154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x190158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190154u;
        // 0x190158: 0xafa4010c  sw          $a0, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190154) {
            ctx->pc = 0x190760u;
            goto label_190760;
        }
    }
    ctx->pc = 0x19015Cu;
    // 0x19015c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19015cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190160: 0x8c65fcc0  lw          $a1, -0x340($v1)
    ctx->pc = 0x190160u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190164: 0x10a0017e  beqz        $a1, . + 4 + (0x17E << 2)
    ctx->pc = 0x190164u;
    {
        const bool branch_taken_0x190164 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x190164) {
            ctx->pc = 0x190760u;
            goto label_190760;
        }
    }
    ctx->pc = 0x19016Cu;
    // 0x19016c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x19016cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x190170: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x190170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x190174: 0x1083017a  beq         $a0, $v1, . + 4 + (0x17A << 2)
    ctx->pc = 0x190174u;
    {
        const bool branch_taken_0x190174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x190174) {
            ctx->pc = 0x190760u;
            goto label_190760;
        }
    }
    ctx->pc = 0x19017Cu;
    // 0x19017c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19017cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190180: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x190180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x190184: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x190184u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x190188: 0x3c04bf1c  lui         $a0, 0xBF1C
    ctx->pc = 0x190188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48924 << 16));
    // 0x19018c: 0x8c46fcc0  lw          $a2, -0x340($v0)
    ctx->pc = 0x19018cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190190: 0x348561aa  ori         $a1, $a0, 0x61AA
    ctx->pc = 0x190190u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25002);
    // 0x190194: 0x4485f800  mtc1        $a1, $f31
    ctx->pc = 0x190194u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x190198: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19019c: 0x4480d000  mtc1        $zero, $f26
    ctx->pc = 0x19019cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x1901a0: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1901a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1901a4: 0x3c054248  lui         $a1, 0x4248
    ctx->pc = 0x1901a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16968 << 16));
    // 0x1901a8: 0x27b30124  addiu       $s3, $sp, 0x124
    ctx->pc = 0x1901a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1901ac: 0x4485e000  mtc1        $a1, $f28
    ctx->pc = 0x1901acu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x1901b0: 0x27b20128  addiu       $s2, $sp, 0x128
    ctx->pc = 0x1901b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1901b4: 0x27b10114  addiu       $s1, $sp, 0x114
    ctx->pc = 0x1901b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1901b8: 0x27b00118  addiu       $s0, $sp, 0x118
    ctx->pc = 0x1901b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1901bc: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1901bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1901c0: 0x27b70184  addiu       $s7, $sp, 0x184
    ctx->pc = 0x1901c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1901c4: 0x3444cccd  ori         $a0, $v0, 0xCCCD
    ctx->pc = 0x1901c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1901c8: 0x27be0174  addiu       $fp, $sp, 0x174
    ctx->pc = 0x1901c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1901cc: 0x3c024316  lui         $v0, 0x4316
    ctx->pc = 0x1901ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17174 << 16));
    // 0x1901d0: 0x4482e800  mtc1        $v0, $f29
    ctx->pc = 0x1901d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x1901d4: 0x4484f000  mtc1        $a0, $f30
    ctx->pc = 0x1901d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
    // 0x1901d8: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x1901d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1901dc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1901dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1901e0: 0x4484d800  mtc1        $a0, $f27
    ctx->pc = 0x1901e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x1901e4: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x1901e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x1901e8: 0x3c02c316  lui         $v0, 0xC316
    ctx->pc = 0x1901e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49942 << 16));
    // 0x1901ec: 0x8c65fcc0  lw          $a1, -0x340($v1)
    ctx->pc = 0x1901ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x1901f0: 0x4482c800  mtc1        $v0, $f25
    ctx->pc = 0x1901f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x1901f4: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1901f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1901f8: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x1901f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1901fc: 0x3c023f3d  lui         $v0, 0x3F3D
    ctx->pc = 0x1901fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16189 << 16));
    // 0x190200: 0x3c03c248  lui         $v1, 0xC248
    ctx->pc = 0x190200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49736 << 16));
    // 0x190204: 0x344270a4  ori         $v0, $v0, 0x70A4
    ctx->pc = 0x190204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28836);
    // 0x190208: 0x24b506c0  addiu       $s5, $a1, 0x6C0
    ctx->pc = 0x190208u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 1728));
    // 0x19020c: 0x4483c000  mtc1        $v1, $f24
    ctx->pc = 0x19020cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x190210: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x190210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x190214: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x190214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x190218: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x190218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x19021c: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x19021cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x190220: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x190220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_190224:
    // 0x190224: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x190224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x190228: 0x2a080  sll         $s4, $v0, 2
    ctx->pc = 0x190228u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19022c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19022cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x190230: 0x2442fd38  addiu       $v0, $v0, -0x2C8
    ctx->pc = 0x190230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966584));
    // 0x190234: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x190234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x190238: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x190238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19023c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19023Cu;
    {
        const bool branch_taken_0x19023c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19023c) {
            ctx->pc = 0x190250u;
            goto label_190250;
        }
    }
    ctx->pc = 0x190244u;
    // 0x190244: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x190244u;
    {
        const bool branch_taken_0x190244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190244u;
        // 0x190248: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190244) {
            ctx->pc = 0x190728u;
            goto label_190728;
        }
    }
    ctx->pc = 0x19024Cu;
    // 0x19024c: 0x0  nop
    ctx->pc = 0x19024cu;
    // NOP
label_190250:
    // 0x190250: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x190250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x190254: 0x24429da0  addiu       $v0, $v0, -0x6260
    ctx->pc = 0x190254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942112));
    // 0x190258: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x190258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x19025c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x19025cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190260: 0xc060fb8  jal         func_183EE0
    ctx->pc = 0x190260u;
    SET_GPR_U32(ctx, 31, 0x190268u);
    ctx->pc = 0x190264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190260u;
    // 0x190264: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183EE0u, 0x190260u, 0x190268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190268u;
label_190268:
    // 0x190268: 0x1040012f  beqz        $v0, . + 4 + (0x12F << 2)
    ctx->pc = 0x190268u;
    {
        const bool branch_taken_0x190268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190268u;
        // 0x19026c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190268) {
            ctx->pc = 0x190728u;
            goto label_190728;
        }
    }
    ctx->pc = 0x190270u;
    // 0x190270: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x190270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x190274: 0x2c41000f  sltiu       $at, $v0, 0xF
    ctx->pc = 0x190274u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x190278: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x190278u;
    {
        const bool branch_taken_0x190278 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x190278) {
            ctx->pc = 0x190288u;
            goto label_190288;
        }
    }
    ctx->pc = 0x190280u;
    // 0x190280: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x190280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x190284: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x190284u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_190288:
    // 0x190288: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x190288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x19028c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x19028cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x190290: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x190290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x190294: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x190294u;
    SET_GPR_U32(ctx, 31, 0x19029Cu);
    ctx->pc = 0x190298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190294u;
    // 0x190298: 0x4600fb06  mov.s       $f12, $f31 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[31]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x190294u, 0x19029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19029Cu;
label_19029c:
    // 0x19029c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x19029cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1902a0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1902a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1902a4: 0x24429e70  addiu       $v0, $v0, -0x6190
    ctx->pc = 0x1902a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942320));
    // 0x1902a8: 0x26a40010  addiu       $a0, $s5, 0x10
    ctx->pc = 0x1902a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x1902ac: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1902acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1902b0: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1902b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1902b4: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1902B4u;
    SET_GPR_U32(ctx, 31, 0x1902BCu);
    ctx->pc = 0x1902B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1902B4u;
    // 0x1902b8: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1902B4u, 0x1902BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902BCu;
label_1902bc:
    // 0x1902bc: 0x26a40010  addiu       $a0, $s5, 0x10
    ctx->pc = 0x1902bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x1902c0: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1902c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1902c4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1902C4u;
    SET_GPR_U32(ctx, 31, 0x1902CCu);
    ctx->pc = 0x1902C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1902C4u;
    // 0x1902c8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1902C4u, 0x1902CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902CCu;
label_1902cc:
    // 0x1902cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1902ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1902d0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1902d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1902d4: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1902d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1902d8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1902d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1902dc: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x1902dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1902e0: 0x102000cf  beqz        $at, . + 4 + (0xCF << 2)
    ctx->pc = 0x1902E0u;
    {
        const bool branch_taken_0x1902e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1902E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1902E0u;
        // 0x1902e4: 0x26b40050  addiu       $s4, $s5, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1902e0) {
            ctx->pc = 0x190620u;
            goto label_190620;
        }
    }
    ctx->pc = 0x1902E8u;
label_1902e8:
    // 0x1902e8: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x1902e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1902ec: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x1902ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1902f0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1902f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1902f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1902f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1902f8: 0x248200f8  addiu       $v0, $a0, 0xF8
    ctx->pc = 0x1902f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 248));
    // 0x1902fc: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1902fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x190300: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x190300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x190304: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x190304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x190308: 0x24429da0  addiu       $v0, $v0, -0x6260
    ctx->pc = 0x190308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942112));
    // 0x19030c: 0x7ba700d0  lq          $a3, 0xD0($sp)
    ctx->pc = 0x19030cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x190310: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x190310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x190314: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x190314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190318: 0xc060f9c  jal         func_183E70
    ctx->pc = 0x190318u;
    SET_GPR_U32(ctx, 31, 0x190320u);
    ctx->pc = 0x19031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190318u;
    // 0x19031c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x190318u, 0x190320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190320u;
label_190320:
    // 0x190320: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x190320u;
    {
        const bool branch_taken_0x190320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190320) {
            ctx->pc = 0x190330u;
            goto label_190330;
        }
    }
    ctx->pc = 0x190328u;
    // 0x190328: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x190328u;
    {
        const bool branch_taken_0x190328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190328u;
        // 0x19032c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190328) {
            ctx->pc = 0x190620u;
            goto label_190620;
        }
    }
    ctx->pc = 0x190330u;
label_190330:
    // 0x190330: 0x1610c0  sll         $v0, $s6, 3
    ctx->pc = 0x190330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x190334: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x190334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190338: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x190338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x19033c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19033cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190340: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x190340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x190344: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x190344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x190348: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x190348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19034c: 0x2468015c  addiu       $t0, $v1, 0x15C
    ctx->pc = 0x19034cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 348));
    // 0x190350: 0x461d0018  adda.s      $f0, $f29
    ctx->pc = 0x190350u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[29]));
    // 0x190354: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x190354u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x190358: 0x25070120  addiu       $a3, $t0, 0x120
    ctx->pc = 0x190358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 288));
    // 0x19035c: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x19035cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x190360: 0x4600f002  mul.s       $f0, $f30, $f0
    ctx->pc = 0x190360u;
    ctx->f[0] = FPU_MUL_S(ctx->f[30], ctx->f[0]);
    // 0x190364: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x190364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x190368: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x190368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19036c: 0x4600f01c  madd.s      $f0, $f30, $f0
    ctx->pc = 0x19036cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[30], ctx->f[0]));
    // 0x190370: 0x461c0001  sub.s       $f0, $f0, $f28
    ctx->pc = 0x190370u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[28]);
    // 0x190374: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x190374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x190378: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x190378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19037c: 0x461e0002  mul.s       $f0, $f0, $f30
    ctx->pc = 0x19037cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[30]);
    // 0x190380: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x190380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x190384: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x190384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190388: 0x4600d801  sub.s       $f0, $f27, $f0
    ctx->pc = 0x190388u;
    ctx->f[0] = FPU_SUB_S(ctx->f[27], ctx->f[0]);
    // 0x19038c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x19038cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x190390: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x190390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x190394: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x190394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_190398:
    // 0x190398: 0xe7ba0120  swc1        $f26, 0x120($sp)
    ctx->pc = 0x190398u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x19039c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19039Cu;
    {
        const bool branch_taken_0x19039c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1903A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19039Cu;
        // 0x1903a0: 0xe6790000  swc1        $f25, 0x0($s3) (Delay Slot)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19039c) {
            ctx->pc = 0x1903B0u;
            goto label_1903b0;
        }
    }
    ctx->pc = 0x1903A4u;
    // 0x1903a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1903a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1903a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1903A8u;
    {
        const bool branch_taken_0x1903a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1903ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903A8u;
        // 0x1903ac: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1903a8) {
            ctx->pc = 0x1903CCu;
            goto label_1903cc;
        }
    }
    ctx->pc = 0x1903B0u;
label_1903b0:
    // 0x1903b0: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1903b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1903b4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1903b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1903b8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1903b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1903bc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1903bcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1903c0: 0x0  nop
    ctx->pc = 0x1903c0u;
    // NOP
    // 0x1903c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1903c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1903c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1903c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1903cc:
    // 0x1903cc: 0x4600c002  mul.s       $f0, $f24, $f0
    ctx->pc = 0x1903ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x1903d0: 0x0  nop
    ctx->pc = 0x1903d0u;
    // NOP
    // 0x1903d4: 0x46170003  div.s       $f0, $f0, $f23
    ctx->pc = 0x1903d4u;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
    // 0x1903d8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1903d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1903dc: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x1903dcu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1903e0: 0xdaa40010  lqc2        $vf4, 0x10($s5)
    ctx->pc = 0x1903e0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1903e4: 0xdaa50020  lqc2        $vf5, 0x20($s5)
    ctx->pc = 0x1903e4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1903e8: 0xdaa60030  lqc2        $vf6, 0x30($s5)
    ctx->pc = 0x1903e8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1903ec: 0xdaa70040  lqc2        $vf7, 0x40($s5)
    ctx->pc = 0x1903ecu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x1903f0: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1903f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1903f4: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1903f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1903f8: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1903f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1903fc: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x1903fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x190400: 0xf8c80000  sqc2        $vf8, 0x0($a2)
    ctx->pc = 0x190400u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x190404: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x190404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190408: 0xc7a30110  lwc1        $f3, 0x110($sp)
    ctx->pc = 0x190408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19040c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x19040cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x190410: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x190410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190414: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x190414u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x190418: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x190418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x19041c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x19041cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190420: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x190420u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x190424: 0xe5000004  swc1        $f0, 0x4($t0)
    ctx->pc = 0x190424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x190428: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x190428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19042c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19042cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x190430: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190430u;
    {
        const bool branch_taken_0x190430 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x190434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190430u;
        // 0x190434: 0xe5000008  swc1        $f0, 0x8($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x190430) {
            ctx->pc = 0x190444u;
            goto label_190444;
        }
    }
    ctx->pc = 0x190438u;
    // 0x190438: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19043c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19043Cu;
    {
        const bool branch_taken_0x19043c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19043Cu;
        // 0x190440: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19043c) {
            ctx->pc = 0x190460u;
            goto label_190460;
        }
    }
    ctx->pc = 0x190444u;
label_190444:
    // 0x190444: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x190444u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x190448: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x190448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19044c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x19044cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x190450: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x190450u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190454: 0x0  nop
    ctx->pc = 0x190454u;
    // NOP
    // 0x190458: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x190458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19045c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x19045cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_190460:
    // 0x190460: 0x0  nop
    ctx->pc = 0x190460u;
    // NOP
    // 0x190464: 0x0  nop
    ctx->pc = 0x190464u;
    // NOP
    // 0x190468: 0x46170003  div.s       $f0, $f0, $f23
    ctx->pc = 0x190468u;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
    // 0x19046c: 0xe5000010  swc1        $f0, 0x10($t0)
    ctx->pc = 0x19046cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 16), bits); }
    // 0x190470: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x190470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190474: 0xe51a0014  swc1        $f26, 0x14($t0)
    ctx->pc = 0x190474u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 20), bits); }
    // 0x190478: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x190478u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x19047c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x19047cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x190480: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x190480u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x190484: 0xdaa40010  lqc2        $vf4, 0x10($s5)
    ctx->pc = 0x190484u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x190488: 0xdaa50020  lqc2        $vf5, 0x20($s5)
    ctx->pc = 0x190488u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x19048c: 0xdaa60030  lqc2        $vf6, 0x30($s5)
    ctx->pc = 0x19048cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x190490: 0xdaa70040  lqc2        $vf7, 0x40($s5)
    ctx->pc = 0x190490u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x190494: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x190494u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x190498: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x190498u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19049c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x19049cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1904a0: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x1904a0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1904a4: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x1904a4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1904a8: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1904a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1904ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1904acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1904b0: 0x2c430006  sltiu       $v1, $v0, 0x6
    ctx->pc = 0x1904b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1904b4: 0xc7a30120  lwc1        $f3, 0x120($sp)
    ctx->pc = 0x1904b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1904b8: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x1904b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1904bc: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1904bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1904c0: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1904c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1904c4: 0xe5000018  swc1        $f0, 0x18($t0)
    ctx->pc = 0x1904c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 24), bits); }
    // 0x1904c8: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1904c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1904cc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1904ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1904d0: 0xe500001c  swc1        $f0, 0x1C($t0)
    ctx->pc = 0x1904d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 28), bits); }
    // 0x1904d4: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1904d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1904d8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1904d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1904dc: 0xe5000020  swc1        $f0, 0x20($t0)
    ctx->pc = 0x1904dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 32), bits); }
    // 0x1904e0: 0xc5000010  lwc1        $f0, 0x10($t0)
    ctx->pc = 0x1904e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1904e4: 0xe5000028  swc1        $f0, 0x28($t0)
    ctx->pc = 0x1904e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 40), bits); }
    // 0x1904e8: 0xe515002c  swc1        $f21, 0x2C($t0)
    ctx->pc = 0x1904e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 44), bits); }
    // 0x1904ec: 0xc5000010  lwc1        $f0, 0x10($t0)
    ctx->pc = 0x1904ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1904f0: 0xe4e00010  swc1        $f0, 0x10($a3)
    ctx->pc = 0x1904f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
    // 0x1904f4: 0xc5000014  lwc1        $f0, 0x14($t0)
    ctx->pc = 0x1904f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1904f8: 0xe4e00014  swc1        $f0, 0x14($a3)
    ctx->pc = 0x1904f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 20), bits); }
    // 0x1904fc: 0xc5000028  lwc1        $f0, 0x28($t0)
    ctx->pc = 0x1904fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190500: 0xe4e00028  swc1        $f0, 0x28($a3)
    ctx->pc = 0x190500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
    // 0x190504: 0xc500002c  lwc1        $f0, 0x2C($t0)
    ctx->pc = 0x190504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190508: 0xe4e0002c  swc1        $f0, 0x2C($a3)
    ctx->pc = 0x190508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 44), bits); }
    // 0x19050c: 0x25080030  addiu       $t0, $t0, 0x30
    ctx->pc = 0x19050cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x190510: 0x1460ffa1  bnez        $v1, . + 4 + (-0x5F << 2)
    ctx->pc = 0x190510u;
    {
        const bool branch_taken_0x190510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x190514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190510u;
        // 0x190514: 0x24e70030  addiu       $a3, $a3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190510) {
            ctx->pc = 0x190398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190398;
        }
    }
    ctx->pc = 0x190518u;
    // 0x190518: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x190518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x19051c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19051Cu;
    {
        const bool branch_taken_0x19051c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19051c) {
            ctx->pc = 0x190560u;
            goto label_190560;
        }
    }
    ctx->pc = 0x190524u;
    // 0x190524: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x190524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190528: 0x27a20188  addiu       $v0, $sp, 0x188
    ctx->pc = 0x190528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x19052c: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x19052cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190530: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x190530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x190534: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x190534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x190538: 0xe7a00188  swc1        $f0, 0x188($sp)
    ctx->pc = 0x190538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x19053c: 0xe7a10184  swc1        $f1, 0x184($sp)
    ctx->pc = 0x19053cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x190540: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x190540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190544: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x190544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190548: 0xe7a20180  swc1        $f2, 0x180($sp)
    ctx->pc = 0x190548u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x19054c: 0xe7a20170  swc1        $f2, 0x170($sp)
    ctx->pc = 0x19054cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x190550: 0x27a20178  addiu       $v0, $sp, 0x178
    ctx->pc = 0x190550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x190554: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x190554u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x190558: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x190558u;
    {
        const bool branch_taken_0x190558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190558u;
        // 0x19055c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x190558) {
            ctx->pc = 0x190608u;
            goto label_190608;
        }
    }
    ctx->pc = 0x190560u;
label_190560:
    // 0x190560: 0xc7a00180  lwc1        $f0, 0x180($sp)
    ctx->pc = 0x190560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190564: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x190564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190568: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x190568u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19056c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x19056Cu;
    {
        const bool branch_taken_0x19056c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19056c) {
            ctx->pc = 0x190580u;
            goto label_190580;
        }
    }
    ctx->pc = 0x190574u;
    // 0x190574: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x190574u;
    {
        const bool branch_taken_0x190574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190574u;
        // 0x190578: 0xe7a10180  swc1        $f1, 0x180($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x190574) {
            ctx->pc = 0x190598u;
            goto label_190598;
        }
    }
    ctx->pc = 0x19057Cu;
    // 0x19057c: 0x0  nop
    ctx->pc = 0x19057cu;
    // NOP
label_190580:
    // 0x190580: 0xc7a00170  lwc1        $f0, 0x170($sp)
    ctx->pc = 0x190580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190584: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x190584u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190588: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x190588u;
    {
        const bool branch_taken_0x190588 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190588) {
            ctx->pc = 0x190598u;
            goto label_190598;
        }
    }
    ctx->pc = 0x190590u;
    // 0x190590: 0xe7a10170  swc1        $f1, 0x170($sp)
    ctx->pc = 0x190590u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x190594: 0x0  nop
    ctx->pc = 0x190594u;
    // NOP
label_190598:
    // 0x190598: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x190598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19059c: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x19059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1905a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1905a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1905a4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1905A4u;
    {
        const bool branch_taken_0x1905a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1905a4) {
            ctx->pc = 0x1905B8u;
            goto label_1905b8;
        }
    }
    ctx->pc = 0x1905ACu;
    // 0x1905ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1905ACu;
    {
        const bool branch_taken_0x1905ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1905B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1905ACu;
        // 0x1905b0: 0xe6e10000  swc1        $f1, 0x0($s7) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1905ac) {
            ctx->pc = 0x1905D0u;
            goto label_1905d0;
        }
    }
    ctx->pc = 0x1905B4u;
    // 0x1905b4: 0x0  nop
    ctx->pc = 0x1905b4u;
    // NOP
label_1905b8:
    // 0x1905b8: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1905b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1905bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1905bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1905c0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1905C0u;
    {
        const bool branch_taken_0x1905c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1905c0) {
            ctx->pc = 0x1905D0u;
            goto label_1905d0;
        }
    }
    ctx->pc = 0x1905C8u;
    // 0x1905c8: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x1905c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1905cc: 0x0  nop
    ctx->pc = 0x1905ccu;
    // NOP
label_1905d0:
    // 0x1905d0: 0x27a20188  addiu       $v0, $sp, 0x188
    ctx->pc = 0x1905d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x1905d4: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x1905d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1905d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1905d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1905dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1905dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1905e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1905E0u;
    {
        const bool branch_taken_0x1905e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1905e0) {
            ctx->pc = 0x1905F0u;
            goto label_1905f0;
        }
    }
    ctx->pc = 0x1905E8u;
    // 0x1905e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1905E8u;
    {
        const bool branch_taken_0x1905e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1905ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1905E8u;
        // 0x1905ec: 0xe4410000  swc1        $f1, 0x0($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1905e8) {
            ctx->pc = 0x190608u;
            goto label_190608;
        }
    }
    ctx->pc = 0x1905F0u;
label_1905f0:
    // 0x1905f0: 0x27a20178  addiu       $v0, $sp, 0x178
    ctx->pc = 0x1905f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1905f4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1905f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1905f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1905f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1905fc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1905FCu;
    {
        const bool branch_taken_0x1905fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1905fc) {
            ctx->pc = 0x190608u;
            goto label_190608;
        }
    }
    ctx->pc = 0x190604u;
    // 0x190604: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x190604u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_190608:
    // 0x190608: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x190608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x19060c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x19060cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x190610: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x190610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x190614: 0x1440ff34  bnez        $v0, . + 4 + (-0xCC << 2)
    ctx->pc = 0x190614u;
    {
        const bool branch_taken_0x190614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190614u;
        // 0x190618: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190614) {
            ctx->pc = 0x1902E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1902e8;
        }
    }
    ctx->pc = 0x19061Cu;
    // 0x19061c: 0x0  nop
    ctx->pc = 0x19061cu;
    // NOP
label_190620:
    // 0x190620: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x190620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x190624: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x190624u;
    {
        const bool branch_taken_0x190624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x190624) {
            ctx->pc = 0x190728u;
            goto label_190728;
        }
    }
    ctx->pc = 0x19062Cu;
    // 0x19062c: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x19062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x190630: 0x26a4015c  addiu       $a0, $s5, 0x15C
    ctx->pc = 0x190630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 348));
    // 0x190634: 0xa6a220dc  sh          $v0, 0x20DC($s5)
    ctx->pc = 0x190634u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 8412), (uint16_t)GPR_U32(ctx, 2));
    // 0x190638: 0xc7a50180  lwc1        $f5, 0x180($sp)
    ctx->pc = 0x190638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x19063c: 0x27a20188  addiu       $v0, $sp, 0x188
    ctx->pc = 0x19063cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x190640: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x190640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x190644: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x190644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x190648: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19064c: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x19064cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190650: 0xc6e40000  lwc1        $f4, 0x0($s7)
    ctx->pc = 0x190650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x190654: 0xc7a20170  lwc1        $f2, 0x170($sp)
    ctx->pc = 0x190654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x190658: 0x46142941  sub.s       $f5, $f5, $f20
    ctx->pc = 0x190658u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[20]);
    // 0x19065c: 0x27a20178  addiu       $v0, $sp, 0x178
    ctx->pc = 0x19065cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x190660: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x190660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190664: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x190664u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x190668: 0x46142101  sub.s       $f4, $f4, $f20
    ctx->pc = 0x190668u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[20]);
    // 0x19066c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x19066cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x190670: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x190670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x190674: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x190674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x190678: 0xa6a220de  sh          $v0, 0x20DE($s5)
    ctx->pc = 0x190678u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 8414), (uint16_t)GPR_U32(ctx, 2));
    // 0x19067c: 0x46141080  add.s       $f2, $f2, $f20
    ctx->pc = 0x19067cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x190680: 0xaea420e4  sw          $a0, 0x20E4($s5)
    ctx->pc = 0x190680u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8420), GPR_U32(ctx, 4));
    // 0x190684: 0x8c62fcc0  lw          $v0, -0x340($v1)
    ctx->pc = 0x190684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966464)));
    // 0x190688: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x190688u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x19068c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x19068cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x190690: 0xaea220e8  sw          $v0, 0x20E8($s5)
    ctx->pc = 0x190690u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8424), GPR_U32(ctx, 2));
    // 0x190694: 0x461418c1  sub.s       $f3, $f3, $f20
    ctx->pc = 0x190694u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[20]);
    // 0x190698: 0x27a20188  addiu       $v0, $sp, 0x188
    ctx->pc = 0x190698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x19069c: 0xe6ba20ec  swc1        $f26, 0x20EC($s5)
    ctx->pc = 0x19069cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8428), bits); }
    // 0x1906a0: 0xe6ba20f0  swc1        $f26, 0x20F0($s5)
    ctx->pc = 0x1906a0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8432), bits); }
    // 0x1906a4: 0xe6ba20f4  swc1        $f26, 0x20F4($s5)
    ctx->pc = 0x1906a4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8436), bits); }
    // 0x1906a8: 0xe6a520f8  swc1        $f5, 0x20F8($s5)
    ctx->pc = 0x1906a8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8440), bits); }
    // 0x1906ac: 0xe6a120fc  swc1        $f1, 0x20FC($s5)
    ctx->pc = 0x1906acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8444), bits); }
    // 0x1906b0: 0xe6a02100  swc1        $f0, 0x2100($s5)
    ctx->pc = 0x1906b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8448), bits); }
    // 0x1906b4: 0xe6a52104  swc1        $f5, 0x2104($s5)
    ctx->pc = 0x1906b4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8452), bits); }
    // 0x1906b8: 0xe6a42108  swc1        $f4, 0x2108($s5)
    ctx->pc = 0x1906b8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8456), bits); }
    // 0x1906bc: 0xe6a0210c  swc1        $f0, 0x210C($s5)
    ctx->pc = 0x1906bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8460), bits); }
    // 0x1906c0: 0xe6a22110  swc1        $f2, 0x2110($s5)
    ctx->pc = 0x1906c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8464), bits); }
    // 0x1906c4: 0xe6a12114  swc1        $f1, 0x2114($s5)
    ctx->pc = 0x1906c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8468), bits); }
    // 0x1906c8: 0xe6a02118  swc1        $f0, 0x2118($s5)
    ctx->pc = 0x1906c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8472), bits); }
    // 0x1906cc: 0xe6a2211c  swc1        $f2, 0x211C($s5)
    ctx->pc = 0x1906ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8476), bits); }
    // 0x1906d0: 0xe6a42120  swc1        $f4, 0x2120($s5)
    ctx->pc = 0x1906d0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8480), bits); }
    // 0x1906d4: 0xe6a02124  swc1        $f0, 0x2124($s5)
    ctx->pc = 0x1906d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8484), bits); }
    // 0x1906d8: 0xe6a52128  swc1        $f5, 0x2128($s5)
    ctx->pc = 0x1906d8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8488), bits); }
    // 0x1906dc: 0xe6a1212c  swc1        $f1, 0x212C($s5)
    ctx->pc = 0x1906dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8492), bits); }
    // 0x1906e0: 0xe6a32130  swc1        $f3, 0x2130($s5)
    ctx->pc = 0x1906e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8496), bits); }
    // 0x1906e4: 0xe6a52134  swc1        $f5, 0x2134($s5)
    ctx->pc = 0x1906e4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8500), bits); }
    // 0x1906e8: 0xe6a42138  swc1        $f4, 0x2138($s5)
    ctx->pc = 0x1906e8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8504), bits); }
    // 0x1906ec: 0xe6a3213c  swc1        $f3, 0x213C($s5)
    ctx->pc = 0x1906ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8508), bits); }
    // 0x1906f0: 0xe6a22140  swc1        $f2, 0x2140($s5)
    ctx->pc = 0x1906f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8512), bits); }
    // 0x1906f4: 0xe6a12144  swc1        $f1, 0x2144($s5)
    ctx->pc = 0x1906f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8516), bits); }
    // 0x1906f8: 0xe6a32148  swc1        $f3, 0x2148($s5)
    ctx->pc = 0x1906f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8520), bits); }
    // 0x1906fc: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1906fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x190700: 0xe6a2214c  swc1        $f2, 0x214C($s5)
    ctx->pc = 0x190700u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8524), bits); }
    // 0x190704: 0x27a20178  addiu       $v0, $sp, 0x178
    ctx->pc = 0x190704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x190708: 0xe6a42150  swc1        $f4, 0x2150($s5)
    ctx->pc = 0x190708u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8528), bits); }
    // 0x19070c: 0xe7a50180  swc1        $f5, 0x180($sp)
    ctx->pc = 0x19070cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x190710: 0xe7a20170  swc1        $f2, 0x170($sp)
    ctx->pc = 0x190710u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x190714: 0xe6e40000  swc1        $f4, 0x0($s7)
    ctx->pc = 0x190714u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x190718: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x190718u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x19071c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x19071cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x190720: 0xe6a32154  swc1        $f3, 0x2154($s5)
    ctx->pc = 0x190720u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8532), bits); }
    // 0x190724: 0x0  nop
    ctx->pc = 0x190724u;
    // NOP
label_190728:
    // 0x190728: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x190728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x19072c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19072cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x190730: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x190730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x190734: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x190734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x190738: 0x1440feba  bnez        $v0, . + 4 + (-0x146 << 2)
    ctx->pc = 0x190738u;
    {
        const bool branch_taken_0x190738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190738u;
        // 0x19073c: 0x26b52160  addiu       $s5, $s5, 0x2160 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190738) {
            ctx->pc = 0x190224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190224;
        }
    }
    ctx->pc = 0x190740u;
    // 0x190740: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x190740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x190744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x190744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190748: 0x8c42fcc0  lw          $v0, -0x340($v0)
    ctx->pc = 0x190748u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x19074c: 0xc063b2c  jal         func_18ECB0
    ctx->pc = 0x19074Cu;
    SET_GPR_U32(ctx, 31, 0x190754u);
    ctx->pc = 0x190750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19074Cu;
    // 0x190750: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ECB0u, 0x19074Cu, 0x190754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190754u;
label_190754:
    // 0x190754: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190758: 0x8c63fcc0  lw          $v1, -0x340($v1)
    ctx->pc = 0x190758u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x19075c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x19075cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_190760:
    // 0x190760: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x190760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x190764: 0xc7bf002c  lwc1        $f31, 0x2C($sp)
    ctx->pc = 0x190764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x190768: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x190768u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19076c: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x19076cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x190770: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x190770u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x190774: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x190774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x190778: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x190778u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19077c: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x19077cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x190780: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x190780u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x190784: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x190784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x190788: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x190788u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19078c: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x19078cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x190790: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x190790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x190794: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x190794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x190798: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x190798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19079c: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x19079cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1907a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1907a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1907a4: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1907a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1907a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1907a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1907ac: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1907acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1907b0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1907b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1907b4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1907b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1907b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1907B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1907BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907B8u;
        // 0x1907bc: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1907B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1907C0u;
}
