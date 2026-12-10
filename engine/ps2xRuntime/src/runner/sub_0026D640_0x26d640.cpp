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

// Function: sub_0026D640
// Address: 0x26d640 - 0x26d660
void sub_0026D640_0x26d640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D640_0x26d640");
#endif

    ctx->pc = 0x26d640u;

    // 0x26d640: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26d640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26d644: 0xac60f580  sw          $zero, -0xA80($v1)
    ctx->pc = 0x26d644u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57F580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57F580u, _value); } while (0);
    // 0x26d648: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26d648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26d64c: 0x3e00008  jr          $ra
    ctx->pc = 0x26D64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D64Cu;
        // 0x26d650: 0xac60f584  sw          $zero, -0xA7C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964612), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D654u;
    // 0x26d654: 0x0  nop
    ctx->pc = 0x26d654u;
    // NOP
    // 0x26d658: 0x0  nop
    ctx->pc = 0x26d658u;
    // NOP
    // 0x26d65c: 0x0  nop
    ctx->pc = 0x26d65cu;
    // NOP
    ctx->pc = 0x26d660u;
}
