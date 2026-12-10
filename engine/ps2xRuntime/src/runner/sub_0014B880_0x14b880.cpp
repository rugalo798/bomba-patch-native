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

// Function: sub_0014B880
// Address: 0x14b880 - 0x14b8a0
void sub_0014B880_0x14b880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B880_0x14b880");
#endif

    ctx->pc = 0x14b880u;

    // 0x14b880: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x14b880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b884: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x14b884u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b888: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x14b888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b88c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14b88cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b890: 0x8052e28  j           func_14B8A0
    ctx->pc = 0x14B890u;
    ctx->pc = 0x14B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B890u;
    // 0x14b894: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    sub_0014B8A0_0x14b8a0(rdram, ctx, runtime); return;
    ctx->pc = 0x14B898u;
    // 0x14b898: 0x0  nop
    ctx->pc = 0x14b898u;
    // NOP
    // 0x14b89c: 0x0  nop
    ctx->pc = 0x14b89cu;
    // NOP
    ctx->pc = 0x14b8a0u;
}
