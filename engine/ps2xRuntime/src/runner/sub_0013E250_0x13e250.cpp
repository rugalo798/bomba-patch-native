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

// Function: sub_0013E250
// Address: 0x13e250 - 0x13e280
void sub_0013E250_0x13e250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E250_0x13e250");
#endif

    ctx->pc = 0x13e250u;

    // 0x13e250: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x13e250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x13e254: 0x8f848044  lw          $a0, -0x7FBC($gp)
    ctx->pc = 0x13e254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934596)));
    // 0x13e258: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13e258u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13e25c: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x13e25cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13e260: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13e260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13e264: 0x421b8  dsll        $a0, $a0, 6
    ctx->pc = 0x13e264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 6);
    // 0x13e268: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x13e268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x13e26c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E26Cu;
        // 0x13e270: 0xfc64daf0  sd          $a0, -0x2510($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294957808), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E274u;
    // 0x13e274: 0x0  nop
    ctx->pc = 0x13e274u;
    // NOP
    // 0x13e278: 0x0  nop
    ctx->pc = 0x13e278u;
    // NOP
    // 0x13e27c: 0x0  nop
    ctx->pc = 0x13e27cu;
    // NOP
    ctx->pc = 0x13e280u;
}
