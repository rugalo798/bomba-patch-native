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

// Function: sub_00180350
// Address: 0x180350 - 0x180370
void sub_00180350_0x180350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180350_0x180350");
#endif

    ctx->pc = 0x180350u;

    // 0x180350: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180354: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180354u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180358: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x180358u;
    {
        const bool branch_taken_0x180358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180358) {
            ctx->pc = 0x180364u;
            goto label_180364;
        }
    }
    ctx->pc = 0x180360u;
    // 0x180360: 0xa4600006  sh          $zero, 0x6($v1)
    ctx->pc = 0x180360u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
label_180364:
    // 0x180364: 0x3e00008  jr          $ra
    ctx->pc = 0x180364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18036Cu;
    // 0x18036c: 0x0  nop
    ctx->pc = 0x18036cu;
    // NOP
    ctx->pc = 0x180370u;
}
