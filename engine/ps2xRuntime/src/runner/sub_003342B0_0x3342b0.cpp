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

// Function: sub_003342B0
// Address: 0x3342b0 - 0x334470
void sub_003342B0_0x3342b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003342B0_0x3342b0");
#endif

    switch (ctx->pc) {
        case 0x3342d8u: goto label_3342d8;
        case 0x3342e4u: goto label_3342e4;
        case 0x3342ecu: goto label_3342ec;
        case 0x334318u: goto label_334318;
        case 0x334320u: goto label_334320;
        case 0x334328u: goto label_334328;
        case 0x33433cu: goto label_33433c;
        case 0x334350u: goto label_334350;
        case 0x33435cu: goto label_33435c;
        case 0x334394u: goto label_334394;
        case 0x3343a4u: goto label_3343a4;
        case 0x3343b8u: goto label_3343b8;
        case 0x3343d4u: goto label_3343d4;
        case 0x3343e4u: goto label_3343e4;
        case 0x3343fcu: goto label_3343fc;
        case 0x33440cu: goto label_33440c;
        case 0x33441cu: goto label_33441c;
        case 0x33442cu: goto label_33442c;
        case 0x334434u: goto label_334434;
        case 0x33443cu: goto label_33443c;
        case 0x33444cu: goto label_33444c;
        default: break;
    }

    ctx->pc = 0x3342b0u;

    // 0x3342b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3342b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3342b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3342b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3342b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3342b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3342bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3342bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3342c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3342c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3342c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3342c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3342c8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x3342c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3342cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3342ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3342d0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3342D0u;
    SET_GPR_U32(ctx, 31, 0x3342D8u);
    ctx->pc = 0x3342D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3342D0u;
    // 0x3342d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3342D0u, 0x3342D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3342D8u;
label_3342d8:
    // 0x3342d8: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3342d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x3342dc: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3342DCu;
    SET_GPR_U32(ctx, 31, 0x3342E4u);
    ctx->pc = 0x3342E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3342DCu;
    // 0x3342e0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3342DCu, 0x3342E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3342E4u;
label_3342e4:
    // 0x3342e4: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x3342E4u;
    SET_GPR_U32(ctx, 31, 0x3342ECu);
    ctx->pc = 0x3342E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3342E4u;
    // 0x3342e8: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x3342E4u, 0x3342ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3342ECu;
label_3342ec:
    // 0x3342ec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3342ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3342f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3342f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3342f4: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x3342f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x3342f8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3342F8u;
    {
        const bool branch_taken_0x3342f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3342f8) {
            ctx->pc = 0x3342FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3342F8u;
            // 0x3342fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334318u;
            goto label_334318;
        }
    }
    ctx->pc = 0x334300u;
    // 0x334300: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x334300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x334304: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x334304u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x334308: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x334308u;
    {
        const bool branch_taken_0x334308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334308) {
            ctx->pc = 0x33430Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334308u;
            // 0x33430c: 0x90660078  lbu         $a2, 0x78($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334328u;
            goto label_334328;
        }
    }
    ctx->pc = 0x334310u;
    // 0x334310: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x334310u;
    {
        const bool branch_taken_0x334310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334310u;
        // 0x334314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334310) {
            ctx->pc = 0x33444Cu;
            goto label_33444c;
        }
    }
    ctx->pc = 0x334318u;
label_334318:
    // 0x334318: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x334318u;
    SET_GPR_U32(ctx, 31, 0x334320u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x334318u, 0x334320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334320u;
label_334320:
    // 0x334320: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x334320u;
    {
        const bool branch_taken_0x334320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334320u;
        // 0x334324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334320) {
            ctx->pc = 0x33444Cu;
            goto label_33444c;
        }
    }
    ctx->pc = 0x334328u;
label_334328:
    // 0x334328: 0x24710074  addiu       $s1, $v1, 0x74
    ctx->pc = 0x334328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
    // 0x33432c: 0x247000b4  addiu       $s0, $v1, 0xB4
    ctx->pc = 0x33432cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x334330: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x334330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x334334: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x334334u;
    SET_GPR_U32(ctx, 31, 0x33433Cu);
    ctx->pc = 0x334338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334334u;
    // 0x334338: 0x27a50064  addiu       $a1, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x334334u, 0x33433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33433Cu;
label_33433c:
    // 0x33433c: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x33433cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x334340: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x334340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334344: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x334344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334348: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x334348u;
    SET_GPR_U32(ctx, 31, 0x334350u);
    ctx->pc = 0x33434Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334348u;
    // 0x33434c: 0x27a6006c  addiu       $a2, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x334348u, 0x334350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334350u;
label_334350:
    // 0x334350: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x334350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x334354: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x334354u;
    SET_GPR_U32(ctx, 31, 0x33435Cu);
    ctx->pc = 0x334358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334354u;
    // 0x334358: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x334354u, 0x33435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33435Cu;
label_33435c:
    // 0x33435c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x33435cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x334360: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x334360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x334364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334368: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x334368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x33436c: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x33436cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x334370: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x334370u;
    {
        const bool branch_taken_0x334370 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x334374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334370u;
        // 0x334374: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334370) {
            ctx->pc = 0x33443Cu;
            goto label_33443c;
        }
    }
    ctx->pc = 0x334378u;
    // 0x334378: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x334378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33437c: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x33437cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x334380: 0x30420803  andi        $v0, $v0, 0x803
    ctx->pc = 0x334380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2051);
    // 0x334384: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x334384u;
    {
        const bool branch_taken_0x334384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334384) {
            ctx->pc = 0x33443Cu;
            goto label_33443c;
        }
    }
    ctx->pc = 0x33438Cu;
    // 0x33438c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x33438Cu;
    {
        const bool branch_taken_0x33438c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33438Cu;
        // 0x334390: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33438c) {
            ctx->pc = 0x33443Cu;
            goto label_33443c;
        }
    }
    ctx->pc = 0x334394u;
label_334394:
    // 0x334394: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x334394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x334398: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x334398u;
    {
        const bool branch_taken_0x334398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x334398) {
            ctx->pc = 0x3343A4u;
            goto label_3343a4;
        }
    }
    ctx->pc = 0x3343A0u;
    // 0x3343a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3343a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3343a4:
    // 0x3343a4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3343A4u;
    {
        const bool branch_taken_0x3343a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3343a4) {
            ctx->pc = 0x3343C4u;
            goto label_3343c4;
        }
    }
    ctx->pc = 0x3343ACu;
    // 0x3343ac: 0xc7ad0064  lwc1        $f13, 0x64($sp)
    ctx->pc = 0x3343acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3343b0: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x3343B0u;
    SET_GPR_U32(ctx, 31, 0x3343B8u);
    ctx->pc = 0x3343B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3343B0u;
    // 0x3343b4: 0xc7ac0068  lwc1        $f12, 0x68($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x3343B0u, 0x3343B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3343B8u;
label_3343b8:
    // 0x3343b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3343B8u;
    {
        const bool branch_taken_0x3343b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3343b8) {
            ctx->pc = 0x3343C4u;
            goto label_3343c4;
        }
    }
    ctx->pc = 0x3343C0u;
    // 0x3343c0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3343c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3343c4:
    // 0x3343c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3343c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3343c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3343c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3343cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3343CCu;
    SET_GPR_U32(ctx, 31, 0x3343D4u);
    ctx->pc = 0x3343D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3343CCu;
    // 0x3343d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3343CCu, 0x3343D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3343D4u;
label_3343d4:
    // 0x3343d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3343d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3343d8: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x3343d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3343dc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3343DCu;
    SET_GPR_U32(ctx, 31, 0x3343E4u);
    ctx->pc = 0x3343E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3343DCu;
    // 0x3343e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3343DCu, 0x3343E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3343E4u;
label_3343e4:
    // 0x3343e4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3343E4u;
    {
        const bool branch_taken_0x3343e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3343e4) {
            ctx->pc = 0x33442Cu;
            goto label_33442c;
        }
    }
    ctx->pc = 0x3343ECu;
    // 0x3343ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3343ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3343f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3343f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3343f4: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x3343F4u;
    SET_GPR_U32(ctx, 31, 0x3343FCu);
    ctx->pc = 0x3343F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3343F4u;
    // 0x3343f8: 0x3444000b  ori         $a0, $v0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x3343F4u, 0x3343FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3343FCu;
label_3343fc:
    // 0x3343fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3343fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x334400: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x334400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x334404: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x334404u;
    SET_GPR_U32(ctx, 31, 0x33440Cu);
    ctx->pc = 0x334408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334404u;
    // 0x334408: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x334404u, 0x33440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33440Cu;
label_33440c:
    // 0x33440c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x33440cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x334410: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x334410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x334414: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x334414u;
    SET_GPR_U32(ctx, 31, 0x33441Cu);
    ctx->pc = 0x334418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334414u;
    // 0x334418: 0x3444000f  ori         $a0, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x334414u, 0x33441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33441Cu;
label_33441c:
    // 0x33441c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x33441cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x334420: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x334420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x334424: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x334424u;
    SET_GPR_U32(ctx, 31, 0x33442Cu);
    ctx->pc = 0x334428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334424u;
    // 0x334428: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x334424u, 0x33442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33442Cu;
label_33442c:
    // 0x33442c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x33442Cu;
    SET_GPR_U32(ctx, 31, 0x334434u);
    ctx->pc = 0x334430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33442Cu;
    // 0x334430: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x33442Cu, 0x334434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334434u;
label_334434:
    // 0x334434: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x334434u;
    {
        const bool branch_taken_0x334434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334434u;
        // 0x334438: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334434) {
            ctx->pc = 0x33444Cu;
            goto label_33444c;
        }
    }
    ctx->pc = 0x33443Cu;
label_33443c:
    // 0x33443c: 0x1080ffd9  beqz        $a0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x33443Cu;
    {
        const bool branch_taken_0x33443c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x33443c) {
            ctx->pc = 0x3343A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3343a4;
        }
    }
    ctx->pc = 0x334444u;
    // 0x334444: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x334444u;
    {
        const bool branch_taken_0x334444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334444u;
        // 0x334448: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334444) {
            ctx->pc = 0x334394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334394;
        }
    }
    ctx->pc = 0x33444Cu;
label_33444c:
    // 0x33444c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x33444cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x334450: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x334450u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x334454: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x334454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x334458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33445c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33445cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x334460: 0x3e00008  jr          $ra
    ctx->pc = 0x334460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334460u;
        // 0x334464: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334468u;
    // 0x334468: 0x0  nop
    ctx->pc = 0x334468u;
    // NOP
    // 0x33446c: 0x0  nop
    ctx->pc = 0x33446cu;
    // NOP
    ctx->pc = 0x334470u;
}
