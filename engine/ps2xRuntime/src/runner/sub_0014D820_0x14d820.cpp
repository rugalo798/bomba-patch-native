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

// Function: sub_0014D820
// Address: 0x14d820 - 0x14d850
void sub_0014D820_0x14d820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D820_0x14d820");
#endif

    ctx->pc = 0x14d820u;

    // 0x14d820: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d824: 0x8c4491f0  lw          $a0, -0x6E10($v0)
    ctx->pc = 0x14d824u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3591F0u));
    // 0x14d828: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d82c: 0x8c4591f4  lw          $a1, -0x6E0C($v0)
    ctx->pc = 0x14d82cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3591F4u));
    // 0x14d830: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d834: 0x8c4691f8  lw          $a2, -0x6E08($v0)
    ctx->pc = 0x14d834u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3591F8u));
    // 0x14d838: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d83c: 0x804e5e8  j           func_1397A0
    ctx->pc = 0x14D83Cu;
    ctx->pc = 0x14D840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D83Cu;
    // 0x14d840: 0x8c4791fc  lw          $a3, -0x6E04($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1397A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1397A0u, 0x14D83Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14D844u;
    // 0x14d844: 0x0  nop
    ctx->pc = 0x14d844u;
    // NOP
    // 0x14d848: 0x0  nop
    ctx->pc = 0x14d848u;
    // NOP
    // 0x14d84c: 0x0  nop
    ctx->pc = 0x14d84cu;
    // NOP
    ctx->pc = 0x14d850u;
}
