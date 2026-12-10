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

// Function: sub_001EA220
// Address: 0x1ea220 - 0x1ea240
void sub_001EA220_0x1ea220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA220_0x1ea220");
#endif

    ctx->pc = 0x1ea220u;

    // 0x1ea220: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1ea220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1ea224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ea224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea228: 0x2484acb0  addiu       $a0, $a0, -0x5350
    ctx->pc = 0x1ea228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945968));
    // 0x1ea22c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x1EA22Cu;
    ctx->pc = 0x1EA230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA22Cu;
    // 0x1ea230: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x1EA234u;
    // 0x1ea234: 0x0  nop
    ctx->pc = 0x1ea234u;
    // NOP
    // 0x1ea238: 0x0  nop
    ctx->pc = 0x1ea238u;
    // NOP
    // 0x1ea23c: 0x0  nop
    ctx->pc = 0x1ea23cu;
    // NOP
    ctx->pc = 0x1ea240u;
}
