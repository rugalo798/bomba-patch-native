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

// Function: sub_001A76E0
// Address: 0x1a76e0 - 0x1a76f0
void sub_001A76E0_0x1a76e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A76E0_0x1a76e0");
#endif

    ctx->pc = 0x1a76e0u;

    // 0x1a76e0: 0x805e4d4  j           func_179350
    ctx->pc = 0x1A76E0u;
    ctx->pc = 0x1A76E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A76E0u;
    // 0x1a76e4: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    sub_00179350_0x179350(rdram, ctx, runtime); return;
    ctx->pc = 0x1A76E8u;
    // 0x1a76e8: 0x0  nop
    ctx->pc = 0x1a76e8u;
    // NOP
    // 0x1a76ec: 0x0  nop
    ctx->pc = 0x1a76ecu;
    // NOP
    ctx->pc = 0x1a76f0u;
}
