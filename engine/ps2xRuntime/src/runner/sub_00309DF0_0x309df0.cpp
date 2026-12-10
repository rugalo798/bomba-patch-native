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

// Function: sub_00309DF0
// Address: 0x309df0 - 0x309ea0
void sub_00309DF0_0x309df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309DF0_0x309df0");
#endif

    switch (ctx->pc) {
        case 0x309e40u: goto label_309e40;
        case 0x309e8cu: goto label_309e8c;
        default: break;
    }

    ctx->pc = 0x309df0u;

    // 0x309df0: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x309df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x309df4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x309df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x309df8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x309DF8u;
    {
        const bool branch_taken_0x309df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309df8) {
            ctx->pc = 0x309E40u;
            goto label_309e40;
        }
    }
    ctx->pc = 0x309E00u;
    // 0x309e00: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x309e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x309e04: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x309E04u;
    {
        const bool branch_taken_0x309e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309e04) {
            ctx->pc = 0x309E40u;
            goto label_309e40;
        }
    }
    ctx->pc = 0x309E0Cu;
    // 0x309e0c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x309e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x309e10: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x309E10u;
    {
        const bool branch_taken_0x309e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309e10) {
            ctx->pc = 0x309E40u;
            goto label_309e40;
        }
    }
    ctx->pc = 0x309E18u;
    // 0x309e18: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x309E18u;
    {
        const bool branch_taken_0x309e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x309e18) {
            ctx->pc = 0x309E40u;
            goto label_309e40;
        }
    }
    ctx->pc = 0x309E20u;
    // 0x309e20: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x309e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x309e24: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309E24u;
    {
        const bool branch_taken_0x309e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309e24) {
            ctx->pc = 0x309E40u;
            goto label_309e40;
        }
    }
    ctx->pc = 0x309E2Cu;
    // 0x309e2c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x309e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x309e30: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309E30u;
    {
        const bool branch_taken_0x309e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309e30) {
            ctx->pc = 0x309E40u;
            goto label_309e40;
        }
    }
    ctx->pc = 0x309E38u;
    // 0x309e38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309E38u;
    {
        const bool branch_taken_0x309e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309E38u;
        // 0x309e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309e38) {
            ctx->pc = 0x309E44u;
            goto label_309e44;
        }
    }
    ctx->pc = 0x309E40u;
label_309e40:
    // 0x309e40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309e44:
    // 0x309e44: 0x3e00008  jr          $ra
    ctx->pc = 0x309E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309E4Cu;
    // 0x309e4c: 0x0  nop
    ctx->pc = 0x309e4cu;
    // NOP
    // 0x309e50: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x309e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x309e54: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x309e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x309e58: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x309E58u;
    {
        const bool branch_taken_0x309e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309e58) {
            ctx->pc = 0x309E8Cu;
            goto label_309e8c;
        }
    }
    ctx->pc = 0x309E60u;
    // 0x309e60: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x309e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x309e64: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x309E64u;
    {
        const bool branch_taken_0x309e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309e64) {
            ctx->pc = 0x309E8Cu;
            goto label_309e8c;
        }
    }
    ctx->pc = 0x309E6Cu;
    // 0x309e6c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x309e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x309e70: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309E70u;
    {
        const bool branch_taken_0x309e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309e70) {
            ctx->pc = 0x309E8Cu;
            goto label_309e8c;
        }
    }
    ctx->pc = 0x309E78u;
    // 0x309e78: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x309e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x309e7c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309E7Cu;
    {
        const bool branch_taken_0x309e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309e7c) {
            ctx->pc = 0x309E8Cu;
            goto label_309e8c;
        }
    }
    ctx->pc = 0x309E84u;
    // 0x309e84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309E84u;
    {
        const bool branch_taken_0x309e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309E84u;
        // 0x309e88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309e84) {
            ctx->pc = 0x309E90u;
            goto label_309e90;
        }
    }
    ctx->pc = 0x309E8Cu;
label_309e8c:
    // 0x309e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309e90:
    // 0x309e90: 0x3e00008  jr          $ra
    ctx->pc = 0x309E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309E98u;
    // 0x309e98: 0x0  nop
    ctx->pc = 0x309e98u;
    // NOP
    // 0x309e9c: 0x0  nop
    ctx->pc = 0x309e9cu;
    // NOP
    ctx->pc = 0x309ea0u;
}
