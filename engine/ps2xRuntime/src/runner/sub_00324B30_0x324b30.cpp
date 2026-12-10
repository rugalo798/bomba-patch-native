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

// Function: sub_00324B30
// Address: 0x324b30 - 0x324b50
void sub_00324B30_0x324b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324B30_0x324b30");
#endif

    ctx->pc = 0x324b30u;

    // 0x324b30: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x324B30u;
    {
        const bool branch_taken_0x324b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324b30) {
            ctx->pc = 0x324B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324B30u;
            // 0x324b34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324B44u;
            goto label_324b44;
        }
    }
    ctx->pc = 0x324B38u;
    // 0x324b38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x324b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324b3c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x324b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x324b40: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x324b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_324b44:
    // 0x324b44: 0x3e00008  jr          $ra
    ctx->pc = 0x324B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324B4Cu;
    // 0x324b4c: 0x0  nop
    ctx->pc = 0x324b4cu;
    // NOP
    ctx->pc = 0x324b50u;
}
