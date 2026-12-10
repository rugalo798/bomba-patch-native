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

// Function: sub_00175770
// Address: 0x175770 - 0x1757a0
void sub_00175770_0x175770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175770_0x175770");
#endif

    switch (ctx->pc) {
        case 0x175780u: goto label_175780;
        case 0x17578cu: goto label_17578c;
        case 0x175794u: goto label_175794;
        default: break;
    }

    ctx->pc = 0x175770u;

    // 0x175770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175778: 0xc091210  jal         func_244840
    ctx->pc = 0x175778u;
    SET_GPR_U32(ctx, 31, 0x175780u);
    ctx->pc = 0x244840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244840u, 0x175778u, 0x175780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175780u;
label_175780:
    // 0x175780: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x175780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x175784: 0xc0543b0  jal         func_150EC0
    ctx->pc = 0x175784u;
    SET_GPR_U32(ctx, 31, 0x17578Cu);
    ctx->pc = 0x175788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175784u;
    // 0x175788: 0x24849620  addiu       $a0, $a0, -0x69E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150EC0u, 0x175784u, 0x17578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17578Cu;
label_17578c:
    // 0x17578c: 0xc0911d0  jal         func_244740
    ctx->pc = 0x17578Cu;
    SET_GPR_U32(ctx, 31, 0x175794u);
    ctx->pc = 0x244740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244740u, 0x17578Cu, 0x175794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175794u;
label_175794:
    // 0x175794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175798: 0x3e00008  jr          $ra
    ctx->pc = 0x175798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175798u;
        // 0x17579c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1757A0u;
}
