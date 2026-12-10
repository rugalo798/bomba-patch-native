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

// Function: sub_00150DE0
// Address: 0x150de0 - 0x150df0
void sub_00150DE0_0x150de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150DE0_0x150de0");
#endif

    ctx->pc = 0x150de0u;

    // 0x150de0: 0x80498a8  j           func_1262A0
    ctx->pc = 0x150DE0u;
    ctx->pc = 0x150DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150DE0u;
    // 0x150de4: 0x8f84805c  lw          $a0, -0x7FA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    sub_001262A0_0x1262a0(rdram, ctx, runtime); return;
    ctx->pc = 0x150DE8u;
    // 0x150de8: 0x0  nop
    ctx->pc = 0x150de8u;
    // NOP
    // 0x150dec: 0x0  nop
    ctx->pc = 0x150decu;
    // NOP
    ctx->pc = 0x150df0u;
}
