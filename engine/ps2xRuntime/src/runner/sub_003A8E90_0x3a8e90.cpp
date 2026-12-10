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

// Function: sub_003A8E90
// Address: 0x3a8e90 - 0x3a8ea0
void sub_003A8E90_0x3a8e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8E90_0x3a8e90");
#endif

    ctx->pc = 0x3a8e90u;

    // 0x3a8e90: 0x20504253  addi        $s0, $v0, 0x4253
    ctx->pc = 0x3a8e90u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)16979, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 16, (int32_t)tmp); }
    // 0x3a8e94: 0x30203d20  andi        $zero, $at, 0x3D20
    ctx->pc = 0x3a8e94u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)15648);
    // 0x3a8e98: 0xa782578  j           func_9E095E0
    ctx->pc = 0x3A8E98u;
    ctx->pc = 0x9E095E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9E095E0u, 0x3A8E98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A8EA0u;
}
