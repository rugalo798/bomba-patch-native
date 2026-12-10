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

// Function: sub_0012DE80
// Address: 0x12de80 - 0x12dea0
void sub_0012DE80_0x12de80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DE80_0x12de80");
#endif

    ctx->pc = 0x12de80u;

    // 0x12de80: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12de80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12de84: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x12de84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x12de88: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12de88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12de8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12de90: 0x8040f92  j           func_103E48
    ctx->pc = 0x12DE90u;
    ctx->pc = 0x12DE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DE90u;
    // 0x12de94: 0x24450470  addiu       $a1, $v0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    sub_00103E48_0x103e48(rdram, ctx, runtime); return;
    ctx->pc = 0x12DE98u;
    // 0x12de98: 0x0  nop
    ctx->pc = 0x12de98u;
    // NOP
    // 0x12de9c: 0x0  nop
    ctx->pc = 0x12de9cu;
    // NOP
    ctx->pc = 0x12dea0u;
}
