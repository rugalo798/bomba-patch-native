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

// Function: sub_0012D020
// Address: 0x12d020 - 0x12d040
void sub_0012D020_0x12d020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D020_0x12d020");
#endif

    ctx->pc = 0x12d020u;

    // 0x12d020: 0xc7809aac  lwc1        $f0, -0x6554($gp)
    ctx->pc = 0x12d020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d024: 0x0  nop
    ctx->pc = 0x12d024u;
    // NOP
    // 0x12d028: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x12d028u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x12d02c: 0x0  nop
    ctx->pc = 0x12d02cu;
    // NOP
    // 0x12d030: 0x0  nop
    ctx->pc = 0x12d030u;
    // NOP
    // 0x12d034: 0x3e00008  jr          $ra
    ctx->pc = 0x12D034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D03Cu;
    // 0x12d03c: 0x0  nop
    ctx->pc = 0x12d03cu;
    // NOP
    ctx->pc = 0x12d040u;
}
