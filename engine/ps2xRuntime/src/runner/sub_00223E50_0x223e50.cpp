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

// Function: sub_00223E50
// Address: 0x223e50 - 0x223e90
void sub_00223E50_0x223e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223E50_0x223e50");
#endif

    switch (ctx->pc) {
        case 0x223e74u: goto label_223e74;
        default: break;
    }

    ctx->pc = 0x223e50u;

    // 0x223e50: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x223e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x223e54: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x223e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x223e58: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x223E58u;
    {
        const bool branch_taken_0x223e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x223E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E58u;
        // 0x223e5c: 0x2445000c  addiu       $a1, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223e58) {
            ctx->pc = 0x223E74u;
            goto label_223e74;
        }
    }
    ctx->pc = 0x223E60u;
    // 0x223e60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223e64: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223E64u;
    {
        const bool branch_taken_0x223e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x223e64) {
            ctx->pc = 0x223E74u;
            goto label_223e74;
        }
    }
    ctx->pc = 0x223E6Cu;
    // 0x223e6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x223E6Cu;
    {
        const bool branch_taken_0x223e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E6Cu;
        // 0x223e70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223e6c) {
            ctx->pc = 0x223E88u;
            goto label_223e88;
        }
    }
    ctx->pc = 0x223E74u;
label_223e74:
    // 0x223e74: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x223E74u;
    {
        const bool branch_taken_0x223e74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x223e74) {
            ctx->pc = 0x223E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223E74u;
            // 0x223e78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223E88u;
            goto label_223e88;
        }
    }
    ctx->pc = 0x223E7Cu;
    // 0x223e7c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x223e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x223e80: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x223e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x223e84: 0x90421543  lbu         $v0, 0x1543($v0)
    ctx->pc = 0x223e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5443)));
label_223e88:
    // 0x223e88: 0x3e00008  jr          $ra
    ctx->pc = 0x223E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223E90u;
}
