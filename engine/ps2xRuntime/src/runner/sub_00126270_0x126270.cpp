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

// Function: sub_00126270
// Address: 0x126270 - 0x1262a0
void sub_00126270_0x126270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126270_0x126270");
#endif

    switch (ctx->pc) {
        case 0x126284u: goto label_126284;
        default: break;
    }

    ctx->pc = 0x126270u;

    // 0x126270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126274: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126278: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12627c: 0xc0414e4  jal         func_105390
    ctx->pc = 0x12627Cu;
    SET_GPR_U32(ctx, 31, 0x126284u);
    ctx->pc = 0x126280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12627Cu;
    // 0x126280: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x12627Cu, 0x126284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126284u;
label_126284:
    // 0x126284: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x126284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126288: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12628c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12628cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126290: 0x3e00008  jr          $ra
    ctx->pc = 0x126290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126290u;
        // 0x126294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126298u;
    // 0x126298: 0x0  nop
    ctx->pc = 0x126298u;
    // NOP
    // 0x12629c: 0x0  nop
    ctx->pc = 0x12629cu;
    // NOP
    ctx->pc = 0x1262a0u;
}
