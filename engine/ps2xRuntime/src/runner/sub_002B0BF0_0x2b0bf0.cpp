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

// Function: sub_002B0BF0
// Address: 0x2b0bf0 - 0x2b0cf0
void sub_002B0BF0_0x2b0bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0BF0_0x2b0bf0");
#endif

    switch (ctx->pc) {
        case 0x2b0c5cu: goto label_2b0c5c;
        case 0x2b0ca8u: goto label_2b0ca8;
        case 0x2b0cccu: goto label_2b0ccc;
        default: break;
    }

    ctx->pc = 0x2b0bf0u;

    // 0x2b0bf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b0bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b0bf4: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x2b0bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x2b0bf8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b0bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b0bfc: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x2b0bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x2b0c00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b0c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b0c04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b0c04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b0c08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b0c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b0c0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b0c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0c10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b0c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b0c14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b0c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0c18: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2b0c18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2b0c1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b0c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0c20: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x2B0C20u;
    {
        const bool branch_taken_0x2b0c20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0C20u;
        // 0x2b0c24: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0c20) {
            ctx->pc = 0x2B0CCCu;
            goto label_2b0ccc;
        }
    }
    ctx->pc = 0x2B0C28u;
    // 0x2b0c28: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B0C28u;
    {
        const bool branch_taken_0x2b0c28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0c28) {
            ctx->pc = 0x2B0CCCu;
            goto label_2b0ccc;
        }
    }
    ctx->pc = 0x2B0C30u;
    // 0x2b0c30: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2B0C30u;
    {
        const bool branch_taken_0x2b0c30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0c30) {
            ctx->pc = 0x2B0CCCu;
            goto label_2b0ccc;
        }
    }
    ctx->pc = 0x2B0C38u;
    // 0x2b0c38: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2b0c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b0c3c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2b0c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0c40: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x2b0c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2b0c44: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2b0c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2b0c48: 0x46000d41  sub.s       $f21, $f1, $f0
    ctx->pc = 0x2b0c48u;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b0c4c: 0x46021d01  sub.s       $f20, $f3, $f2
    ctx->pc = 0x2b0c4cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2b0c50: 0x4615a81a  mula.s      $f21, $f21
    ctx->pc = 0x2b0c50u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[21], ctx->f[21]));
    // 0x2b0c54: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2B0C54u;
    SET_GPR_U32(ctx, 31, 0x2B0C5Cu);
    ctx->pc = 0x2B0C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0C54u;
    // 0x2b0c58: 0x4614a31c  madd.s      $f12, $f20, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2B0C54u, 0x2B0C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0C5Cu;
label_2b0c5c:
    // 0x2b0c5c: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x2b0c5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2b0c60: 0x0  nop
    ctx->pc = 0x2b0c60u;
    // NOP
    // 0x2b0c64: 0x46002832  c.eq.s      $f5, $f0
    ctx->pc = 0x2b0c64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0c68: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x2B0C68u;
    {
        const bool branch_taken_0x2b0c68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0c68) {
            ctx->pc = 0x2B0C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0C68u;
            // 0x2b0c6c: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0CA8u;
            goto label_2b0ca8;
        }
    }
    ctx->pc = 0x2B0C70u;
    // 0x2b0c70: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x2b0c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2b0c74: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x2b0c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b0c78: 0xc6440000  lwc1        $f4, 0x0($s2)
    ctx->pc = 0x2b0c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2b0c7c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x2b0c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2b0c80: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2b0c80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2b0c84: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x2b0c84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x2b0c88: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x2b0c88u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x2b0c8c: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x2b0c8cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x2b0c90: 0x4603a85d  msub.s      $f1, $f21, $f3
    ctx->pc = 0x2b0c90u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[3]));
    // 0x2b0c94: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2b0c94u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2b0c98: 0x0  nop
    ctx->pc = 0x2b0c98u;
    // NOP
    // 0x2b0c9c: 0x0  nop
    ctx->pc = 0x2b0c9cu;
    // NOP
    // 0x2b0ca0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B0CA0u;
    {
        const bool branch_taken_0x2b0ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0CA0u;
        // 0x2b0ca4: 0x46000005  abs.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0ca0) {
            ctx->pc = 0x2B0CCCu;
            goto label_2b0ccc;
        }
    }
    ctx->pc = 0x2B0CA8u;
label_2b0ca8:
    // 0x2b0ca8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x2b0ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0cac: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x2b0cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2b0cb0: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x2b0cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2b0cb4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b0cb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b0cb8: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x2b0cb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x2b0cbc: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2b0cbcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2b0cc0: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x2b0cc0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x2b0cc4: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2B0CC4u;
    SET_GPR_U32(ctx, 31, 0x2B0CCCu);
    ctx->pc = 0x2B0CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0CC4u;
    // 0x2b0cc8: 0x4602131c  madd.s      $f12, $f2, $f2 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2B0CC4u, 0x2B0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0CCCu;
label_2b0ccc:
    // 0x2b0ccc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b0cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0cd0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2b0cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2b0cd4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b0cd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0cd8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2b0cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2b0cdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b0cdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0ce0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b0ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0CE4u;
        // 0x2b0ce8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0CECu;
    // 0x2b0cec: 0x0  nop
    ctx->pc = 0x2b0cecu;
    // NOP
    ctx->pc = 0x2b0cf0u;
}
