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

// Function: sub_0012DEC0
// Address: 0x12dec0 - 0x12dee0
void sub_0012DEC0_0x12dec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DEC0_0x12dec0");
#endif

    ctx->pc = 0x12dec0u;

    // 0x12dec0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12dec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12dec4: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x12dec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x12dec8: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12dec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12decc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12deccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ded0: 0x8040f92  j           func_103E48
    ctx->pc = 0x12DED0u;
    ctx->pc = 0x12DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DED0u;
    // 0x12ded4: 0x244502a0  addiu       $a1, $v0, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    sub_00103E48_0x103e48(rdram, ctx, runtime); return;
    ctx->pc = 0x12DED8u;
    // 0x12ded8: 0x0  nop
    ctx->pc = 0x12ded8u;
    // NOP
    // 0x12dedc: 0x0  nop
    ctx->pc = 0x12dedcu;
    // NOP
    ctx->pc = 0x12dee0u;
}
