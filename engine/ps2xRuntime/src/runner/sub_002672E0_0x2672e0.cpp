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

// Function: sub_002672E0
// Address: 0x2672e0 - 0x2672f0
void sub_002672E0_0x2672e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002672E0_0x2672e0");
#endif

    ctx->pc = 0x2672e0u;

    // 0x2672e0: 0x8050cd4  j           func_143350
    ctx->pc = 0x2672E0u;
    ctx->pc = 0x2672E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2672E0u;
    // 0x2672e4: 0x2404008c  addiu       $a0, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    sub_00143350_0x143350(rdram, ctx, runtime); return;
    ctx->pc = 0x2672E8u;
    // 0x2672e8: 0x0  nop
    ctx->pc = 0x2672e8u;
    // NOP
    // 0x2672ec: 0x0  nop
    ctx->pc = 0x2672ecu;
    // NOP
    ctx->pc = 0x2672f0u;
}
