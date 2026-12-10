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

// Function: sub_0029E1B0
// Address: 0x29e1b0 - 0x29e200
void sub_0029E1B0_0x29e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E1B0_0x29e1b0");
#endif

    ctx->pc = 0x29e1b0u;

    // 0x29e1b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x29E1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1B4u;
        // 0x29e1b8: 0xc4401938  lwc1        $f0, 0x1938($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 6456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E1BCu;
    // 0x29e1bc: 0x0  nop
    ctx->pc = 0x29e1bcu;
    // NOP
    // 0x29e1c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e1c4: 0xc4601938  lwc1        $f0, 0x1938($v1)
    ctx->pc = 0x29e1c4u;
    { uint32_t bits = FAST_READ32(0x5C1938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e1c8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x29e1c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x29e1cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x29E1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1D0u;
        // 0x29e1d4: 0xe4601934  swc1        $f0, 0x1934($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6452), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E1D8u;
    // 0x29e1d8: 0x0  nop
    ctx->pc = 0x29e1d8u;
    // NOP
    // 0x29e1dc: 0x0  nop
    ctx->pc = 0x29e1dcu;
    // NOP
    // 0x29e1e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x29E1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1E4u;
        // 0x29e1e8: 0xe46c17f4  swc1        $f12, 0x17F4($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6132), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E1ECu;
    // 0x29e1ec: 0x0  nop
    ctx->pc = 0x29e1ecu;
    // NOP
    // 0x29e1f0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x29E1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1F4u;
        // 0x29e1f8: 0xe46c1c10  swc1        $f12, 0x1C10($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7184), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E1FCu;
    // 0x29e1fc: 0x0  nop
    ctx->pc = 0x29e1fcu;
    // NOP
    ctx->pc = 0x29e200u;
}
