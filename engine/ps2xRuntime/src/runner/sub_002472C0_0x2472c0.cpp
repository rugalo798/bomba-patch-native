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

// Function: sub_002472C0
// Address: 0x2472c0 - 0x2472e0
void sub_002472C0_0x2472c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002472C0_0x2472c0");
#endif

    ctx->pc = 0x2472c0u;

    // 0x2472c0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2472c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472c4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2472c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472c8: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2472c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2472cc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x2472ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472d0: 0x34440039  ori         $a0, $v0, 0x39
    ctx->pc = 0x2472d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57);
    // 0x2472d4: 0x8091520  j           func_245480
    ctx->pc = 0x2472D4u;
    ctx->pc = 0x2472D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472D4u;
    // 0x2472d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    sub_00245480_0x245480(rdram, ctx, runtime); return;
    ctx->pc = 0x2472DCu;
    // 0x2472dc: 0x0  nop
    ctx->pc = 0x2472dcu;
    // NOP
    ctx->pc = 0x2472e0u;
}
