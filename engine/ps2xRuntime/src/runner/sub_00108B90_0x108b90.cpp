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

// Function: sub_00108B90
// Address: 0x108b90 - 0x108bb0
void sub_00108B90_0x108b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108B90_0x108b90");
#endif

    ctx->pc = 0x108b90u;

    // 0x108b90: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x108b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x108b94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x108b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x108b98: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x108b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x108b9c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x108b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x108ba0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x108ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x108ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x108BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108BA4u;
        // 0x108ba8: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108BACu;
    // 0x108bac: 0x0  nop
    ctx->pc = 0x108bacu;
    // NOP
    ctx->pc = 0x108bb0u;
}
