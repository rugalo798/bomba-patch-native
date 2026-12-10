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

// Function: sub_00216710
// Address: 0x216710 - 0x216730
void sub_00216710_0x216710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216710_0x216710");
#endif

    ctx->pc = 0x216710u;

    // 0x216710: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x216710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x216714: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x216714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x216718: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x216718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x21671c: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x21671cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x216720: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216724: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x216724u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x216728: 0x80859cc  j           func_216730
    ctx->pc = 0x216728u;
    ctx->pc = 0x21672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216728u;
    // 0x21672c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    sub_00216730_0x216730(rdram, ctx, runtime); return;
    ctx->pc = 0x216730u;
}
