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

// Function: sub_002C3310
// Address: 0x2c3310 - 0x2c34a0
void sub_002C3310_0x2c3310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3310_0x2c3310");
#endif

    switch (ctx->pc) {
        case 0x2c334cu: goto label_2c334c;
        case 0x2c3354u: goto label_2c3354;
        case 0x2c335cu: goto label_2c335c;
        case 0x2c3368u: goto label_2c3368;
        case 0x2c338cu: goto label_2c338c;
        case 0x2c3394u: goto label_2c3394;
        case 0x2c339cu: goto label_2c339c;
        case 0x2c33acu: goto label_2c33ac;
        case 0x2c33c0u: goto label_2c33c0;
        case 0x2c33e4u: goto label_2c33e4;
        case 0x2c33f4u: goto label_2c33f4;
        case 0x2c33fcu: goto label_2c33fc;
        case 0x2c3408u: goto label_2c3408;
        case 0x2c3420u: goto label_2c3420;
        case 0x2c3428u: goto label_2c3428;
        case 0x2c3438u: goto label_2c3438;
        case 0x2c3440u: goto label_2c3440;
        case 0x2c3448u: goto label_2c3448;
        case 0x2c345cu: goto label_2c345c;
        case 0x2c3464u: goto label_2c3464;
        case 0x2c346cu: goto label_2c346c;
        case 0x2c347cu: goto label_2c347c;
        case 0x2c3484u: goto label_2c3484;
        default: break;
    }

    ctx->pc = 0x2c3310u;

    // 0x2c3310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c3310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c3314: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2c3314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2c3318: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c3318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c331c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c3320: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c3320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3324: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c3324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c3328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c3328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c332c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c332cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3330: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C3330u;
    {
        const bool branch_taken_0x2c3330 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3330u;
        // 0x2c3334: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3330) {
            ctx->pc = 0x2C3354u;
            goto label_2c3354;
        }
    }
    ctx->pc = 0x2C3338u;
    // 0x2c3338: 0x16260006  bne         $s1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3338u;
    {
        const bool branch_taken_0x2c3338 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        if (branch_taken_0x2c3338) {
            ctx->pc = 0x2C3354u;
            goto label_2c3354;
        }
    }
    ctx->pc = 0x2C3340u;
    // 0x2c3340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c3340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3344: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x2C3344u;
    SET_GPR_U32(ctx, 31, 0x2C334Cu);
    ctx->pc = 0x2C3348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3344u;
    // 0x2c3348: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x2C3344u, 0x2C334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C334Cu;
label_2c334c:
    // 0x2c334c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2C334Cu;
    {
        const bool branch_taken_0x2c334c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C334Cu;
        // 0x2c3350: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c334c) {
            ctx->pc = 0x2C3488u;
            goto label_2c3488;
        }
    }
    ctx->pc = 0x2C3354u;
label_2c3354:
    // 0x2c3354: 0xc315f00  jal         func_C57C00
    ctx->pc = 0x2C3354u;
    SET_GPR_U32(ctx, 31, 0x2C335Cu);
    ctx->pc = 0x2C3358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3354u;
    // 0x2c3358: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC57C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC57C00u, 0x2C3354u, 0x2C335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C335Cu;
label_2c335c:
    // 0x2c335c: 0x242182a  slt         $v1, $s2, $v0
    ctx->pc = 0x2c335cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2c3360: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C3360u;
    {
        const bool branch_taken_0x2c3360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3360) {
            ctx->pc = 0x2C3394u;
            goto label_2c3394;
        }
    }
    ctx->pc = 0x2C3368u;
label_2c3368:
    // 0x2c3368: 0x9383a058  lbu         $v1, -0x5FA8($gp)
    ctx->pc = 0x2c3368u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x2c336c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c336cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3370: 0x10640033  beq         $v1, $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2C3370u;
    {
        const bool branch_taken_0x2c3370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c3370) {
            ctx->pc = 0x2C3440u;
            goto label_2c3440;
        }
    }
    ctx->pc = 0x2C3378u;
    // 0x2c3378: 0x2603fff0  addiu       $v1, $s0, -0x10
    ctx->pc = 0x2c3378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x2c337c: 0x16230041  bne         $s1, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2C337Cu;
    {
        const bool branch_taken_0x2c337c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c337c) {
            ctx->pc = 0x2C3484u;
            goto label_2c3484;
        }
    }
    ctx->pc = 0x2C3384u;
    // 0x2c3384: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x2C3384u;
    SET_GPR_U32(ctx, 31, 0x2C338Cu);
    ctx->pc = 0x2C3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3384u;
    // 0x2c3388: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x2C3384u, 0x2C338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C338Cu;
label_2c338c:
    // 0x2c338c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2C338Cu;
    {
        const bool branch_taken_0x2c338c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c338c) {
            ctx->pc = 0x2C334Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c334c;
        }
    }
    ctx->pc = 0x2C3394u;
label_2c3394:
    // 0x2c3394: 0xc3160dc  jal         func_C58370
    ctx->pc = 0x2C3394u;
    SET_GPR_U32(ctx, 31, 0x2C339Cu);
    ctx->pc = 0x2C3398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3394u;
    // 0x2c3398: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC58370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC58370u, 0x2C3394u, 0x2C339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C339Cu;
label_2c339c:
    // 0x2c339c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2C339Cu;
    {
        const bool branch_taken_0x2c339c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c339c) {
            ctx->pc = 0x2C3368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3368;
        }
    }
    ctx->pc = 0x2C33A4u;
    // 0x2c33a4: 0xc315f00  jal         func_C57C00
    ctx->pc = 0x2C33A4u;
    SET_GPR_U32(ctx, 31, 0x2C33ACu);
    ctx->pc = 0xC57C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC57C00u, 0x2C33A4u, 0x2C33ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C33ACu;
label_2c33ac:
    // 0x2c33ac: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x2c33acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2c33b0: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x2C33B0u;
    {
        const bool branch_taken_0x2c33b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c33b0) {
            ctx->pc = 0x2C3484u;
            goto label_2c3484;
        }
    }
    ctx->pc = 0x2C33B8u;
    // 0x2c33b8: 0xc3160dc  jal         func_C58370
    ctx->pc = 0x2C33B8u;
    SET_GPR_U32(ctx, 31, 0x2C33C0u);
    ctx->pc = 0x2C33BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C33B8u;
    // 0x2c33bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC58370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC58370u, 0x2C33B8u, 0x2C33C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C33C0u;
label_2c33c0:
    // 0x2c33c0: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2C33C0u;
    {
        const bool branch_taken_0x2c33c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c33c0) {
            ctx->pc = 0x2C3484u;
            goto label_2c3484;
        }
    }
    ctx->pc = 0x2C33C8u;
    // 0x2c33c8: 0x1630000f  bne         $s1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C33C8u;
    {
        const bool branch_taken_0x2c33c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x2c33c8) {
            ctx->pc = 0x2C3408u;
            goto label_2c3408;
        }
    }
    ctx->pc = 0x2C33D0u;
    // 0x2c33d0: 0x9383a058  lbu         $v1, -0x5FA8($gp)
    ctx->pc = 0x2c33d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x2c33d4: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C33D4u;
    {
        const bool branch_taken_0x2c33d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c33d4) {
            ctx->pc = 0x2C3408u;
            goto label_2c3408;
        }
    }
    ctx->pc = 0x2C33DCu;
    // 0x2c33dc: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x2C33DCu;
    SET_GPR_U32(ctx, 31, 0x2C33E4u);
    ctx->pc = 0x2C33E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C33DCu;
    // 0x2c33e0: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x2C33DCu, 0x2C33E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C33E4u;
label_2c33e4:
    // 0x2c33e4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c33e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c33e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c33e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c33ec: 0xc0b9330  jal         func_2E4CC0
    ctx->pc = 0x2C33ECu;
    SET_GPR_U32(ctx, 31, 0x2C33F4u);
    ctx->pc = 0x2E4CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4CC0u, 0x2C33ECu, 0x2C33F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C33F4u;
label_2c33f4:
    // 0x2c33f4: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x2C33F4u;
    SET_GPR_U32(ctx, 31, 0x2C33FCu);
    ctx->pc = 0x2C33F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C33F4u;
    // 0x2c33f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x2C33F4u, 0x2C33FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C33FCu;
label_2c33fc:
    // 0x2c33fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c33fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3400: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2C3400u;
    {
        const bool branch_taken_0x2c3400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3400u;
        // 0x2c3404: 0xa383a058  sb          $v1, -0x5FA8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942808), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3400) {
            ctx->pc = 0x2C334Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c334c;
        }
    }
    ctx->pc = 0x2C3408u;
label_2c3408:
    // 0x2c3408: 0x9384a058  lbu         $a0, -0x5FA8($gp)
    ctx->pc = 0x2c3408u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x2c340c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c340cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3410: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C3410u;
    {
        const bool branch_taken_0x2c3410 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c3410) {
            ctx->pc = 0x2C3484u;
            goto label_2c3484;
        }
    }
    ctx->pc = 0x2C3418u;
    // 0x2c3418: 0xc0b9320  jal         func_2E4C80
    ctx->pc = 0x2C3418u;
    SET_GPR_U32(ctx, 31, 0x2C3420u);
    ctx->pc = 0x2C341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3418u;
    // 0x2c341c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4C80u, 0x2C3418u, 0x2C3420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3420u;
label_2c3420:
    // 0x2c3420: 0xc0b931c  jal         func_2E4C70
    ctx->pc = 0x2C3420u;
    SET_GPR_U32(ctx, 31, 0x2C3428u);
    ctx->pc = 0x2E4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4C70u, 0x2C3420u, 0x2C3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3428u;
label_2c3428:
    // 0x2c3428: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C3428u;
    {
        const bool branch_taken_0x2c3428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3428) {
            ctx->pc = 0x2C3484u;
            goto label_2c3484;
        }
    }
    ctx->pc = 0x2C3430u;
    // 0x2c3430: 0xc0b9324  jal         func_2E4C90
    ctx->pc = 0x2C3430u;
    SET_GPR_U32(ctx, 31, 0x2C3438u);
    ctx->pc = 0x2E4C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4C90u, 0x2C3430u, 0x2C3438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3438u;
label_2c3438:
    // 0x2c3438: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x2C3438u;
    {
        const bool branch_taken_0x2c3438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3438u;
        // 0x2c343c: 0xa380a058  sb          $zero, -0x5FA8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942808), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3438) {
            ctx->pc = 0x2C334Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c334c;
        }
    }
    ctx->pc = 0x2C3440u;
label_2c3440:
    // 0x2c3440: 0xc3160dc  jal         func_C58370
    ctx->pc = 0x2C3440u;
    SET_GPR_U32(ctx, 31, 0x2C3448u);
    ctx->pc = 0x2C3444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3440u;
    // 0x2c3444: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC58370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC58370u, 0x2C3440u, 0x2C3448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3448u;
label_2c3448:
    // 0x2c3448: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C3448u;
    {
        const bool branch_taken_0x2c3448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3448) {
            ctx->pc = 0x2C345Cu;
            goto label_2c345c;
        }
    }
    ctx->pc = 0x2C3450u;
    // 0x2c3450: 0x26220011  addiu       $v0, $s1, 0x11
    ctx->pc = 0x2c3450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17));
    // 0x2c3454: 0xc2621e8  jal         func_9887A0
    ctx->pc = 0x2C3454u;
    SET_GPR_U32(ctx, 31, 0x2C345Cu);
    ctx->pc = 0x2C3458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3454u;
    // 0x2c3458: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x9887A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9887A0u, 0x2C3454u, 0x2C345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C345Cu;
label_2c345c:
    // 0x2c345c: 0xc0b9320  jal         func_2E4C80
    ctx->pc = 0x2C345Cu;
    SET_GPR_U32(ctx, 31, 0x2C3464u);
    ctx->pc = 0x2C3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C345Cu;
    // 0x2c3460: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4C80u, 0x2C345Cu, 0x2C3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3464u;
label_2c3464:
    // 0x2c3464: 0xc0b931c  jal         func_2E4C70
    ctx->pc = 0x2C3464u;
    SET_GPR_U32(ctx, 31, 0x2C346Cu);
    ctx->pc = 0x2E4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4C70u, 0x2C3464u, 0x2C346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C346Cu;
label_2c346c:
    // 0x2c346c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C346Cu;
    {
        const bool branch_taken_0x2c346c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c346c) {
            ctx->pc = 0x2C3484u;
            goto label_2c3484;
        }
    }
    ctx->pc = 0x2C3474u;
    // 0x2c3474: 0xc0b9324  jal         func_2E4C90
    ctx->pc = 0x2C3474u;
    SET_GPR_U32(ctx, 31, 0x2C347Cu);
    ctx->pc = 0x2E4C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4C90u, 0x2C3474u, 0x2C347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C347Cu;
label_2c347c:
    // 0x2c347c: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2C347Cu;
    {
        const bool branch_taken_0x2c347c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C347Cu;
        // 0x2c3480: 0xa380a058  sb          $zero, -0x5FA8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942808), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c347c) {
            ctx->pc = 0x2C334Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c334c;
        }
    }
    ctx->pc = 0x2C3484u;
label_2c3484:
    // 0x2c3484: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2c3484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2c3488:
    // 0x2c3488: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c3488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c348c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c348cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c3490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c3490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c3494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3498: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3498u;
        // 0x2c349c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C34A0u;
}
