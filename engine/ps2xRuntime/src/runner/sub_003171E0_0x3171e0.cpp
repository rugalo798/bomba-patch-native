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

// Function: sub_003171E0
// Address: 0x3171e0 - 0x317250
void sub_003171E0_0x3171e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003171E0_0x3171e0");
#endif

    switch (ctx->pc) {
        case 0x317238u: goto label_317238;
        default: break;
    }

    ctx->pc = 0x3171e0u;

    // 0x3171e0: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3171e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3171e4: 0x9042bbef  lbu         $v0, -0x4411($v0)
    ctx->pc = 0x3171e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CBBEFu));
    // 0x3171e8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3171E8u;
    {
        const bool branch_taken_0x3171e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3171e8) {
            ctx->pc = 0x317238u;
            goto label_317238;
        }
    }
    ctx->pc = 0x3171F0u;
    // 0x3171f0: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3171f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3171f4: 0x9042bbf0  lbu         $v0, -0x4410($v0)
    ctx->pc = 0x3171f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CBBF0u));
    // 0x3171f8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3171F8u;
    {
        const bool branch_taken_0x3171f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3171f8) {
            ctx->pc = 0x317238u;
            goto label_317238;
        }
    }
    ctx->pc = 0x317200u;
    // 0x317200: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x317200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x317204: 0x9042bbf2  lbu         $v0, -0x440E($v0)
    ctx->pc = 0x317204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CBBF2u));
    // 0x317208: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x317208u;
    {
        const bool branch_taken_0x317208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317208) {
            ctx->pc = 0x317238u;
            goto label_317238;
        }
    }
    ctx->pc = 0x317210u;
    // 0x317210: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x317210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x317214: 0x9042bbf1  lbu         $v0, -0x440F($v0)
    ctx->pc = 0x317214u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CBBF1u));
    // 0x317218: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x317218u;
    {
        const bool branch_taken_0x317218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317218) {
            ctx->pc = 0x317238u;
            goto label_317238;
        }
    }
    ctx->pc = 0x317220u;
    // 0x317220: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x317220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x317224: 0x9042bbf4  lbu         $v0, -0x440C($v0)
    ctx->pc = 0x317224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CBBF4u));
    // 0x317228: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317228u;
    {
        const bool branch_taken_0x317228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317228) {
            ctx->pc = 0x317238u;
            goto label_317238;
        }
    }
    ctx->pc = 0x317230u;
    // 0x317230: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x317230u;
    {
        const bool branch_taken_0x317230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317230u;
        // 0x317234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317230) {
            ctx->pc = 0x31723Cu;
            goto label_31723c;
        }
    }
    ctx->pc = 0x317238u;
label_317238:
    // 0x317238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31723c:
    // 0x31723c: 0x3e00008  jr          $ra
    ctx->pc = 0x31723Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31723Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317244u;
    // 0x317244: 0x0  nop
    ctx->pc = 0x317244u;
    // NOP
    // 0x317248: 0x0  nop
    ctx->pc = 0x317248u;
    // NOP
    // 0x31724c: 0x0  nop
    ctx->pc = 0x31724cu;
    // NOP
    ctx->pc = 0x317250u;
}
