#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CFBD0
// Address: 0x8cfbd0 - 0x8cfbd8
void title_sub_008CFBD0_0x8cfbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CFBD0_0x8cfbd0");
#endif

    ctx->pc = 0x8cfbd0u;

    // 0x8cfbd0: 0x8233e9c  j           func_8CFA70
    ctx->pc = 0x8CFBD0u;
    ctx->pc = 0x8CFBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFBD0u;
    // 0x8cfbd4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA70u;
    title_sub_008CFA70_0x8cfa70(rdram, ctx, runtime); return;
    ctx->pc = 0x8CFBD8u;
}
