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

// Function: sub_001CDB60
// Address: 0x1cdb60 - 0x1cdb80
void sub_001CDB60_0x1cdb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDB60_0x1cdb60");
#endif

    ctx->pc = 0x1cdb60u;

    // 0x1cdb60: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDB60u;
    {
        const bool branch_taken_0x1cdb60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb60) {
            ctx->pc = 0x1CDB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDB60u;
            // 0x1cdb64: 0xc480003c  lwc1        $f0, 0x3C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDB6Cu;
            goto label_1cdb6c;
        }
    }
    ctx->pc = 0x1CDB68u;
    // 0x1cdb68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cdb68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cdb6c:
    // 0x1cdb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDB74u;
    // 0x1cdb74: 0x0  nop
    ctx->pc = 0x1cdb74u;
    // NOP
    // 0x1cdb78: 0x0  nop
    ctx->pc = 0x1cdb78u;
    // NOP
    // 0x1cdb7c: 0x0  nop
    ctx->pc = 0x1cdb7cu;
    // NOP
    ctx->pc = 0x1cdb80u;
}
