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

// Function: sub_001E6D00
// Address: 0x1e6d00 - 0x1e6d20
void sub_001E6D00_0x1e6d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6D00_0x1e6d00");
#endif

    ctx->pc = 0x1e6d00u;

    // 0x1e6d00: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e6d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d04: 0x8c450044  lw          $a1, 0x44($v0)
    ctx->pc = 0x1e6d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1e6d08: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1e6d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e6d0c: 0x8079b48  j           func_1E6D20
    ctx->pc = 0x1E6D0Cu;
    ctx->pc = 0x1E6D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D0Cu;
    // 0x1e6d10: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6D20u;
    sub_001E6D20_0x1e6d20(rdram, ctx, runtime); return;
    ctx->pc = 0x1E6D14u;
    // 0x1e6d14: 0x0  nop
    ctx->pc = 0x1e6d14u;
    // NOP
    // 0x1e6d18: 0x0  nop
    ctx->pc = 0x1e6d18u;
    // NOP
    // 0x1e6d1c: 0x0  nop
    ctx->pc = 0x1e6d1cu;
    // NOP
    ctx->pc = 0x1e6d20u;
}
