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

// Function: sub_0012D010
// Address: 0x12d010 - 0x12d020
void sub_0012D010_0x12d010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D010_0x12d010");
#endif

    ctx->pc = 0x12d010u;

    // 0x12d010: 0xc7809aac  lwc1        $f0, -0x6554($gp)
    ctx->pc = 0x12d010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d014: 0x3e00008  jr          $ra
    ctx->pc = 0x12D014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D014u;
        // 0x12d018: 0x46006002  mul.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D01Cu;
    // 0x12d01c: 0x0  nop
    ctx->pc = 0x12d01cu;
    // NOP
    ctx->pc = 0x12d020u;
}
