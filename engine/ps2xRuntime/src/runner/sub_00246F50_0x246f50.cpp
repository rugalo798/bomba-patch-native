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

// Function: sub_00246F50
// Address: 0x246f50 - 0x246f70
void sub_00246F50_0x246f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246F50_0x246f50");
#endif

    ctx->pc = 0x246f50u;

    // 0x246f50: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x246f50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f54: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x246f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f58: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x246f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x246f5c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x246f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f60: 0x3444010e  ori         $a0, $v0, 0x10E
    ctx->pc = 0x246f60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)270);
    // 0x246f64: 0x8091520  j           func_245480
    ctx->pc = 0x246F64u;
    ctx->pc = 0x246F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F64u;
    // 0x246f68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    sub_00245480_0x245480(rdram, ctx, runtime); return;
    ctx->pc = 0x246F6Cu;
    // 0x246f6c: 0x0  nop
    ctx->pc = 0x246f6cu;
    // NOP
    ctx->pc = 0x246f70u;
}
