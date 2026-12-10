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

// Function: sub_002D0050
// Address: 0x2d0050 - 0x2d0060
void sub_002D0050_0x2d0050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0050_0x2d0050");
#endif

    ctx->pc = 0x2d0050u;

    // 0x2d0050: 0x807a8cc  j           func_1EA330
    ctx->pc = 0x2D0050u;
    ctx->pc = 0x2D0054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0050u;
    // 0x2d0054: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    sub_001EA330_0x1ea330(rdram, ctx, runtime); return;
    ctx->pc = 0x2D0058u;
    // 0x2d0058: 0x0  nop
    ctx->pc = 0x2d0058u;
    // NOP
    // 0x2d005c: 0x0  nop
    ctx->pc = 0x2d005cu;
    // NOP
    ctx->pc = 0x2d0060u;
}
