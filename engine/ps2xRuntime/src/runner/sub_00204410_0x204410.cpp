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

// Function: sub_00204410
// Address: 0x204410 - 0x2044b0
void sub_00204410_0x204410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204410_0x204410");
#endif

    switch (ctx->pc) {
        case 0x204440u: goto label_204440;
        case 0x204450u: goto label_204450;
        case 0x204460u: goto label_204460;
        case 0x204468u: goto label_204468;
        case 0x20446cu: goto label_20446c;
        case 0x20447cu: goto label_20447c;
        case 0x204498u: goto label_204498;
        default: break;
    }

    ctx->pc = 0x204410u;

    // 0x204410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x204410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x204414: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x204414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x204418: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x204418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20441c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20441cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204420: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x204420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204424: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x204424u;
    {
        const bool branch_taken_0x204424 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x204428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204424u;
        // 0x204428: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204424) {
            ctx->pc = 0x204498u;
            goto label_204498;
        }
    }
    ctx->pc = 0x20442Cu;
    // 0x20442c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x20442cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x204430: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x204430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x204434: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x204434u;
    {
        const bool branch_taken_0x204434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x204438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204434u;
        // 0x204438: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204434) {
            ctx->pc = 0x204468u;
            goto label_204468;
        }
    }
    ctx->pc = 0x20443Cu;
    // 0x20443c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x20443cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_204440:
    // 0x204440: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x204440u;
    {
        const bool branch_taken_0x204440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x204440) {
            ctx->pc = 0x204450u;
            goto label_204450;
        }
    }
    ctx->pc = 0x204448u;
    // 0x204448: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x204448u;
    SET_GPR_U32(ctx, 31, 0x204450u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x204448u, 0x204450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204450u;
label_204450:
    // 0x204450: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x204450u;
    {
        const bool branch_taken_0x204450 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x204450) {
            ctx->pc = 0x204498u;
            goto label_204498;
        }
    }
    ctx->pc = 0x204458u;
    // 0x204458: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x204458u;
    SET_GPR_U32(ctx, 31, 0x204460u);
    ctx->pc = 0x20445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204458u;
    // 0x20445c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x204458u, 0x204460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204460u;
label_204460:
    // 0x204460: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x204460u;
    {
        const bool branch_taken_0x204460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204460u;
        // 0x204464: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204460) {
            ctx->pc = 0x20449Cu;
            goto label_20449c;
        }
    }
    ctx->pc = 0x204468u;
label_204468:
    // 0x204468: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x204468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20446c:
    // 0x20446c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x20446cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x204470: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x204470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x204474: 0xc074b78  jal         func_1D2DE0
    ctx->pc = 0x204474u;
    SET_GPR_U32(ctx, 31, 0x20447Cu);
    ctx->pc = 0x204478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204474u;
    // 0x204478: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE0u, 0x204474u, 0x20447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20447Cu;
label_20447c:
    // 0x20447c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x20447cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x204480: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x204480u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x204484: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x204484u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x204488: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x204488u;
    {
        const bool branch_taken_0x204488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204488u;
        // 0x20448c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204488) {
            ctx->pc = 0x20446Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20446c;
        }
    }
    ctx->pc = 0x204490u;
    // 0x204490: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x204490u;
    {
        const bool branch_taken_0x204490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204490u;
        // 0x204494: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204490) {
            ctx->pc = 0x204440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204440;
        }
    }
    ctx->pc = 0x204498u;
label_204498:
    // 0x204498: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x204498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_20449c:
    // 0x20449c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20449cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2044a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2044a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2044a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2044a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2044a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2044A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2044ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2044A8u;
        // 0x2044ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2044A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2044B0u;
}
