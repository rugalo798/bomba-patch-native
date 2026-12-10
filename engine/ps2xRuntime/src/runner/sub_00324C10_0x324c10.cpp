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

// Function: sub_00324C10
// Address: 0x324c10 - 0x324c40
void sub_00324C10_0x324c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324C10_0x324c10");
#endif

    ctx->pc = 0x324c10u;

    // 0x324c10: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x324C10u;
    {
        const bool branch_taken_0x324c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324c10) {
            ctx->pc = 0x324C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324C10u;
            // 0x324c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324C34u;
            goto label_324c34;
        }
    }
    ctx->pc = 0x324C18u;
    // 0x324c18: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324c1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x324c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x324c20: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x324C20u;
    {
        const bool branch_taken_0x324c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324c20) {
            ctx->pc = 0x324C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324C20u;
            // 0x324c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324C34u;
            goto label_324c34;
        }
    }
    ctx->pc = 0x324C28u;
    // 0x324c28: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x324c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x324c2c: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x324c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x324c30: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x324c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_324c34:
    // 0x324c34: 0x3e00008  jr          $ra
    ctx->pc = 0x324C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324C3Cu;
    // 0x324c3c: 0x0  nop
    ctx->pc = 0x324c3cu;
    // NOP
    ctx->pc = 0x324c40u;
}
