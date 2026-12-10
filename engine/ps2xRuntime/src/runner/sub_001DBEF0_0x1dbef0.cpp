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

// Function: sub_001DBEF0
// Address: 0x1dbef0 - 0x1dbf10
void sub_001DBEF0_0x1dbef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBEF0_0x1dbef0");
#endif

    ctx->pc = 0x1dbef0u;

    // 0x1dbef0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DBEF0u;
    {
        const bool branch_taken_0x1dbef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbef0) {
            ctx->pc = 0x1DBEFCu;
            goto label_1dbefc;
        }
    }
    ctx->pc = 0x1DBEF8u;
    // 0x1dbef8: 0xe48c0038  swc1        $f12, 0x38($a0)
    ctx->pc = 0x1dbef8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
label_1dbefc:
    // 0x1dbefc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBF04u;
    // 0x1dbf04: 0x0  nop
    ctx->pc = 0x1dbf04u;
    // NOP
    // 0x1dbf08: 0x0  nop
    ctx->pc = 0x1dbf08u;
    // NOP
    // 0x1dbf0c: 0x0  nop
    ctx->pc = 0x1dbf0cu;
    // NOP
    ctx->pc = 0x1dbf10u;
}
