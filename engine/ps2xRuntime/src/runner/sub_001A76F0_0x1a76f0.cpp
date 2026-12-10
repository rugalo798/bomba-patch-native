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

// Function: sub_001A76F0
// Address: 0x1a76f0 - 0x1a7700
void sub_001A76F0_0x1a76f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A76F0_0x1a76f0");
#endif

    ctx->pc = 0x1a76f0u;

    // 0x1a76f0: 0x805e4e4  j           func_179390
    ctx->pc = 0x1A76F0u;
    ctx->pc = 0x1A76F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A76F0u;
    // 0x1a76f4: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179390u;
    sub_00179390_0x179390(rdram, ctx, runtime); return;
    ctx->pc = 0x1A76F8u;
    // 0x1a76f8: 0x0  nop
    ctx->pc = 0x1a76f8u;
    // NOP
    // 0x1a76fc: 0x0  nop
    ctx->pc = 0x1a76fcu;
    // NOP
    ctx->pc = 0x1a7700u;
}
