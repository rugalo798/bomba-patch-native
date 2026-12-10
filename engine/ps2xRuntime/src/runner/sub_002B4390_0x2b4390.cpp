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

// Function: sub_002B4390
// Address: 0x2b4390 - 0x2b4540
void sub_002B4390_0x2b4390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4390_0x2b4390");
#endif

    switch (ctx->pc) {
        case 0x2b43b0u: goto label_2b43b0;
        case 0x2b43b8u: goto label_2b43b8;
        case 0x2b43c0u: goto label_2b43c0;
        case 0x2b43c8u: goto label_2b43c8;
        case 0x2b43d0u: goto label_2b43d0;
        case 0x2b43dcu: goto label_2b43dc;
        case 0x2b43e8u: goto label_2b43e8;
        case 0x2b43fcu: goto label_2b43fc;
        case 0x2b4404u: goto label_2b4404;
        case 0x2b4428u: goto label_2b4428;
        case 0x2b4438u: goto label_2b4438;
        case 0x2b4448u: goto label_2b4448;
        case 0x2b4460u: goto label_2b4460;
        case 0x2b4478u: goto label_2b4478;
        case 0x2b4480u: goto label_2b4480;
        case 0x2b44c4u: goto label_2b44c4;
        case 0x2b44d4u: goto label_2b44d4;
        case 0x2b44dcu: goto label_2b44dc;
        case 0x2b44e4u: goto label_2b44e4;
        case 0x2b44fcu: goto label_2b44fc;
        case 0x2b4508u: goto label_2b4508;
        case 0x2b4520u: goto label_2b4520;
        case 0x2b4528u: goto label_2b4528;
        case 0x2b4530u: goto label_2b4530;
        default: break;
    }

    ctx->pc = 0x2b4390u;

    // 0x2b4390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b4390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b4394: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b4394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b4398: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b4398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b439c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b43a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b43a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b43a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b43a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b43a8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B43A8u;
    SET_GPR_U32(ctx, 31, 0x2B43B0u);
    ctx->pc = 0x2B43ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B43A8u;
    // 0x2b43ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B43A8u, 0x2B43B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B43B0u;
label_2b43b0:
    // 0x2b43b0: 0xc2f7204  jal         func_BDC810
    ctx->pc = 0x2B43B0u;
    SET_GPR_U32(ctx, 31, 0x2B43B8u);
    ctx->pc = 0x2B43B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B43B0u;
    // 0x2b43b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC810u, 0x2B43B0u, 0x2B43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B43B8u;
label_2b43b8:
    // 0x2b43b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B43B8u;
    {
        const bool branch_taken_0x2b43b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b43b8) {
            ctx->pc = 0x2B43C8u;
            goto label_2b43c8;
        }
    }
    ctx->pc = 0x2B43C0u;
label_2b43c0:
    // 0x2b43c0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2B43C0u;
    {
        const bool branch_taken_0x2b43c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B43C0u;
        // 0x2b43c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b43c0) {
            ctx->pc = 0x2B4490u;
            goto label_2b4490;
        }
    }
    ctx->pc = 0x2B43C8u;
label_2b43c8:
    // 0x2b43c8: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B43C8u;
    SET_GPR_U32(ctx, 31, 0x2B43D0u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B43C8u, 0x2B43D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B43D0u;
label_2b43d0:
    // 0x2b43d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b43d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b43d4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B43D4u;
    SET_GPR_U32(ctx, 31, 0x2B43DCu);
    ctx->pc = 0x2B43D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B43D4u;
    // 0x2b43d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B43D4u, 0x2B43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B43DCu;
label_2b43dc:
    // 0x2b43dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b43dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b43e0: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B43E0u;
    SET_GPR_U32(ctx, 31, 0x2B43E8u);
    ctx->pc = 0x2B43E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B43E0u;
    // 0x2b43e4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B43E0u, 0x2B43E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B43E8u;
label_2b43e8:
    // 0x2b43e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b43e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b43ec: 0x251082b  sltu        $at, $s2, $s1
    ctx->pc = 0x2b43ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b43f0: 0x1020fff3  beqz        $at, . + 4 + (-0xD << 2)
    ctx->pc = 0x2B43F0u;
    {
        const bool branch_taken_0x2b43f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b43f0) {
            ctx->pc = 0x2B43C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b43c0;
        }
    }
    ctx->pc = 0x2B43F8u;
    // 0x2b43f8: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x2b43f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2b43fc:
    // 0x2b43fc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B43FCu;
    SET_GPR_U32(ctx, 31, 0x2B4404u);
    ctx->pc = 0x2B4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B43FCu;
    // 0x2b4400: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B43FCu, 0x2B4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4404u;
label_2b4404:
    // 0x2b4404: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2b4404u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b4408: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b4408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b440c: 0x1262001a  beq         $s3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B440Cu;
    {
        const bool branch_taken_0x2b440c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b440c) {
            ctx->pc = 0x2B4478u;
            goto label_2b4478;
        }
    }
    ctx->pc = 0x2B4414u;
    // 0x2b4414: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2b4414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b4418: 0x12620017  beq         $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B4418u;
    {
        const bool branch_taken_0x2b4418 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b4418) {
            ctx->pc = 0x2B4478u;
            goto label_2b4478;
        }
    }
    ctx->pc = 0x2B4420u;
    // 0x2b4420: 0xc2f71b4  jal         func_BDC6D0
    ctx->pc = 0x2B4420u;
    SET_GPR_U32(ctx, 31, 0x2B4428u);
    ctx->pc = 0x2B4424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4420u;
    // 0x2b4424: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC6D0u, 0x2B4420u, 0x2B4428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4428u;
label_2b4428:
    // 0x2b4428: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B4428u;
    {
        const bool branch_taken_0x2b4428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4428) {
            ctx->pc = 0x2B43C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b43c0;
        }
    }
    ctx->pc = 0x2B4430u;
    // 0x2b4430: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2B4430u;
    SET_GPR_U32(ctx, 31, 0x2B4438u);
    ctx->pc = 0x2B4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4430u;
    // 0x2b4434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2B4430u, 0x2B4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4438u;
label_2b4438:
    // 0x2b4438: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4438u;
    {
        const bool branch_taken_0x2b4438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4438) {
            ctx->pc = 0x2B4458u;
            goto label_2b4458;
        }
    }
    ctx->pc = 0x2B4440u;
    // 0x2b4440: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B4440u;
    SET_GPR_U32(ctx, 31, 0x2B4448u);
    ctx->pc = 0x2B4444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4440u;
    // 0x2b4444: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B4440u, 0x2B4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4448u;
label_2b4448:
    // 0x2b4448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b4448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b444c: 0x1202ffdc  beq         $s0, $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2B444Cu;
    {
        const bool branch_taken_0x2b444c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b444c) {
            ctx->pc = 0x2B43C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b43c0;
        }
    }
    ctx->pc = 0x2B4454u;
    // 0x2b4454: 0x0  nop
    ctx->pc = 0x2b4454u;
    // NOP
label_2b4458:
    // 0x2b4458: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B4458u;
    SET_GPR_U32(ctx, 31, 0x2B4460u);
    ctx->pc = 0x2B445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4458u;
    // 0x2b445c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B4458u, 0x2B4460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4460u;
label_2b4460:
    // 0x2b4460: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b4460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4464: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x2b4464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b4468: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2B4468u;
    {
        const bool branch_taken_0x2b4468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4468) {
            ctx->pc = 0x2B43FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b43fc;
        }
    }
    ctx->pc = 0x2B4470u;
    // 0x2b4470: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2B4470u;
    {
        const bool branch_taken_0x2b4470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4470) {
            ctx->pc = 0x2B43C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b43c0;
        }
    }
    ctx->pc = 0x2B4478u;
label_2b4478:
    // 0x2b4478: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B4478u;
    SET_GPR_U32(ctx, 31, 0x2B4480u);
    ctx->pc = 0x2B447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4478u;
    // 0x2b447c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B4478u, 0x2B4480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4480u;
label_2b4480:
    // 0x2b4480: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b4480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b4484: 0x1602ffce  bne         $s0, $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x2B4484u;
    {
        const bool branch_taken_0x2b4484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b4484) {
            ctx->pc = 0x2B43C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b43c0;
        }
    }
    ctx->pc = 0x2B448Cu;
    // 0x2b448c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2b448cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b4490:
    // 0x2b4490: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b4490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b4494: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b4494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b4498: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b4498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b449c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b449cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b44a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b44a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b44a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B44A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B44A4u;
        // 0x2b44a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B44A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B44ACu;
    // 0x2b44ac: 0x0  nop
    ctx->pc = 0x2b44acu;
    // NOP
    // 0x2b44b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b44b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b44b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b44b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b44b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b44b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b44bc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B44BCu;
    SET_GPR_U32(ctx, 31, 0x2B44C4u);
    ctx->pc = 0x2B44C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B44BCu;
    // 0x2b44c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B44BCu, 0x2B44C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B44C4u;
label_2b44c4:
    // 0x2b44c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b44c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b44c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b44c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b44cc: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B44CCu;
    {
        const bool branch_taken_0x2b44cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b44cc) {
            ctx->pc = 0x2B44D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B44CCu;
            // 0x2b44d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B44DCu;
            goto label_2b44dc;
        }
    }
    ctx->pc = 0x2B44D4u;
label_2b44d4:
    // 0x2b44d4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2B44D4u;
    {
        const bool branch_taken_0x2b44d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B44D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B44D4u;
        // 0x2b44d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b44d4) {
            ctx->pc = 0x2B4530u;
            goto label_2b4530;
        }
    }
    ctx->pc = 0x2B44DCu;
label_2b44dc:
    // 0x2b44dc: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B44DCu;
    SET_GPR_U32(ctx, 31, 0x2B44E4u);
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B44DCu, 0x2B44E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B44E4u;
label_2b44e4:
    // 0x2b44e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b44e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b44e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b44ec: 0x1602fff9  bne         $s0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B44ECu;
    {
        const bool branch_taken_0x2b44ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b44ec) {
            ctx->pc = 0x2B44D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b44d4;
        }
    }
    ctx->pc = 0x2B44F4u;
    // 0x2b44f4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B44F4u;
    SET_GPR_U32(ctx, 31, 0x2B44FCu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B44F4u, 0x2B44FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B44FCu;
label_2b44fc:
    // 0x2b44fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b44fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4500: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B4500u;
    SET_GPR_U32(ctx, 31, 0x2B4508u);
    ctx->pc = 0x2B4504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4500u;
    // 0x2b4504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B4500u, 0x2B4508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4508u;
label_2b4508:
    // 0x2b4508: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b4508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b450c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b450cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4510: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4510u;
    {
        const bool branch_taken_0x2b4510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b4510) {
            ctx->pc = 0x2B4514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4510u;
            // 0x2b4514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4520u;
            goto label_2b4520;
        }
    }
    ctx->pc = 0x2B4518u;
    // 0x2b4518: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2B4518u;
    {
        const bool branch_taken_0x2b4518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4518) {
            ctx->pc = 0x2B44D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b44d4;
        }
    }
    ctx->pc = 0x2B4520u;
label_2b4520:
    // 0x2b4520: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B4520u;
    SET_GPR_U32(ctx, 31, 0x2B4528u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B4520u, 0x2B4528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4528u;
label_2b4528:
    // 0x2b4528: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2B4528u;
    {
        const bool branch_taken_0x2b4528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4528u;
        // 0x2b452c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4528) {
            ctx->pc = 0x2B44D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b44d4;
        }
    }
    ctx->pc = 0x2B4530u;
label_2b4530:
    // 0x2b4530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b4530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4534: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b4534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4538: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4538u;
        // 0x2b453c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4540u;
}
