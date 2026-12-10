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

// Function: sub_002033D0
// Address: 0x2033d0 - 0x2033f0
void sub_002033D0_0x2033d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002033D0_0x2033d0");
#endif

    ctx->pc = 0x2033d0u;

    // 0x2033d0: 0x4182b  sltu        $v1, $zero, $a0
    ctx->pc = 0x2033d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2033d4: 0x38640001  xori        $a0, $v1, 0x1
    ctx->pc = 0x2033d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2033d8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2033d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2033dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2033DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2033E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033DCu;
        // 0x2033e0: 0xac6474e4  sw          $a0, 0x74E4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29924), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2033DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2033E4u;
    // 0x2033e4: 0x0  nop
    ctx->pc = 0x2033e4u;
    // NOP
    // 0x2033e8: 0x0  nop
    ctx->pc = 0x2033e8u;
    // NOP
    // 0x2033ec: 0x0  nop
    ctx->pc = 0x2033ecu;
    // NOP
    ctx->pc = 0x2033f0u;
}
