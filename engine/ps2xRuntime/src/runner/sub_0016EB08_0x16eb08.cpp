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

// Function: sub_0016EB08
// Address: 0x16eb08 - 0x16eb20
void sub_0016EB08_0x16eb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EB08_0x16eb08");
#endif

    ctx->pc = 0x16eb08u;

    // 0x16eb08: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16eb0c: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16eb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16eb10: 0xac44f35c  sw          $a0, -0xCA4($v0)
    ctx->pc = 0x16eb10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x36F35Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x36F35Cu, _value); } while (0);
    // 0x16eb14: 0x3e00008  jr          $ra
    ctx->pc = 0x16EB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB14u;
        // 0x16eb18: 0xac65f360  sw          $a1, -0xCA0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964064), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EB1Cu;
    // 0x16eb1c: 0x0  nop
    ctx->pc = 0x16eb1cu;
    // NOP
    ctx->pc = 0x16eb20u;
}
