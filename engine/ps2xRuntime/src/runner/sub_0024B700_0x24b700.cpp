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

// Function: sub_0024B700
// Address: 0x24b700 - 0x24b710
void sub_0024B700_0x24b700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B700_0x24b700");
#endif

    ctx->pc = 0x24b700u;

    // 0x24b700: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24b700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24b704: 0x804252a  j           func_1094A8
    ctx->pc = 0x24B704u;
    ctx->pc = 0x24B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B704u;
    // 0x24b708: 0x2484c090  addiu       $a0, $a0, -0x3F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1094A8u;
    sub_001094A8_0x1094a8(rdram, ctx, runtime); return;
    ctx->pc = 0x24B70Cu;
    // 0x24b70c: 0x0  nop
    ctx->pc = 0x24b70cu;
    // NOP
    ctx->pc = 0x24b710u;
}
