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

// Function: sub_001408E0
// Address: 0x1408e0 - 0x140900
void sub_001408E0_0x1408e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001408E0_0x1408e0");
#endif

    ctx->pc = 0x1408e0u;

    // 0x1408e0: 0x94820010  lhu         $v0, 0x10($a0)
    ctx->pc = 0x1408e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1408e4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1408E4u;
    {
        const bool branch_taken_0x1408e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1408e4) {
            ctx->pc = 0x1408E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1408E4u;
            // 0x1408e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1408F4u;
            goto label_1408f4;
        }
    }
    ctx->pc = 0x1408ECu;
    // 0x1408ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1408ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1408f0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1408f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1408f4:
    // 0x1408f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1408F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1408F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1408FCu;
    // 0x1408fc: 0x0  nop
    ctx->pc = 0x1408fcu;
    // NOP
    ctx->pc = 0x140900u;
}
