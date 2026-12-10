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

// Function: sub_00127090
// Address: 0x127090 - 0x127340
void sub_00127090_0x127090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127090_0x127090");
#endif

    switch (ctx->pc) {
        case 0x127124u: goto label_127124;
        case 0x1271b0u: goto label_1271b0;
        case 0x12723cu: goto label_12723c;
        case 0x1272c4u: goto label_1272c4;
        case 0x127338u: goto label_127338;
        default: break;
    }

    ctx->pc = 0x127090u;

    // 0x127090: 0xc4a50014  lwc1        $f5, 0x14($a1)
    ctx->pc = 0x127090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x127094: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127098: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x127098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12709c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x12709cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1270a0: 0xc4a30028  lwc1        $f3, 0x28($a1)
    ctx->pc = 0x1270a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1270a4: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x1270a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x1270a8: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1270a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1270ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1270acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1270b0: 0x46052080  add.s       $f2, $f4, $f5
    ctx->pc = 0x1270b0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x1270b4: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1270b4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1270b8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1270b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1270bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1270bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1270c0: 0x45000082  bc1f        . + 4 + (0x82 << 2)
    ctx->pc = 0x1270C0u;
    {
        const bool branch_taken_0x1270c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1270c0) {
            ctx->pc = 0x1272CCu;
            goto label_1272cc;
        }
    }
    ctx->pc = 0x1270C8u;
    // 0x1270c8: 0x46052034  c.lt.s      $f4, $f5
    ctx->pc = 0x1270c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1270cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1270CCu;
    {
        const bool branch_taken_0x1270cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1270D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1270CCu;
        // 0x1270d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1270cc) {
            ctx->pc = 0x1270D8u;
            goto label_1270d8;
        }
    }
    ctx->pc = 0x1270D4u;
    // 0x1270d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1270d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1270d8:
    // 0x1270d8: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x1270d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1270dc: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1270dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1270e0: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x1270e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1270e4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1270e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1270e8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1270e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1270ec: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1270ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1270f0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1270F0u;
    {
        const bool branch_taken_0x1270f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1270f0) {
            ctx->pc = 0x1270FCu;
            goto label_1270fc;
        }
    }
    ctx->pc = 0x1270F8u;
    // 0x1270f8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1270f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1270fc:
    // 0x1270fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1270fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x127100: 0x50e3004e  beql        $a3, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x127100u;
    {
        const bool branch_taken_0x127100 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x127100) {
            ctx->pc = 0x127104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127100u;
            // 0x127104: 0x46041801  sub.s       $f0, $f3, $f4 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12723Cu;
            goto label_12723c;
        }
    }
    ctx->pc = 0x127108u;
    // 0x127108: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x127108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12710c: 0x50e30028  beql        $a3, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x12710Cu;
    {
        const bool branch_taken_0x12710c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x12710c) {
            ctx->pc = 0x127110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12710Cu;
            // 0x127110: 0x46032801  sub.s       $f0, $f5, $f3 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1271B0u;
            goto label_1271b0;
        }
    }
    ctx->pc = 0x127114u;
    // 0x127114: 0x50e00003  beql        $a3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x127114u;
    {
        const bool branch_taken_0x127114 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x127114) {
            ctx->pc = 0x127118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127114u;
            // 0x127118: 0x46052001  sub.s       $f0, $f4, $f5 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x127124u;
            goto label_127124;
        }
    }
    ctx->pc = 0x12711Cu;
    // 0x12711c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x12711Cu;
    {
        const bool branch_taken_0x12711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12711c) {
            ctx->pc = 0x1272C4u;
            goto label_1272c4;
        }
    }
    ctx->pc = 0x127124u;
label_127124:
    // 0x127124: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127128: 0x46030041  sub.s       $f1, $f0, $f3
    ctx->pc = 0x127128u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x12712c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12712cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127130: 0x0  nop
    ctx->pc = 0x127130u;
    // NOP
    // 0x127134: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127134u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127138: 0x46000004  c1          0x4
    ctx->pc = 0x127138u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x12713c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x12713cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x127140: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x127140u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x127144: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x127144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127148: 0x0  nop
    ctx->pc = 0x127148u;
    // NOP
    // 0x12714c: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x12714cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x127150: 0x0  nop
    ctx->pc = 0x127150u;
    // NOP
    // 0x127154: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x127154u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127158: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x127158u;
    {
        const bool branch_taken_0x127158 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127158u;
        // 0x12715c: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127158) {
            ctx->pc = 0x127170u;
            goto label_127170;
        }
    }
    ctx->pc = 0x127160u;
    // 0x127160: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x127160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x127164: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x127164u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127168: 0x0  nop
    ctx->pc = 0x127168u;
    // NOP
    // 0x12716c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x12716cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_127170:
    // 0x127170: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x127170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127174: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x127174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127178: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x127178u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12717c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x12717cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x127180: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x127180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x127184: 0xc4a20020  lwc1        $f2, 0x20($a1)
    ctx->pc = 0x127184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127188: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x127188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12718c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12718cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x127190: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x127190u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x127194: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x127194u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x127198: 0xc4a20018  lwc1        $f2, 0x18($a1)
    ctx->pc = 0x127198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12719c: 0xc4a10024  lwc1        $f1, 0x24($a1)
    ctx->pc = 0x12719cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1271a0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1271a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1271a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1271a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1271a8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1271A8u;
    {
        const bool branch_taken_0x1271a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1271ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1271A8u;
        // 0x1271ac: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1271a8) {
            ctx->pc = 0x1272C4u;
            goto label_1272c4;
        }
    }
    ctx->pc = 0x1271B0u;
label_1271b0:
    // 0x1271b0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1271b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1271b4: 0x46040041  sub.s       $f1, $f0, $f4
    ctx->pc = 0x1271b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x1271b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1271b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1271bc: 0x0  nop
    ctx->pc = 0x1271bcu;
    // NOP
    // 0x1271c0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1271c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1271c4: 0x46000004  c1          0x4
    ctx->pc = 0x1271c4u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1271c8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1271c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1271cc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1271ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1271d0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1271d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1271d4: 0x0  nop
    ctx->pc = 0x1271d4u;
    // NOP
    // 0x1271d8: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x1271d8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1271dc: 0x0  nop
    ctx->pc = 0x1271dcu;
    // NOP
    // 0x1271e0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1271e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1271e4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1271E4u;
    {
        const bool branch_taken_0x1271e4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1271E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1271E4u;
        // 0x1271e8: 0xe4820004  swc1        $f2, 0x4($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1271e4) {
            ctx->pc = 0x1271FCu;
            goto label_1271fc;
        }
    }
    ctx->pc = 0x1271ECu;
    // 0x1271ec: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x1271ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x1271f0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1271f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1271f4: 0x0  nop
    ctx->pc = 0x1271f4u;
    // NOP
    // 0x1271f8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1271f8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_1271fc:
    // 0x1271fc: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1271fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127200: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x127200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127204: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x127204u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x127208: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x127208u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x12720c: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x12720cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x127210: 0xc4a20018  lwc1        $f2, 0x18($a1)
    ctx->pc = 0x127210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127214: 0xc4a10024  lwc1        $f1, 0x24($a1)
    ctx->pc = 0x127214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127218: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x127218u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12721c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x12721cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x127220: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x127220u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x127224: 0xc4a20020  lwc1        $f2, 0x20($a1)
    ctx->pc = 0x127224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127228: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x127228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12722c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x12722cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x127230: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x127230u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x127234: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x127234u;
    {
        const bool branch_taken_0x127234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127234u;
        // 0x127238: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127234) {
            ctx->pc = 0x1272C4u;
            goto label_1272c4;
        }
    }
    ctx->pc = 0x12723Cu;
label_12723c:
    // 0x12723c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12723cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127240: 0x46050041  sub.s       $f1, $f0, $f5
    ctx->pc = 0x127240u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x127244: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x127244u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127248: 0x0  nop
    ctx->pc = 0x127248u;
    // NOP
    // 0x12724c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12724cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127250: 0x46000004  c1          0x4
    ctx->pc = 0x127250u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x127254: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x127254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x127258: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x127258u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12725c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12725cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127260: 0x0  nop
    ctx->pc = 0x127260u;
    // NOP
    // 0x127264: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x127264u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x127268: 0x0  nop
    ctx->pc = 0x127268u;
    // NOP
    // 0x12726c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12726cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127270: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x127270u;
    {
        const bool branch_taken_0x127270 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127270u;
        // 0x127274: 0xe4820008  swc1        $f2, 0x8($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127270) {
            ctx->pc = 0x127288u;
            goto label_127288;
        }
    }
    ctx->pc = 0x127278u;
    // 0x127278: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x127278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x12727c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x12727cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127280: 0x0  nop
    ctx->pc = 0x127280u;
    // NOP
    // 0x127284: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x127284u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_127288:
    // 0x127288: 0xc4a20020  lwc1        $f2, 0x20($a1)
    ctx->pc = 0x127288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12728c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x12728cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127290: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x127290u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x127294: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x127294u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x127298: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x127298u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x12729c: 0xc4a20018  lwc1        $f2, 0x18($a1)
    ctx->pc = 0x12729cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1272a0: 0xc4a10024  lwc1        $f1, 0x24($a1)
    ctx->pc = 0x1272a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1272a4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1272a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1272a8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1272a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1272ac: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x1272acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1272b0: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1272b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1272b4: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x1272b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1272b8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1272b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1272bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1272bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1272c0: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1272c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_1272c4:
    // 0x1272c4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1272C4u;
    {
        const bool branch_taken_0x1272c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1272c4) {
            ctx->pc = 0x127338u;
            goto label_127338;
        }
    }
    ctx->pc = 0x1272CCu;
label_1272cc:
    // 0x1272cc: 0x0  nop
    ctx->pc = 0x1272ccu;
    // NOP
    // 0x1272d0: 0x0  nop
    ctx->pc = 0x1272d0u;
    // NOP
    // 0x1272d4: 0x46010084  c1          0x10084
    ctx->pc = 0x1272d4u;
    ctx->f[2] = FPU_SQRT_S(ctx->f[1]);
    // 0x1272d8: 0x3c064000  lui         $a2, 0x4000
    ctx->pc = 0x1272d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16384 << 16));
    // 0x1272dc: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x1272dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x1272e0: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1272e0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1272e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1272e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1272e8: 0x0  nop
    ctx->pc = 0x1272e8u;
    // NOP
    // 0x1272ec: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1272ecu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1272f0: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x1272f0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1272f4: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x1272f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1272f8: 0xc4a10018  lwc1        $f1, 0x18($a1)
    ctx->pc = 0x1272f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1272fc: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x1272fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127300: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127300u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127304: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x127304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x127308: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x127308u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x12730c: 0xc4a10020  lwc1        $f1, 0x20($a1)
    ctx->pc = 0x12730cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127310: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x127310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127314: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127314u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x127318: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x127318u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12731c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x12731cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x127320: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x127320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127324: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x127324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127328: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x127328u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12732c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12732cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x127330: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x127330u;
    {
        const bool branch_taken_0x127330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127330u;
        // 0x127334: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127330) {
            ctx->pc = 0x1272C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1272c4;
        }
    }
    ctx->pc = 0x127338u;
label_127338:
    // 0x127338: 0x3e00008  jr          $ra
    ctx->pc = 0x127338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127340u;
}
