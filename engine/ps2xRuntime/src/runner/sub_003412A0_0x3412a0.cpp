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

// Function: sub_003412A0
// Address: 0x3412a0 - 0x3412b0
void sub_003412A0_0x3412a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003412A0_0x3412a0");
#endif

    ctx->pc = 0x3412a0u;

    // 0x3412a0: 0x80774bc  j           func_1DD2F0
    ctx->pc = 0x3412A0u;
    ctx->pc = 0x3412A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3412A0u;
    // 0x3412a4: 0x24044ed2  addiu       $a0, $zero, 0x4ED2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    sub_001DD2F0_0x1dd2f0(rdram, ctx, runtime); return;
    ctx->pc = 0x3412A8u;
    // 0x3412a8: 0x0  nop
    ctx->pc = 0x3412a8u;
    // NOP
    // 0x3412ac: 0x0  nop
    ctx->pc = 0x3412acu;
    // NOP
    ctx->pc = 0x3412b0u;
}
