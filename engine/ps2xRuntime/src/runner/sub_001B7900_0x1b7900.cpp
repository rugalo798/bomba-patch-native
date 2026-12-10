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

// Function: sub_001B7900
// Address: 0x1b7900 - 0x1b7920
void sub_001B7900_0x1b7900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7900_0x1b7900");
#endif

    switch (ctx->pc) {
        case 0x1b7914u: goto label_1b7914;
        default: break;
    }

    ctx->pc = 0x1b7900u;

    // 0x1b7900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7904: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7904u;
    {
        const bool branch_taken_0x1b7904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7904u;
        // 0x1b7908: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7904) {
            ctx->pc = 0x1B7914u;
            goto label_1b7914;
        }
    }
    ctx->pc = 0x1B790Cu;
    // 0x1b790c: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x1B790Cu;
    SET_GPR_U32(ctx, 31, 0x1B7914u);
    ctx->pc = 0x1B7910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B790Cu;
    // 0x1b7910: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x1B790Cu, 0x1B7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7914u;
label_1b7914:
    // 0x1b7914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7918: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7918u;
        // 0x1b791c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7920u;
}
