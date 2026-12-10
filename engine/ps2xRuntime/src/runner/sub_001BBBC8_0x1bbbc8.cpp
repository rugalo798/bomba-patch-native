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

// Function: sub_001BBBC8
// Address: 0x1bbbc8 - 0x1bbc00
void sub_001BBBC8_0x1bbbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBBC8_0x1bbbc8");
#endif

    switch (ctx->pc) {
        case 0x1bbbd8u: goto label_1bbbd8;
        default: break;
    }

    ctx->pc = 0x1bbbc8u;

    // 0x1bbbc8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1BBBC8u;
    {
        const bool branch_taken_0x1bbbc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBC8u;
        // 0x1bbbcc: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbbc8) {
            ctx->pc = 0x1BBBF4u;
            goto label_1bbbf4;
        }
    }
    ctx->pc = 0x1BBBD0u;
    // 0x1bbbd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bbbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bbbd4: 0x0  nop
    ctx->pc = 0x1bbbd4u;
    // NOP
label_1bbbd8:
    // 0x1bbbd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bbbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bbbdc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1bbbdcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bbbe0: 0x0  nop
    ctx->pc = 0x1bbbe0u;
    // NOP
    // 0x1bbbe4: 0x0  nop
    ctx->pc = 0x1bbbe4u;
    // NOP
    // 0x1bbbe8: 0x0  nop
    ctx->pc = 0x1bbbe8u;
    // NOP
    // 0x1bbbec: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BBBECu;
    {
        const bool branch_taken_0x1bbbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1BBBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBECu;
        // 0x1bbbf0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbbec) {
            ctx->pc = 0x1BBBD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbbd8;
        }
    }
    ctx->pc = 0x1BBBF4u;
label_1bbbf4:
    // 0x1bbbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBBFCu;
    // 0x1bbbfc: 0x0  nop
    ctx->pc = 0x1bbbfcu;
    // NOP
    ctx->pc = 0x1bbc00u;
}
