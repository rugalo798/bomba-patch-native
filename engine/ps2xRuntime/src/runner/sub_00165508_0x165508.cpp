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

// Function: sub_00165508
// Address: 0x165508 - 0x165530
void sub_00165508_0x165508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165508_0x165508");
#endif

    ctx->pc = 0x165508u;

    // 0x165508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16550c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16550cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x165514: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x165514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x165518: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x165518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x16551c: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x16551cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x165520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165524: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x165524u;
    ctx->pc = 0x165528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165524u;
    // 0x165528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16552Cu;
    // 0x16552c: 0x0  nop
    ctx->pc = 0x16552cu;
    // NOP
    ctx->pc = 0x165530u;
}
