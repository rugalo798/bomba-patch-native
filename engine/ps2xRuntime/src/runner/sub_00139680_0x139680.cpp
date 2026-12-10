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

// Function: sub_00139680
// Address: 0x139680 - 0x139690
void sub_00139680_0x139680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139680_0x139680");
#endif

    ctx->pc = 0x139680u;

    // 0x139680: 0x27849adc  addiu       $a0, $gp, -0x6524
    ctx->pc = 0x139680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941404));
    // 0x139684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x139684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139688: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x139688u;
    ctx->pc = 0x13968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139688u;
    // 0x13968c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x139690u;
}
