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

// Function: sub_0013B950
// Address: 0x13b950 - 0x13b980
void sub_0013B950_0x13b950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B950_0x13b950");
#endif

    ctx->pc = 0x13b950u;

    // 0x13b950: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b954: 0x9043d690  lbu         $v1, -0x2970($v0)
    ctx->pc = 0x13b954u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4DD690u));
    // 0x13b958: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b95c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x13b95cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x13b960: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x13b960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956676)));
    // 0x13b964: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x13b964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x13b968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13b968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13b96c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13b970: 0x3e00008  jr          $ra
    ctx->pc = 0x13B970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B970u;
        // 0x13b974: 0x8c420018  lw          $v0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B978u;
    // 0x13b978: 0x0  nop
    ctx->pc = 0x13b978u;
    // NOP
    // 0x13b97c: 0x0  nop
    ctx->pc = 0x13b97cu;
    // NOP
    ctx->pc = 0x13b980u;
}
