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

// Function: sub_0013F510
// Address: 0x13f510 - 0x13f530
void sub_0013F510_0x13f510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F510_0x13f510");
#endif

    ctx->pc = 0x13f510u;

    // 0x13f510: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f514: 0xdc640940  ld          $a0, 0x940($v1)
    ctx->pc = 0x13f514u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4E0940u));
    // 0x13f518: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f51c: 0x38840200  xori        $a0, $a0, 0x200
    ctx->pc = 0x13f51cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)512);
    // 0x13f520: 0x3e00008  jr          $ra
    ctx->pc = 0x13F520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F520u;
        // 0x13f524: 0xfc640940  sd          $a0, 0x940($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 2368), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F528u;
    // 0x13f528: 0x0  nop
    ctx->pc = 0x13f528u;
    // NOP
    // 0x13f52c: 0x0  nop
    ctx->pc = 0x13f52cu;
    // NOP
    ctx->pc = 0x13f530u;
}
