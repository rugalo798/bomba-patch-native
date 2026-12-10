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

// Function: sub_002AE370
// Address: 0x2ae370 - 0x2ae450
void sub_002AE370_0x2ae370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE370_0x2ae370");
#endif

    switch (ctx->pc) {
        case 0x2ae38cu: goto label_2ae38c;
        case 0x2ae3a8u: goto label_2ae3a8;
        case 0x2ae3b0u: goto label_2ae3b0;
        case 0x2ae3b8u: goto label_2ae3b8;
        case 0x2ae3ccu: goto label_2ae3cc;
        case 0x2ae3e0u: goto label_2ae3e0;
        case 0x2ae3fcu: goto label_2ae3fc;
        case 0x2ae40cu: goto label_2ae40c;
        case 0x2ae414u: goto label_2ae414;
        case 0x2ae41cu: goto label_2ae41c;
        case 0x2ae430u: goto label_2ae430;
        default: break;
    }

    ctx->pc = 0x2ae370u;

    // 0x2ae370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae374: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae378: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae37c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae384: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE384u;
    SET_GPR_U32(ctx, 31, 0x2AE38Cu);
    ctx->pc = 0x2AE388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE384u;
    // 0x2ae388: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE384u, 0x2AE38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE38Cu;
label_2ae38c:
    // 0x2ae38c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae390: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ae390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ae394: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AE394u;
    {
        const bool branch_taken_0x2ae394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae394) {
            ctx->pc = 0x2AE3B0u;
            goto label_2ae3b0;
        }
    }
    ctx->pc = 0x2AE39Cu;
    // 0x2ae39c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ae39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ae3a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE3A0u;
    {
        const bool branch_taken_0x2ae3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae3a0) {
            ctx->pc = 0x2AE3B0u;
            goto label_2ae3b0;
        }
    }
    ctx->pc = 0x2AE3A8u;
label_2ae3a8:
    // 0x2ae3a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE3A8u;
    {
        const bool branch_taken_0x2ae3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE3A8u;
        // 0x2ae3ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae3a8) {
            ctx->pc = 0x2AE3CCu;
            goto label_2ae3cc;
        }
    }
    ctx->pc = 0x2AE3B0u;
label_2ae3b0:
    // 0x2ae3b0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE3B0u;
    SET_GPR_U32(ctx, 31, 0x2AE3B8u);
    ctx->pc = 0x2AE3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE3B0u;
    // 0x2ae3b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE3B0u, 0x2AE3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE3B8u;
label_2ae3b8:
    // 0x2ae3b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae3bc: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ae3bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae3c0: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ae3c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae3c4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AE3C4u;
    {
        const bool branch_taken_0x2ae3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE3C4u;
        // 0x2ae3c8: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae3c4) {
            ctx->pc = 0x2AE3A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae3a8;
        }
    }
    ctx->pc = 0x2AE3CCu;
label_2ae3cc:
    // 0x2ae3cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae3ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae3d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae3d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae3d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE3D8u;
        // 0x2ae3dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE3E0u;
label_2ae3e0:
    // 0x2ae3e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae3e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae3e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae3ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae3f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae3f4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE3F4u;
    SET_GPR_U32(ctx, 31, 0x2AE3FCu);
    ctx->pc = 0x2AE3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE3F4u;
    // 0x2ae3f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE3F4u, 0x2AE3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE3FCu;
label_2ae3fc:
    // 0x2ae3fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae400: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2ae400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2ae404: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE404u;
    {
        const bool branch_taken_0x2ae404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae404) {
            ctx->pc = 0x2AE408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE404u;
            // 0x2ae408: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE414u;
            goto label_2ae414;
        }
    }
    ctx->pc = 0x2AE40Cu;
label_2ae40c:
    // 0x2ae40c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE40Cu;
    {
        const bool branch_taken_0x2ae40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE40Cu;
        // 0x2ae410: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae40c) {
            ctx->pc = 0x2AE430u;
            goto label_2ae430;
        }
    }
    ctx->pc = 0x2AE414u;
label_2ae414:
    // 0x2ae414: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE414u;
    SET_GPR_U32(ctx, 31, 0x2AE41Cu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE414u, 0x2AE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE41Cu;
label_2ae41c:
    // 0x2ae41c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2ae41cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2ae420: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2ae420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae424: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ae424u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae428: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AE428u;
    {
        const bool branch_taken_0x2ae428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE428u;
        // 0x2ae42c: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae428) {
            ctx->pc = 0x2AE40Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae40c;
        }
    }
    ctx->pc = 0x2AE430u;
label_2ae430:
    // 0x2ae430: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae434: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae438: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae43c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE43Cu;
        // 0x2ae440: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE444u;
    // 0x2ae444: 0x0  nop
    ctx->pc = 0x2ae444u;
    // NOP
    // 0x2ae448: 0x0  nop
    ctx->pc = 0x2ae448u;
    // NOP
    // 0x2ae44c: 0x0  nop
    ctx->pc = 0x2ae44cu;
    // NOP
    ctx->pc = 0x2ae450u;
}
