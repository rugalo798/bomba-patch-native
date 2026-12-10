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

// Function: sub_001D4260
// Address: 0x1d4260 - 0x1d4280
void sub_001D4260_0x1d4260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4260_0x1d4260");
#endif

    ctx->pc = 0x1d4260u;

    // 0x1d4260: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d4260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d4264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4268: 0x2484a890  addiu       $a0, $a0, -0x5770
    ctx->pc = 0x1d4268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944912));
    // 0x1d426c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x1D426Cu;
    ctx->pc = 0x1D4270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D426Cu;
    // 0x1d4270: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x1D4274u;
    // 0x1d4274: 0x0  nop
    ctx->pc = 0x1d4274u;
    // NOP
    // 0x1d4278: 0x0  nop
    ctx->pc = 0x1d4278u;
    // NOP
    // 0x1d427c: 0x0  nop
    ctx->pc = 0x1d427cu;
    // NOP
    ctx->pc = 0x1d4280u;
}
