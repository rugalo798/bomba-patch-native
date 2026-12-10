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

// Function: sub_0017D320
// Address: 0x17d320 - 0x17d340
void sub_0017D320_0x17d320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D320_0x17d320");
#endif

    ctx->pc = 0x17d320u;

    // 0x17d320: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x17d320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d324: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17d324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17d328: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17d328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17d32c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17d32cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d330: 0x8c42f9b8  lw          $v0, -0x648($v0)
    ctx->pc = 0x17d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965688)));
    // 0x17d334: 0x805f648  j           func_17D920
    ctx->pc = 0x17D334u;
    ctx->pc = 0x17D338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D334u;
    // 0x17d338: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D920u;
    sub_0017D920_0x17d920(rdram, ctx, runtime); return;
    ctx->pc = 0x17D33Cu;
    // 0x17d33c: 0x0  nop
    ctx->pc = 0x17d33cu;
    // NOP
    ctx->pc = 0x17d340u;
}
