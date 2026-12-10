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

// Function: sub_001E7580
// Address: 0x1e7580 - 0x1e7660
void sub_001E7580_0x1e7580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7580_0x1e7580");
#endif

    switch (ctx->pc) {
        case 0x1e7580u: goto label_1e7580;
        case 0x1e7584u: goto label_1e7584;
        case 0x1e7588u: goto label_1e7588;
        case 0x1e758cu: goto label_1e758c;
        case 0x1e7590u: goto label_1e7590;
        case 0x1e7594u: goto label_1e7594;
        case 0x1e7598u: goto label_1e7598;
        case 0x1e759cu: goto label_1e759c;
        case 0x1e75a0u: goto label_1e75a0;
        case 0x1e75a4u: goto label_1e75a4;
        case 0x1e75a8u: goto label_1e75a8;
        case 0x1e75acu: goto label_1e75ac;
        case 0x1e75b0u: goto label_1e75b0;
        case 0x1e75b4u: goto label_1e75b4;
        case 0x1e75b8u: goto label_1e75b8;
        case 0x1e75bcu: goto label_1e75bc;
        case 0x1e75c0u: goto label_1e75c0;
        case 0x1e75c4u: goto label_1e75c4;
        case 0x1e75c8u: goto label_1e75c8;
        case 0x1e75ccu: goto label_1e75cc;
        case 0x1e75d0u: goto label_1e75d0;
        case 0x1e75d4u: goto label_1e75d4;
        case 0x1e75d8u: goto label_1e75d8;
        case 0x1e75dcu: goto label_1e75dc;
        case 0x1e75e0u: goto label_1e75e0;
        case 0x1e75e4u: goto label_1e75e4;
        case 0x1e75e8u: goto label_1e75e8;
        case 0x1e75ecu: goto label_1e75ec;
        case 0x1e75f0u: goto label_1e75f0;
        case 0x1e75f4u: goto label_1e75f4;
        case 0x1e75f8u: goto label_1e75f8;
        case 0x1e75fcu: goto label_1e75fc;
        case 0x1e7600u: goto label_1e7600;
        case 0x1e7604u: goto label_1e7604;
        case 0x1e7608u: goto label_1e7608;
        case 0x1e760cu: goto label_1e760c;
        case 0x1e7610u: goto label_1e7610;
        case 0x1e7614u: goto label_1e7614;
        case 0x1e7618u: goto label_1e7618;
        case 0x1e761cu: goto label_1e761c;
        case 0x1e7620u: goto label_1e7620;
        case 0x1e7624u: goto label_1e7624;
        case 0x1e7628u: goto label_1e7628;
        case 0x1e762cu: goto label_1e762c;
        case 0x1e7630u: goto label_1e7630;
        case 0x1e7634u: goto label_1e7634;
        case 0x1e7638u: goto label_1e7638;
        case 0x1e763cu: goto label_1e763c;
        case 0x1e7640u: goto label_1e7640;
        case 0x1e7644u: goto label_1e7644;
        case 0x1e7648u: goto label_1e7648;
        case 0x1e764cu: goto label_1e764c;
        case 0x1e7650u: goto label_1e7650;
        case 0x1e7654u: goto label_1e7654;
        case 0x1e7658u: goto label_1e7658;
        case 0x1e765cu: goto label_1e765c;
        default: break;
    }

    ctx->pc = 0x1e7580u;

label_1e7580:
    // 0x1e7580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e7580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1e7584:
    // 0x1e7584: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e7584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1e7588:
    // 0x1e7588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e7588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1e758c:
    // 0x1e758c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e758cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e7590:
    // 0x1e7590: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e7590u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e7594:
    // 0x1e7594: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e7598:
    // 0x1e7598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e759c:
    // 0x1e759c: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x1e759cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_1e75a0:
    // 0x1e75a0: 0x8c910020  lw          $s1, 0x20($a0)
    ctx->pc = 0x1e75a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_1e75a4:
    // 0x1e75a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1e75a8:
    if (ctx->pc == 0x1E75A8u) {
        ctx->pc = 0x1E75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75A4u;
        // 0x1e75a8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E75ACu;
        goto label_1e75ac;
    }
    ctx->pc = 0x1E75A4u;
    {
        const bool branch_taken_0x1e75a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75A4u;
        // 0x1e75a8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75a4) {
            ctx->pc = 0x1E75B4u;
            goto label_1e75b4;
        }
    }
    ctx->pc = 0x1E75ACu;
label_1e75ac:
    // 0x1e75ac: 0x10000023  b           . + 4 + (0x23 << 2)
label_1e75b0:
    if (ctx->pc == 0x1E75B0u) {
        ctx->pc = 0x1E75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75ACu;
        // 0x1e75b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E75B4u;
        goto label_1e75b4;
    }
    ctx->pc = 0x1E75ACu;
    {
        const bool branch_taken_0x1e75ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75ACu;
        // 0x1e75b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75ac) {
            ctx->pc = 0x1E763Cu;
            goto label_1e763c;
        }
    }
    ctx->pc = 0x1E75B4u;
label_1e75b4:
    // 0x1e75b4: 0xc0771e8  jal         func_1DC7A0
label_1e75b8:
    if (ctx->pc == 0x1E75B8u) {
        ctx->pc = 0x1E75BCu;
        goto label_1e75bc;
    }
    ctx->pc = 0x1E75B4u;
    SET_GPR_U32(ctx, 31, 0x1E75BCu);
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1E75B4u, 0x1E75BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75BCu;
label_1e75bc:
    // 0x1e75bc: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1e75bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1e75c0:
    // 0x1e75c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e75c4:
    // 0x1e75c4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_1e75c8:
    if (ctx->pc == 0x1E75C8u) {
        ctx->pc = 0x1E75CCu;
        goto label_1e75cc;
    }
    ctx->pc = 0x1E75C4u;
    {
        const bool branch_taken_0x1e75c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e75c4) {
            ctx->pc = 0x1E75E8u;
            goto label_1e75e8;
        }
    }
    ctx->pc = 0x1E75CCu;
label_1e75cc:
    // 0x1e75cc: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x1e75ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_1e75d0:
    // 0x1e75d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e75d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1e75d4:
    // 0x1e75d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e75d8:
    if (ctx->pc == 0x1E75D8u) {
        ctx->pc = 0x1E75DCu;
        goto label_1e75dc;
    }
    ctx->pc = 0x1E75D4u;
    {
        const bool branch_taken_0x1e75d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e75d4) {
            ctx->pc = 0x1E75E8u;
            goto label_1e75e8;
        }
    }
    ctx->pc = 0x1E75DCu;
label_1e75dc:
    // 0x1e75dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e75dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e75e0:
    // 0x1e75e0: 0xc079d98  jal         func_1E7660
label_1e75e4:
    if (ctx->pc == 0x1E75E4u) {
        ctx->pc = 0x1E75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75E0u;
        // 0x1e75e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E75E8u;
        goto label_1e75e8;
    }
    ctx->pc = 0x1E75E0u;
    SET_GPR_U32(ctx, 31, 0x1E75E8u);
    ctx->pc = 0x1E75E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E75E0u;
    // 0x1e75e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7660u, 0x1E75E0u, 0x1E75E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75E8u;
label_1e75e8:
    // 0x1e75e8: 0x8e72002c  lw          $s2, 0x2C($s3)
    ctx->pc = 0x1e75e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_1e75ec:
    // 0x1e75ec: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_1e75f0:
    if (ctx->pc == 0x1E75F0u) {
        ctx->pc = 0x1E75F4u;
        goto label_1e75f4;
    }
    ctx->pc = 0x1E75ECu;
    {
        const bool branch_taken_0x1e75ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e75ec) {
            ctx->pc = 0x1E7628u;
            goto label_1e7628;
        }
    }
    ctx->pc = 0x1E75F4u;
label_1e75f4:
    // 0x1e75f4: 0x26700001  addiu       $s0, $s3, 0x1
    ctx->pc = 0x1e75f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1e75f8:
    // 0x1e75f8: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x1e75f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_1e75fc:
    // 0x1e75fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e75fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e7600:
    // 0x1e7600: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1e7600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1e7604:
    // 0x1e7604: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1e7604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1e7608:
    // 0x1e7608: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x1e7608u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
label_1e760c:
    // 0x1e760c: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x1e760cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_1e7610:
    // 0x1e7610: 0x40f809  jalr        $v0
label_1e7614:
    if (ctx->pc == 0x1E7614u) {
        ctx->pc = 0x1E7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7610u;
        // 0x1e7614: 0x26650060  addiu       $a1, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7618u;
        goto label_1e7618;
    }
    ctx->pc = 0x1E7610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7618u);
        ctx->pc = 0x1E7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7610u;
        // 0x1e7614: 0x26650060  addiu       $a1, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7610u, 0x1E7618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7618u;
label_1e7618:
    // 0x1e7618: 0x8e520038  lw          $s2, 0x38($s2)
    ctx->pc = 0x1e7618u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_1e761c:
    // 0x1e761c: 0x1640fff6  bnez        $s2, . + 4 + (-0xA << 2)
label_1e7620:
    if (ctx->pc == 0x1E7620u) {
        ctx->pc = 0x1E7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E761Cu;
        // 0x1e7620: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7624u;
        goto label_1e7624;
    }
    ctx->pc = 0x1E761Cu;
    {
        const bool branch_taken_0x1e761c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E761Cu;
        // 0x1e7620: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e761c) {
            ctx->pc = 0x1E75F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e75f8;
        }
    }
    ctx->pc = 0x1E7624u;
label_1e7624:
    // 0x1e7624: 0x0  nop
    ctx->pc = 0x1e7624u;
    // NOP
label_1e7628:
    // 0x1e7628: 0xae710024  sw          $s1, 0x24($s3)
    ctx->pc = 0x1e7628u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 17));
label_1e762c:
    // 0x1e762c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e762cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e7630:
    // 0x1e7630: 0xc07a898  jal         func_1EA260
label_1e7634:
    if (ctx->pc == 0x1E7634u) {
        ctx->pc = 0x1E7634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7630u;
        // 0x1e7634: 0xa2600001  sb          $zero, 0x1($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7638u;
        goto label_1e7638;
    }
    ctx->pc = 0x1E7630u;
    SET_GPR_U32(ctx, 31, 0x1E7638u);
    ctx->pc = 0x1E7634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7630u;
    // 0x1e7634: 0xa2600001  sb          $zero, 0x1($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA260u, 0x1E7630u, 0x1E7638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7638u;
label_1e7638:
    // 0x1e7638: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e7638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e763c:
    // 0x1e763c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e763cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e7640:
    // 0x1e7640: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e7640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e7644:
    // 0x1e7644: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e7648:
    // 0x1e7648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e764c:
    // 0x1e764c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e764cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e7650:
    // 0x1e7650: 0x3e00008  jr          $ra
label_1e7654:
    if (ctx->pc == 0x1E7654u) {
        ctx->pc = 0x1E7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7650u;
        // 0x1e7654: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7658u;
        goto label_1e7658;
    }
    ctx->pc = 0x1E7650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7650u;
        // 0x1e7654: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7658u;
label_1e7658:
    // 0x1e7658: 0x0  nop
    ctx->pc = 0x1e7658u;
    // NOP
label_1e765c:
    // 0x1e765c: 0x0  nop
    ctx->pc = 0x1e765cu;
    // NOP
    ctx->pc = 0x1e7660u;
}
