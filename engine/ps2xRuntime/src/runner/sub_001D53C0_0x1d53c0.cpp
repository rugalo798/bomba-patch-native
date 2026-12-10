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

// Function: sub_001D53C0
// Address: 0x1d53c0 - 0x1d53e0
void sub_001D53C0_0x1d53c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D53C0_0x1d53c0");
#endif

    ctx->pc = 0x1d53c0u;

    // 0x1d53c0: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D53C0u;
    {
        const bool branch_taken_0x1d53c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d53c0) {
            ctx->pc = 0x1D53C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D53C0u;
            // 0x1d53c4: 0x9082007a  lbu         $v0, 0x7A($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 122)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D53CCu;
            goto label_1d53cc;
        }
    }
    ctx->pc = 0x1D53C8u;
    // 0x1d53c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d53c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d53cc:
    // 0x1d53cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D53CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D53CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D53D4u;
    // 0x1d53d4: 0x0  nop
    ctx->pc = 0x1d53d4u;
    // NOP
    // 0x1d53d8: 0x0  nop
    ctx->pc = 0x1d53d8u;
    // NOP
    // 0x1d53dc: 0x0  nop
    ctx->pc = 0x1d53dcu;
    // NOP
    ctx->pc = 0x1d53e0u;
}
