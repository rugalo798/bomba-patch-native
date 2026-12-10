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

// Function: sub_0027D000
// Address: 0x27d000 - 0x27d010
void sub_0027D000_0x27d000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027D000_0x27d000");
#endif

    ctx->pc = 0x27d000u;

    // 0x27d000: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x27d000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x27d004: 0x2463cff0  addiu       $v1, $v1, -0x3010
    ctx->pc = 0x27d004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954992));
    // 0x27d008: 0x3e00008  jr          $ra
    ctx->pc = 0x27D008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D008u;
        // 0x27d00c: 0xaf839ba4  sw          $v1, -0x645C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941604), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D010u;
}
