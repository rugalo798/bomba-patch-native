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

// Function: sub_002416E0
// Address: 0x2416e0 - 0x241780
void sub_002416E0_0x2416e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002416E0_0x2416e0");
#endif

    switch (ctx->pc) {
        case 0x2416f0u: goto label_2416f0;
        case 0x241714u: goto label_241714;
        case 0x24171cu: goto label_24171c;
        case 0x241730u: goto label_241730;
        case 0x241738u: goto label_241738;
        case 0x241740u: goto label_241740;
        case 0x241748u: goto label_241748;
        case 0x241750u: goto label_241750;
        case 0x241758u: goto label_241758;
        case 0x241760u: goto label_241760;
        case 0x241768u: goto label_241768;
        case 0x241770u: goto label_241770;
        default: break;
    }

    ctx->pc = 0x2416e0u;

    // 0x2416e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2416e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2416e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2416e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2416e8: 0xc06d568  jal         func_1B55A0
    ctx->pc = 0x2416E8u;
    SET_GPR_U32(ctx, 31, 0x2416F0u);
    ctx->pc = 0x1B55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55A0u, 0x2416E8u, 0x2416F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2416F0u;
label_2416f0:
    // 0x2416f0: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x2416F0u;
    {
        const bool branch_taken_0x2416f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2416f0) {
            ctx->pc = 0x2416F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2416F0u;
            // 0x2416f4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241750u;
            goto label_241750;
        }
    }
    ctx->pc = 0x2416F8u;
    // 0x2416f8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2416f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2416fc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2416fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x241700: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x241700u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x241704: 0x10440016  beq         $v0, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x241704u;
    {
        const bool branch_taken_0x241704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x241704) {
            ctx->pc = 0x241760u;
            goto label_241760;
        }
    }
    ctx->pc = 0x24170Cu;
    // 0x24170c: 0xc08d984  jal         func_236610
    ctx->pc = 0x24170Cu;
    SET_GPR_U32(ctx, 31, 0x241714u);
    ctx->pc = 0x236610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236610u, 0x24170Cu, 0x241714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241714u;
label_241714:
    // 0x241714: 0xc08d9a0  jal         func_236680
    ctx->pc = 0x241714u;
    SET_GPR_U32(ctx, 31, 0x24171Cu);
    ctx->pc = 0x236680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236680u, 0x241714u, 0x24171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24171Cu;
label_24171c:
    // 0x24171c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24171cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241720: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x241720u;
    {
        const bool branch_taken_0x241720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x241720) {
            ctx->pc = 0x241724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241720u;
            // 0x241724: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241738u;
            goto label_241738;
        }
    }
    ctx->pc = 0x241728u;
    // 0x241728: 0xc08d05c  jal         func_234170
    ctx->pc = 0x241728u;
    SET_GPR_U32(ctx, 31, 0x241730u);
    ctx->pc = 0x24172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241728u;
    // 0x24172c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x241728u, 0x241730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241730u;
label_241730:
    // 0x241730: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x241730u;
    {
        const bool branch_taken_0x241730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241730) {
            ctx->pc = 0x241740u;
            goto label_241740;
        }
    }
    ctx->pc = 0x241738u;
label_241738:
    // 0x241738: 0xc08d05c  jal         func_234170
    ctx->pc = 0x241738u;
    SET_GPR_U32(ctx, 31, 0x241740u);
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x241738u, 0x241740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241740u;
label_241740:
    // 0x241740: 0xc08d980  jal         func_236600
    ctx->pc = 0x241740u;
    SET_GPR_U32(ctx, 31, 0x241748u);
    ctx->pc = 0x236600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236600u, 0x241740u, 0x241748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241748u;
label_241748:
    // 0x241748: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x241748u;
    {
        const bool branch_taken_0x241748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241748u;
        // 0x24174c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241748) {
            ctx->pc = 0x241770u;
            goto label_241770;
        }
    }
    ctx->pc = 0x241750u;
label_241750:
    // 0x241750: 0xc08d05c  jal         func_234170
    ctx->pc = 0x241750u;
    SET_GPR_U32(ctx, 31, 0x241758u);
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x241750u, 0x241758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241758u;
label_241758:
    // 0x241758: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x241758u;
    {
        const bool branch_taken_0x241758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241758) {
            ctx->pc = 0x241740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241740;
        }
    }
    ctx->pc = 0x241760u;
label_241760:
    // 0x241760: 0xc08d05c  jal         func_234170
    ctx->pc = 0x241760u;
    SET_GPR_U32(ctx, 31, 0x241768u);
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x241760u, 0x241768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241768u;
label_241768:
    // 0x241768: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x241768u;
    {
        const bool branch_taken_0x241768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241768) {
            ctx->pc = 0x241740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241740;
        }
    }
    ctx->pc = 0x241770u;
label_241770:
    // 0x241770: 0x3e00008  jr          $ra
    ctx->pc = 0x241770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241770u;
        // 0x241774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241778u;
    // 0x241778: 0x0  nop
    ctx->pc = 0x241778u;
    // NOP
    // 0x24177c: 0x0  nop
    ctx->pc = 0x24177cu;
    // NOP
    ctx->pc = 0x241780u;
}
