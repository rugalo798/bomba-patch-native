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

// Function: sub_002C7C30
// Address: 0x2c7c30 - 0x2c7c60
void sub_002C7C30_0x2c7c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7C30_0x2c7c30");
#endif

    ctx->pc = 0x2c7c30u;

    // 0x2c7c30: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2c7c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c7c34: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2c7c34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2c7c38: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x2c7c38u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2c7c3c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2c7c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c7c40: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C7C40u;
    {
        const bool branch_taken_0x2c7c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7c40) {
            ctx->pc = 0x2C7C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7C40u;
            // 0x2c7c44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7C48u;
            goto label_2c7c48;
        }
    }
    ctx->pc = 0x2C7C48u;
label_2c7c48:
    // 0x2c7c48: 0x1012  mflo        $v0
    ctx->pc = 0x2c7c48u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2c7c4c: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x2c7c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c7c50: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x2c7c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c7c54: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C54u;
        // 0x2c7c58: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7C5Cu;
    // 0x2c7c5c: 0x0  nop
    ctx->pc = 0x2c7c5cu;
    // NOP
    ctx->pc = 0x2c7c60u;
}
