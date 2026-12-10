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

// Function: sub_00130CF0
// Address: 0x130cf0 - 0x130d00
void sub_00130CF0_0x130cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130CF0_0x130cf0");
#endif

    ctx->pc = 0x130cf0u;

    // 0x130cf0: 0x8041484  j           func_105210
    ctx->pc = 0x130CF0u;
    ctx->pc = 0x130CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130CF0u;
    // 0x130cf4: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105210u;
    sub_00105210_0x105210(rdram, ctx, runtime); return;
    ctx->pc = 0x130CF8u;
    // 0x130cf8: 0x0  nop
    ctx->pc = 0x130cf8u;
    // NOP
    // 0x130cfc: 0x0  nop
    ctx->pc = 0x130cfcu;
    // NOP
    ctx->pc = 0x130d00u;
}
