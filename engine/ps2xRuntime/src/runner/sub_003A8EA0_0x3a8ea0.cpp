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

// Function: sub_003A8EA0
// Address: 0x3a8ea0 - 0x3a8eb0
void sub_003A8EA0_0x3a8ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8EA0_0x3a8ea0");
#endif

    ctx->pc = 0x3a8ea0u;

    // 0x3a8ea0: 0x20574253  addi        $s7, $v0, 0x4253
    ctx->pc = 0x3a8ea0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)16979, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 23, (int32_t)tmp); }
    // 0x3a8ea4: 0x30203d20  andi        $zero, $at, 0x3D20
    ctx->pc = 0x3a8ea4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)15648);
    // 0x3a8ea8: 0xa782578  j           func_9E095E0
    ctx->pc = 0x3A8EA8u;
    ctx->pc = 0x9E095E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9E095E0u, 0x3A8EA8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A8EB0u;
}
