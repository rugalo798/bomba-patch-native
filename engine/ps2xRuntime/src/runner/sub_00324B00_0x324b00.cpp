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

// Function: sub_00324B00
// Address: 0x324b00 - 0x324b30
void sub_00324B00_0x324b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324B00_0x324b00");
#endif

    ctx->pc = 0x324b00u;

    // 0x324b00: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x324B00u;
    {
        const bool branch_taken_0x324b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324b00) {
            ctx->pc = 0x324B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324B00u;
            // 0x324b04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324B24u;
            goto label_324b24;
        }
    }
    ctx->pc = 0x324B08u;
    // 0x324b08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324b0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324b10: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x324B10u;
    {
        const bool branch_taken_0x324b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324b10) {
            ctx->pc = 0x324B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324B10u;
            // 0x324b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324B24u;
            goto label_324b24;
        }
    }
    ctx->pc = 0x324B18u;
    // 0x324b18: 0x90820021  lbu         $v0, 0x21($a0)
    ctx->pc = 0x324b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x324b1c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x324b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x324b20: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x324b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_324b24:
    // 0x324b24: 0x3e00008  jr          $ra
    ctx->pc = 0x324B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324B2Cu;
    // 0x324b2c: 0x0  nop
    ctx->pc = 0x324b2cu;
    // NOP
    ctx->pc = 0x324b30u;
}
