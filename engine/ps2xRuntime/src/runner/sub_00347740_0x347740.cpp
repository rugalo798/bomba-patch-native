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

// Function: sub_00347740
// Address: 0x347740 - 0x347770
void sub_00347740_0x347740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00347740_0x347740");
#endif

    switch (ctx->pc) {
        case 0x34775cu: goto label_34775c;
        default: break;
    }

    ctx->pc = 0x347740u;

    // 0x347740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x347744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x347748: 0x8f84a25c  lw          $a0, -0x5DA4($gp)
    ctx->pc = 0x347748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943324)));
    // 0x34774c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34774Cu;
    {
        const bool branch_taken_0x34774c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34774c) {
            ctx->pc = 0x347760u;
            goto label_347760;
        }
    }
    ctx->pc = 0x347754u;
    // 0x347754: 0xc072c98  jal         func_1CB260
    ctx->pc = 0x347754u;
    SET_GPR_U32(ctx, 31, 0x34775Cu);
    ctx->pc = 0x1CB260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB260u, 0x347754u, 0x34775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34775Cu;
label_34775c:
    // 0x34775c: 0xaf80a25c  sw          $zero, -0x5DA4($gp)
    ctx->pc = 0x34775cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943324), GPR_U32(ctx, 0));
label_347760:
    // 0x347760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x347764: 0x3e00008  jr          $ra
    ctx->pc = 0x347764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347764u;
        // 0x347768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34776Cu;
    // 0x34776c: 0x0  nop
    ctx->pc = 0x34776cu;
    // NOP
    ctx->pc = 0x347770u;
}
