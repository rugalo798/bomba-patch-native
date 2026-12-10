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

// Function: sub_00181800
// Address: 0x181800 - 0x181830
void sub_00181800_0x181800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181800_0x181800");
#endif

    switch (ctx->pc) {
        case 0x181804u: goto label_181804;
        case 0x181818u: goto label_181818;
        default: break;
    }

    ctx->pc = 0x181800u;

    // 0x181800: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_181804:
    // 0x181804: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x181804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x181808: 0x8c67fa50  lw          $a3, -0x5B0($v1)
    ctx->pc = 0x181808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965840)));
    // 0x18180c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x18180cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x181810: 0x8ca5fa58  lw          $a1, -0x5A8($a1)
    ctx->pc = 0x181810u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181814: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x181814u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_181818:
    // 0x181818: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18181c: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x18181cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x181820: 0xacc7fa50  sw          $a3, -0x5B0($a2)
    ctx->pc = 0x181820u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294965840), GPR_U32(ctx, 7));
    // 0x181824: 0x3e00008  jr          $ra
    ctx->pc = 0x181824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181824u;
        // 0x181828: 0xac64fa58  sw          $a0, -0x5A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965848), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18182Cu;
    // 0x18182c: 0x0  nop
    ctx->pc = 0x18182cu;
    // NOP
    ctx->pc = 0x181830u;
}
