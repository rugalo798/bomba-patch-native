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

// Function: sub_0017A8F0
// Address: 0x17a8f0 - 0x17a900
void sub_0017A8F0_0x17a8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A8F0_0x17a8f0");
#endif

    ctx->pc = 0x17a8f0u;

    // 0x17a8f0: 0x8049884  j           func_126210
    ctx->pc = 0x17A8F0u;
    ctx->pc = 0x17A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A8F0u;
    // 0x17a8f4: 0x8f848068  lw          $a0, -0x7F98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    sub_00126210_0x126210(rdram, ctx, runtime); return;
    ctx->pc = 0x17A8F8u;
    // 0x17a8f8: 0x0  nop
    ctx->pc = 0x17a8f8u;
    // NOP
    // 0x17a8fc: 0x0  nop
    ctx->pc = 0x17a8fcu;
    // NOP
    ctx->pc = 0x17a900u;
}
