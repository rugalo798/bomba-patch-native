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

// Function: sub_00324C40
// Address: 0x324c40 - 0x324c70
void sub_00324C40_0x324c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324C40_0x324c40");
#endif

    ctx->pc = 0x324c40u;

    // 0x324c40: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x324C40u;
    {
        const bool branch_taken_0x324c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324c40) {
            ctx->pc = 0x324C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324C40u;
            // 0x324c44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324C64u;
            goto label_324c64;
        }
    }
    ctx->pc = 0x324C48u;
    // 0x324c48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324c50: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x324C50u;
    {
        const bool branch_taken_0x324c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324c50) {
            ctx->pc = 0x324C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324C50u;
            // 0x324c54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324C64u;
            goto label_324c64;
        }
    }
    ctx->pc = 0x324C58u;
    // 0x324c58: 0x90820021  lbu         $v0, 0x21($a0)
    ctx->pc = 0x324c58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x324c5c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x324c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x324c60: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x324c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_324c64:
    // 0x324c64: 0x3e00008  jr          $ra
    ctx->pc = 0x324C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324C6Cu;
    // 0x324c6c: 0x0  nop
    ctx->pc = 0x324c6cu;
    // NOP
    ctx->pc = 0x324c70u;
}
