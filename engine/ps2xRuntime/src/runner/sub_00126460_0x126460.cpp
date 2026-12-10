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

// Function: sub_00126460
// Address: 0x126460 - 0x126490
void sub_00126460_0x126460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126460_0x126460");
#endif

    switch (ctx->pc) {
        case 0x126474u: goto label_126474;
        case 0x12647cu: goto label_12647c;
        default: break;
    }

    ctx->pc = 0x126460u;

    // 0x126460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126464: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12646c: 0xc04146c  jal         func_1051B0
    ctx->pc = 0x12646Cu;
    SET_GPR_U32(ctx, 31, 0x126474u);
    ctx->pc = 0x126470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12646Cu;
    // 0x126470: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B0u, 0x12646Cu, 0x126474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126474u;
label_126474:
    // 0x126474: 0xc04145c  jal         func_105170
    ctx->pc = 0x126474u;
    SET_GPR_U32(ctx, 31, 0x12647Cu);
    ctx->pc = 0x126478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126474u;
    // 0x126478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105170u, 0x126474u, 0x12647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12647Cu;
label_12647c:
    // 0x12647c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x12647cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126480: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126484: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126488: 0x3e00008  jr          $ra
    ctx->pc = 0x126488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126488u;
        // 0x12648c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126490u;
}
