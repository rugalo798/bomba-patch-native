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

// Function: sub_0016A1B0
// Address: 0x16a1b0 - 0x16a1e8
void sub_0016A1B0_0x16a1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A1B0_0x16a1b0");
#endif

    switch (ctx->pc) {
        case 0x16a1c0u: goto label_16a1c0;
        default: break;
    }

    ctx->pc = 0x16a1b0u;

    // 0x16a1b0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16a1b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a1b8: 0x24438d10  addiu       $v1, $v0, -0x72F0
    ctx->pc = 0x16a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937872));
    // 0x16a1bc: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x16a1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_16a1c0:
    // 0x16a1c0: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x16a1c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16a1c4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x16a1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16a1c8: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x16a1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x16a1cc: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x16a1ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x16a1d0: 0x0  nop
    ctx->pc = 0x16a1d0u;
    // NOP
    // 0x16a1d4: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16A1D4u;
    {
        const bool branch_taken_0x16a1d4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1D4u;
        // 0x16a1d8: 0x24630048  addiu       $v1, $v1, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a1d4) {
            ctx->pc = 0x16A1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a1c0;
        }
    }
    ctx->pc = 0x16A1DCu;
    // 0x16a1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x16A1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1DCu;
        // 0x16a1e0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A1E4u;
    // 0x16a1e4: 0x0  nop
    ctx->pc = 0x16a1e4u;
    // NOP
    ctx->pc = 0x16a1e8u;
}
