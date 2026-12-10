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

// Function: sub_0017C490
// Address: 0x17c490 - 0x17c4b0
void sub_0017C490_0x17c490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C490_0x17c490");
#endif

    ctx->pc = 0x17c490u;

    // 0x17c490: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17c490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17c494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c498: 0x2484f930  addiu       $a0, $a0, -0x6D0
    ctx->pc = 0x17c498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965552));
    // 0x17c49c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x17C49Cu;
    ctx->pc = 0x17C4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C49Cu;
    // 0x17c4a0: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x17C4A4u;
    // 0x17c4a4: 0x0  nop
    ctx->pc = 0x17c4a4u;
    // NOP
    // 0x17c4a8: 0x0  nop
    ctx->pc = 0x17c4a8u;
    // NOP
    // 0x17c4ac: 0x0  nop
    ctx->pc = 0x17c4acu;
    // NOP
    ctx->pc = 0x17c4b0u;
}
