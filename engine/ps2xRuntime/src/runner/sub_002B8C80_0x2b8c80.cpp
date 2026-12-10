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

// Function: sub_002B8C80
// Address: 0x2b8c80 - 0x2b8c90
void sub_002B8C80_0x2b8c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8C80_0x2b8c80");
#endif

    ctx->pc = 0x2b8c80u;

    // 0x2b8c80: 0x80ae720  j           func_2B9C80
    ctx->pc = 0x2B8C80u;
    ctx->pc = 0x2B8C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C80u;
    // 0x2b8c84: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    sub_002B9C80_0x2b9c80(rdram, ctx, runtime); return;
    ctx->pc = 0x2B8C88u;
    // 0x2b8c88: 0x0  nop
    ctx->pc = 0x2b8c88u;
    // NOP
    // 0x2b8c8c: 0x0  nop
    ctx->pc = 0x2b8c8cu;
    // NOP
    ctx->pc = 0x2b8c90u;
}
