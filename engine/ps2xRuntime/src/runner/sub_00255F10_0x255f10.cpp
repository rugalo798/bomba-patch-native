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

// Function: sub_00255F10
// Address: 0x255f10 - 0x255f30
void sub_00255F10_0x255f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255F10_0x255f10");
#endif

    ctx->pc = 0x255f10u;

    // 0x255f10: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255f10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255f14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x255f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255f18: 0x2484cd20  addiu       $a0, $a0, -0x32E0
    ctx->pc = 0x255f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954272));
    // 0x255f1c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x255F1Cu;
    ctx->pc = 0x255F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255F1Cu;
    // 0x255f20: 0x24060038  addiu       $a2, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x255F24u;
    // 0x255f24: 0x0  nop
    ctx->pc = 0x255f24u;
    // NOP
    // 0x255f28: 0x0  nop
    ctx->pc = 0x255f28u;
    // NOP
    // 0x255f2c: 0x0  nop
    ctx->pc = 0x255f2cu;
    // NOP
    ctx->pc = 0x255f30u;
}
