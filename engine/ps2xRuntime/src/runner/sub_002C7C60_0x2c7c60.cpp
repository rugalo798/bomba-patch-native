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

// Function: sub_002C7C60
// Address: 0x2c7c60 - 0x2c7c80
void sub_002C7C60_0x2c7c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7C60_0x2c7c60");
#endif

    ctx->pc = 0x2c7c60u;

    // 0x2c7c60: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2c7c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2c7c64: 0x21902  srl         $v1, $v0, 4
    ctx->pc = 0x2c7c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x2c7c68: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2c7c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c7c6c: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2c7c6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2c7c70: 0x1812  mflo        $v1
    ctx->pc = 0x2c7c70u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2c7c74: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2c7c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c7c78: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C78u;
        // 0x2c7c7c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7C80u;
}
