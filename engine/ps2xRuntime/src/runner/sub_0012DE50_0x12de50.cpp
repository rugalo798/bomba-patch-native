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

// Function: sub_0012DE50
// Address: 0x12de50 - 0x12de60
void sub_0012DE50_0x12de50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DE50_0x12de50");
#endif

    ctx->pc = 0x12de50u;

    // 0x12de50: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12de50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12de54: 0x3e00008  jr          $ra
    ctx->pc = 0x12DE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DE54u;
        // 0x12de58: 0xc440b5a0  lwc1        $f0, -0x4A60($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294948256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DE5Cu;
    // 0x12de5c: 0x0  nop
    ctx->pc = 0x12de5cu;
    // NOP
    ctx->pc = 0x12de60u;
}
