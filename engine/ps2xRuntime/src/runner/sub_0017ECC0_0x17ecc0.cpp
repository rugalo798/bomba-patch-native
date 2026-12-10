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

// Function: sub_0017ECC0
// Address: 0x17ecc0 - 0x17f050
void sub_0017ECC0_0x17ecc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ECC0_0x17ecc0");
#endif

    switch (ctx->pc) {
        case 0x17ecf8u: goto label_17ecf8;
        case 0x17ed40u: goto label_17ed40;
        case 0x17ed84u: goto label_17ed84;
        case 0x17edb0u: goto label_17edb0;
        case 0x17eddcu: goto label_17eddc;
        case 0x17ee1cu: goto label_17ee1c;
        case 0x17ee5cu: goto label_17ee5c;
        case 0x17eee8u: goto label_17eee8;
        case 0x17eef8u: goto label_17eef8;
        case 0x17ef00u: goto label_17ef00;
        case 0x17ef10u: goto label_17ef10;
        case 0x17ef2cu: goto label_17ef2c;
        case 0x17efa0u: goto label_17efa0;
        case 0x17efd0u: goto label_17efd0;
        case 0x17f000u: goto label_17f000;
        case 0x17f02cu: goto label_17f02c;
        default: break;
    }

    ctx->pc = 0x17ecc0u;

    // 0x17ecc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x17ecc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x17ecc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17ecc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17ecc8: 0x14800039  bnez        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x17ECC8u;
    {
        const bool branch_taken_0x17ecc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x17ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ECC8u;
        // 0x17eccc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ecc8) {
            ctx->pc = 0x17EDB0u;
            goto label_17edb0;
        }
    }
    ctx->pc = 0x17ECD0u;
    // 0x17ecd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17ecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17ecd4: 0x10c2002b  beq         $a2, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x17ECD4u;
    {
        const bool branch_taken_0x17ecd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x17ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ECD4u;
        // 0x17ecd8: 0x24b0000c  addiu       $s0, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ecd4) {
            ctx->pc = 0x17ED84u;
            goto label_17ed84;
        }
    }
    ctx->pc = 0x17ECDCu;
    // 0x17ecdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ecdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ece0: 0x50c20017  beql        $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x17ECE0u;
    {
        const bool branch_taken_0x17ece0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x17ece0) {
            ctx->pc = 0x17ECE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17ECE0u;
            // 0x17ece4: 0xc4a20000  lwc1        $f2, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x17ED40u;
            goto label_17ed40;
        }
    }
    ctx->pc = 0x17ECE8u;
    // 0x17ece8: 0x50c00003  beql        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17ECE8u;
    {
        const bool branch_taken_0x17ece8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ece8) {
            ctx->pc = 0x17ECECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17ECE8u;
            // 0x17ecec: 0xc4a20000  lwc1        $f2, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x17ECF8u;
            goto label_17ecf8;
        }
    }
    ctx->pc = 0x17ECF0u;
    // 0x17ecf0: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x17ECF0u;
    {
        const bool branch_taken_0x17ecf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ECF0u;
        // 0x17ecf4: 0xc7a50070  lwc1        $f5, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ecf0) {
            ctx->pc = 0x17EE8Cu;
            goto label_17ee8c;
        }
    }
    ctx->pc = 0x17ECF8u;
label_17ecf8:
    // 0x17ecf8: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x17ecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x17ecfc: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17ecfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ed00: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x17ed00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x17ed04: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x17ed04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ed08: 0x3c02be4c  lui         $v0, 0xBE4C
    ctx->pc = 0x17ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48716 << 16));
    // 0x17ed0c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x17ed0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x17ed10: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17ed10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17ed14: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x17ed14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x17ed18: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x17ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x17ed1c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x17ed1cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x17ed20: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x17ed20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x17ed24: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x17ed24u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x17ed28: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x17ed28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x17ed2c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x17ed2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x17ed30: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x17ed30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x17ed34: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x17ed34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x17ed38: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x17ED38u;
    {
        const bool branch_taken_0x17ed38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ED38u;
        // 0x17ed3c: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ed38) {
            ctx->pc = 0x17EE88u;
            goto label_17ee88;
        }
    }
    ctx->pc = 0x17ED40u;
label_17ed40:
    // 0x17ed40: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x17ed40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x17ed44: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17ed44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ed48: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x17ed48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
    // 0x17ed4c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x17ed4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ed50: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x17ed50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x17ed54: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x17ed54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x17ed58: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x17ed58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x17ed5c: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x17ed5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x17ed60: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x17ed60u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x17ed64: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x17ed64u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x17ed68: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x17ed68u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x17ed6c: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x17ed6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x17ed70: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x17ed70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x17ed74: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x17ed74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x17ed78: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x17ed78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x17ed7c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x17ED7Cu;
    {
        const bool branch_taken_0x17ed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ED7Cu;
        // 0x17ed80: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ed7c) {
            ctx->pc = 0x17EE88u;
            goto label_17ee88;
        }
    }
    ctx->pc = 0x17ED84u;
label_17ed84:
    // 0x17ed84: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x17ed84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17ed88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17ed88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17ed8c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17ed8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ed90: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x17ed90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x17ed94: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x17ed94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ed98: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x17ed98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x17ed9c: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x17ed9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x17eda0: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x17eda0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x17eda4: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x17eda4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x17eda8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x17EDA8u;
    {
        const bool branch_taken_0x17eda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EDA8u;
        // 0x17edac: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eda8) {
            ctx->pc = 0x17EE88u;
            goto label_17ee88;
        }
    }
    ctx->pc = 0x17EDB0u;
label_17edb0:
    // 0x17edb0: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x17edb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x17edb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17edb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17edb8: 0x10c20028  beq         $a2, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x17EDB8u;
    {
        const bool branch_taken_0x17edb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x17EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EDB8u;
        // 0x17edbc: 0x261097f0  addiu       $s0, $s0, -0x6810 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17edb8) {
            ctx->pc = 0x17EE5Cu;
            goto label_17ee5c;
        }
    }
    ctx->pc = 0x17EDC0u;
    // 0x17edc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17edc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17edc4: 0x50c20015  beql        $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x17EDC4u;
    {
        const bool branch_taken_0x17edc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x17edc4) {
            ctx->pc = 0x17EDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17EDC4u;
            // 0x17edc8: 0xc4a30000  lwc1        $f3, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x17EE1Cu;
            goto label_17ee1c;
        }
    }
    ctx->pc = 0x17EDCCu;
    // 0x17edcc: 0x50c00003  beql        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17EDCCu;
    {
        const bool branch_taken_0x17edcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17edcc) {
            ctx->pc = 0x17EDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17EDCCu;
            // 0x17edd0: 0xc4a30000  lwc1        $f3, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x17EDDCu;
            goto label_17eddc;
        }
    }
    ctx->pc = 0x17EDD4u;
    // 0x17edd4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x17EDD4u;
    {
        const bool branch_taken_0x17edd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EDD4u;
        // 0x17edd8: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17edd4) {
            ctx->pc = 0x17EE80u;
            goto label_17ee80;
        }
    }
    ctx->pc = 0x17EDDCu;
label_17eddc:
    // 0x17eddc: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x17eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x17ede0: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x17ede0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17ede4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17ede4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17ede8: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x17ede8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17edec: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x17edecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17edf0: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x17edf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x17edf4: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x17edf4u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x17edf8: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x17edf8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x17edfc: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x17edfcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x17ee00: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x17ee00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x17ee04: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x17ee04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x17ee08: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x17ee08u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x17ee0c: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x17ee0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x17ee10: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x17ee10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x17ee14: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x17EE14u;
    {
        const bool branch_taken_0x17ee14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EE14u;
        // 0x17ee18: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ee14) {
            ctx->pc = 0x17EE7Cu;
            goto label_17ee7c;
        }
    }
    ctx->pc = 0x17EE1Cu;
label_17ee1c:
    // 0x17ee1c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x17ee1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x17ee20: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x17ee20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17ee24: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x17ee24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ee28: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x17ee28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ee2c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x17ee2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x17ee30: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x17ee30u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x17ee34: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x17ee34u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x17ee38: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x17ee38u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x17ee3c: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x17ee3cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x17ee40: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x17ee40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x17ee44: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x17ee44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x17ee48: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x17ee48u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x17ee4c: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x17ee4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x17ee50: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x17ee50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x17ee54: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17EE54u;
    {
        const bool branch_taken_0x17ee54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EE54u;
        // 0x17ee58: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ee54) {
            ctx->pc = 0x17EE7Cu;
            goto label_17ee7c;
        }
    }
    ctx->pc = 0x17EE5Cu;
label_17ee5c:
    // 0x17ee5c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x17ee5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17ee60: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x17ee60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17ee64: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x17ee64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ee68: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x17ee68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ee6c: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x17ee6cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x17ee70: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x17ee70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x17ee74: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x17ee74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x17ee78: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x17ee78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_17ee7c:
    // 0x17ee7c: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x17ee7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_17ee80:
    // 0x17ee80: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x17ee80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x17ee84: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x17ee84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_17ee88:
    // 0x17ee88: 0xc7a50070  lwc1        $f5, 0x70($sp)
    ctx->pc = 0x17ee88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_17ee8c:
    // 0x17ee8c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17ee8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17ee90: 0xc7a40074  lwc1        $f4, 0x74($sp)
    ctx->pc = 0x17ee90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x17ee94: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x17ee94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x17ee98: 0xc7a30078  lwc1        $f3, 0x78($sp)
    ctx->pc = 0x17ee98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17ee9c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x17ee9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x17eea0: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x17eea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17eea4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x17eea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x17eea8: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x17eea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17eeac: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x17eeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x17eeb0: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x17eeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17eeb4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x17eeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x17eeb8: 0xe7a50030  swc1        $f5, 0x30($sp)
    ctx->pc = 0x17eeb8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x17eebc: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x17eebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x17eec0: 0xe7a40044  swc1        $f4, 0x44($sp)
    ctx->pc = 0x17eec0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x17eec4: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x17eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x17eec8: 0xe7a30058  swc1        $f3, 0x58($sp)
    ctx->pc = 0x17eec8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x17eecc: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x17eeccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x17eed0: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x17eed0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x17eed4: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x17eed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x17eed8: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x17eed8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x17eedc: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x17eedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x17eee0: 0xc049448  jal         func_125120
    ctx->pc = 0x17EEE0u;
    SET_GPR_U32(ctx, 31, 0x17EEE8u);
    ctx->pc = 0x17EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EEE0u;
    // 0x17eee4: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x17EEE0u, 0x17EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EEE8u;
label_17eee8:
    // 0x17eee8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x17eee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17eeec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17eeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eef0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x17EEF0u;
    SET_GPR_U32(ctx, 31, 0x17EEF8u);
    ctx->pc = 0x17EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EEF0u;
    // 0x17eef4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x17EEF0u, 0x17EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EEF8u;
label_17eef8:
    // 0x17eef8: 0xc049408  jal         func_125020
    ctx->pc = 0x17EEF8u;
    SET_GPR_U32(ctx, 31, 0x17EF00u);
    ctx->pc = 0x125020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125020u, 0x17EEF8u, 0x17EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EF00u;
label_17ef00:
    // 0x17ef00: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x17ef00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17ef04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17ef04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ef08: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x17EF08u;
    SET_GPR_U32(ctx, 31, 0x17EF10u);
    ctx->pc = 0x17EF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EF08u;
    // 0x17ef0c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x17EF08u, 0x17EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EF10u;
label_17ef10:
    // 0x17ef10: 0x2409003f  addiu       $t1, $zero, 0x3F
    ctx->pc = 0x17ef10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x17ef14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17ef14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ef18: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x17ef18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x17ef1c: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x17ef1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x17ef20: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x17ef20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x17ef24: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x17ef24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ef28: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x17ef28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_17ef2c:
    // 0x17ef2c: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x17ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x17ef30: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x17ef30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x17ef34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x17ef34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17ef38: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x17ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x17ef3c: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x17ef3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17ef40: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x17ef40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ef44: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x17ef44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ef48: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x17ef48u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x17ef4c: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x17ef4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x17ef50: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x17ef50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x17ef54: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x17ef54u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17ef58: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x17ef58u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17ef5c: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x17ef5cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x17ef60: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x17ef60u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x17ef64: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x17ef64u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x17ef68: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x17ef68u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17ef6c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x17ef6cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17ef70: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x17ef70u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17ef74: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x17ef74u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x17ef78: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x17ef78u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x17ef7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17ef7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ef80: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x17ef80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ef84: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x17ef84u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x17ef88: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x17ef88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ef8c: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x17ef8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ef90: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17EF90u;
    {
        const bool branch_taken_0x17ef90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EF90u;
        // 0x17ef94: 0xe4a20000  swc1        $f2, 0x0($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ef90) {
            ctx->pc = 0x17EFA0u;
            goto label_17efa0;
        }
    }
    ctx->pc = 0x17EF98u;
    // 0x17ef98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17EF98u;
    {
        const bool branch_taken_0x17ef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EF98u;
        // 0x17ef9c: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ef98) {
            ctx->pc = 0x17EFB8u;
            goto label_17efb8;
        }
    }
    ctx->pc = 0x17EFA0u;
label_17efa0:
    // 0x17efa0: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x17efa0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x17efa4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17efa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17efa8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x17EFA8u;
    {
        const bool branch_taken_0x17efa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17efa8) {
            ctx->pc = 0x17EFB8u;
            goto label_17efb8;
        }
    }
    ctx->pc = 0x17EFB0u;
    // 0x17efb0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x17efb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x17efb4: 0x0  nop
    ctx->pc = 0x17efb4u;
    // NOP
label_17efb8:
    // 0x17efb8: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x17efb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17efbc: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x17efbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17efc0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17EFC0u;
    {
        const bool branch_taken_0x17efc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17efc0) {
            ctx->pc = 0x17EFD0u;
            goto label_17efd0;
        }
    }
    ctx->pc = 0x17EFC8u;
    // 0x17efc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17EFC8u;
    {
        const bool branch_taken_0x17efc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EFC8u;
        // 0x17efcc: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17efc8) {
            ctx->pc = 0x17EFE8u;
            goto label_17efe8;
        }
    }
    ctx->pc = 0x17EFD0u;
label_17efd0:
    // 0x17efd0: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x17efd0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x17efd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17efd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17efd8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x17EFD8u;
    {
        const bool branch_taken_0x17efd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17efd8) {
            ctx->pc = 0x17EFE8u;
            goto label_17efe8;
        }
    }
    ctx->pc = 0x17EFE0u;
    // 0x17efe0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x17efe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x17efe4: 0x0  nop
    ctx->pc = 0x17efe4u;
    // NOP
label_17efe8:
    // 0x17efe8: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x17efe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17efec: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x17efecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17eff0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17EFF0u;
    {
        const bool branch_taken_0x17eff0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17eff0) {
            ctx->pc = 0x17F000u;
            goto label_17f000;
        }
    }
    ctx->pc = 0x17EFF8u;
    // 0x17eff8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17EFF8u;
    {
        const bool branch_taken_0x17eff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EFF8u;
        // 0x17effc: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eff8) {
            ctx->pc = 0x17F018u;
            goto label_17f018;
        }
    }
    ctx->pc = 0x17F000u;
label_17f000:
    // 0x17f000: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x17f000u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x17f004: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17f004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f008: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x17F008u;
    {
        const bool branch_taken_0x17f008 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f008) {
            ctx->pc = 0x17F018u;
            goto label_17f018;
        }
    }
    ctx->pc = 0x17F010u;
    // 0x17f010: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x17f010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x17f014: 0x0  nop
    ctx->pc = 0x17f014u;
    // NOP
label_17f018:
    // 0x17f018: 0x1224824  and         $t1, $t1, $v0
    ctx->pc = 0x17f018u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
    // 0x17f01c: 0x55200003  bnel        $t1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17F01Cu;
    {
        const bool branch_taken_0x17f01c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f01c) {
            ctx->pc = 0x17F020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F01Cu;
            // 0x17f020: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F02Cu;
            goto label_17f02c;
        }
    }
    ctx->pc = 0x17F024u;
    // 0x17f024: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17F024u;
    {
        const bool branch_taken_0x17f024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F024u;
        // 0x17f028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f024) {
            ctx->pc = 0x17F03Cu;
            goto label_17f03c;
        }
    }
    ctx->pc = 0x17F02Cu;
label_17f02c:
    // 0x17f02c: 0x2d020008  sltiu       $v0, $t0, 0x8
    ctx->pc = 0x17f02cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x17f030: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x17F030u;
    {
        const bool branch_taken_0x17f030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f030) {
            ctx->pc = 0x17EF2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ef2c;
        }
    }
    ctx->pc = 0x17F038u;
    // 0x17f038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17f038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17f03c:
    // 0x17f03c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17f03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f040: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f044: 0x3e00008  jr          $ra
    ctx->pc = 0x17F044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F044u;
        // 0x17f048: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F04Cu;
    // 0x17f04c: 0x0  nop
    ctx->pc = 0x17f04cu;
    // NOP
    ctx->pc = 0x17f050u;
}
