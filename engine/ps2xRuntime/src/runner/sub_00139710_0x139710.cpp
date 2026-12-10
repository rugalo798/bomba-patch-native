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

// Function: sub_00139710
// Address: 0x139710 - 0x139740
void sub_00139710_0x139710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139710_0x139710");
#endif

    ctx->pc = 0x139710u;

    // 0x139710: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139714: 0x9044d690  lbu         $a0, -0x2970($v0)
    ctx->pc = 0x139714u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x4DD690u));
    // 0x139718: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x139718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13971c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13971cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139720: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x139720u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x139724: 0x2442d110  addiu       $v0, $v0, -0x2EF0
    ctx->pc = 0x139724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955280));
    // 0x139728: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x139728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x13972c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13972cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139730: 0x8040346  j           func_100D18
    ctx->pc = 0x139730u;
    ctx->pc = 0x139734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139730u;
    // 0x139734: 0x24440050  addiu       $a0, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100D18u;
    sub_00100D18_0x100d18(rdram, ctx, runtime); return;
    ctx->pc = 0x139738u;
    // 0x139738: 0x0  nop
    ctx->pc = 0x139738u;
    // NOP
    // 0x13973c: 0x0  nop
    ctx->pc = 0x13973cu;
    // NOP
    ctx->pc = 0x139740u;
}
