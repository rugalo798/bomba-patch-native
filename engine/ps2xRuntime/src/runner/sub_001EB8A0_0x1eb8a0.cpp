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

// Function: sub_001EB8A0
// Address: 0x1eb8a0 - 0x1eb8c0
void sub_001EB8A0_0x1eb8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB8A0_0x1eb8a0");
#endif

    ctx->pc = 0x1eb8a0u;

    // 0x1eb8a0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1eb8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1eb8a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eb8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb8a8: 0x2484add0  addiu       $a0, $a0, -0x5230
    ctx->pc = 0x1eb8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946256));
    // 0x1eb8ac: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x1EB8ACu;
    ctx->pc = 0x1EB8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB8ACu;
    // 0x1eb8b0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x1EB8B4u;
    // 0x1eb8b4: 0x0  nop
    ctx->pc = 0x1eb8b4u;
    // NOP
    // 0x1eb8b8: 0x0  nop
    ctx->pc = 0x1eb8b8u;
    // NOP
    // 0x1eb8bc: 0x0  nop
    ctx->pc = 0x1eb8bcu;
    // NOP
    ctx->pc = 0x1eb8c0u;
}
