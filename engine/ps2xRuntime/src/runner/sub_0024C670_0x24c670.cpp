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

// Function: sub_0024C670
// Address: 0x24c670 - 0x24c690
void sub_0024C670_0x24c670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C670_0x24c670");
#endif

    ctx->pc = 0x24c670u;

    // 0x24c670: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24C670u;
    {
        const bool branch_taken_0x24c670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C670u;
        // 0x24c674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c670) {
            ctx->pc = 0x24C67Cu;
            goto label_24c67c;
        }
    }
    ctx->pc = 0x24C678u;
    // 0x24c678: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24c678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24c67c:
    // 0x24c67c: 0x3e00008  jr          $ra
    ctx->pc = 0x24C67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C684u;
    // 0x24c684: 0x0  nop
    ctx->pc = 0x24c684u;
    // NOP
    // 0x24c688: 0x0  nop
    ctx->pc = 0x24c688u;
    // NOP
    // 0x24c68c: 0x0  nop
    ctx->pc = 0x24c68cu;
    // NOP
    ctx->pc = 0x24c690u;
}
