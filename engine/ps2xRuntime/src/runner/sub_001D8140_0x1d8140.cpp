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

// Function: sub_001D8140
// Address: 0x1d8140 - 0x1d8170
void sub_001D8140_0x1d8140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8140_0x1d8140");
#endif

    switch (ctx->pc) {
        case 0x1d815cu: goto label_1d815c;
        default: break;
    }

    ctx->pc = 0x1d8140u;

    // 0x1d8140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d8140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d8144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d8144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d8148: 0x90830078  lbu         $v1, 0x78($a0)
    ctx->pc = 0x1d8148u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x1d814c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D814Cu;
    {
        const bool branch_taken_0x1d814c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d814c) {
            ctx->pc = 0x1D815Cu;
            goto label_1d815c;
        }
    }
    ctx->pc = 0x1D8154u;
    // 0x1d8154: 0xc07605c  jal         func_1D8170
    ctx->pc = 0x1D8154u;
    SET_GPR_U32(ctx, 31, 0x1D815Cu);
    ctx->pc = 0x1D8170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8170u, 0x1D8154u, 0x1D815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D815Cu;
label_1d815c:
    // 0x1d815c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d815cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8160: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8160u;
        // 0x1d8164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8168u;
    // 0x1d8168: 0x0  nop
    ctx->pc = 0x1d8168u;
    // NOP
    // 0x1d816c: 0x0  nop
    ctx->pc = 0x1d816cu;
    // NOP
    ctx->pc = 0x1d8170u;
}
