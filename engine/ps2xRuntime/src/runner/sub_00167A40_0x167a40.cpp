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

// Function: sub_00167A40
// Address: 0x167a40 - 0x167a70
void sub_00167A40_0x167a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167A40_0x167a40");
#endif

    ctx->pc = 0x167a40u;

    // 0x167a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x167a44: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x167a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x167a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x167a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x167a4c: 0x24427810  addiu       $v0, $v0, 0x7810
    ctx->pc = 0x167a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30736));
    // 0x167a50: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x167a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x167a54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x167a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167a58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x167a58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x367810u));
    // 0x167a5c: 0x248477d8  addiu       $a0, $a0, 0x77D8
    ctx->pc = 0x167a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30680));
    // 0x167a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x167a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167a64: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x167a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x167a68: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x167A68u;
    ctx->pc = 0x167A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167A68u;
    // 0x167a6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x167A70u;
}
