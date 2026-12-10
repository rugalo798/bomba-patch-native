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

// Function: sub_001D86B0
// Address: 0x1d86b0 - 0x1d86c0
void sub_001D86B0_0x1d86b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D86B0_0x1d86b0");
#endif

    ctx->pc = 0x1d86b0u;

    // 0x1d86b0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1d86b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d86b4: 0x80761b0  j           func_1D86C0
    ctx->pc = 0x1D86B4u;
    ctx->pc = 0x1D86B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D86B4u;
    // 0x1d86b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    sub_001D86C0_0x1d86c0(rdram, ctx, runtime); return;
    ctx->pc = 0x1D86BCu;
    // 0x1d86bc: 0x0  nop
    ctx->pc = 0x1d86bcu;
    // NOP
    ctx->pc = 0x1d86c0u;
}
