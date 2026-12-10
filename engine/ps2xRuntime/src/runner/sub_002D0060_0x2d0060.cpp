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

// Function: sub_002D0060
// Address: 0x2d0060 - 0x2d006c
void sub_002D0060_0x2d0060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0060_0x2d0060");
#endif

    ctx->pc = 0x2d0060u;

    // 0x2d0060: 0x807a1a4  j           func_1E8690
    ctx->pc = 0x2D0060u;
    ctx->pc = 0x2D0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0060u;
    // 0x2d0064: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8690u;
    sub_001E8690_0x1e8690(rdram, ctx, runtime); return;
    ctx->pc = 0x2D0068u;
    // 0x2d0068: 0x0  nop
    ctx->pc = 0x2d0068u;
    // NOP
    ctx->pc = 0x2d006cu;
}
