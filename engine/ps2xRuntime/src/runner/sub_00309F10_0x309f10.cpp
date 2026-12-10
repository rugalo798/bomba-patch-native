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

// Function: sub_00309F10
// Address: 0x309f10 - 0x309f70
void sub_00309F10_0x309f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309F10_0x309f10");
#endif

    switch (ctx->pc) {
        case 0x309f40u: goto label_309f40;
        case 0x309f58u: goto label_309f58;
        default: break;
    }

    ctx->pc = 0x309f10u;

    // 0x309f10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x309f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x309f14: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x309f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x309f18: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x309F18u;
    {
        const bool branch_taken_0x309f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309f18) {
            ctx->pc = 0x309F58u;
            goto label_309f58;
        }
    }
    ctx->pc = 0x309F20u;
    // 0x309f20: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x309f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x309f24: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309F24u;
    {
        const bool branch_taken_0x309f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309f24) {
            ctx->pc = 0x309F40u;
            goto label_309f40;
        }
    }
    ctx->pc = 0x309F2Cu;
    // 0x309f2c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x309f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x309f30: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309F30u;
    {
        const bool branch_taken_0x309f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309f30) {
            ctx->pc = 0x309F40u;
            goto label_309f40;
        }
    }
    ctx->pc = 0x309F38u;
    // 0x309f38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x309F38u;
    {
        const bool branch_taken_0x309f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309F38u;
        // 0x309f3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309f38) {
            ctx->pc = 0x309F5Cu;
            goto label_309f5c;
        }
    }
    ctx->pc = 0x309F40u;
label_309f40:
    // 0x309f40: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x309f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x309f44: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x309f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x309f48: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309F48u;
    {
        const bool branch_taken_0x309f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x309f48) {
            ctx->pc = 0x309F58u;
            goto label_309f58;
        }
    }
    ctx->pc = 0x309F50u;
    // 0x309f50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309F50u;
    {
        const bool branch_taken_0x309f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309F50u;
        // 0x309f54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309f50) {
            ctx->pc = 0x309F5Cu;
            goto label_309f5c;
        }
    }
    ctx->pc = 0x309F58u;
label_309f58:
    // 0x309f58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x309f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_309f5c:
    // 0x309f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x309F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309F64u;
    // 0x309f64: 0x0  nop
    ctx->pc = 0x309f64u;
    // NOP
    // 0x309f68: 0x0  nop
    ctx->pc = 0x309f68u;
    // NOP
    // 0x309f6c: 0x0  nop
    ctx->pc = 0x309f6cu;
    // NOP
    ctx->pc = 0x309f70u;
}
