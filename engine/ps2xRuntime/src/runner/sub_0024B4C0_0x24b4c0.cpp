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

// Function: sub_0024B4C0
// Address: 0x24b4c0 - 0x24b4d0
void sub_0024B4C0_0x24b4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B4C0_0x24b4c0");
#endif

    ctx->pc = 0x24b4c0u;

    // 0x24b4c0: 0x804043e  j           func_1010F8
    ctx->pc = 0x24B4C0u;
    ctx->pc = 0x24B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B4C0u;
    // 0x24b4c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010F8u;
    sub_001010F8_0x1010f8(rdram, ctx, runtime); return;
    ctx->pc = 0x24B4C8u;
    // 0x24b4c8: 0x0  nop
    ctx->pc = 0x24b4c8u;
    // NOP
    // 0x24b4cc: 0x0  nop
    ctx->pc = 0x24b4ccu;
    // NOP
    ctx->pc = 0x24b4d0u;
}
