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

// Function: sub_002E7210
// Address: 0x2e7210 - 0x2e7220
void sub_002E7210_0x2e7210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7210_0x2e7210");
#endif

    ctx->pc = 0x2e7210u;

    // 0x2e7210: 0x80b0b84  j           func_2C2E10
    ctx->pc = 0x2E7210u;
    ctx->pc = 0x2E7214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7210u;
    // 0x2e7214: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    sub_002C2E10_0x2c2e10(rdram, ctx, runtime); return;
    ctx->pc = 0x2E7218u;
    // 0x2e7218: 0x0  nop
    ctx->pc = 0x2e7218u;
    // NOP
    // 0x2e721c: 0x0  nop
    ctx->pc = 0x2e721cu;
    // NOP
    ctx->pc = 0x2e7220u;
}
