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

// Function: sub_00129220
// Address: 0x129220 - 0x129230
void sub_00129220_0x129220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129220_0x129220");
#endif

    ctx->pc = 0x129220u;

    // 0x129220: 0x8049890  j           func_126240
    ctx->pc = 0x129220u;
    ctx->pc = 0x129224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129220u;
    // 0x129224: 0x8f84801c  lw          $a0, -0x7FE4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126240u;
    sub_00126240_0x126240(rdram, ctx, runtime); return;
    ctx->pc = 0x129228u;
    // 0x129228: 0x0  nop
    ctx->pc = 0x129228u;
    // NOP
    // 0x12922c: 0x0  nop
    ctx->pc = 0x12922cu;
    // NOP
    ctx->pc = 0x129230u;
}
