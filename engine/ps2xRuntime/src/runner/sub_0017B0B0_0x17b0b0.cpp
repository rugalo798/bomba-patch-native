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

// Function: sub_0017B0B0
// Address: 0x17b0b0 - 0x17b0d0
void sub_0017B0B0_0x17b0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B0B0_0x17b0b0");
#endif

    ctx->pc = 0x17b0b0u;

    // 0x17b0b0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17b0b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17b0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17b0b8: 0x244298c8  addiu       $v0, $v0, -0x6738
    ctx->pc = 0x17b0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940872));
    // 0x17b0bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17b0c0: 0x8049884  j           func_126210
    ctx->pc = 0x17B0C0u;
    ctx->pc = 0x17B0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B0C0u;
    // 0x17b0c4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    sub_00126210_0x126210(rdram, ctx, runtime); return;
    ctx->pc = 0x17B0C8u;
    // 0x17b0c8: 0x0  nop
    ctx->pc = 0x17b0c8u;
    // NOP
    // 0x17b0cc: 0x0  nop
    ctx->pc = 0x17b0ccu;
    // NOP
    ctx->pc = 0x17b0d0u;
}
