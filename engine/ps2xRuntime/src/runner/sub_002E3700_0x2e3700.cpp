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

// Function: sub_002E3700
// Address: 0x2e3700 - 0x2e38f0
void sub_002E3700_0x2e3700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3700_0x2e3700");
#endif

    switch (ctx->pc) {
        case 0x2e371cu: goto label_2e371c;
        case 0x2e372cu: goto label_2e372c;
        case 0x2e373cu: goto label_2e373c;
        case 0x2e3748u: goto label_2e3748;
        case 0x2e3754u: goto label_2e3754;
        case 0x2e3760u: goto label_2e3760;
        case 0x2e3780u: goto label_2e3780;
        case 0x2e37b0u: goto label_2e37b0;
        case 0x2e37e0u: goto label_2e37e0;
        case 0x2e3838u: goto label_2e3838;
        case 0x2e3840u: goto label_2e3840;
        case 0x2e3848u: goto label_2e3848;
        case 0x2e3850u: goto label_2e3850;
        case 0x2e3858u: goto label_2e3858;
        case 0x2e3860u: goto label_2e3860;
        case 0x2e3880u: goto label_2e3880;
        case 0x2e3888u: goto label_2e3888;
        case 0x2e38b4u: goto label_2e38b4;
        case 0x2e38c0u: goto label_2e38c0;
        default: break;
    }

    ctx->pc = 0x2e3700u;

    // 0x2e3700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e3700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e3704: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e3704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e3708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e3708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e370c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e370cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e3710: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2e3710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3714: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x2E3714u;
    SET_GPR_U32(ctx, 31, 0x2E371Cu);
    ctx->pc = 0x2E3718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3714u;
    // 0x2e3718: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2E3714u, 0x2E371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E371Cu;
label_2e371c:
    // 0x2e371c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E371Cu;
    {
        const bool branch_taken_0x2e371c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e371c) {
            ctx->pc = 0x2E3760u;
            goto label_2e3760;
        }
    }
    ctx->pc = 0x2E3724u;
    // 0x2e3724: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x2E3724u;
    SET_GPR_U32(ctx, 31, 0x2E372Cu);
    ctx->pc = 0x2E3728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3724u;
    // 0x2e3728: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x2E3724u, 0x2E372Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E372Cu;
label_2e372c:
    // 0x2e372c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e372cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3730: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2e3730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3734: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x2E3734u;
    SET_GPR_U32(ctx, 31, 0x2E373Cu);
    ctx->pc = 0x2E3738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3734u;
    // 0x2e3738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x2E3734u, 0x2E373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E373Cu;
label_2e373c:
    // 0x2e373c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e373cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3740: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2E3740u;
    SET_GPR_U32(ctx, 31, 0x2E3748u);
    ctx->pc = 0x2E3744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3740u;
    // 0x2e3744: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2E3740u, 0x2E3748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3748u;
label_2e3748:
    // 0x2e3748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e374c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2E374Cu;
    SET_GPR_U32(ctx, 31, 0x2E3754u);
    ctx->pc = 0x2E3750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E374Cu;
    // 0x2e3750: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2E374Cu, 0x2E3754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3754u;
label_2e3754:
    // 0x2e3754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3758: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2E3758u;
    SET_GPR_U32(ctx, 31, 0x2E3760u);
    ctx->pc = 0x2E375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3758u;
    // 0x2e375c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2E3758u, 0x2E3760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3760u;
label_2e3760:
    // 0x2e3760: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2e3760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3764: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e3764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e3768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e3768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e376c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e376cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e3770: 0x3e00008  jr          $ra
    ctx->pc = 0x2E3770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3770u;
        // 0x2e3774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3778u;
    // 0x2e3778: 0x0  nop
    ctx->pc = 0x2e3778u;
    // NOP
    // 0x2e377c: 0x0  nop
    ctx->pc = 0x2e377cu;
    // NOP
label_2e3780:
    // 0x2e3780: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e3780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2e3784: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2e3784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2e3788: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2e3788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2e378c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2e3790: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2e3790u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3794: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e3794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2e3798: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2e3798u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e379c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e37a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e37a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e37a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e37a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e37a8: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x2e37a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e37ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e37acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2e37b0:
    // 0x2e37b0: 0x56a00002  bnel        $s5, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E37B0u;
    {
        const bool branch_taken_0x2e37b0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e37b0) {
            ctx->pc = 0x2E37B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E37B0u;
            // 0x2e37b4: 0x8e540004  lw          $s4, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E37BCu;
            goto label_2e37bc;
        }
    }
    ctx->pc = 0x2E37B8u;
    // 0x2e37b8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2e37b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e37bc:
    // 0x2e37bc: 0x12800032  beqz        $s4, . + 4 + (0x32 << 2)
    ctx->pc = 0x2E37BCu;
    {
        const bool branch_taken_0x2e37bc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e37bc) {
            ctx->pc = 0x2E3888u;
            goto label_2e3888;
        }
    }
    ctx->pc = 0x2E37C4u;
    // 0x2e37c4: 0x56800002  bnel        $s4, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E37C4u;
    {
        const bool branch_taken_0x2e37c4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e37c4) {
            ctx->pc = 0x2E37C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E37C4u;
            // 0x2e37c8: 0x8e900004  lw          $s0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E37D0u;
            goto label_2e37d0;
        }
    }
    ctx->pc = 0x2E37CCu;
    // 0x2e37cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2e37ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e37d0:
    // 0x2e37d0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2e37d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e37d4: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x2E37D4u;
    {
        const bool branch_taken_0x2e37d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E37D4u;
        // 0x2e37d8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e37d4) {
            ctx->pc = 0x2E3870u;
            goto label_2e3870;
        }
    }
    ctx->pc = 0x2E37DCu;
    // 0x2e37dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e37dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e37e0:
    // 0x2e37e0: 0x1280001f  beqz        $s4, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E37E0u;
    {
        const bool branch_taken_0x2e37e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e37e0) {
            ctx->pc = 0x2E3860u;
            goto label_2e3860;
        }
    }
    ctx->pc = 0x2E37E8u;
    // 0x2e37e8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2e37e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2e37ec: 0x262082b  sltu        $at, $s3, $v0
    ctx->pc = 0x2e37ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2e37f0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x2E37F0u;
    {
        const bool branch_taken_0x2e37f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e37f0) {
            ctx->pc = 0x2E3860u;
            goto label_2e3860;
        }
    }
    ctx->pc = 0x2E37F8u;
    // 0x2e37f8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e37f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2e37fc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2e37fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2e3800: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2e3800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e3804: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2E3804u;
    {
        const bool branch_taken_0x2e3804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3804u;
        // 0x2e3808: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3804) {
            ctx->pc = 0x2E3860u;
            goto label_2e3860;
        }
    }
    ctx->pc = 0x2E380Cu;
    // 0x2e380c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e380cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e3810: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e3810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e3814: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E3814u;
    {
        const bool branch_taken_0x2e3814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e3814) {
            ctx->pc = 0x2E3858u;
            goto label_2e3858;
        }
    }
    ctx->pc = 0x2E381Cu;
    // 0x2e381c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e381cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e3820: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E3820u;
    {
        const bool branch_taken_0x2e3820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e3820) {
            ctx->pc = 0x2E3848u;
            goto label_2e3848;
        }
    }
    ctx->pc = 0x2E3828u;
    // 0x2e3828: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E3828u;
    {
        const bool branch_taken_0x2e3828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3828) {
            ctx->pc = 0x2E3838u;
            goto label_2e3838;
        }
    }
    ctx->pc = 0x2E3830u;
    // 0x2e3830: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E3830u;
    {
        const bool branch_taken_0x2e3830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3830) {
            ctx->pc = 0x2E3860u;
            goto label_2e3860;
        }
    }
    ctx->pc = 0x2E3838u;
label_2e3838:
    // 0x2e3838: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x2E3838u;
    SET_GPR_U32(ctx, 31, 0x2E3840u);
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x2E3838u, 0x2E3840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3840u;
label_2e3840:
    // 0x2e3840: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E3840u;
    {
        const bool branch_taken_0x2e3840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3840) {
            ctx->pc = 0x2E3860u;
            goto label_2e3860;
        }
    }
    ctx->pc = 0x2E3848u;
label_2e3848:
    // 0x2e3848: 0xc073304  jal         func_1CCC10
    ctx->pc = 0x2E3848u;
    SET_GPR_U32(ctx, 31, 0x2E3850u);
    ctx->pc = 0x1CCC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC10u, 0x2E3848u, 0x2E3850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3850u;
label_2e3850:
    // 0x2e3850: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E3850u;
    {
        const bool branch_taken_0x2e3850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3850) {
            ctx->pc = 0x2E3860u;
            goto label_2e3860;
        }
    }
    ctx->pc = 0x2E3858u;
label_2e3858:
    // 0x2e3858: 0xc073298  jal         func_1CCA60
    ctx->pc = 0x2E3858u;
    SET_GPR_U32(ctx, 31, 0x2E3860u);
    ctx->pc = 0x1CCA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCA60u, 0x2E3858u, 0x2E3860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3860u;
label_2e3860:
    // 0x2e3860: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2e3860u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2e3864: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e3864u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e3868: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2E3868u;
    {
        const bool branch_taken_0x2e3868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3868u;
        // 0x2e386c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3868) {
            ctx->pc = 0x2E37E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e37e0;
        }
    }
    ctx->pc = 0x2E3870u;
label_2e3870:
    // 0x2e3870: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E3870u;
    {
        const bool branch_taken_0x2e3870 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3870) {
            ctx->pc = 0x2E3888u;
            goto label_2e3888;
        }
    }
    ctx->pc = 0x2E3878u;
    // 0x2e3878: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E3878u;
    SET_GPR_U32(ctx, 31, 0x2E3880u);
    ctx->pc = 0x2E387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3878u;
    // 0x2e387c: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E3878u, 0x2E3880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3880u;
label_2e3880:
    // 0x2e3880: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E3880u;
    SET_GPR_U32(ctx, 31, 0x2E3888u);
    ctx->pc = 0x2E3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3880u;
    // 0x2e3884: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E3880u, 0x2E3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3888u;
label_2e3888:
    // 0x2e3888: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E3888u;
    {
        const bool branch_taken_0x2e3888 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3888) {
            ctx->pc = 0x2E3894u;
            goto label_2e3894;
        }
    }
    ctx->pc = 0x2E3890u;
    // 0x2e3890: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x2e3890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_2e3894:
    // 0x2e3894: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2e3894u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x2e3898: 0x2ac20003  slti        $v0, $s6, 0x3
    ctx->pc = 0x2e3898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2e389c: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x2E389Cu;
    {
        const bool branch_taken_0x2e389c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E38A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E389Cu;
        // 0x2e38a0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e389c) {
            ctx->pc = 0x2E37B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e37b0;
        }
    }
    ctx->pc = 0x2E38A4u;
    // 0x2e38a4: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E38A4u;
    {
        const bool branch_taken_0x2e38a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e38a4) {
            ctx->pc = 0x2E38B8u;
            goto label_2e38b8;
        }
    }
    ctx->pc = 0x2E38ACu;
    // 0x2e38ac: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x2E38ACu;
    SET_GPR_U32(ctx, 31, 0x2E38B4u);
    ctx->pc = 0x2E38B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E38ACu;
    // 0x2e38b0: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x2E38ACu, 0x2E38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E38B4u;
label_2e38b4:
    // 0x2e38b4: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x2e38b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_2e38b8:
    // 0x2e38b8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E38B8u;
    SET_GPR_U32(ctx, 31, 0x2E38C0u);
    ctx->pc = 0x2E38BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E38B8u;
    // 0x2e38bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E38B8u, 0x2E38C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E38C0u;
label_2e38c0:
    // 0x2e38c0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2e38c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2e38c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2e38c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2e38c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e38c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e38cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e38ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e38d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e38d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e38d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e38d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e38d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e38d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e38dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e38dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e38e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E38E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E38E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E38E0u;
        // 0x2e38e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E38E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E38E8u;
    // 0x2e38e8: 0x0  nop
    ctx->pc = 0x2e38e8u;
    // NOP
    // 0x2e38ec: 0x0  nop
    ctx->pc = 0x2e38ecu;
    // NOP
    ctx->pc = 0x2e38f0u;
}
