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

// Function: sub_00324890
// Address: 0x324890 - 0x3248b0
void sub_00324890_0x324890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324890_0x324890");
#endif

    ctx->pc = 0x324890u;

    // 0x324890: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x324890u;
    {
        const bool branch_taken_0x324890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324890) {
            ctx->pc = 0x324894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324890u;
            // 0x324894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3248A4u;
            goto label_3248a4;
        }
    }
    ctx->pc = 0x324898u;
    // 0x324898: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x324898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32489c: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x32489cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x3248a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3248a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3248a4:
    // 0x3248a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3248A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3248A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3248ACu;
    // 0x3248ac: 0x0  nop
    ctx->pc = 0x3248acu;
    // NOP
    ctx->pc = 0x3248b0u;
}
