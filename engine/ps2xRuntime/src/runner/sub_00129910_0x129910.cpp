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

// Function: sub_00129910
// Address: 0x129910 - 0x129920
void sub_00129910_0x129910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129910_0x129910");
#endif

    ctx->pc = 0x129910u;

    // 0x129910: 0x80414e4  j           func_105390
    ctx->pc = 0x129910u;
    ctx->pc = 0x129914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129910u;
    // 0x129914: 0x8f849aa8  lw          $a0, -0x6558($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105390u;
    sub_00105390_0x105390(rdram, ctx, runtime); return;
    ctx->pc = 0x129918u;
    // 0x129918: 0x0  nop
    ctx->pc = 0x129918u;
    // NOP
    // 0x12991c: 0x0  nop
    ctx->pc = 0x12991cu;
    // NOP
    ctx->pc = 0x129920u;
}
