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

// Function: sub_002E73F0
// Address: 0x2e73f0 - 0x2e7480
void sub_002E73F0_0x2e73f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E73F0_0x2e73f0");
#endif

    switch (ctx->pc) {
        case 0x2e7404u: goto label_2e7404;
        case 0x2e741cu: goto label_2e741c;
        case 0x2e7434u: goto label_2e7434;
        case 0x2e743cu: goto label_2e743c;
        case 0x2e7444u: goto label_2e7444;
        case 0x2e744cu: goto label_2e744c;
        case 0x2e745cu: goto label_2e745c;
        case 0x2e7464u: goto label_2e7464;
        case 0x2e746cu: goto label_2e746c;
        default: break;
    }

    ctx->pc = 0x2e73f0u;

    // 0x2e73f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e73f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e73f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e73f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e73f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e73f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e73fc: 0xc08c3f4  jal         func_230FD0
    ctx->pc = 0x2E73FCu;
    SET_GPR_U32(ctx, 31, 0x2E7404u);
    ctx->pc = 0x2E7400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E73FCu;
    // 0x2e7400: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230FD0u, 0x2E73FCu, 0x2E7404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7404u;
label_2e7404:
    // 0x2e7404: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e7404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e7408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e740c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2E740Cu;
    {
        const bool branch_taken_0x2e740c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e740c) {
            ctx->pc = 0x2E7444u;
            goto label_2e7444;
        }
    }
    ctx->pc = 0x2E7414u;
    // 0x2e7414: 0xc08c40c  jal         func_231030
    ctx->pc = 0x2E7414u;
    SET_GPR_U32(ctx, 31, 0x2E741Cu);
    ctx->pc = 0x231030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231030u, 0x2E7414u, 0x2E741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E741Cu;
label_2e741c:
    // 0x2e741c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e741cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e7420: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e7424: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E7424u;
    {
        const bool branch_taken_0x2e7424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e7424) {
            ctx->pc = 0x2E7444u;
            goto label_2e7444;
        }
    }
    ctx->pc = 0x2E742Cu;
    // 0x2e742c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E742Cu;
    SET_GPR_U32(ctx, 31, 0x2E7434u);
    ctx->pc = 0x2E7430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E742Cu;
    // 0x2e7430: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E742Cu, 0x2E7434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7434u;
label_2e7434:
    // 0x2e7434: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E7434u;
    SET_GPR_U32(ctx, 31, 0x2E743Cu);
    ctx->pc = 0x2E7438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7434u;
    // 0x2e7438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E7434u, 0x2E743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E743Cu;
label_2e743c:
    // 0x2e743c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E743Cu;
    {
        const bool branch_taken_0x2e743c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E743Cu;
        // 0x2e7440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e743c) {
            ctx->pc = 0x2E7470u;
            goto label_2e7470;
        }
    }
    ctx->pc = 0x2E7444u;
label_2e7444:
    // 0x2e7444: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x2E7444u;
    SET_GPR_U32(ctx, 31, 0x2E744Cu);
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x2E7444u, 0x2E744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E744Cu;
label_2e744c:
    // 0x2e744c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E744Cu;
    {
        const bool branch_taken_0x2e744c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e744c) {
            ctx->pc = 0x2E7450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E744Cu;
            // 0x2e7450: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E745Cu;
            goto label_2e745c;
        }
    }
    ctx->pc = 0x2E7454u;
    // 0x2e7454: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E7454u;
    {
        const bool branch_taken_0x2e7454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7454u;
        // 0x2e7458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7454) {
            ctx->pc = 0x2E7470u;
            goto label_2e7470;
        }
    }
    ctx->pc = 0x2E745Cu;
label_2e745c:
    // 0x2e745c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E745Cu;
    SET_GPR_U32(ctx, 31, 0x2E7464u);
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E745Cu, 0x2E7464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7464u;
label_2e7464:
    // 0x2e7464: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E7464u;
    SET_GPR_U32(ctx, 31, 0x2E746Cu);
    ctx->pc = 0x2E7468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7464u;
    // 0x2e7468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E7464u, 0x2E746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E746Cu;
label_2e746c:
    // 0x2e746c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e746cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7470:
    // 0x2e7470: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7474: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7478: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7478u;
        // 0x2e747c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7480u;
}
