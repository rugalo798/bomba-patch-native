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

// Function: sub_0015E948
// Address: 0x15e948 - 0x15e980
void sub_0015E948_0x15e948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E948_0x15e948");
#endif

    switch (ctx->pc) {
        case 0x15e960u: goto label_15e960;
        default: break;
    }

    ctx->pc = 0x15e948u;

    // 0x15e948: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x15e948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x15e94c: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x15e94cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x15e950: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E950u;
    {
        const bool branch_taken_0x15e950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E950u;
        // 0x15e954: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e950) {
            ctx->pc = 0x15E960u;
            goto label_15e960;
        }
    }
    ctx->pc = 0x15E958u;
    // 0x15e958: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15E958u;
    {
        const bool branch_taken_0x15e958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E958u;
        // 0x15e95c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e958) {
            ctx->pc = 0x15E964u;
            goto label_15e964;
        }
    }
    ctx->pc = 0x15E960u;
label_15e960:
    // 0x15e960: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15e960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15e964:
    // 0x15e964: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x15e964u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x15e968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e96c: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x15e96cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x15e970: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x15e970u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x15e974: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x15e974u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x15e978: 0x3e00008  jr          $ra
    ctx->pc = 0x15E978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E978u;
        // 0x15e97c: 0xa0820047  sb          $v0, 0x47($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E980u;
}
