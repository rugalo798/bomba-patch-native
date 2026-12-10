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

// Function: sub_0013FCE0
// Address: 0x13fce0 - 0x13fd00
void sub_0013FCE0_0x13fce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FCE0_0x13fce0");
#endif

    ctx->pc = 0x13fce0u;

    // 0x13fce0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13fce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13fce4: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x13fce4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x13fce8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13fce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fcec: 0x24c62480  addiu       $a2, $a2, 0x2480
    ctx->pc = 0x13fcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    // 0x13fcf0: 0x8050048  j           func_140120
    ctx->pc = 0x13FCF0u;
    ctx->pc = 0x13FCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FCF0u;
    // 0x13fcf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    sub_00140120_0x140120(rdram, ctx, runtime); return;
    ctx->pc = 0x13FCF8u;
    // 0x13fcf8: 0x0  nop
    ctx->pc = 0x13fcf8u;
    // NOP
    // 0x13fcfc: 0x0  nop
    ctx->pc = 0x13fcfcu;
    // NOP
    ctx->pc = 0x13fd00u;
}
