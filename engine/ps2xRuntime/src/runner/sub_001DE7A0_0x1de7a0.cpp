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

// Function: sub_001DE7A0
// Address: 0x1de7a0 - 0x1de7b0
void sub_001DE7A0_0x1de7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE7A0_0x1de7a0");
#endif

    ctx->pc = 0x1de7a0u;

    // 0x1de7a0: 0x80522e8  j           func_148BA0
    ctx->pc = 0x1DE7A0u;
    ctx->pc = 0x1DE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7A0u;
    // 0x1de7a4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148BA0u;
    sub_00148BA0_0x148ba0(rdram, ctx, runtime); return;
    ctx->pc = 0x1DE7A8u;
    // 0x1de7a8: 0x0  nop
    ctx->pc = 0x1de7a8u;
    // NOP
    // 0x1de7ac: 0x0  nop
    ctx->pc = 0x1de7acu;
    // NOP
    ctx->pc = 0x1de7b0u;
}
