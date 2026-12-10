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

// Function: sub_002D98C0
// Address: 0x2d98c0 - 0x2d9950
void sub_002D98C0_0x2d98c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D98C0_0x2d98c0");
#endif

    switch (ctx->pc) {
        case 0x2d9910u: goto label_2d9910;
        case 0x2d9918u: goto label_2d9918;
        case 0x2d9920u: goto label_2d9920;
        case 0x2d9944u: goto label_2d9944;
        default: break;
    }

    ctx->pc = 0x2d98c0u;

    // 0x2d98c0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D98C0u;
    {
        const bool branch_taken_0x2d98c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d98c0) {
            ctx->pc = 0x2D9918u;
            goto label_2d9918;
        }
    }
    ctx->pc = 0x2D98C8u;
    // 0x2d98c8: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D98C8u;
    {
        const bool branch_taken_0x2d98c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d98c8) {
            ctx->pc = 0x2D9918u;
            goto label_2d9918;
        }
    }
    ctx->pc = 0x2D98D0u;
    // 0x2d98d0: 0xc4820040  lwc1        $f2, 0x40($a0)
    ctx->pc = 0x2d98d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d98d4: 0x3c024188  lui         $v0, 0x4188
    ctx->pc = 0x2d98d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16776 << 16));
    // 0x2d98d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2d98d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d98dc: 0x3c074110  lui         $a3, 0x4110
    ctx->pc = 0x2d98dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16656 << 16));
    // 0x2d98e0: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x2d98e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x2d98e4: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x2d98e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x2d98e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d98e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d98ec: 0x0  nop
    ctx->pc = 0x2d98ecu;
    // NOP
    // 0x2d98f0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2d98f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2d98f4: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x2d98f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2d98f8: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x2d98f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    // 0x2d98fc: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x2d98fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x2d9900: 0xc4810044  lwc1        $f1, 0x44($a0)
    ctx->pc = 0x2d9900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9904: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2d9904u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2d9908: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D9908u;
    {
        const bool branch_taken_0x2d9908 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9908u;
        // 0x2d990c: 0xe4c0000c  swc1        $f0, 0xC($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9908) {
            ctx->pc = 0x2D9920u;
            goto label_2d9920;
        }
    }
    ctx->pc = 0x2D9910u;
label_2d9910:
    // 0x2d9910: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2D9910u;
    {
        const bool branch_taken_0x2d9910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9910u;
        // 0x2d9914: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9910) {
            ctx->pc = 0x2D9944u;
            goto label_2d9944;
        }
    }
    ctx->pc = 0x2D9918u;
label_2d9918:
    // 0x2d9918: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2D9918u;
    {
        const bool branch_taken_0x2d9918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9918u;
        // 0x2d991c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9918) {
            ctx->pc = 0x2D9944u;
            goto label_2d9944;
        }
    }
    ctx->pc = 0x2D9920u;
label_2d9920:
    // 0x2d9920: 0xc4810038  lwc1        $f1, 0x38($a0)
    ctx->pc = 0x2d9920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9924: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2d9924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9928: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2d9928u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2d992c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x2d992cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2d9930: 0xc481003c  lwc1        $f1, 0x3C($a0)
    ctx->pc = 0x2d9930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9934: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x2d9934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9938: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2d9938u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2d993c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2D993Cu;
    {
        const bool branch_taken_0x2d993c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D993Cu;
        // 0x2d9940: 0xe4c00004  swc1        $f0, 0x4($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d993c) {
            ctx->pc = 0x2D9910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9910;
        }
    }
    ctx->pc = 0x2D9944u;
label_2d9944:
    // 0x2d9944: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D994Cu;
    // 0x2d994c: 0x0  nop
    ctx->pc = 0x2d994cu;
    // NOP
    ctx->pc = 0x2d9950u;
}
