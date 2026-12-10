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

// Function: sub_002D9760
// Address: 0x2d9760 - 0x2d9780
void sub_002D9760_0x2d9760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9760_0x2d9760");
#endif

    ctx->pc = 0x2d9760u;

    // 0x2d9760: 0x50800002  beql        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D9760u;
    {
        const bool branch_taken_0x2d9760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9760) {
            ctx->pc = 0x2D9764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9760u;
            // 0x2d9764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D976Cu;
            goto label_2d976c;
        }
    }
    ctx->pc = 0x2D9768u;
    // 0x2d9768: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x2d9768u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
label_2d976c:
    // 0x2d976c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D976Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D976Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9774u;
    // 0x2d9774: 0x0  nop
    ctx->pc = 0x2d9774u;
    // NOP
    // 0x2d9778: 0x0  nop
    ctx->pc = 0x2d9778u;
    // NOP
    // 0x2d977c: 0x0  nop
    ctx->pc = 0x2d977cu;
    // NOP
    ctx->pc = 0x2d9780u;
}
