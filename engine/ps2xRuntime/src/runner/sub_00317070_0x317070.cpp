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

// Function: sub_00317070
// Address: 0x317070 - 0x3170a0
void sub_00317070_0x317070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317070_0x317070");
#endif

    switch (ctx->pc) {
        case 0x317084u: goto label_317084;
        default: break;
    }

    ctx->pc = 0x317070u;

    // 0x317070: 0x8f82a15c  lw          $v0, -0x5EA4($gp)
    ctx->pc = 0x317070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943068)));
    // 0x317074: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x317074u;
    {
        const bool branch_taken_0x317074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317074) {
            ctx->pc = 0x317078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317074u;
            // 0x317078: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317084u;
            goto label_317084;
        }
    }
    ctx->pc = 0x31707Cu;
    // 0x31707c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31707Cu;
    {
        const bool branch_taken_0x31707c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31707Cu;
        // 0x317080: 0x24021ddd  addiu       $v0, $zero, 0x1DDD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7645));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31707c) {
            ctx->pc = 0x317094u;
            goto label_317094;
        }
    }
    ctx->pc = 0x317084u;
label_317084:
    // 0x317084: 0x2127c  dsll32      $v0, $v0, 9
    ctx->pc = 0x317084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 9));
    // 0x317088: 0x214fe  dsrl32      $v0, $v0, 19
    ctx->pc = 0x317088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 19));
    // 0x31708c: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x31708cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x317090: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x317090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_317094:
    // 0x317094: 0x3e00008  jr          $ra
    ctx->pc = 0x317094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31709Cu;
    // 0x31709c: 0x0  nop
    ctx->pc = 0x31709cu;
    // NOP
    ctx->pc = 0x3170a0u;
}
