#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1108
// Address: 0x8d1108 - 0x8d1120
void title_sub_008D1108_0x8d1108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1108_0x8d1108");
#endif

    ctx->pc = 0x8d1108u;

    // 0x8d1108: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x8d1108u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x8d110c: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x8d110cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x8d1110: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x8d1110u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x8d1114: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1114u;
        // 0x8d1118: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D111Cu;
    // 0x8d111c: 0x0  nop
    ctx->pc = 0x8d111cu;
    // NOP
    ctx->pc = 0x8d1120u;
}
