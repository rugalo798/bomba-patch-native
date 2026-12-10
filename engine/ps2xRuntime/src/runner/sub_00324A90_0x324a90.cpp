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

// Function: sub_00324A90
// Address: 0x324a90 - 0x324ac0
void sub_00324A90_0x324a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324A90_0x324a90");
#endif

    switch (ctx->pc) {
        case 0x324ab4u: goto label_324ab4;
        default: break;
    }

    ctx->pc = 0x324a90u;

    // 0x324a90: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x324a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x324a94: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x324a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x324a98: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x324A98u;
    {
        const bool branch_taken_0x324a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324a98) {
            ctx->pc = 0x324AB4u;
            goto label_324ab4;
        }
    }
    ctx->pc = 0x324AA0u;
    // 0x324aa0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x324aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x324aa4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324AA4u;
    {
        const bool branch_taken_0x324aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324aa4) {
            ctx->pc = 0x324AB4u;
            goto label_324ab4;
        }
    }
    ctx->pc = 0x324AACu;
    // 0x324aac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324AACu;
    {
        const bool branch_taken_0x324aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324AACu;
        // 0x324ab0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324aac) {
            ctx->pc = 0x324AB8u;
            goto label_324ab8;
        }
    }
    ctx->pc = 0x324AB4u;
label_324ab4:
    // 0x324ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_324ab8:
    // 0x324ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x324AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324AC0u;
}
