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

// Function: sub_0017D880
// Address: 0x17d880 - 0x17d8a0
void sub_0017D880_0x17d880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D880_0x17d880");
#endif

    ctx->pc = 0x17d880u;

    // 0x17d880: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x17d880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d884: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x17d884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d888: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x17d888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17d88c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x17d88cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x17d890: 0x804f9e0  j           func_13E780
    ctx->pc = 0x17D890u;
    ctx->pc = 0x17D894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D890u;
    // 0x17d894: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    sub_0013E780_0x13e780(rdram, ctx, runtime); return;
    ctx->pc = 0x17D898u;
    // 0x17d898: 0x0  nop
    ctx->pc = 0x17d898u;
    // NOP
    // 0x17d89c: 0x0  nop
    ctx->pc = 0x17d89cu;
    // NOP
    ctx->pc = 0x17d8a0u;
}
