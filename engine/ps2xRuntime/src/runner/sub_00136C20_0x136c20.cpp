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

// Function: sub_00136C20
// Address: 0x136c20 - 0x136c40
void sub_00136C20_0x136c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136C20_0x136c20");
#endif

    ctx->pc = 0x136c20u;

    // 0x136c20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x136c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136c24: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136c28: 0xac66cbd4  sw          $a2, -0x342C($v1)
    ctx->pc = 0x136c28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCBD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD4u, _value); } while (0);
    // 0x136c2c: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x136c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x136c30: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136c34: 0xaca4cbdc  sw          $a0, -0x3424($a1)
    ctx->pc = 0x136c34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCBDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBDCu, _value); } while (0);
    // 0x136c38: 0x3e00008  jr          $ra
    ctx->pc = 0x136C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136C38u;
        // 0x136c3c: 0xac60cbe0  sw          $zero, -0x3420($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953952), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136C40u;
}
