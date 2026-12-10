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

// Function: sub_0010FD10
// Address: 0x10fd10 - 0x10fd20
void sub_0010FD10_0x10fd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FD10_0x10fd10");
#endif

    ctx->pc = 0x10fd10u;

    // 0x10fd10: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10fd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd14: 0x3c04b000  lui         $a0, 0xB000
    ctx->pc = 0x10fd14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45056 << 16));
    // 0x10fd18: 0x8043f24  j           func_10FC90
    ctx->pc = 0x10FD18u;
    ctx->pc = 0x10FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FD18u;
    // 0x10fd1c: 0x34841010  ori         $a0, $a0, 0x1010 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4112);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FC90u;
    entry_10fc90_0x10fd00(rdram, ctx, runtime); return;
    ctx->pc = 0x10FD20u;
}
