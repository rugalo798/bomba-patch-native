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

// Function: sub_003142B0
// Address: 0x3142b0 - 0x314750
void sub_003142B0_0x3142b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003142B0_0x3142b0");
#endif

    switch (ctx->pc) {
        case 0x3142fcu: goto label_3142fc;
        case 0x314338u: goto label_314338;
        case 0x314340u: goto label_314340;
        case 0x314350u: goto label_314350;
        case 0x31435cu: goto label_31435c;
        case 0x314364u: goto label_314364;
        case 0x314370u: goto label_314370;
        case 0x314378u: goto label_314378;
        case 0x314380u: goto label_314380;
        case 0x3143ccu: goto label_3143cc;
        case 0x3143d4u: goto label_3143d4;
        case 0x3143e4u: goto label_3143e4;
        case 0x3143ecu: goto label_3143ec;
        case 0x314438u: goto label_314438;
        case 0x314440u: goto label_314440;
        case 0x314450u: goto label_314450;
        case 0x314458u: goto label_314458;
        case 0x314468u: goto label_314468;
        case 0x3144e4u: goto label_3144e4;
        case 0x3144ecu: goto label_3144ec;
        case 0x3144fcu: goto label_3144fc;
        case 0x314538u: goto label_314538;
        case 0x314540u: goto label_314540;
        case 0x314550u: goto label_314550;
        case 0x31455cu: goto label_31455c;
        case 0x31456cu: goto label_31456c;
        case 0x314594u: goto label_314594;
        case 0x3145bcu: goto label_3145bc;
        case 0x3145c8u: goto label_3145c8;
        case 0x3145d8u: goto label_3145d8;
        case 0x3145f4u: goto label_3145f4;
        case 0x3145fcu: goto label_3145fc;
        case 0x314604u: goto label_314604;
        case 0x31460cu: goto label_31460c;
        case 0x314618u: goto label_314618;
        case 0x314620u: goto label_314620;
        case 0x314628u: goto label_314628;
        case 0x314630u: goto label_314630;
        case 0x31463cu: goto label_31463c;
        case 0x314648u: goto label_314648;
        case 0x314650u: goto label_314650;
        case 0x314658u: goto label_314658;
        case 0x314664u: goto label_314664;
        case 0x31466cu: goto label_31466c;
        case 0x314674u: goto label_314674;
        case 0x31467cu: goto label_31467c;
        case 0x314684u: goto label_314684;
        case 0x31468cu: goto label_31468c;
        case 0x314698u: goto label_314698;
        case 0x3146a0u: goto label_3146a0;
        case 0x3146a8u: goto label_3146a8;
        case 0x3146c8u: goto label_3146c8;
        case 0x314718u: goto label_314718;
        case 0x314720u: goto label_314720;
        case 0x314730u: goto label_314730;
        default: break;
    }

    ctx->pc = 0x3142b0u;

    // 0x3142b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3142b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3142b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3142b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3142b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3142b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3142bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3142bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3142c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3142c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3142c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3142c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3142c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3142c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3142cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3142ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3142d0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3142d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3142d4: 0x2e210014  sltiu       $at, $s1, 0x14
    ctx->pc = 0x3142d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x3142d8: 0x102000f3  beqz        $at, . + 4 + (0xF3 << 2)
    ctx->pc = 0x3142D8u;
    {
        const bool branch_taken_0x3142d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3142DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142D8u;
        // 0x3142dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3142d8) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3142E0u;
    // 0x3142e0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3142e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x3142e4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x3142e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3142e8: 0x24632c00  addiu       $v1, $v1, 0x2C00
    ctx->pc = 0x3142e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11264));
    // 0x3142ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3142ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3142f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3142f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3142f4: 0x400008  jr          $v0
    ctx->pc = 0x3142F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3142FCu: goto label_3142fc;
            case 0x314350u: goto label_314350;
            case 0x314364u: goto label_314364;
            case 0x314378u: goto label_314378;
            case 0x3143E4u: goto label_3143e4;
            case 0x314450u: goto label_314450;
            case 0x314550u: goto label_314550;
            case 0x314594u: goto label_314594;
            case 0x3145BCu: goto label_3145bc;
            case 0x3145F4u: goto label_3145f4;
            case 0x314604u: goto label_314604;
            case 0x314618u: goto label_314618;
            case 0x314628u: goto label_314628;
            case 0x31463Cu: goto label_31463c;
            case 0x314658u: goto label_314658;
            case 0x314674u: goto label_314674;
            case 0x314684u: goto label_314684;
            case 0x314698u: goto label_314698;
            case 0x3146A8u: goto label_3146a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3142F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3142FCu;
label_3142fc:
    // 0x3142fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3142fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x314300: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x314300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x314304: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x314304u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x314308: 0x508300e7  beql        $a0, $v1, . + 4 + (0xE7 << 2)
    ctx->pc = 0x314308u;
    {
        const bool branch_taken_0x314308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x314308) {
            ctx->pc = 0x31430Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314308u;
            // 0x31430c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314310u;
    // 0x314310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x314310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314314: 0x508200e4  beql        $a0, $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x314314u;
    {
        const bool branch_taken_0x314314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x314314) {
            ctx->pc = 0x314318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314314u;
            // 0x314318: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x31431Cu;
    // 0x31431c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x314320: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x314320u;
    {
        const bool branch_taken_0x314320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x314320) {
            ctx->pc = 0x314338u;
            goto label_314338;
        }
    }
    ctx->pc = 0x314328u;
    // 0x314328: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x314328u;
    {
        const bool branch_taken_0x314328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x314328) {
            ctx->pc = 0x314338u;
            goto label_314338;
        }
    }
    ctx->pc = 0x314330u;
    // 0x314330: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x314330u;
    {
        const bool branch_taken_0x314330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314330u;
        // 0x314334: 0x1018c0  sll         $v1, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314330) {
            ctx->pc = 0x3146ACu;
            goto label_3146ac;
        }
    }
    ctx->pc = 0x314338u;
label_314338:
    // 0x314338: 0xc0c4994  jal         func_312650
    ctx->pc = 0x314338u;
    SET_GPR_U32(ctx, 31, 0x314340u);
    ctx->pc = 0x31433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314338u;
    // 0x31433c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x314338u, 0x314340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314340u;
label_314340:
    // 0x314340: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x314340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314344: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x314344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314348: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x314348u;
    {
        const bool branch_taken_0x314348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314348u;
        // 0x31434c: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314348) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314350u;
label_314350:
    // 0x314350: 0x9384a168  lbu         $a0, -0x5E98($gp)
    ctx->pc = 0x314350u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x314354: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x314354u;
    SET_GPR_U32(ctx, 31, 0x31435Cu);
    ctx->pc = 0x314358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314354u;
    // 0x314358: 0xa3a4006e  sb          $a0, 0x6E($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 110), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x314354u, 0x31435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31435Cu;
label_31435c:
    // 0x31435c: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x31435Cu;
    {
        const bool branch_taken_0x31435c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31435Cu;
        // 0x314360: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31435c) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314364u;
label_314364:
    // 0x314364: 0x9384a168  lbu         $a0, -0x5E98($gp)
    ctx->pc = 0x314364u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x314368: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x314368u;
    SET_GPR_U32(ctx, 31, 0x314370u);
    ctx->pc = 0x31436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314368u;
    // 0x31436c: 0xa3a4006e  sb          $a0, 0x6E($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 110), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x314368u, 0x314370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314370u;
label_314370:
    // 0x314370: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x314370u;
    {
        const bool branch_taken_0x314370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314370u;
        // 0x314374: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314370) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314378u;
label_314378:
    // 0x314378: 0xc0bd730  jal         func_2F5CC0
    ctx->pc = 0x314378u;
    SET_GPR_U32(ctx, 31, 0x314380u);
    ctx->pc = 0x2F5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CC0u, 0x314378u, 0x314380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314380u;
label_314380:
    // 0x314380: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x314380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314384: 0x504500c8  beql        $v0, $a1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x314384u;
    {
        const bool branch_taken_0x314384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x314384) {
            ctx->pc = 0x314388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314384u;
            // 0x314388: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x31438Cu;
    // 0x31438c: 0x504000c6  beql        $v0, $zero, . + 4 + (0xC6 << 2)
    ctx->pc = 0x31438Cu;
    {
        const bool branch_taken_0x31438c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31438c) {
            ctx->pc = 0x314390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31438Cu;
            // 0x314390: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314394u;
    // 0x314394: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x314394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x314398: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x314398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31439c: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x31439cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x3143a0: 0x508300c1  beql        $a0, $v1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x3143A0u;
    {
        const bool branch_taken_0x3143a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3143a0) {
            ctx->pc = 0x3143A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3143A0u;
            // 0x3143a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3143A8u;
    // 0x3143a8: 0x508500bf  beql        $a0, $a1, . + 4 + (0xBF << 2)
    ctx->pc = 0x3143A8u;
    {
        const bool branch_taken_0x3143a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x3143a8) {
            ctx->pc = 0x3143ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3143A8u;
            // 0x3143ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3143B0u;
    // 0x3143b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3143b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3143b4: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3143B4u;
    {
        const bool branch_taken_0x3143b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3143b4) {
            ctx->pc = 0x3143CCu;
            goto label_3143cc;
        }
    }
    ctx->pc = 0x3143BCu;
    // 0x3143bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3143BCu;
    {
        const bool branch_taken_0x3143bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3143bc) {
            ctx->pc = 0x3143CCu;
            goto label_3143cc;
        }
    }
    ctx->pc = 0x3143C4u;
    // 0x3143c4: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x3143C4u;
    {
        const bool branch_taken_0x3143c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3143c4) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3143CCu;
label_3143cc:
    // 0x3143cc: 0xc0c4994  jal         func_312650
    ctx->pc = 0x3143CCu;
    SET_GPR_U32(ctx, 31, 0x3143D4u);
    ctx->pc = 0x3143D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3143CCu;
    // 0x3143d0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3143CCu, 0x3143D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3143D4u;
label_3143d4:
    // 0x3143d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3143d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3143d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3143d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3143dc: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x3143DCu;
    {
        const bool branch_taken_0x3143dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3143E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143DCu;
        // 0x3143e0: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3143dc) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3143E4u;
label_3143e4:
    // 0x3143e4: 0xc0bd730  jal         func_2F5CC0
    ctx->pc = 0x3143E4u;
    SET_GPR_U32(ctx, 31, 0x3143ECu);
    ctx->pc = 0x2F5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CC0u, 0x3143E4u, 0x3143ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3143ECu;
label_3143ec:
    // 0x3143ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3143ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3143f0: 0x504500ad  beql        $v0, $a1, . + 4 + (0xAD << 2)
    ctx->pc = 0x3143F0u;
    {
        const bool branch_taken_0x3143f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x3143f0) {
            ctx->pc = 0x3143F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3143F0u;
            // 0x3143f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3143F8u;
    // 0x3143f8: 0x504000ab  beql        $v0, $zero, . + 4 + (0xAB << 2)
    ctx->pc = 0x3143F8u;
    {
        const bool branch_taken_0x3143f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3143f8) {
            ctx->pc = 0x3143FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3143F8u;
            // 0x3143fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314400u;
    // 0x314400: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x314400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x314404: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x314404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x314408: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x314408u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x31440c: 0x508300a6  beql        $a0, $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x31440Cu;
    {
        const bool branch_taken_0x31440c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x31440c) {
            ctx->pc = 0x314410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31440Cu;
            // 0x314410: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314414u;
    // 0x314414: 0x508500a4  beql        $a0, $a1, . + 4 + (0xA4 << 2)
    ctx->pc = 0x314414u;
    {
        const bool branch_taken_0x314414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x314414) {
            ctx->pc = 0x314418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314414u;
            // 0x314418: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x31441Cu;
    // 0x31441c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31441cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x314420: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x314420u;
    {
        const bool branch_taken_0x314420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x314420) {
            ctx->pc = 0x314438u;
            goto label_314438;
        }
    }
    ctx->pc = 0x314428u;
    // 0x314428: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x314428u;
    {
        const bool branch_taken_0x314428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x314428) {
            ctx->pc = 0x314438u;
            goto label_314438;
        }
    }
    ctx->pc = 0x314430u;
    // 0x314430: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x314430u;
    {
        const bool branch_taken_0x314430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314430) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314438u;
label_314438:
    // 0x314438: 0xc0c4994  jal         func_312650
    ctx->pc = 0x314438u;
    SET_GPR_U32(ctx, 31, 0x314440u);
    ctx->pc = 0x31443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314438u;
    // 0x31443c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x314438u, 0x314440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314440u;
label_314440:
    // 0x314440: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x314440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314444: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x314444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314448: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x314448u;
    {
        const bool branch_taken_0x314448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314448u;
        // 0x31444c: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314448) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314450u;
label_314450:
    // 0x314450: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x314450u;
    SET_GPR_U32(ctx, 31, 0x314458u);
    ctx->pc = 0x314454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314450u;
    // 0x314454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x314450u, 0x314458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314458u;
label_314458:
    // 0x314458: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x314458u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31445c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31445cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314460: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x314460u;
    SET_GPR_U32(ctx, 31, 0x314468u);
    ctx->pc = 0x314464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314460u;
    // 0x314464: 0x14a43f  dsra32      $s4, $s4, 16 (Delay Slot)
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x314460u, 0x314468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314468u;
label_314468:
    // 0x314468: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x314468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31446c: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x31446cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x314470: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x314470u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x314474: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x314474u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x314478: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x314478u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31447c: 0x54200092  bnel        $at, $zero, . + 4 + (0x92 << 2)
    ctx->pc = 0x31447Cu;
    {
        const bool branch_taken_0x31447c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31447c) {
            ctx->pc = 0x314480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31447Cu;
            // 0x314480: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146C8u;
            goto label_3146c8;
        }
    }
    ctx->pc = 0x314484u;
    // 0x314484: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x314484u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x314488: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x314488u;
    {
        const bool branch_taken_0x314488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x314488) {
            ctx->pc = 0x3144FCu;
            goto label_3144fc;
        }
    }
    ctx->pc = 0x314490u;
    // 0x314490: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x314490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x314494: 0x52220084  beql        $s1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x314494u;
    {
        const bool branch_taken_0x314494 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x314494) {
            ctx->pc = 0x314498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314494u;
            // 0x314498: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x31449Cu;
    // 0x31449c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31449cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3144a0: 0x52220081  beql        $s1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x3144A0u;
    {
        const bool branch_taken_0x3144a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x3144a0) {
            ctx->pc = 0x3144A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3144A0u;
            // 0x3144a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3144A8u;
    // 0x3144a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3144a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3144ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3144acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3144b0: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x3144b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x3144b4: 0x5083007c  beql        $a0, $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x3144B4u;
    {
        const bool branch_taken_0x3144b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3144b4) {
            ctx->pc = 0x3144B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3144B4u;
            // 0x3144b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3144BCu;
    // 0x3144bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3144bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3144c0: 0x50820079  beql        $a0, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x3144C0u;
    {
        const bool branch_taken_0x3144c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3144c0) {
            ctx->pc = 0x3144C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3144C0u;
            // 0x3144c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3144C8u;
    // 0x3144c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3144c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3144cc: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3144CCu;
    {
        const bool branch_taken_0x3144cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3144cc) {
            ctx->pc = 0x3144E4u;
            goto label_3144e4;
        }
    }
    ctx->pc = 0x3144D4u;
    // 0x3144d4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3144D4u;
    {
        const bool branch_taken_0x3144d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3144d4) {
            ctx->pc = 0x3144E4u;
            goto label_3144e4;
        }
    }
    ctx->pc = 0x3144DCu;
    // 0x3144dc: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x3144DCu;
    {
        const bool branch_taken_0x3144dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3144dc) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3144E4u;
label_3144e4:
    // 0x3144e4: 0xc0c4994  jal         func_312650
    ctx->pc = 0x3144E4u;
    SET_GPR_U32(ctx, 31, 0x3144ECu);
    ctx->pc = 0x3144E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3144E4u;
    // 0x3144e8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3144E4u, 0x3144ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3144ECu;
label_3144ec:
    // 0x3144ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3144ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3144f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3144f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3144f4: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x3144F4u;
    {
        const bool branch_taken_0x3144f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3144F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3144F4u;
        // 0x3144f8: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3144f4) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3144FCu;
label_3144fc:
    // 0x3144fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3144fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x314500: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x314500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x314504: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x314504u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x314508: 0x50830067  beql        $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x314508u;
    {
        const bool branch_taken_0x314508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x314508) {
            ctx->pc = 0x31450Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314508u;
            // 0x31450c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314510u;
    // 0x314510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x314510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314514: 0x50820064  beql        $a0, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x314514u;
    {
        const bool branch_taken_0x314514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x314514) {
            ctx->pc = 0x314518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314514u;
            // 0x314518: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x31451Cu;
    // 0x31451c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31451cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x314520: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x314520u;
    {
        const bool branch_taken_0x314520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x314520) {
            ctx->pc = 0x314538u;
            goto label_314538;
        }
    }
    ctx->pc = 0x314528u;
    // 0x314528: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x314528u;
    {
        const bool branch_taken_0x314528 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x314528) {
            ctx->pc = 0x314538u;
            goto label_314538;
        }
    }
    ctx->pc = 0x314530u;
    // 0x314530: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x314530u;
    {
        const bool branch_taken_0x314530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314530) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314538u;
label_314538:
    // 0x314538: 0xc0c4994  jal         func_312650
    ctx->pc = 0x314538u;
    SET_GPR_U32(ctx, 31, 0x314540u);
    ctx->pc = 0x31453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314538u;
    // 0x31453c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x314538u, 0x314540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314540u;
label_314540:
    // 0x314540: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x314540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314544: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x314544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314548: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x314548u;
    {
        const bool branch_taken_0x314548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314548u;
        // 0x31454c: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314548) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314550u;
label_314550:
    // 0x314550: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x314550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x314554: 0xc0bd2e4  jal         func_2F4B90
    ctx->pc = 0x314554u;
    SET_GPR_U32(ctx, 31, 0x31455Cu);
    ctx->pc = 0x314558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314554u;
    // 0x314558: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4B90u, 0x314554u, 0x31455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31455Cu;
label_31455c:
    // 0x31455c: 0x27b0006a  addiu       $s0, $sp, 0x6A
    ctx->pc = 0x31455cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 106));
    // 0x314560: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x314560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x314564: 0xc0bd2e4  jal         func_2F4B90
    ctx->pc = 0x314564u;
    SET_GPR_U32(ctx, 31, 0x31456Cu);
    ctx->pc = 0x314568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314564u;
    // 0x314568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4B90u, 0x314564u, 0x31456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31456Cu;
label_31456c:
    // 0x31456c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x31456cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x314570: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x314570u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x314574: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x314574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x314578: 0x5420004b  bnel        $at, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x314578u;
    {
        const bool branch_taken_0x314578 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x314578) {
            ctx->pc = 0x31457Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314578u;
            // 0x31457c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314580u;
    // 0x314580: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x314580u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x314584: 0x50200048  beql        $at, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x314584u;
    {
        const bool branch_taken_0x314584 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x314584) {
            ctx->pc = 0x314588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314584u;
            // 0x314588: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x31458Cu;
    // 0x31458c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x31458Cu;
    {
        const bool branch_taken_0x31458c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31458Cu;
        // 0x314590: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31458c) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314594u;
label_314594:
    // 0x314594: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x314594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x314598: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x314598u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x31459c: 0x8043001d  lb          $v1, 0x1D($v0)
    ctx->pc = 0x31459cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x3145a0: 0x80420311  lb          $v0, 0x311($v0)
    ctx->pc = 0x3145a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 785)));
    // 0x3145a4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x3145a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3145a8: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3145A8u;
    {
        const bool branch_taken_0x3145a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3145a8) {
            ctx->pc = 0x3145ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3145A8u;
            // 0x3145ac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3145B4u;
            goto label_3145b4;
        }
    }
    ctx->pc = 0x3145B0u;
    // 0x3145b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3145b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3145b4:
    // 0x3145b4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x3145B4u;
    {
        const bool branch_taken_0x3145b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3145b4) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3145BCu;
label_3145bc:
    // 0x3145bc: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x3145bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x3145c0: 0xc0bd2e4  jal         func_2F4B90
    ctx->pc = 0x3145C0u;
    SET_GPR_U32(ctx, 31, 0x3145C8u);
    ctx->pc = 0x3145C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3145C0u;
    // 0x3145c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4B90u, 0x3145C0u, 0x3145C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3145C8u;
label_3145c8:
    // 0x3145c8: 0x27b0006a  addiu       $s0, $sp, 0x6A
    ctx->pc = 0x3145c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 106));
    // 0x3145cc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3145ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3145d0: 0xc0bd2e4  jal         func_2F4B90
    ctx->pc = 0x3145D0u;
    SET_GPR_U32(ctx, 31, 0x3145D8u);
    ctx->pc = 0x3145D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3145D0u;
    // 0x3145d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4B90u, 0x3145D0u, 0x3145D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3145D8u;
label_3145d8:
    // 0x3145d8: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x3145d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3145dc: 0x87a30068  lh          $v1, 0x68($sp)
    ctx->pc = 0x3145dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x3145e0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x3145e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3145e4: 0x50200030  beql        $at, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x3145E4u;
    {
        const bool branch_taken_0x3145e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3145e4) {
            ctx->pc = 0x3145E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3145E4u;
            // 0x3145e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3145ECu;
    // 0x3145ec: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x3145ECu;
    {
        const bool branch_taken_0x3145ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3145F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3145ECu;
        // 0x3145f0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3145ec) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3145F4u;
label_3145f4:
    // 0x3145f4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3145F4u;
    SET_GPR_U32(ctx, 31, 0x3145FCu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3145F4u, 0x3145FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3145FCu;
label_3145fc:
    // 0x3145fc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3145FCu;
    {
        const bool branch_taken_0x3145fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3145FCu;
        // 0x314600: 0x8c501020  lw          $s0, 0x1020($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3145fc) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314604u;
label_314604:
    // 0x314604: 0xc0c6424  jal         func_319090
    ctx->pc = 0x314604u;
    SET_GPR_U32(ctx, 31, 0x31460Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x314604u, 0x31460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31460Cu;
label_31460c:
    // 0x31460c: 0x8c421020  lw          $v0, 0x1020($v0)
    ctx->pc = 0x31460cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4128)));
    // 0x314610: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x314610u;
    {
        const bool branch_taken_0x314610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314610u;
        // 0x314614: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314610) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314618u;
label_314618:
    // 0x314618: 0xc0bc924  jal         func_2F2490
    ctx->pc = 0x314618u;
    SET_GPR_U32(ctx, 31, 0x314620u);
    ctx->pc = 0x2F2490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2490u, 0x314618u, 0x314620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314620u;
label_314620:
    // 0x314620: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x314620u;
    {
        const bool branch_taken_0x314620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314620u;
        // 0x314624: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314620) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314628u;
label_314628:
    // 0x314628: 0xc0bc924  jal         func_2F2490
    ctx->pc = 0x314628u;
    SET_GPR_U32(ctx, 31, 0x314630u);
    ctx->pc = 0x2F2490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2490u, 0x314628u, 0x314630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314630u;
label_314630:
    // 0x314630: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x314630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x314634: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x314634u;
    {
        const bool branch_taken_0x314634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314634u;
        // 0x314638: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314634) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x31463Cu;
label_31463c:
    // 0x31463c: 0x27a4006e  addiu       $a0, $sp, 0x6E
    ctx->pc = 0x31463cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x314640: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x314640u;
    SET_GPR_U32(ctx, 31, 0x314648u);
    ctx->pc = 0x314644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314640u;
    // 0x314644: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x314640u, 0x314648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314648u;
label_314648:
    // 0x314648: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x314648u;
    SET_GPR_U32(ctx, 31, 0x314650u);
    ctx->pc = 0x31464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314648u;
    // 0x31464c: 0x93a4006e  lbu         $a0, 0x6E($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x314648u, 0x314650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314650u;
label_314650:
    // 0x314650: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x314650u;
    {
        const bool branch_taken_0x314650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314650u;
        // 0x314654: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314650) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314658u;
label_314658:
    // 0x314658: 0x27a4006e  addiu       $a0, $sp, 0x6E
    ctx->pc = 0x314658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x31465c: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x31465Cu;
    SET_GPR_U32(ctx, 31, 0x314664u);
    ctx->pc = 0x314660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31465Cu;
    // 0x314660: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x31465Cu, 0x314664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314664u;
label_314664:
    // 0x314664: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x314664u;
    SET_GPR_U32(ctx, 31, 0x31466Cu);
    ctx->pc = 0x314668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314664u;
    // 0x314668: 0x93a4006e  lbu         $a0, 0x6E($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x314664u, 0x31466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31466Cu;
label_31466c:
    // 0x31466c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x31466Cu;
    {
        const bool branch_taken_0x31466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31466Cu;
        // 0x314670: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31466c) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314674u;
label_314674:
    // 0x314674: 0xc0d3994  jal         func_34E650
    ctx->pc = 0x314674u;
    SET_GPR_U32(ctx, 31, 0x31467Cu);
    ctx->pc = 0x314678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314674u;
    // 0x314678: 0x27a4006f  addiu       $a0, $sp, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E650u, 0x314674u, 0x31467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31467Cu;
label_31467c:
    // 0x31467c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x31467Cu;
    {
        const bool branch_taken_0x31467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31467Cu;
        // 0x314680: 0x93b0006f  lbu         $s0, 0x6F($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31467c) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314684u;
label_314684:
    // 0x314684: 0xc0d3994  jal         func_34E650
    ctx->pc = 0x314684u;
    SET_GPR_U32(ctx, 31, 0x31468Cu);
    ctx->pc = 0x314688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314684u;
    // 0x314688: 0x27a4006f  addiu       $a0, $sp, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E650u, 0x314684u, 0x31468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31468Cu;
label_31468c:
    // 0x31468c: 0x93a2006f  lbu         $v0, 0x6F($sp)
    ctx->pc = 0x31468cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x314690: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x314690u;
    {
        const bool branch_taken_0x314690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314690u;
        // 0x314694: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314690) {
            ctx->pc = 0x3146A8u;
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314698u;
label_314698:
    // 0x314698: 0xc0c6424  jal         func_319090
    ctx->pc = 0x314698u;
    SET_GPR_U32(ctx, 31, 0x3146A0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x314698u, 0x3146A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3146A0u;
label_3146a0:
    // 0x3146a0: 0x8c421014  lw          $v0, 0x1014($v0)
    ctx->pc = 0x3146a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4116)));
    // 0x3146a4: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x3146a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3146a8:
    // 0x3146a8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x3146a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_3146ac:
    // 0x3146ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3146acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3146b0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x3146b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x3146b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3146b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3146b8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x3146b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x3146bc: 0x8c630030  lw          $v1, 0x30($v1)
    ctx->pc = 0x3146bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3146c0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3146C0u;
    {
        const bool branch_taken_0x3146c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3146C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146C0u;
        // 0x3146c4: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3146c0) {
            ctx->pc = 0x314730u;
            goto label_314730;
        }
    }
    ctx->pc = 0x3146C8u;
label_3146c8:
    // 0x3146c8: 0x5222fff7  beql        $s1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3146C8u;
    {
        const bool branch_taken_0x3146c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x3146c8) {
            ctx->pc = 0x3146CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3146C8u;
            // 0x3146cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3146D0u;
    // 0x3146d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3146d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3146d4: 0x5222fff4  beql        $s1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x3146D4u;
    {
        const bool branch_taken_0x3146d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x3146d4) {
            ctx->pc = 0x3146D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3146D4u;
            // 0x3146d8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3146DCu;
    // 0x3146dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3146dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3146e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3146e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3146e4: 0x9044192c  lbu         $a0, 0x192C($v0)
    ctx->pc = 0x3146e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x3146e8: 0x5083ffef  beql        $a0, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3146E8u;
    {
        const bool branch_taken_0x3146e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3146e8) {
            ctx->pc = 0x3146ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3146E8u;
            // 0x3146ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3146F0u;
    // 0x3146f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3146f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3146f4: 0x5082ffec  beql        $a0, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3146F4u;
    {
        const bool branch_taken_0x3146f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3146f4) {
            ctx->pc = 0x3146F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3146F4u;
            // 0x3146f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3146a8;
        }
    }
    ctx->pc = 0x3146FCu;
    // 0x3146fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3146fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x314700: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x314700u;
    {
        const bool branch_taken_0x314700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x314700) {
            ctx->pc = 0x314718u;
            goto label_314718;
        }
    }
    ctx->pc = 0x314708u;
    // 0x314708: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x314708u;
    {
        const bool branch_taken_0x314708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x314708) {
            ctx->pc = 0x314718u;
            goto label_314718;
        }
    }
    ctx->pc = 0x314710u;
    // 0x314710: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x314710u;
    {
        const bool branch_taken_0x314710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314710) {
            ctx->pc = 0x3146A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314718u;
label_314718:
    // 0x314718: 0xc0c4994  jal         func_312650
    ctx->pc = 0x314718u;
    SET_GPR_U32(ctx, 31, 0x314720u);
    ctx->pc = 0x31471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314718u;
    // 0x31471c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x314718u, 0x314720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314720u;
label_314720:
    // 0x314720: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x314720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314724: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x314724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314728: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x314728u;
    {
        const bool branch_taken_0x314728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314728u;
        // 0x31472c: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314728) {
            ctx->pc = 0x3146A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3146a8;
        }
    }
    ctx->pc = 0x314730u;
label_314730:
    // 0x314730: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x314730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x314734: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x314734u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x314738: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x314738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31473c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31473cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x314740: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x314740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x314744: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x314744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x314748: 0x3e00008  jr          $ra
    ctx->pc = 0x314748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314748u;
        // 0x31474c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x314750u;
}
