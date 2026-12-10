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

// Function: sub_001E42E0
// Address: 0x1e42e0 - 0x1e4300
void sub_001E42E0_0x1e42e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E42E0_0x1e42e0");
#endif

    ctx->pc = 0x1e42e0u;

    // 0x1e42e0: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E42E0u;
    {
        const bool branch_taken_0x1e42e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e42e0) {
            ctx->pc = 0x1E42E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E42E0u;
            // 0x1e42e4: 0x94820034  lhu         $v0, 0x34($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E42ECu;
            goto label_1e42ec;
        }
    }
    ctx->pc = 0x1E42E8u;
    // 0x1e42e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e42e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e42ec:
    // 0x1e42ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E42ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E42ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E42F4u;
    // 0x1e42f4: 0x0  nop
    ctx->pc = 0x1e42f4u;
    // NOP
    // 0x1e42f8: 0x0  nop
    ctx->pc = 0x1e42f8u;
    // NOP
    // 0x1e42fc: 0x0  nop
    ctx->pc = 0x1e42fcu;
    // NOP
    ctx->pc = 0x1e4300u;
}
