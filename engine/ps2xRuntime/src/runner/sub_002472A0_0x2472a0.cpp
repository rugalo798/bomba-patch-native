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

// Function: sub_002472A0
// Address: 0x2472a0 - 0x2472c0
void sub_002472A0_0x2472a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002472A0_0x2472a0");
#endif

    ctx->pc = 0x2472a0u;

    // 0x2472a0: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x2472a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2472a4: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2472a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2472a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2472a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472ac: 0x34440032  ori         $a0, $v0, 0x32
    ctx->pc = 0x2472acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50);
    // 0x2472b0: 0x8091520  j           func_245480
    ctx->pc = 0x2472B0u;
    ctx->pc = 0x2472B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472B0u;
    // 0x2472b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    sub_00245480_0x245480(rdram, ctx, runtime); return;
    ctx->pc = 0x2472B8u;
    // 0x2472b8: 0x0  nop
    ctx->pc = 0x2472b8u;
    // NOP
    // 0x2472bc: 0x0  nop
    ctx->pc = 0x2472bcu;
    // NOP
    ctx->pc = 0x2472c0u;
}
