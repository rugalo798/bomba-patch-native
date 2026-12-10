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

// Function: sub_0029E100
// Address: 0x29e100 - 0x29e130
void sub_0029E100_0x29e100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E100_0x29e100");
#endif

    ctx->pc = 0x29e100u;

    // 0x29e100: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e104: 0x946513b6  lhu         $a1, 0x13B6($v1)
    ctx->pc = 0x29e104u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x29e108: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e10c: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x29e10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x29e110: 0x3e00008  jr          $ra
    ctx->pc = 0x29E110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E110u;
        // 0x29e114: 0xa46413b6  sh          $a0, 0x13B6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 5046), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E118u;
    // 0x29e118: 0x0  nop
    ctx->pc = 0x29e118u;
    // NOP
    // 0x29e11c: 0x0  nop
    ctx->pc = 0x29e11cu;
    // NOP
    // 0x29e120: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e124: 0x3e00008  jr          $ra
    ctx->pc = 0x29E124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E124u;
        // 0x29e128: 0x904213dc  lbu         $v0, 0x13DC($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5084)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E12Cu;
    // 0x29e12c: 0x0  nop
    ctx->pc = 0x29e12cu;
    // NOP
    ctx->pc = 0x29e130u;
}
