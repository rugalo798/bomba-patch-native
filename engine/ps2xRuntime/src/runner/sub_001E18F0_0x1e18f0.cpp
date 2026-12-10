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

// Function: sub_001E18F0
// Address: 0x1e18f0 - 0x1e1910
void sub_001E18F0_0x1e18f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E18F0_0x1e18f0");
#endif

    ctx->pc = 0x1e18f0u;

    // 0x1e18f0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1e18f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1e18f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e18f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e18f8: 0x2484abc8  addiu       $a0, $a0, -0x5438
    ctx->pc = 0x1e18f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945736));
    // 0x1e18fc: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x1E18FCu;
    ctx->pc = 0x1E1900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E18FCu;
    // 0x1e1900: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x1E1904u;
    // 0x1e1904: 0x0  nop
    ctx->pc = 0x1e1904u;
    // NOP
    // 0x1e1908: 0x0  nop
    ctx->pc = 0x1e1908u;
    // NOP
    // 0x1e190c: 0x0  nop
    ctx->pc = 0x1e190cu;
    // NOP
    ctx->pc = 0x1e1910u;
}
