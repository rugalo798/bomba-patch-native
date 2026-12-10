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

// Function: sub_0012DE60
// Address: 0x12de60 - 0x12de80
void sub_0012DE60_0x12de60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DE60_0x12de60");
#endif

    ctx->pc = 0x12de60u;

    // 0x12de60: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12de60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12de64: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x12de64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x12de68: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12de68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12de6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12de6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12de70: 0x8040f8e  j           func_103E38
    ctx->pc = 0x12DE70u;
    ctx->pc = 0x12DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DE70u;
    // 0x12de74: 0x244504f0  addiu       $a1, $v0, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    sub_00103E38_0x103e38(rdram, ctx, runtime); return;
    ctx->pc = 0x12DE78u;
    // 0x12de78: 0x0  nop
    ctx->pc = 0x12de78u;
    // NOP
    // 0x12de7c: 0x0  nop
    ctx->pc = 0x12de7cu;
    // NOP
    ctx->pc = 0x12de80u;
}
