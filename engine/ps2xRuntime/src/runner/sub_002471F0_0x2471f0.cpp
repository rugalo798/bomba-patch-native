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

// Function: sub_002471F0
// Address: 0x2471f0 - 0x247220
void sub_002471F0_0x2471f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002471F0_0x2471f0");
#endif

    ctx->pc = 0x2471f0u;

    // 0x2471f0: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x2471f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x2471f4: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x2471f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x2471f8: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2471f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2471fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2471fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247200: 0xe22821  addu        $a1, $a3, $v0
    ctx->pc = 0x247200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x247204: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x247204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x247208: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x247208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24720c: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x24720cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x247210: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x247210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247214: 0x8091520  j           func_245480
    ctx->pc = 0x247214u;
    ctx->pc = 0x247218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247214u;
    // 0x247218: 0x3444002c  ori         $a0, $v0, 0x2C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44);
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    sub_00245480_0x245480(rdram, ctx, runtime); return;
    ctx->pc = 0x24721Cu;
    // 0x24721c: 0x0  nop
    ctx->pc = 0x24721cu;
    // NOP
    ctx->pc = 0x247220u;
}
