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

// Function: sub_0024B4A0
// Address: 0x24b4a0 - 0x24b4c0
void sub_0024B4A0_0x24b4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B4A0_0x24b4a0");
#endif

    ctx->pc = 0x24b4a0u;

    // 0x24b4a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24b4a4: 0xac60bfe4  sw          $zero, -0x401C($v1)
    ctx->pc = 0x24b4a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56BFE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE4u, _value); } while (0);
    // 0x24b4a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24b4ac: 0xac60bfe8  sw          $zero, -0x4018($v1)
    ctx->pc = 0x24b4acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56BFE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56BFE8u, _value); } while (0);
    // 0x24b4b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24b4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x24B4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B4B4u;
        // 0x24b4b8: 0xac60bffc  sw          $zero, -0x4004($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950908), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B4BCu;
    // 0x24b4bc: 0x0  nop
    ctx->pc = 0x24b4bcu;
    // NOP
    ctx->pc = 0x24b4c0u;
}
