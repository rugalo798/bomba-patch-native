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

// Function: sub_00255A00
// Address: 0x255a00 - 0x255a20
void sub_00255A00_0x255a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255A00_0x255a00");
#endif

    ctx->pc = 0x255a00u;

    // 0x255a00: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x255a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255a08: 0x2484ccb0  addiu       $a0, $a0, -0x3350
    ctx->pc = 0x255a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954160));
    // 0x255a0c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x255A0Cu;
    ctx->pc = 0x255A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255A0Cu;
    // 0x255a10: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x255A14u;
    // 0x255a14: 0x0  nop
    ctx->pc = 0x255a14u;
    // NOP
    // 0x255a18: 0x0  nop
    ctx->pc = 0x255a18u;
    // NOP
    // 0x255a1c: 0x0  nop
    ctx->pc = 0x255a1cu;
    // NOP
    ctx->pc = 0x255a20u;
}
