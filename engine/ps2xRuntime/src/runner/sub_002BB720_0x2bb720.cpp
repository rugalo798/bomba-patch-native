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

// Function: sub_002BB720
// Address: 0x2bb720 - 0x2bb760
void sub_002BB720_0x2bb720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB720_0x2bb720");
#endif

    switch (ctx->pc) {
        case 0x2bb73cu: goto label_2bb73c;
        case 0x2bb74cu: goto label_2bb74c;
        default: break;
    }

    ctx->pc = 0x2bb720u;

    // 0x2bb720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bb720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bb724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bb724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bb728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bb72c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2bb72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb730: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bb730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bb734: 0xc0aedd8  jal         func_2BB760
    ctx->pc = 0x2BB734u;
    SET_GPR_U32(ctx, 31, 0x2BB73Cu);
    ctx->pc = 0x2BB738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB734u;
    // 0x2bb738: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB760u, 0x2BB734u, 0x2BB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB73Cu;
label_2bb73c:
    // 0x2bb73c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bb73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bb740: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bb740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb744: 0xc0aedd8  jal         func_2BB760
    ctx->pc = 0x2BB744u;
    SET_GPR_U32(ctx, 31, 0x2BB74Cu);
    ctx->pc = 0x2BB748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB744u;
    // 0x2bb748: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB760u, 0x2BB744u, 0x2BB74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB74Cu;
label_2bb74c:
    // 0x2bb74c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bb74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bb750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb754: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB754u;
        // 0x2bb758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB75Cu;
    // 0x2bb75c: 0x0  nop
    ctx->pc = 0x2bb75cu;
    // NOP
    ctx->pc = 0x2bb760u;
}
