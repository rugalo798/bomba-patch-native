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

// Function: sub_0029E130
// Address: 0x29e130 - 0x29e180
void sub_0029E130_0x29e130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E130_0x29e130");
#endif

    ctx->pc = 0x29e130u;

    // 0x29e130: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e134: 0x80a76e4  j           func_29DB90
    ctx->pc = 0x29E134u;
    ctx->pc = 0x29E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E134u;
    // 0x29e138: 0xa04413dc  sb          $a0, 0x13DC($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5084), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29DB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DB90u, 0x29E134u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x29E13Cu;
    // 0x29e13c: 0x0  nop
    ctx->pc = 0x29e13cu;
    // NOP
    // 0x29e140: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e144: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29e144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29e148: 0xc4601c50  lwc1        $f0, 0x1C50($v1)
    ctx->pc = 0x29e148u;
    { uint32_t bits = FAST_READ32(0x5C1C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e14c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x29e14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x29e150: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e154: 0xc4a01c54  lwc1        $f0, 0x1C54($a1)
    ctx->pc = 0x29e154u;
    { uint32_t bits = FAST_READ32(0x5C1C54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e158: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x29e158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x29e15c: 0xc4601c58  lwc1        $f0, 0x1C58($v1)
    ctx->pc = 0x29e15cu;
    { uint32_t bits = FAST_READ32(0x5C1C58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e160: 0x3e00008  jr          $ra
    ctx->pc = 0x29E160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E160u;
        // 0x29e164: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E168u;
    // 0x29e168: 0x0  nop
    ctx->pc = 0x29e168u;
    // NOP
    // 0x29e16c: 0x0  nop
    ctx->pc = 0x29e16cu;
    // NOP
    // 0x29e170: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e174: 0x3e00008  jr          $ra
    ctx->pc = 0x29E174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E174u;
        // 0x29e178: 0x90421735  lbu         $v0, 0x1735($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5941)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E17Cu;
    // 0x29e17c: 0x0  nop
    ctx->pc = 0x29e17cu;
    // NOP
    ctx->pc = 0x29e180u;
}
