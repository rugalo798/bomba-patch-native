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

// Function: sub_0012DE10
// Address: 0x12de10 - 0x12de30
void sub_0012DE10_0x12de10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DE10_0x12de10");
#endif

    ctx->pc = 0x12de10u;

    // 0x12de10: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12de10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12de14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12de14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12de18: 0x2484b1d0  addiu       $a0, $a0, -0x4E30
    ctx->pc = 0x12de18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947280));
    // 0x12de1c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x12DE1Cu;
    ctx->pc = 0x12DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DE1Cu;
    // 0x12de20: 0x24060510  addiu       $a2, $zero, 0x510 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x12DE24u;
    // 0x12de24: 0x0  nop
    ctx->pc = 0x12de24u;
    // NOP
    // 0x12de28: 0x0  nop
    ctx->pc = 0x12de28u;
    // NOP
    // 0x12de2c: 0x0  nop
    ctx->pc = 0x12de2cu;
    // NOP
    ctx->pc = 0x12de30u;
}
