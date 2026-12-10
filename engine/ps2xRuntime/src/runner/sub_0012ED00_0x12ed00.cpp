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

// Function: sub_0012ED00
// Address: 0x12ed00 - 0x12ed20
void sub_0012ED00_0x12ed00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ED00_0x12ed00");
#endif

    ctx->pc = 0x12ed00u;

    // 0x12ed00: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12ed00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12ed04: 0xac60b1d0  sw          $zero, -0x4E30($v1)
    ctx->pc = 0x12ed04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DB1D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1D0u, _value); } while (0);
    // 0x12ed08: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12ed08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12ed0c: 0x2463b280  addiu       $v1, $v1, -0x4D80
    ctx->pc = 0x12ed0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947456));
    // 0x12ed10: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x12ed10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DB280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB280u, _value); } while (0);
    // 0x12ed14: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12ed14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12ed18: 0x3e00008  jr          $ra
    ctx->pc = 0x12ED18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED18u;
        // 0x12ed1c: 0xac60b330  sw          $zero, -0x4CD0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294947632), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ED18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ED20u;
}
