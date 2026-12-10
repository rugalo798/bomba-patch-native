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

// Function: sub_00246F70
// Address: 0x246f70 - 0x246f90
void sub_00246F70_0x246f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246F70_0x246f70");
#endif

    ctx->pc = 0x246f70u;

    // 0x246f70: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x246f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f74: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x246f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x246f78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x246f78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f7c: 0x34440108  ori         $a0, $v0, 0x108
    ctx->pc = 0x246f7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)264);
    // 0x246f80: 0x8091520  j           func_245480
    ctx->pc = 0x246F80u;
    ctx->pc = 0x246F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F80u;
    // 0x246f84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    sub_00245480_0x245480(rdram, ctx, runtime); return;
    ctx->pc = 0x246F88u;
    // 0x246f88: 0x0  nop
    ctx->pc = 0x246f88u;
    // NOP
    // 0x246f8c: 0x0  nop
    ctx->pc = 0x246f8cu;
    // NOP
    ctx->pc = 0x246f90u;
}
