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

// Function: sub_002472E0
// Address: 0x2472e0 - 0x247310
void sub_002472E0_0x2472e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002472E0_0x2472e0");
#endif

    ctx->pc = 0x2472e0u;

    // 0x2472e0: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x2472e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2472e4: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x2472e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x2472e8: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x2472e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2472ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2472ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2472f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2472f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2472f4: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2472f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2472f8: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x2472f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2472fc: 0x34440031  ori         $a0, $v0, 0x31
    ctx->pc = 0x2472fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49);
    // 0x247300: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x247300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247304: 0x8091520  j           func_245480
    ctx->pc = 0x247304u;
    ctx->pc = 0x247308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247304u;
    // 0x247308: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    sub_00245480_0x245480(rdram, ctx, runtime); return;
    ctx->pc = 0x24730Cu;
    // 0x24730c: 0x0  nop
    ctx->pc = 0x24730cu;
    // NOP
    ctx->pc = 0x247310u;
}
