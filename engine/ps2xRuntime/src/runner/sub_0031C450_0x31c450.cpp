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

// Function: sub_0031C450
// Address: 0x31c450 - 0x31c4a0
void sub_0031C450_0x31c450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C450_0x31c450");
#endif

    switch (ctx->pc) {
        case 0x31c470u: goto label_31c470;
        default: break;
    }

    ctx->pc = 0x31c450u;

    // 0x31c450: 0x28810004  slti        $at, $a0, 0x4
    ctx->pc = 0x31c450u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x31c454: 0x54200010  bnel        $at, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x31C454u;
    {
        const bool branch_taken_0x31c454 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c454) {
            ctx->pc = 0x31C458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C454u;
            // 0x31c458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C498u;
            goto label_31c498;
        }
    }
    ctx->pc = 0x31C45Cu;
    // 0x31c45c: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x31c45cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x31c460: 0x24a5cd34  addiu       $a1, $a1, -0x32CC
    ctx->pc = 0x31c460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954292));
    // 0x31c464: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x31C464u;
    {
        const bool branch_taken_0x31c464 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c464) {
            ctx->pc = 0x31C490u;
            goto label_31c490;
        }
    }
    ctx->pc = 0x31C46Cu;
    // 0x31c46c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31c470:
    // 0x31c470: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x31c470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x31c474: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x31c474u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x31c478: 0x50200001  beql        $at, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x31C478u;
    {
        const bool branch_taken_0x31c478 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c478) {
            ctx->pc = 0x31C47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C478u;
            // 0x31c47c: 0xa0a20019  sb          $v0, 0x19($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C480u;
            goto label_31c480;
        }
    }
    ctx->pc = 0x31C480u;
label_31c480:
    // 0x31c480: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x31c480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x31c484: 0x0  nop
    ctx->pc = 0x31c484u;
    // NOP
    // 0x31c488: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31C488u;
    {
        const bool branch_taken_0x31c488 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c488) {
            ctx->pc = 0x31C470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c470;
        }
    }
    ctx->pc = 0x31C490u;
label_31c490:
    // 0x31c490: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c494: 0x0  nop
    ctx->pc = 0x31c494u;
    // NOP
label_31c498:
    // 0x31c498: 0x3e00008  jr          $ra
    ctx->pc = 0x31C498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C4A0u;
}
