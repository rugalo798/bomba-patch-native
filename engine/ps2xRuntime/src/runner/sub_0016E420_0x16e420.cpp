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

// Function: sub_0016E420
// Address: 0x16e420 - 0x16e440
void sub_0016E420_0x16e420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E420_0x16e420");
#endif

    ctx->pc = 0x16e420u;

    // 0x16e420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16e424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16e42c: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x16e42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x16e430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e434: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x16E434u;
    ctx->pc = 0x16E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E434u;
    // 0x16e438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16E43Cu;
    // 0x16e43c: 0x0  nop
    ctx->pc = 0x16e43cu;
    // NOP
    ctx->pc = 0x16e440u;
}
