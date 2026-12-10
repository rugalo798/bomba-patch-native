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

// Function: sub_0019E590
// Address: 0x19e590 - 0x19e5b0
void sub_0019E590_0x19e590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E590_0x19e590");
#endif

    ctx->pc = 0x19e590u;

    // 0x19e590: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e594: 0xac64fdec  sw          $a0, -0x214($v1)
    ctx->pc = 0x19e594u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFDECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDECu, _value); } while (0);
    // 0x19e598: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e59c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E59Cu;
        // 0x19e5a0: 0xac64fdf0  sw          $a0, -0x210($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966768), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E5A4u;
    // 0x19e5a4: 0x0  nop
    ctx->pc = 0x19e5a4u;
    // NOP
    // 0x19e5a8: 0x0  nop
    ctx->pc = 0x19e5a8u;
    // NOP
    // 0x19e5ac: 0x0  nop
    ctx->pc = 0x19e5acu;
    // NOP
    ctx->pc = 0x19e5b0u;
}
