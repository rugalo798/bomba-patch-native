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

// Function: sub_00102CC8
// Address: 0x102cc8 - 0x102cd8
void sub_00102CC8_0x102cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102CC8_0x102cc8");
#endif

    ctx->pc = 0x102cc8u;

    // 0x102cc8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x102cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x102ccc: 0x48c4f800  ctc2.ni     $a0, $vi31
    ctx->pc = 0x102cccu;
    ctx->vu0_cmsar1 = GPR_U32(ctx, 4);
    // 0x102cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x102CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102CD8u;
}
