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

// Function: sub_002DBAD0
// Address: 0x2dbad0 - 0x2dbaf0
void sub_002DBAD0_0x2dbad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBAD0_0x2dbad0");
#endif

    switch (ctx->pc) {
        case 0x2dbae4u: goto label_2dbae4;
        default: break;
    }

    ctx->pc = 0x2dbad0u;

    // 0x2dbad0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2dbad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbad4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBAD4u;
    {
        const bool branch_taken_0x2dbad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbad4) {
            ctx->pc = 0x2DBAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBAD4u;
            // 0x2dbad8: 0xa0850003  sb          $a1, 0x3($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBAE4u;
            goto label_2dbae4;
        }
    }
    ctx->pc = 0x2DBADCu;
    // 0x2dbadc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DBADCu;
    {
        const bool branch_taken_0x2dbadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBADCu;
        // 0x2dbae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbadc) {
            ctx->pc = 0x2DBAE8u;
            goto label_2dbae8;
        }
    }
    ctx->pc = 0x2DBAE4u;
label_2dbae4:
    // 0x2dbae4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dbae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dbae8:
    // 0x2dbae8: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBAF0u;
}
