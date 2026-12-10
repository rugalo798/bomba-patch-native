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

// Function: sub_001C4C60
// Address: 0x1c4c60 - 0x1c4c70
void sub_001C4C60_0x1c4c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4C60_0x1c4c60");
#endif

    ctx->pc = 0x1c4c60u;

    // 0x1c4c60: 0x80494e4  j           func_125390
    ctx->pc = 0x1C4C60u;
    ctx->pc = 0x1C4C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4C60u;
    // 0x1c4c64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125390u;
    sub_00125390_0x125390(rdram, ctx, runtime); return;
    ctx->pc = 0x1C4C68u;
    // 0x1c4c68: 0x0  nop
    ctx->pc = 0x1c4c68u;
    // NOP
    // 0x1c4c6c: 0x0  nop
    ctx->pc = 0x1c4c6cu;
    // NOP
    ctx->pc = 0x1c4c70u;
}
