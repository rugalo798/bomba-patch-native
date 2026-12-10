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

// Function: sub_00143460
// Address: 0x143460 - 0x143560
void sub_00143460_0x143460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143460_0x143460");
#endif

    switch (ctx->pc) {
        case 0x143460u: goto label_143460;
        case 0x143464u: goto label_143464;
        case 0x143468u: goto label_143468;
        case 0x14346cu: goto label_14346c;
        case 0x143470u: goto label_143470;
        case 0x143474u: goto label_143474;
        case 0x143478u: goto label_143478;
        case 0x14347cu: goto label_14347c;
        case 0x143480u: goto label_143480;
        case 0x143484u: goto label_143484;
        case 0x143488u: goto label_143488;
        case 0x14348cu: goto label_14348c;
        case 0x143490u: goto label_143490;
        case 0x143494u: goto label_143494;
        case 0x143498u: goto label_143498;
        case 0x14349cu: goto label_14349c;
        case 0x1434a0u: goto label_1434a0;
        case 0x1434a4u: goto label_1434a4;
        case 0x1434a8u: goto label_1434a8;
        case 0x1434acu: goto label_1434ac;
        case 0x1434b0u: goto label_1434b0;
        case 0x1434b4u: goto label_1434b4;
        case 0x1434b8u: goto label_1434b8;
        case 0x1434bcu: goto label_1434bc;
        case 0x1434c0u: goto label_1434c0;
        case 0x1434c4u: goto label_1434c4;
        case 0x1434c8u: goto label_1434c8;
        case 0x1434ccu: goto label_1434cc;
        case 0x1434d0u: goto label_1434d0;
        case 0x1434d4u: goto label_1434d4;
        case 0x1434d8u: goto label_1434d8;
        case 0x1434dcu: goto label_1434dc;
        case 0x1434e0u: goto label_1434e0;
        case 0x1434e4u: goto label_1434e4;
        case 0x1434e8u: goto label_1434e8;
        case 0x1434ecu: goto label_1434ec;
        case 0x1434f0u: goto label_1434f0;
        case 0x1434f4u: goto label_1434f4;
        case 0x1434f8u: goto label_1434f8;
        case 0x1434fcu: goto label_1434fc;
        case 0x143500u: goto label_143500;
        case 0x143504u: goto label_143504;
        case 0x143508u: goto label_143508;
        case 0x14350cu: goto label_14350c;
        case 0x143510u: goto label_143510;
        case 0x143514u: goto label_143514;
        case 0x143518u: goto label_143518;
        case 0x14351cu: goto label_14351c;
        case 0x143520u: goto label_143520;
        case 0x143524u: goto label_143524;
        case 0x143528u: goto label_143528;
        case 0x14352cu: goto label_14352c;
        case 0x143530u: goto label_143530;
        case 0x143534u: goto label_143534;
        case 0x143538u: goto label_143538;
        case 0x14353cu: goto label_14353c;
        case 0x143540u: goto label_143540;
        case 0x143544u: goto label_143544;
        case 0x143548u: goto label_143548;
        case 0x14354cu: goto label_14354c;
        case 0x143550u: goto label_143550;
        case 0x143554u: goto label_143554;
        case 0x143558u: goto label_143558;
        case 0x14355cu: goto label_14355c;
        default: break;
    }

    ctx->pc = 0x143460u;

label_143460:
    // 0x143460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x143460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_143464:
    // 0x143464: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x143464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_143468:
    // 0x143468: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x143468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_14346c:
    // 0x14346c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14346cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_143470:
    // 0x143470: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x143470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_143474:
    // 0x143474: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x143474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_143478:
    // 0x143478: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x143478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_14347c:
    // 0x14347c: 0x8c72a81c  lw          $s2, -0x57E4($v1)
    ctx->pc = 0x14347cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944796)));
label_143480:
    // 0x143480: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
label_143484:
    if (ctx->pc == 0x143484u) {
        ctx->pc = 0x143488u;
        goto label_143488;
    }
    ctx->pc = 0x143480u;
    {
        const bool branch_taken_0x143480 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x143480) {
            ctx->pc = 0x1434D0u;
            goto label_1434d0;
        }
    }
    ctx->pc = 0x143488u;
label_143488:
    // 0x143488: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x143488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_14348c:
    // 0x14348c: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x14348cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_143490:
    // 0x143490: 0x4082b  sltu        $at, $zero, $a0
    ctx->pc = 0x143490u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_143494:
    // 0x143494: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
label_143498:
    if (ctx->pc == 0x143498u) {
        ctx->pc = 0x143498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143494u;
        // 0x143498: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14349Cu;
        goto label_14349c;
    }
    ctx->pc = 0x143494u;
    {
        const bool branch_taken_0x143494 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x143498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143494u;
        // 0x143498: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143494) {
            ctx->pc = 0x1434D8u;
            goto label_1434d8;
        }
    }
    ctx->pc = 0x14349Cu;
label_14349c:
    // 0x14349c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14349cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1434a0:
    // 0x1434a0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1434a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1434a4:
    // 0x1434a4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1434a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1434a8:
    // 0x1434a8: 0xc050d58  jal         func_143560
label_1434ac:
    if (ctx->pc == 0x1434ACu) {
        ctx->pc = 0x1434ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434A8u;
        // 0x1434ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1434B0u;
        goto label_1434b0;
    }
    ctx->pc = 0x1434A8u;
    SET_GPR_U32(ctx, 31, 0x1434B0u);
    ctx->pc = 0x1434ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1434A8u;
    // 0x1434ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143560u, 0x1434A8u, 0x1434B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1434B0u;
label_1434b0:
    // 0x1434b0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1434b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1434b4:
    // 0x1434b4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1434b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1434b8:
    // 0x1434b8: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x1434b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1434bc:
    // 0x1434bc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_1434c0:
    if (ctx->pc == 0x1434C0u) {
        ctx->pc = 0x1434C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434BCu;
        // 0x1434c0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1434C4u;
        goto label_1434c4;
    }
    ctx->pc = 0x1434BCu;
    {
        const bool branch_taken_0x1434bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1434C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434BCu;
        // 0x1434c0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1434bc) {
            ctx->pc = 0x1434A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1434a0;
        }
    }
    ctx->pc = 0x1434C4u;
label_1434c4:
    // 0x1434c4: 0x10000005  b           . + 4 + (0x5 << 2)
label_1434c8:
    if (ctx->pc == 0x1434C8u) {
        ctx->pc = 0x1434C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434C4u;
        // 0x1434c8: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1434CCu;
        goto label_1434cc;
    }
    ctx->pc = 0x1434C4u;
    {
        const bool branch_taken_0x1434c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1434C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434C4u;
        // 0x1434c8: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1434c4) {
            ctx->pc = 0x1434DCu;
            goto label_1434dc;
        }
    }
    ctx->pc = 0x1434CCu;
label_1434cc:
    // 0x1434cc: 0x0  nop
    ctx->pc = 0x1434ccu;
    // NOP
label_1434d0:
    // 0x1434d0: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1434d4:
    if (ctx->pc == 0x1434D4u) {
        ctx->pc = 0x1434D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434D0u;
        // 0x1434d4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1434D8u;
        goto label_1434d8;
    }
    ctx->pc = 0x1434D0u;
    {
        const bool branch_taken_0x1434d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1434D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434D0u;
        // 0x1434d4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1434d0) {
            ctx->pc = 0x14353Cu;
            goto label_14353c;
        }
    }
    ctx->pc = 0x1434D8u;
label_1434d8:
    // 0x1434d8: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x1434d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1434dc:
    // 0x1434dc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1434dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1434e0:
    // 0x1434e0: 0x40f809  jalr        $v0
label_1434e4:
    if (ctx->pc == 0x1434E4u) {
        ctx->pc = 0x1434E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434E0u;
        // 0x1434e4: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1434E8u;
        goto label_1434e8;
    }
    ctx->pc = 0x1434E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1434E8u);
        ctx->pc = 0x1434E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434E0u;
        // 0x1434e4: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1434E0u, 0x1434E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1434E8u;
label_1434e8:
    // 0x1434e8: 0xc049398  jal         func_124E60
label_1434ec:
    if (ctx->pc == 0x1434ECu) {
        ctx->pc = 0x1434ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434E8u;
        // 0x1434ec: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1434F0u;
        goto label_1434f0;
    }
    ctx->pc = 0x1434E8u;
    SET_GPR_U32(ctx, 31, 0x1434F0u);
    ctx->pc = 0x1434ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1434E8u;
    // 0x1434ec: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x1434E8u, 0x1434F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1434F0u;
label_1434f0:
    // 0x1434f0: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x1434f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_1434f4:
    // 0x1434f4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_1434f8:
    if (ctx->pc == 0x1434F8u) {
        ctx->pc = 0x1434FCu;
        goto label_1434fc;
    }
    ctx->pc = 0x1434F4u;
    {
        const bool branch_taken_0x1434f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1434f4) {
            ctx->pc = 0x143508u;
            goto label_143508;
        }
    }
    ctx->pc = 0x1434FCu;
label_1434fc:
    // 0x1434fc: 0xc049398  jal         func_124E60
label_143500:
    if (ctx->pc == 0x143500u) {
        ctx->pc = 0x143504u;
        goto label_143504;
    }
    ctx->pc = 0x1434FCu;
    SET_GPR_U32(ctx, 31, 0x143504u);
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x1434FCu, 0x143504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143504u;
label_143504:
    // 0x143504: 0x0  nop
    ctx->pc = 0x143504u;
    // NOP
label_143508:
    // 0x143508: 0xc049398  jal         func_124E60
label_14350c:
    if (ctx->pc == 0x14350Cu) {
        ctx->pc = 0x14350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143508u;
        // 0x14350c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x143510u;
        goto label_143510;
    }
    ctx->pc = 0x143508u;
    SET_GPR_U32(ctx, 31, 0x143510u);
    ctx->pc = 0x14350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143508u;
    // 0x14350c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x143508u, 0x143510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143510u;
label_143510:
    // 0x143510: 0x1620ffdd  bnez        $s1, . + 4 + (-0x23 << 2)
label_143514:
    if (ctx->pc == 0x143514u) {
        ctx->pc = 0x143514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143510u;
        // 0x143514: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x143518u;
        goto label_143518;
    }
    ctx->pc = 0x143510u;
    {
        const bool branch_taken_0x143510 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x143514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143510u;
        // 0x143514: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143510) {
            ctx->pc = 0x143488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143488;
        }
    }
    ctx->pc = 0x143518u;
label_143518:
    // 0x143518: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x143518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
label_14351c:
    // 0x14351c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14351cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_143520:
    // 0x143520: 0xac80a81c  sw          $zero, -0x57E4($a0)
    ctx->pc = 0x143520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294944796), GPR_U32(ctx, 0));
label_143524:
    // 0x143524: 0xac60a820  sw          $zero, -0x57E0($v1)
    ctx->pc = 0x143524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944800), GPR_U32(ctx, 0));
label_143528:
    // 0x143528: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x143528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
label_14352c:
    // 0x14352c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14352cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_143530:
    // 0x143530: 0xa080a824  sb          $zero, -0x57DC($a0)
    ctx->pc = 0x143530u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294944804), (uint8_t)GPR_U32(ctx, 0));
label_143534:
    // 0x143534: 0xa060a825  sb          $zero, -0x57DB($v1)
    ctx->pc = 0x143534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294944805), (uint8_t)GPR_U32(ctx, 0));
label_143538:
    // 0x143538: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x143538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_14353c:
    // 0x14353c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14353cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_143540:
    // 0x143540: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x143540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_143544:
    // 0x143544: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_143548:
    // 0x143548: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x143548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_14354c:
    // 0x14354c: 0x3e00008  jr          $ra
label_143550:
    if (ctx->pc == 0x143550u) {
        ctx->pc = 0x143550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14354Cu;
        // 0x143550: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x143554u;
        goto label_143554;
    }
    ctx->pc = 0x14354Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14354Cu;
        // 0x143550: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14354Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143554u;
label_143554:
    // 0x143554: 0x0  nop
    ctx->pc = 0x143554u;
    // NOP
label_143558:
    // 0x143558: 0x0  nop
    ctx->pc = 0x143558u;
    // NOP
label_14355c:
    // 0x14355c: 0x0  nop
    ctx->pc = 0x14355cu;
    // NOP
    ctx->pc = 0x143560u;
}
