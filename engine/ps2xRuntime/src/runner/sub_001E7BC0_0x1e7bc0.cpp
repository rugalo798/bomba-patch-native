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

// Function: sub_001E7BC0
// Address: 0x1e7bc0 - 0x1e7be0
void sub_001E7BC0_0x1e7bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7BC0_0x1e7bc0");
#endif

    ctx->pc = 0x1e7bc0u;

    // 0x1e7bc0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1e7bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1e7bc4: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x1e7bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1e7bc8: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x1e7bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1e7bcc: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1e7bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1e7bd0: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x1e7bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x1e7bd4: 0x8076f94  j           func_1DBE50
    ctx->pc = 0x1E7BD4u;
    ctx->pc = 0x1E7BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7BD4u;
    // 0x1e7bd8: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE50u;
    sub_001DBE50_0x1dbe50(rdram, ctx, runtime); return;
    ctx->pc = 0x1E7BDCu;
    // 0x1e7bdc: 0x0  nop
    ctx->pc = 0x1e7bdcu;
    // NOP
    ctx->pc = 0x1e7be0u;
}
