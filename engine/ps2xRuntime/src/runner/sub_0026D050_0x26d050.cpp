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

// Function: sub_0026D050
// Address: 0x26d050 - 0x26d060
void sub_0026D050_0x26d050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D050_0x26d050");
#endif

    ctx->pc = 0x26d050u;

    // 0x26d050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d054: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x26D054u;
    ctx->pc = 0x26D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D054u;
    // 0x26d058: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x26D05Cu;
    // 0x26d05c: 0x0  nop
    ctx->pc = 0x26d05cu;
    // NOP
    ctx->pc = 0x26d060u;
}
