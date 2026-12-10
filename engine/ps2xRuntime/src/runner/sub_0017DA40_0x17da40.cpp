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

// Function: sub_0017DA40
// Address: 0x17da40 - 0x17da90
void sub_0017DA40_0x17da40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DA40_0x17da40");
#endif

    switch (ctx->pc) {
        case 0x17da50u: goto label_17da50;
        default: break;
    }

    ctx->pc = 0x17da40u;

    // 0x17da40: 0x3e00008  jr          $ra
    ctx->pc = 0x17DA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DA40u;
        // 0x17da44: 0xa0850050  sb          $a1, 0x50($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DA48u;
    // 0x17da48: 0x0  nop
    ctx->pc = 0x17da48u;
    // NOP
    // 0x17da4c: 0x0  nop
    ctx->pc = 0x17da4cu;
    // NOP
label_17da50:
    // 0x17da50: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x17da50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x17da54: 0x3465cccd  ori         $a1, $v1, 0xCCCD
    ctx->pc = 0x17da54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x17da58: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x17da58u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17da5c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17da60: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x17da60u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x17da64: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x17da64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x17da68: 0xe4800040  swc1        $f0, 0x40($a0)
    ctx->pc = 0x17da68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
    // 0x17da6c: 0x460d1042  mul.s       $f1, $f2, $f13
    ctx->pc = 0x17da6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[13]);
    // 0x17da70: 0x460e1002  mul.s       $f0, $f2, $f14
    ctx->pc = 0x17da70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[14]);
    // 0x17da74: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x17da74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
    // 0x17da78: 0xe4800048  swc1        $f0, 0x48($a0)
    ctx->pc = 0x17da78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x17da7c: 0x3e00008  jr          $ra
    ctx->pc = 0x17DA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DA7Cu;
        // 0x17da80: 0xac83004c  sw          $v1, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DA84u;
    // 0x17da84: 0x0  nop
    ctx->pc = 0x17da84u;
    // NOP
    // 0x17da88: 0x0  nop
    ctx->pc = 0x17da88u;
    // NOP
    // 0x17da8c: 0x0  nop
    ctx->pc = 0x17da8cu;
    // NOP
    ctx->pc = 0x17da90u;
}
