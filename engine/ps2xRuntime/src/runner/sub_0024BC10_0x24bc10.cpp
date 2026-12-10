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

// Function: sub_0024BC10
// Address: 0x24bc10 - 0x24bc30
void sub_0024BC10_0x24bc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BC10_0x24bc10");
#endif

    ctx->pc = 0x24bc10u;

    // 0x24bc10: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x24bc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc14: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x24bc14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x24bc18: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24bc18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24bc1c: 0x806fb52  j           func_1BED48
    ctx->pc = 0x24BC1Cu;
    ctx->pc = 0x24BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC1Cu;
    // 0x24bc20: 0x2484c7a0  addiu       $a0, $a0, -0x3860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    sub_001BED48_0x1bed48(rdram, ctx, runtime); return;
    ctx->pc = 0x24BC24u;
    // 0x24bc24: 0x0  nop
    ctx->pc = 0x24bc24u;
    // NOP
    // 0x24bc28: 0x0  nop
    ctx->pc = 0x24bc28u;
    // NOP
    // 0x24bc2c: 0x0  nop
    ctx->pc = 0x24bc2cu;
    // NOP
    ctx->pc = 0x24bc30u;
}
