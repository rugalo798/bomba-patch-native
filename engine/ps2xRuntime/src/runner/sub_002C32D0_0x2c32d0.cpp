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

// Function: sub_002C32D0
// Address: 0x2c32d0 - 0x2c3310
void sub_002C32D0_0x2c32d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C32D0_0x2c32d0");
#endif

    ctx->pc = 0x2c32d0u;

    // 0x2c32d0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2c32d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c32d4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x2c32d4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2c32d8: 0x1810  mfhi        $v1
    ctx->pc = 0x2c32d8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2c32dc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c32dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c32e0: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x2c32e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x2c32e4: 0x244244b0  addiu       $v0, $v0, 0x44B0
    ctx->pc = 0x2c32e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17584));
    // 0x2c32e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c32e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c32ec: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2c32ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2c32f0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2c32f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2c32f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c32f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c32f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c32f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c32fc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2c32fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c3300: 0x8315f24  j           func_C57C90
    ctx->pc = 0x2C3300u;
    ctx->pc = 0x2C3304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3300u;
    // 0x2c3304: 0x24c63310  addiu       $a2, $a2, 0x3310 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13072));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC57C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC57C90u, 0x2C3300u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2C3308u;
    // 0x2c3308: 0x0  nop
    ctx->pc = 0x2c3308u;
    // NOP
    // 0x2c330c: 0x0  nop
    ctx->pc = 0x2c330cu;
    // NOP
    ctx->pc = 0x2c3310u;
}
