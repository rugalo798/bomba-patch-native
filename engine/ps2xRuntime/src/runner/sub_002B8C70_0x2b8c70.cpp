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

// Function: sub_002B8C70
// Address: 0x2b8c70 - 0x2b8c80
void sub_002B8C70_0x2b8c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8C70_0x2b8c70");
#endif

    ctx->pc = 0x2b8c70u;

    // 0x2b8c70: 0x80ae6f4  j           func_2B9BD0
    ctx->pc = 0x2B8C70u;
    ctx->pc = 0x2B8C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C70u;
    // 0x2b8c74: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    sub_002B9BD0_0x2b9bd0(rdram, ctx, runtime); return;
    ctx->pc = 0x2B8C78u;
    // 0x2b8c78: 0x0  nop
    ctx->pc = 0x2b8c78u;
    // NOP
    // 0x2b8c7c: 0x0  nop
    ctx->pc = 0x2b8c7cu;
    // NOP
    ctx->pc = 0x2b8c80u;
}
