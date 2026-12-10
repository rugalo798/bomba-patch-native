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

// Function: sub_00150DF0
// Address: 0x150df0 - 0x150e00
void sub_00150DF0_0x150df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150DF0_0x150df0");
#endif

    ctx->pc = 0x150df0u;

    // 0x150df0: 0x8049884  j           func_126210
    ctx->pc = 0x150DF0u;
    ctx->pc = 0x150DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150DF0u;
    // 0x150df4: 0x8f84805c  lw          $a0, -0x7FA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    sub_00126210_0x126210(rdram, ctx, runtime); return;
    ctx->pc = 0x150DF8u;
    // 0x150df8: 0x0  nop
    ctx->pc = 0x150df8u;
    // NOP
    // 0x150dfc: 0x0  nop
    ctx->pc = 0x150dfcu;
    // NOP
    ctx->pc = 0x150e00u;
}
