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

// Function: sub_001F36F0
// Address: 0x1f36f0 - 0x1f3770
void sub_001F36F0_0x1f36f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F36F0_0x1f36f0");
#endif

    switch (ctx->pc) {
        case 0x1f36f0u: goto label_1f36f0;
        case 0x1f36f4u: goto label_1f36f4;
        case 0x1f36f8u: goto label_1f36f8;
        case 0x1f36fcu: goto label_1f36fc;
        case 0x1f3700u: goto label_1f3700;
        case 0x1f3704u: goto label_1f3704;
        case 0x1f3708u: goto label_1f3708;
        case 0x1f370cu: goto label_1f370c;
        case 0x1f3710u: goto label_1f3710;
        case 0x1f3714u: goto label_1f3714;
        case 0x1f3718u: goto label_1f3718;
        case 0x1f371cu: goto label_1f371c;
        case 0x1f3720u: goto label_1f3720;
        case 0x1f3724u: goto label_1f3724;
        case 0x1f3728u: goto label_1f3728;
        case 0x1f372cu: goto label_1f372c;
        case 0x1f3730u: goto label_1f3730;
        case 0x1f3734u: goto label_1f3734;
        case 0x1f3738u: goto label_1f3738;
        case 0x1f373cu: goto label_1f373c;
        case 0x1f3740u: goto label_1f3740;
        case 0x1f3744u: goto label_1f3744;
        case 0x1f3748u: goto label_1f3748;
        case 0x1f374cu: goto label_1f374c;
        case 0x1f3750u: goto label_1f3750;
        case 0x1f3754u: goto label_1f3754;
        case 0x1f3758u: goto label_1f3758;
        case 0x1f375cu: goto label_1f375c;
        case 0x1f3760u: goto label_1f3760;
        case 0x1f3764u: goto label_1f3764;
        case 0x1f3768u: goto label_1f3768;
        case 0x1f376cu: goto label_1f376c;
        default: break;
    }

    ctx->pc = 0x1f36f0u;

label_1f36f0:
    // 0x1f36f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f36f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1f36f4:
    // 0x1f36f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f36f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1f36f8:
    // 0x1f36f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f36f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1f36fc:
    // 0x1f36fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f36fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1f3700:
    // 0x1f3700: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f3700u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f3704:
    // 0x1f3704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f3704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1f3708:
    // 0x1f3708: 0x93082b  sltu        $at, $a0, $s3
    ctx->pc = 0x1f3708u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1f370c:
    // 0x1f370c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f370cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1f3710:
    // 0x1f3710: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f3710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1f3714:
    // 0x1f3714: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1f3714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1f3718:
    // 0x1f3718: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_1f371c:
    if (ctx->pc == 0x1F371Cu) {
        ctx->pc = 0x1F371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3718u;
        // 0x1f371c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F3720u;
        goto label_1f3720;
    }
    ctx->pc = 0x1F3718u;
    {
        const bool branch_taken_0x1f3718 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3718u;
        // 0x1f371c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3718) {
            ctx->pc = 0x1F3740u;
            goto label_1f3740;
        }
    }
    ctx->pc = 0x1F3720u;
label_1f3720:
    // 0x1f3720: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1f3720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f3724:
    // 0x1f3724: 0x40f809  jalr        $v0
label_1f3728:
    if (ctx->pc == 0x1F3728u) {
        ctx->pc = 0x1F372Cu;
        goto label_1f372c;
    }
    ctx->pc = 0x1F3724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F372Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3724u, 0x1F372Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F372Cu;
label_1f372c:
    // 0x1f372c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1f372cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1f3730:
    // 0x1f3730: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x1f3730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1f3734:
    // 0x1f3734: 0x0  nop
    ctx->pc = 0x1f3734u;
    // NOP
label_1f3738:
    // 0x1f3738: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_1f373c:
    if (ctx->pc == 0x1F373Cu) {
        ctx->pc = 0x1F3740u;
        goto label_1f3740;
    }
    ctx->pc = 0x1F3738u;
    {
        const bool branch_taken_0x1f3738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3738) {
            ctx->pc = 0x1F3720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3720;
        }
    }
    ctx->pc = 0x1F3740u;
label_1f3740:
    // 0x1f3740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f3740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f3744:
    // 0x1f3744: 0xc07cddc  jal         func_1F3770
label_1f3748:
    if (ctx->pc == 0x1F3748u) {
        ctx->pc = 0x1F3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3744u;
        // 0x1f3748: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F374Cu;
        goto label_1f374c;
    }
    ctx->pc = 0x1F3744u;
    SET_GPR_U32(ctx, 31, 0x1F374Cu);
    ctx->pc = 0x1F3748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3744u;
    // 0x1f3748: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3770u, 0x1F3744u, 0x1F374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F374Cu;
label_1f374c:
    // 0x1f374c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f374cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1f3750:
    // 0x1f3750: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f3750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1f3754:
    // 0x1f3754: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f3754u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1f3758:
    // 0x1f3758: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f3758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f375c:
    // 0x1f375c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f375cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1f3760:
    // 0x1f3760: 0x3e00008  jr          $ra
label_1f3764:
    if (ctx->pc == 0x1F3764u) {
        ctx->pc = 0x1F3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3760u;
        // 0x1f3764: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F3768u;
        goto label_1f3768;
    }
    ctx->pc = 0x1F3760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3760u;
        // 0x1f3764: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3768u;
label_1f3768:
    // 0x1f3768: 0x0  nop
    ctx->pc = 0x1f3768u;
    // NOP
label_1f376c:
    // 0x1f376c: 0x0  nop
    ctx->pc = 0x1f376cu;
    // NOP
    ctx->pc = 0x1f3770u;
}
