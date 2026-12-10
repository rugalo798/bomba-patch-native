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

// Function: sub_00261EB0
// Address: 0x261eb0 - 0x261ed0
void sub_00261EB0_0x261eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261EB0_0x261eb0");
#endif

    ctx->pc = 0x261eb0u;

    // 0x261eb0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261eb4: 0xa060d1a3  sb          $zero, -0x2E5D($v1)
    ctx->pc = 0x261eb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1A3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1A3u, _value); } while (0);
    // 0x261eb8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x261EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261EBCu;
        // 0x261ec0: 0xa060d1a4  sb          $zero, -0x2E5C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294955428), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261EC4u;
    // 0x261ec4: 0x0  nop
    ctx->pc = 0x261ec4u;
    // NOP
    // 0x261ec8: 0x0  nop
    ctx->pc = 0x261ec8u;
    // NOP
    // 0x261ecc: 0x0  nop
    ctx->pc = 0x261eccu;
    // NOP
    ctx->pc = 0x261ed0u;
}
