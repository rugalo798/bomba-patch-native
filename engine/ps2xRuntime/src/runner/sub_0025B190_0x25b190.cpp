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

// Function: sub_0025B190
// Address: 0x25b190 - 0x25b1b0
void sub_0025B190_0x25b190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B190_0x25b190");
#endif

    ctx->pc = 0x25b190u;

    // 0x25b190: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25B190u;
    {
        const bool branch_taken_0x25b190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B190u;
        // 0x25b194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b190) {
            ctx->pc = 0x25B19Cu;
            goto label_25b19c;
        }
    }
    ctx->pc = 0x25B198u;
    // 0x25b198: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x25b198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_25b19c:
    // 0x25b19c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B1A4u;
    // 0x25b1a4: 0x0  nop
    ctx->pc = 0x25b1a4u;
    // NOP
    // 0x25b1a8: 0x0  nop
    ctx->pc = 0x25b1a8u;
    // NOP
    // 0x25b1ac: 0x0  nop
    ctx->pc = 0x25b1acu;
    // NOP
    ctx->pc = 0x25b1b0u;
}
