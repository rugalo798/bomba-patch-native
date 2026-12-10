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

// Function: sub_001B36D0
// Address: 0x1b36d0 - 0x1b3bb0
void sub_001B36D0_0x1b36d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B36D0_0x1b36d0");
#endif

    switch (ctx->pc) {
        case 0x1b3718u: goto label_1b3718;
        case 0x1b3724u: goto label_1b3724;
        case 0x1b3734u: goto label_1b3734;
        case 0x1b374cu: goto label_1b374c;
        case 0x1b3758u: goto label_1b3758;
        case 0x1b3764u: goto label_1b3764;
        case 0x1b3798u: goto label_1b3798;
        case 0x1b37b0u: goto label_1b37b0;
        case 0x1b37c0u: goto label_1b37c0;
        case 0x1b37d4u: goto label_1b37d4;
        case 0x1b37ecu: goto label_1b37ec;
        case 0x1b37fcu: goto label_1b37fc;
        case 0x1b3820u: goto label_1b3820;
        case 0x1b3828u: goto label_1b3828;
        case 0x1b3840u: goto label_1b3840;
        case 0x1b384cu: goto label_1b384c;
        case 0x1b3854u: goto label_1b3854;
        case 0x1b385cu: goto label_1b385c;
        case 0x1b3868u: goto label_1b3868;
        case 0x1b3870u: goto label_1b3870;
        case 0x1b3878u: goto label_1b3878;
        case 0x1b38acu: goto label_1b38ac;
        case 0x1b38c4u: goto label_1b38c4;
        case 0x1b38d0u: goto label_1b38d0;
        case 0x1b38e4u: goto label_1b38e4;
        case 0x1b38f0u: goto label_1b38f0;
        case 0x1b3900u: goto label_1b3900;
        case 0x1b3980u: goto label_1b3980;
        case 0x1b398cu: goto label_1b398c;
        case 0x1b399cu: goto label_1b399c;
        case 0x1b39b4u: goto label_1b39b4;
        case 0x1b39c0u: goto label_1b39c0;
        case 0x1b39f8u: goto label_1b39f8;
        case 0x1b3a10u: goto label_1b3a10;
        case 0x1b3a20u: goto label_1b3a20;
        case 0x1b3a34u: goto label_1b3a34;
        case 0x1b3a4cu: goto label_1b3a4c;
        case 0x1b3a5cu: goto label_1b3a5c;
        case 0x1b3a80u: goto label_1b3a80;
        case 0x1b3a88u: goto label_1b3a88;
        case 0x1b3aa0u: goto label_1b3aa0;
        case 0x1b3aacu: goto label_1b3aac;
        case 0x1b3ab4u: goto label_1b3ab4;
        case 0x1b3abcu: goto label_1b3abc;
        case 0x1b3ac8u: goto label_1b3ac8;
        case 0x1b3ad0u: goto label_1b3ad0;
        case 0x1b3ad8u: goto label_1b3ad8;
        case 0x1b3b0cu: goto label_1b3b0c;
        case 0x1b3b24u: goto label_1b3b24;
        case 0x1b3b30u: goto label_1b3b30;
        case 0x1b3b44u: goto label_1b3b44;
        case 0x1b3b50u: goto label_1b3b50;
        case 0x1b3b60u: goto label_1b3b60;
        case 0x1b3ba0u: goto label_1b3ba0;
        default: break;
    }

    ctx->pc = 0x1b36d0u;

    // 0x1b36d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b36d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b36d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b36d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b36d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b36d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b36dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b36dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b36e0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b36e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b36e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b36e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b36e8: 0x2aa1000e  slti        $at, $s5, 0xE
    ctx->pc = 0x1b36e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b36ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b36ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b36f0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b36f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b36f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b36f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b36f8: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x1B36F8u;
    {
        const bool branch_taken_0x1b36f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B36F8u;
        // 0x1b36fc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b36f8) {
            ctx->pc = 0x1B3838u;
            goto label_1b3838;
        }
    }
    ctx->pc = 0x1B3700u;
    // 0x1b3700: 0x1280004d  beqz        $s4, . + 4 + (0x4D << 2)
    ctx->pc = 0x1B3700u;
    {
        const bool branch_taken_0x1b3700 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3700) {
            ctx->pc = 0x1B3838u;
            goto label_1b3838;
        }
    }
    ctx->pc = 0x1B3708u;
    // 0x1b3708: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b370c: 0x8c422408  lw          $v0, 0x2408($v0)
    ctx->pc = 0x1b370cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502408u));
    // 0x1b3710: 0x5040004b  beql        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x1B3710u;
    {
        const bool branch_taken_0x1b3710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3710) {
            ctx->pc = 0x1B3714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3710u;
            // 0x1b3714: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3840u;
            goto label_1b3840;
        }
    }
    ctx->pc = 0x1B3718u;
label_1b3718:
    // 0x1b3718: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b3718u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b371c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b371cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3720: 0x26102400  addiu       $s0, $s0, 0x2400
    ctx->pc = 0x1b3720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9216));
label_1b3724:
    // 0x1b3724: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1b3724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1b3728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b372c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B372Cu;
    SET_GPR_U32(ctx, 31, 0x1B3734u);
    ctx->pc = 0x1B3730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B372Cu;
    // 0x1b3730: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B372Cu, 0x1B3734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3734u;
label_1b3734:
    // 0x1b3734: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b3734u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b3738: 0x2a220018  slti        $v0, $s1, 0x18
    ctx->pc = 0x1b3738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b373c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B373Cu;
    {
        const bool branch_taken_0x1b373c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B373Cu;
        // 0x1b3740: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b373c) {
            ctx->pc = 0x1B3724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3724;
        }
    }
    ctx->pc = 0x1B3744u;
    // 0x1b3744: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3744u;
    SET_GPR_U32(ctx, 31, 0x1B374Cu);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3744u, 0x1B374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B374Cu;
label_1b374c:
    // 0x1b374c: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1b374cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1b3750: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B3750u;
    {
        const bool branch_taken_0x1b3750 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3750u;
        // 0x1b3754: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3750) {
            ctx->pc = 0x1B3838u;
            goto label_1b3838;
        }
    }
    ctx->pc = 0x1B3758u;
label_1b3758:
    // 0x1b3758: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x1b3758u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b375c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B375Cu;
    SET_GPR_U32(ctx, 31, 0x1B3764u);
    ctx->pc = 0x1B3760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B375Cu;
    // 0x1b3760: 0x8e840004  lw          $a0, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B375Cu, 0x1B3764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3764u;
label_1b3764:
    // 0x1b3764: 0x2e01000f  sltiu       $at, $s0, 0xF
    ctx->pc = 0x1b3764u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1b3768: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1B3768u;
    {
        const bool branch_taken_0x1b3768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3768u;
        // 0x1b376c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3768) {
            ctx->pc = 0x1B3798u;
            goto label_1b3798;
        }
    }
    ctx->pc = 0x1B3770u;
    // 0x1b3770: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b3770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b3774: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b3774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b3778: 0x24633a40  addiu       $v1, $v1, 0x3A40
    ctx->pc = 0x1b3778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14912));
    // 0x1b377c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b377cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3780: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3784: 0x400008  jr          $v0
    ctx->pc = 0x1B3784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3790u: goto label_1b3790;
            case 0x1B3798u: goto label_1b3798;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3784u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B378Cu;
    // 0x1b378c: 0x0  nop
    ctx->pc = 0x1b378cu;
    // NOP
label_1b3790:
    // 0x1b3790: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3790u;
    {
        const bool branch_taken_0x1b3790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3790u;
        // 0x1b3794: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3790) {
            ctx->pc = 0x1B37A0u;
            goto label_1b37a0;
        }
    }
    ctx->pc = 0x1B3798u;
label_1b3798:
    // 0x1b3798: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b3798u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b379c: 0x0  nop
    ctx->pc = 0x1b379cu;
    // NOP
label_1b37a0:
    // 0x1b37a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b37a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b37a4: 0x5062002b  beql        $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B37A4u;
    {
        const bool branch_taken_0x1b37a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b37a4) {
            ctx->pc = 0x1B37A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B37A4u;
            // 0x1b37a8: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3854u;
            goto label_1b3854;
        }
    }
    ctx->pc = 0x1B37ACu;
    // 0x1b37ac: 0x0  nop
    ctx->pc = 0x1b37acu;
    // NOP
label_1b37b0:
    // 0x1b37b0: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1b37b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1b37b4: 0x26312400  addiu       $s1, $s1, 0x2400
    ctx->pc = 0x1b37b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9216));
    // 0x1b37b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b37b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b37bc: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b37bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b37c0:
    // 0x1b37c0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1b37c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b37c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B37C4u;
    {
        const bool branch_taken_0x1b37c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b37c4) {
            ctx->pc = 0x1B37D8u;
            goto label_1b37d8;
        }
    }
    ctx->pc = 0x1B37CCu;
    // 0x1b37cc: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B37CCu;
    SET_GPR_U32(ctx, 31, 0x1B37D4u);
    ctx->pc = 0x1B37D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B37CCu;
    // 0x1b37d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B37CCu, 0x1B37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B37D4u;
label_1b37d4:
    // 0x1b37d4: 0x0  nop
    ctx->pc = 0x1b37d4u;
    // NOP
label_1b37d8:
    // 0x1b37d8: 0x8e240cd0  lw          $a0, 0xCD0($s1)
    ctx->pc = 0x1b37d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3280)));
    // 0x1b37dc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B37DCu;
    {
        const bool branch_taken_0x1b37dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b37dc) {
            ctx->pc = 0x1B37F0u;
            goto label_1b37f0;
        }
    }
    ctx->pc = 0x1B37E4u;
    // 0x1b37e4: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B37E4u;
    SET_GPR_U32(ctx, 31, 0x1B37ECu);
    ctx->pc = 0x1B37E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B37E4u;
    // 0x1b37e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B37E4u, 0x1B37ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B37ECu;
label_1b37ec:
    // 0x1b37ec: 0x0  nop
    ctx->pc = 0x1b37ecu;
    // NOP
label_1b37f0:
    // 0x1b37f0: 0x26041930  addiu       $a0, $s0, 0x1930
    ctx->pc = 0x1b37f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6448));
    // 0x1b37f4: 0xc0b2f60  jal         func_2CBD80
    ctx->pc = 0x1B37F4u;
    SET_GPR_U32(ctx, 31, 0x1B37FCu);
    ctx->pc = 0x1B37F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B37F4u;
    // 0x1b37f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBD80u, 0x1B37F4u, 0x1B37FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B37FCu;
label_1b37fc:
    // 0x1b37fc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b37fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b3800: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b3800u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b3804: 0x2a420018  slti        $v0, $s2, 0x18
    ctx->pc = 0x1b3804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b3808: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B3808u;
    {
        const bool branch_taken_0x1b3808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3808u;
        // 0x1b380c: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3808) {
            ctx->pc = 0x1B37C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b37c0;
        }
    }
    ctx->pc = 0x1B3810u;
    // 0x1b3810: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3814: 0x8c442400  lw          $a0, 0x2400($v0)
    ctx->pc = 0x1b3814u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502400u));
    // 0x1b3818: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x1B3818u;
    SET_GPR_U32(ctx, 31, 0x1B3820u);
    ctx->pc = 0x1B381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3818u;
    // 0x1b381c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x1B3818u, 0x1B3820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3820u;
label_1b3820:
    // 0x1b3820: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3820u;
    SET_GPR_U32(ctx, 31, 0x1B3828u);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3820u, 0x1B3828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3828u;
label_1b3828:
    // 0x1b3828: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b3828u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b382c: 0x275182a  slt         $v1, $s3, $s5
    ctx->pc = 0x1b382cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1b3830: 0x1460ffc9  bnez        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1B3830u;
    {
        const bool branch_taken_0x1b3830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3830u;
        // 0x1b3834: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3830) {
            ctx->pc = 0x1B3758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3758;
        }
    }
    ctx->pc = 0x1B3838u;
label_1b3838:
    // 0x1b3838: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1B3838u;
    {
        const bool branch_taken_0x1b3838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3838) {
            ctx->pc = 0x1B3900u;
            goto label_1b3900;
        }
    }
    ctx->pc = 0x1B3840u;
label_1b3840:
    // 0x1b3840: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3844: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3844u;
    SET_GPR_U32(ctx, 31, 0x1B384Cu);
    ctx->pc = 0x1B3848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3844u;
    // 0x1b3848: 0xac43240c  sw          $v1, 0x240C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9228), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3844u, 0x1B384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B384Cu;
label_1b384c:
    // 0x1b384c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1B384Cu;
    {
        const bool branch_taken_0x1b384c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b384c) {
            ctx->pc = 0x1B3718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3718;
        }
    }
    ctx->pc = 0x1B3854u;
label_1b3854:
    // 0x1b3854: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B3854u;
    SET_GPR_U32(ctx, 31, 0x1B385Cu);
    ctx->pc = 0x1B3858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3854u;
    // 0x1b3858: 0x34440023  ori         $a0, $v0, 0x23 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B3854u, 0x1B385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B385Cu;
label_1b385c:
    // 0x1b385c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b385cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3860: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B3860u;
    SET_GPR_U32(ctx, 31, 0x1B3868u);
    ctx->pc = 0x1B3864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3860u;
    // 0x1b3864: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B3860u, 0x1B3868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3868u;
label_1b3868:
    // 0x1b3868: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B3868u;
    {
        const bool branch_taken_0x1b3868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3868) {
            ctx->pc = 0x1B38B8u;
            goto label_1b38b8;
        }
    }
    ctx->pc = 0x1B3870u;
label_1b3870:
    // 0x1b3870: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b3870u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3874: 0x0  nop
    ctx->pc = 0x1b3874u;
    // NOP
label_1b3878:
    // 0x1b3878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b387c: 0x1462ffcc  bne         $v1, $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1B387Cu;
    {
        const bool branch_taken_0x1b387c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b387c) {
            ctx->pc = 0x1B37B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b37b0;
        }
    }
    ctx->pc = 0x1B3884u;
    // 0x1b3884: 0x1220ffca  beqz        $s1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1B3884u;
    {
        const bool branch_taken_0x1b3884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3884) {
            ctx->pc = 0x1B37B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b37b0;
        }
    }
    ctx->pc = 0x1B388Cu;
    // 0x1b388c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b388cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3890: 0x1019c0  sll         $v1, $s0, 7
    ctx->pc = 0x1b3890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x1b3894: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b3894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b3898: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b389c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b38a0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1b38a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b38a4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1B38A4u;
    SET_GPR_U32(ctx, 31, 0x1B38ACu);
    ctx->pc = 0x1B38A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38A4u;
    // 0x1b38a8: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1B38A4u, 0x1B38ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38ACu;
label_1b38ac:
    // 0x1b38ac: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1B38ACu;
    {
        const bool branch_taken_0x1b38ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b38ac) {
            ctx->pc = 0x1B37B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b37b0;
        }
    }
    ctx->pc = 0x1B38B4u;
    // 0x1b38b4: 0x0  nop
    ctx->pc = 0x1b38b4u;
    // NOP
label_1b38b8:
    // 0x1b38b8: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x1b38b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x1b38bc: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B38BCu;
    SET_GPR_U32(ctx, 31, 0x1B38C4u);
    ctx->pc = 0x1B38C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38BCu;
    // 0x1b38c0: 0x34440029  ori         $a0, $v0, 0x29 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B38BCu, 0x1B38C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38C4u;
label_1b38c4:
    // 0x1b38c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b38c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b38c8: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B38C8u;
    SET_GPR_U32(ctx, 31, 0x1B38D0u);
    ctx->pc = 0x1B38CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38C8u;
    // 0x1b38cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B38C8u, 0x1B38D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38D0u;
label_1b38d0:
    // 0x1b38d0: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B38D0u;
    {
        const bool branch_taken_0x1b38d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b38d0) {
            ctx->pc = 0x1B3870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3870;
        }
    }
    ctx->pc = 0x1B38D8u;
    // 0x1b38d8: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x1b38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x1b38dc: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B38DCu;
    SET_GPR_U32(ctx, 31, 0x1B38E4u);
    ctx->pc = 0x1B38E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38DCu;
    // 0x1b38e0: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B38DCu, 0x1B38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38E4u;
label_1b38e4:
    // 0x1b38e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b38e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b38e8: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B38E8u;
    SET_GPR_U32(ctx, 31, 0x1B38F0u);
    ctx->pc = 0x1B38ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38E8u;
    // 0x1b38ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B38E8u, 0x1B38F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38F0u;
label_1b38f0:
    // 0x1b38f0: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B38F0u;
    {
        const bool branch_taken_0x1b38f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b38f0) {
            ctx->pc = 0x1B3870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3870;
        }
    }
    ctx->pc = 0x1B38F8u;
    // 0x1b38f8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B38F8u;
    {
        const bool branch_taken_0x1b38f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B38FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38F8u;
        // 0x1b38fc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b38f8) {
            ctx->pc = 0x1B3878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3878;
        }
    }
    ctx->pc = 0x1B3900u;
label_1b3900:
    // 0x1b3900: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b3900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b3904: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b3904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b3908: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b3908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b390c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b390cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b3910: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b3910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3914: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3918: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b391c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B391Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B391Cu;
        // 0x1b3920: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B391Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3924u;
    // 0x1b3924: 0x0  nop
    ctx->pc = 0x1b3924u;
    // NOP
    // 0x1b3928: 0x0  nop
    ctx->pc = 0x1b3928u;
    // NOP
    // 0x1b392c: 0x0  nop
    ctx->pc = 0x1b392cu;
    // NOP
    // 0x1b3930: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b3930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b3934: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b3934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b3938: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b3938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b393c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b393cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b3940: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b3940u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3944: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b3944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b3948: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b3948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b394c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b394cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b3950: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3954: 0x12800050  beqz        $s4, . + 4 + (0x50 << 2)
    ctx->pc = 0x1B3954u;
    {
        const bool branch_taken_0x1b3954 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3954u;
        // 0x1b3958: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3954) {
            ctx->pc = 0x1B3A98u;
            goto label_1b3a98;
        }
    }
    ctx->pc = 0x1B395Cu;
    // 0x1b395c: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x1B395Cu;
    {
        const bool branch_taken_0x1b395c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b395c) {
            ctx->pc = 0x1B3A98u;
            goto label_1b3a98;
        }
    }
    ctx->pc = 0x1B3964u;
    // 0x1b3964: 0x2aa1000e  slti        $at, $s5, 0xE
    ctx->pc = 0x1b3964u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b3968: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x1B3968u;
    {
        const bool branch_taken_0x1b3968 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3968) {
            ctx->pc = 0x1B3A98u;
            goto label_1b3a98;
        }
    }
    ctx->pc = 0x1B3970u;
    // 0x1b3970: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3974: 0x8c422408  lw          $v0, 0x2408($v0)
    ctx->pc = 0x1b3974u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502408u));
    // 0x1b3978: 0x50400049  beql        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x1B3978u;
    {
        const bool branch_taken_0x1b3978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3978) {
            ctx->pc = 0x1B397Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3978u;
            // 0x1b397c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3AA0u;
            goto label_1b3aa0;
        }
    }
    ctx->pc = 0x1B3980u;
label_1b3980:
    // 0x1b3980: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b3980u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b3984: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3988: 0x26102400  addiu       $s0, $s0, 0x2400
    ctx->pc = 0x1b3988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9216));
label_1b398c:
    // 0x1b398c: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1b398cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1b3990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3994: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B3994u;
    SET_GPR_U32(ctx, 31, 0x1B399Cu);
    ctx->pc = 0x1B3998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3994u;
    // 0x1b3998: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B3994u, 0x1B399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B399Cu;
label_1b399c:
    // 0x1b399c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b399cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b39a0: 0x2a220018  slti        $v0, $s1, 0x18
    ctx->pc = 0x1b39a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b39a4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B39A4u;
    {
        const bool branch_taken_0x1b39a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B39A4u;
        // 0x1b39a8: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b39a4) {
            ctx->pc = 0x1B398Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b398c;
        }
    }
    ctx->pc = 0x1B39ACu;
    // 0x1b39ac: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B39ACu;
    SET_GPR_U32(ctx, 31, 0x1B39B4u);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B39ACu, 0x1B39B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B39B4u;
label_1b39b4:
    // 0x1b39b4: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1b39b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1b39b8: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B39B8u;
    {
        const bool branch_taken_0x1b39b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B39B8u;
        // 0x1b39bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b39b8) {
            ctx->pc = 0x1B3A98u;
            goto label_1b3a98;
        }
    }
    ctx->pc = 0x1B39C0u;
label_1b39c0:
    // 0x1b39c0: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x1b39c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b39c4: 0x2e01000f  sltiu       $at, $s0, 0xF
    ctx->pc = 0x1b39c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1b39c8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1B39C8u;
    {
        const bool branch_taken_0x1b39c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B39CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B39C8u;
        // 0x1b39cc: 0x8e910004  lw          $s1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b39c8) {
            ctx->pc = 0x1B39F8u;
            goto label_1b39f8;
        }
    }
    ctx->pc = 0x1B39D0u;
    // 0x1b39d0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b39d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b39d4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b39d8: 0x24633a80  addiu       $v1, $v1, 0x3A80
    ctx->pc = 0x1b39d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14976));
    // 0x1b39dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b39dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b39e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b39e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b39e4: 0x400008  jr          $v0
    ctx->pc = 0x1B39E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B39F0u: goto label_1b39f0;
            case 0x1B39F8u: goto label_1b39f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B39E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B39ECu;
    // 0x1b39ec: 0x0  nop
    ctx->pc = 0x1b39ecu;
    // NOP
label_1b39f0:
    // 0x1b39f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B39F0u;
    {
        const bool branch_taken_0x1b39f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B39F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B39F0u;
        // 0x1b39f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b39f0) {
            ctx->pc = 0x1B3A00u;
            goto label_1b3a00;
        }
    }
    ctx->pc = 0x1B39F8u;
label_1b39f8:
    // 0x1b39f8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b39f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b39fc: 0x0  nop
    ctx->pc = 0x1b39fcu;
    // NOP
label_1b3a00:
    // 0x1b3a00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3a04: 0x5062002b  beql        $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B3A04u;
    {
        const bool branch_taken_0x1b3a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b3a04) {
            ctx->pc = 0x1B3A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3A04u;
            // 0x1b3a08: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3AB4u;
            goto label_1b3ab4;
        }
    }
    ctx->pc = 0x1B3A0Cu;
    // 0x1b3a0c: 0x0  nop
    ctx->pc = 0x1b3a0cu;
    // NOP
label_1b3a10:
    // 0x1b3a10: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1b3a10u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1b3a14: 0x26312400  addiu       $s1, $s1, 0x2400
    ctx->pc = 0x1b3a14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9216));
    // 0x1b3a18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a1c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b3a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b3a20:
    // 0x1b3a20: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1b3a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b3a24: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3A24u;
    {
        const bool branch_taken_0x1b3a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3a24) {
            ctx->pc = 0x1B3A38u;
            goto label_1b3a38;
        }
    }
    ctx->pc = 0x1B3A2Cu;
    // 0x1b3a2c: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B3A2Cu;
    SET_GPR_U32(ctx, 31, 0x1B3A34u);
    ctx->pc = 0x1B3A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3A2Cu;
    // 0x1b3a30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B3A2Cu, 0x1B3A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A34u;
label_1b3a34:
    // 0x1b3a34: 0x0  nop
    ctx->pc = 0x1b3a34u;
    // NOP
label_1b3a38:
    // 0x1b3a38: 0x8e240cd0  lw          $a0, 0xCD0($s1)
    ctx->pc = 0x1b3a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3280)));
    // 0x1b3a3c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3A3Cu;
    {
        const bool branch_taken_0x1b3a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3a3c) {
            ctx->pc = 0x1B3A50u;
            goto label_1b3a50;
        }
    }
    ctx->pc = 0x1B3A44u;
    // 0x1b3a44: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B3A44u;
    SET_GPR_U32(ctx, 31, 0x1B3A4Cu);
    ctx->pc = 0x1B3A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3A44u;
    // 0x1b3a48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B3A44u, 0x1B3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A4Cu;
label_1b3a4c:
    // 0x1b3a4c: 0x0  nop
    ctx->pc = 0x1b3a4cu;
    // NOP
label_1b3a50:
    // 0x1b3a50: 0x26041930  addiu       $a0, $s0, 0x1930
    ctx->pc = 0x1b3a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6448));
    // 0x1b3a54: 0xc0b2f60  jal         func_2CBD80
    ctx->pc = 0x1B3A54u;
    SET_GPR_U32(ctx, 31, 0x1B3A5Cu);
    ctx->pc = 0x1B3A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3A54u;
    // 0x1b3a58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBD80u, 0x1B3A54u, 0x1B3A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A5Cu;
label_1b3a5c:
    // 0x1b3a5c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b3a5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b3a60: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b3a60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b3a64: 0x2a420018  slti        $v0, $s2, 0x18
    ctx->pc = 0x1b3a64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b3a68: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B3A68u;
    {
        const bool branch_taken_0x1b3a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3A68u;
        // 0x1b3a6c: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3a68) {
            ctx->pc = 0x1B3A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3a20;
        }
    }
    ctx->pc = 0x1B3A70u;
    // 0x1b3a70: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3a74: 0x8c442400  lw          $a0, 0x2400($v0)
    ctx->pc = 0x1b3a74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502400u));
    // 0x1b3a78: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x1B3A78u;
    SET_GPR_U32(ctx, 31, 0x1B3A80u);
    ctx->pc = 0x1B3A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3A78u;
    // 0x1b3a7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x1B3A78u, 0x1B3A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A80u;
label_1b3a80:
    // 0x1b3a80: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3A80u;
    SET_GPR_U32(ctx, 31, 0x1B3A88u);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3A80u, 0x1B3A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A88u;
label_1b3a88:
    // 0x1b3a88: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b3a88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b3a8c: 0x275182a  slt         $v1, $s3, $s5
    ctx->pc = 0x1b3a8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1b3a90: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1B3A90u;
    {
        const bool branch_taken_0x1b3a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3A90u;
        // 0x1b3a94: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3a90) {
            ctx->pc = 0x1B39C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b39c0;
        }
    }
    ctx->pc = 0x1B3A98u;
label_1b3a98:
    // 0x1b3a98: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1B3A98u;
    {
        const bool branch_taken_0x1b3a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3a98) {
            ctx->pc = 0x1B3B60u;
            goto label_1b3b60;
        }
    }
    ctx->pc = 0x1B3AA0u;
label_1b3aa0:
    // 0x1b3aa0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3aa4: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3AA4u;
    SET_GPR_U32(ctx, 31, 0x1B3AACu);
    ctx->pc = 0x1B3AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3AA4u;
    // 0x1b3aa8: 0xac43240c  sw          $v1, 0x240C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9228), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3AA4u, 0x1B3AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3AACu;
label_1b3aac:
    // 0x1b3aac: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1B3AACu;
    {
        const bool branch_taken_0x1b3aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3aac) {
            ctx->pc = 0x1B3980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3980;
        }
    }
    ctx->pc = 0x1B3AB4u;
label_1b3ab4:
    // 0x1b3ab4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B3AB4u;
    SET_GPR_U32(ctx, 31, 0x1B3ABCu);
    ctx->pc = 0x1B3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3AB4u;
    // 0x1b3ab8: 0x34440023  ori         $a0, $v0, 0x23 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B3AB4u, 0x1B3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3ABCu;
label_1b3abc:
    // 0x1b3abc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b3abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ac0: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B3AC0u;
    SET_GPR_U32(ctx, 31, 0x1B3AC8u);
    ctx->pc = 0x1B3AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3AC0u;
    // 0x1b3ac4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B3AC0u, 0x1B3AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3AC8u;
label_1b3ac8:
    // 0x1b3ac8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B3AC8u;
    {
        const bool branch_taken_0x1b3ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ac8) {
            ctx->pc = 0x1B3B18u;
            goto label_1b3b18;
        }
    }
    ctx->pc = 0x1B3AD0u;
label_1b3ad0:
    // 0x1b3ad0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b3ad0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ad4: 0x0  nop
    ctx->pc = 0x1b3ad4u;
    // NOP
label_1b3ad8:
    // 0x1b3ad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3adc: 0x1462ffcc  bne         $v1, $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1B3ADCu;
    {
        const bool branch_taken_0x1b3adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b3adc) {
            ctx->pc = 0x1B3A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3a10;
        }
    }
    ctx->pc = 0x1B3AE4u;
    // 0x1b3ae4: 0x1220ffca  beqz        $s1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1B3AE4u;
    {
        const bool branch_taken_0x1b3ae4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ae4) {
            ctx->pc = 0x1B3A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3a10;
        }
    }
    ctx->pc = 0x1B3AECu;
    // 0x1b3aec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3af0: 0x1019c0  sll         $v1, $s0, 7
    ctx->pc = 0x1b3af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x1b3af4: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b3af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b3af8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3b00: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1b3b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b3b04: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1B3B04u;
    SET_GPR_U32(ctx, 31, 0x1B3B0Cu);
    ctx->pc = 0x1B3B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B04u;
    // 0x1b3b08: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1B3B04u, 0x1B3B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B0Cu;
label_1b3b0c:
    // 0x1b3b0c: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1B3B0Cu;
    {
        const bool branch_taken_0x1b3b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3b0c) {
            ctx->pc = 0x1B3A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3a10;
        }
    }
    ctx->pc = 0x1B3B14u;
    // 0x1b3b14: 0x0  nop
    ctx->pc = 0x1b3b14u;
    // NOP
label_1b3b18:
    // 0x1b3b18: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x1b3b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x1b3b1c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B3B1Cu;
    SET_GPR_U32(ctx, 31, 0x1B3B24u);
    ctx->pc = 0x1B3B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B1Cu;
    // 0x1b3b20: 0x34440029  ori         $a0, $v0, 0x29 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B3B1Cu, 0x1B3B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B24u;
label_1b3b24:
    // 0x1b3b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b3b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b28: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B3B28u;
    SET_GPR_U32(ctx, 31, 0x1B3B30u);
    ctx->pc = 0x1B3B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B28u;
    // 0x1b3b2c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B3B28u, 0x1B3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B30u;
label_1b3b30:
    // 0x1b3b30: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B3B30u;
    {
        const bool branch_taken_0x1b3b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3b30) {
            ctx->pc = 0x1B3AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ad0;
        }
    }
    ctx->pc = 0x1B3B38u;
    // 0x1b3b38: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x1b3b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x1b3b3c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B3B3Cu;
    SET_GPR_U32(ctx, 31, 0x1B3B44u);
    ctx->pc = 0x1B3B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B3Cu;
    // 0x1b3b40: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B3B3Cu, 0x1B3B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B44u;
label_1b3b44:
    // 0x1b3b44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b3b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b48: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B3B48u;
    SET_GPR_U32(ctx, 31, 0x1B3B50u);
    ctx->pc = 0x1B3B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B48u;
    // 0x1b3b4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B3B48u, 0x1B3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B50u;
label_1b3b50:
    // 0x1b3b50: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B3B50u;
    {
        const bool branch_taken_0x1b3b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3b50) {
            ctx->pc = 0x1B3AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ad0;
        }
    }
    ctx->pc = 0x1B3B58u;
    // 0x1b3b58: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B3B58u;
    {
        const bool branch_taken_0x1b3b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B58u;
        // 0x1b3b5c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b58) {
            ctx->pc = 0x1B3AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ad8;
        }
    }
    ctx->pc = 0x1B3B60u;
label_1b3b60:
    // 0x1b3b60: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b3b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b3b64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b3b64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b3b68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b3b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b3b6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b3b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b3b70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b3b70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3b74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3b78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B7Cu;
        // 0x1b3b80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3B84u;
    // 0x1b3b84: 0x0  nop
    ctx->pc = 0x1b3b84u;
    // NOP
    // 0x1b3b88: 0x0  nop
    ctx->pc = 0x1b3b88u;
    // NOP
    // 0x1b3b8c: 0x0  nop
    ctx->pc = 0x1b3b8cu;
    // NOP
    // 0x1b3b90: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1b3b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1b3b94: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1b3b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b3b98: 0x806fb52  j           func_1BED48
    ctx->pc = 0x1B3B98u;
    ctx->pc = 0x1B3B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3B98u;
    // 0x1b3b9c: 0x24a5ab90  addiu       $a1, $a1, -0x5470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    sub_001BED48_0x1bed48(rdram, ctx, runtime); return;
    ctx->pc = 0x1B3BA0u;
label_1b3ba0:
    // 0x1b3ba0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b3ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b3ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3BA4u;
        // 0x1b3ba8: 0x9042aba4  lbu         $v0, -0x545C($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294945700)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3BACu;
    // 0x1b3bac: 0x0  nop
    ctx->pc = 0x1b3bacu;
    // NOP
    ctx->pc = 0x1b3bb0u;
}
