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

// Function: sub_00223E00
// Address: 0x223e00 - 0x223e50
void sub_00223E00_0x223e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223E00_0x223e00");
#endif

    switch (ctx->pc) {
        case 0x223e10u: goto label_223e10;
        case 0x223e24u: goto label_223e24;
        case 0x223e38u: goto label_223e38;
        default: break;
    }

    ctx->pc = 0x223e00u;

    // 0x223e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x223e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x223e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x223e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x223e08: 0xc08a010  jal         func_228040
    ctx->pc = 0x223E08u;
    SET_GPR_U32(ctx, 31, 0x223E10u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223E08u, 0x223E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223E10u;
label_223e10:
    // 0x223e10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223e14: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223E14u;
    {
        const bool branch_taken_0x223e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223e14) {
            ctx->pc = 0x223E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223E14u;
            // 0x223e18: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223E24u;
            goto label_223e24;
        }
    }
    ctx->pc = 0x223E1Cu;
    // 0x223e1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x223E1Cu;
    {
        const bool branch_taken_0x223e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E1Cu;
        // 0x223e20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223e1c) {
            ctx->pc = 0x223E38u;
            goto label_223e38;
        }
    }
    ctx->pc = 0x223E24u;
label_223e24:
    // 0x223e24: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x223E24u;
    {
        const bool branch_taken_0x223e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223e24) {
            ctx->pc = 0x223E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223E24u;
            // 0x223e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223E38u;
            goto label_223e38;
        }
    }
    ctx->pc = 0x223E2Cu;
    // 0x223e2c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223e2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223e30: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x223E30u;
    {
        const bool branch_taken_0x223e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E30u;
        // 0x223e34: 0x411021  addu        $v0, $v0, $at (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223e30) {
            ctx->pc = 0x223E38u;
            goto label_223e38;
        }
    }
    ctx->pc = 0x223E38u;
label_223e38:
    // 0x223e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x223e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x223E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E3Cu;
        // 0x223e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223E44u;
    // 0x223e44: 0x0  nop
    ctx->pc = 0x223e44u;
    // NOP
    // 0x223e48: 0x0  nop
    ctx->pc = 0x223e48u;
    // NOP
    // 0x223e4c: 0x0  nop
    ctx->pc = 0x223e4cu;
    // NOP
    ctx->pc = 0x223e50u;
}
