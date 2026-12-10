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

// Function: sub_0017C4B0
// Address: 0x17c4b0 - 0x17c4d0
void sub_0017C4B0_0x17c4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C4B0_0x17c4b0");
#endif

    ctx->pc = 0x17c4b0u;

    // 0x17c4b0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17c4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17c4b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4b8: 0x2484f930  addiu       $a0, $a0, -0x6D0
    ctx->pc = 0x17c4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965552));
    // 0x17c4bc: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x17C4BCu;
    ctx->pc = 0x17C4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C4BCu;
    // 0x17c4c0: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x17C4C4u;
    // 0x17c4c4: 0x0  nop
    ctx->pc = 0x17c4c4u;
    // NOP
    // 0x17c4c8: 0x0  nop
    ctx->pc = 0x17c4c8u;
    // NOP
    // 0x17c4cc: 0x0  nop
    ctx->pc = 0x17c4ccu;
    // NOP
    ctx->pc = 0x17c4d0u;
}
