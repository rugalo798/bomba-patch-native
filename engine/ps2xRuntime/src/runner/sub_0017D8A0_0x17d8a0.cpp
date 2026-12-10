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

// Function: sub_0017D8A0
// Address: 0x17d8a0 - 0x17d8c0
void sub_0017D8A0_0x17d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D8A0_0x17d8a0");
#endif

    ctx->pc = 0x17d8a0u;

    // 0x17d8a0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x17d8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d8a4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x17d8a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d8a8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x17d8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x17d8ac: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x17d8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17d8b0: 0x804f994  j           func_13E650
    ctx->pc = 0x17D8B0u;
    ctx->pc = 0x17D8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D8B0u;
    // 0x17d8b4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E650u;
    sub_0013E650_0x13e650(rdram, ctx, runtime); return;
    ctx->pc = 0x17D8B8u;
    // 0x17d8b8: 0x0  nop
    ctx->pc = 0x17d8b8u;
    // NOP
    // 0x17d8bc: 0x0  nop
    ctx->pc = 0x17d8bcu;
    // NOP
    ctx->pc = 0x17d8c0u;
}
