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

// Function: sub_00178030
// Address: 0x178030 - 0x178040
void sub_00178030_0x178030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178030_0x178030");
#endif

    ctx->pc = 0x178030u;

    // 0x178030: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x178030u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x178034: 0x3e00008  jr          $ra
    ctx->pc = 0x178034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178034u;
        // 0x178038: 0xe7809b68  swc1        $f0, -0x6498($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941544), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17803Cu;
    // 0x17803c: 0x0  nop
    ctx->pc = 0x17803cu;
    // NOP
    ctx->pc = 0x178040u;
}
