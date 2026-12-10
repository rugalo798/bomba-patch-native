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

// Function: sub_001DC760
// Address: 0x1dc760 - 0x1dc7a0
void sub_001DC760_0x1dc760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC760_0x1dc760");
#endif

    switch (ctx->pc) {
        case 0x1dc770u: goto label_1dc770;
        case 0x1dc778u: goto label_1dc778;
        case 0x1dc780u: goto label_1dc780;
        case 0x1dc788u: goto label_1dc788;
        default: break;
    }

    ctx->pc = 0x1dc760u;

    // 0x1dc760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dc760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dc764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dc764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dc768: 0xc0771ec  jal         func_1DC7B0
    ctx->pc = 0x1DC768u;
    SET_GPR_U32(ctx, 31, 0x1DC770u);
    ctx->pc = 0x1DC7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7B0u, 0x1DC768u, 0x1DC770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC770u;
label_1dc770:
    // 0x1dc770: 0xc076ecc  jal         func_1DBB30
    ctx->pc = 0x1DC770u;
    SET_GPR_U32(ctx, 31, 0x1DC778u);
    ctx->pc = 0x1DBB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB30u, 0x1DC770u, 0x1DC778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC778u;
label_1dc778:
    // 0x1dc778: 0xc07863c  jal         func_1E18F0
    ctx->pc = 0x1DC778u;
    SET_GPR_U32(ctx, 31, 0x1DC780u);
    ctx->pc = 0x1E18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E18F0u, 0x1DC778u, 0x1DC780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC780u;
label_1dc780:
    // 0x1dc780: 0xc0773e0  jal         func_1DCF80
    ctx->pc = 0x1DC780u;
    SET_GPR_U32(ctx, 31, 0x1DC788u);
    ctx->pc = 0x1DCF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF80u, 0x1DC780u, 0x1DC788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC788u;
label_1dc788:
    // 0x1dc788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dc788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc78c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC78Cu;
        // 0x1dc790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC794u;
    // 0x1dc794: 0x0  nop
    ctx->pc = 0x1dc794u;
    // NOP
    // 0x1dc798: 0x0  nop
    ctx->pc = 0x1dc798u;
    // NOP
    // 0x1dc79c: 0x0  nop
    ctx->pc = 0x1dc79cu;
    // NOP
    ctx->pc = 0x1dc7a0u;
}
