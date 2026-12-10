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

// Function: sub_00227300
// Address: 0x227300 - 0x227460
void sub_00227300_0x227300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227300_0x227300");
#endif

    switch (ctx->pc) {
        case 0x22732cu: goto label_22732c;
        case 0x227334u: goto label_227334;
        case 0x22733cu: goto label_22733c;
        case 0x227344u: goto label_227344;
        case 0x22734cu: goto label_22734c;
        case 0x227354u: goto label_227354;
        case 0x22735cu: goto label_22735c;
        case 0x2273a8u: goto label_2273a8;
        case 0x2273e4u: goto label_2273e4;
        case 0x2273f0u: goto label_2273f0;
        case 0x227400u: goto label_227400;
        case 0x227420u: goto label_227420;
        case 0x227428u: goto label_227428;
        case 0x227448u: goto label_227448;
        default: break;
    }

    ctx->pc = 0x227300u;

    // 0x227300: 0x2482fff5  addiu       $v0, $a0, -0xB
    ctx->pc = 0x227300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967285));
    // 0x227304: 0x2c41001d  sltiu       $at, $v0, 0x1D
    ctx->pc = 0x227304u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x227308: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x227308u;
    {
        const bool branch_taken_0x227308 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x227308) {
            ctx->pc = 0x22735Cu;
            goto label_22735c;
        }
    }
    ctx->pc = 0x227310u;
    // 0x227310: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x227310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x227314: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x227314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x227318: 0x24639420  addiu       $v1, $v1, -0x6BE0
    ctx->pc = 0x227318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939680));
    // 0x22731c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22731cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x227320: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x227320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x227324: 0x400008  jr          $v0
    ctx->pc = 0x227324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22732Cu: goto label_22732c;
            case 0x227334u: goto label_227334;
            case 0x22733Cu: goto label_22733c;
            case 0x227344u: goto label_227344;
            case 0x22734Cu: goto label_22734c;
            case 0x227354u: goto label_227354;
            case 0x22735Cu: goto label_22735c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227324u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22732Cu;
label_22732c:
    // 0x22732c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22732Cu;
    {
        const bool branch_taken_0x22732c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22732Cu;
        // 0x227330: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22732c) {
            ctx->pc = 0x227360u;
            goto label_227360;
        }
    }
    ctx->pc = 0x227334u;
label_227334:
    // 0x227334: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x227334u;
    {
        const bool branch_taken_0x227334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227334u;
        // 0x227338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227334) {
            ctx->pc = 0x227360u;
            goto label_227360;
        }
    }
    ctx->pc = 0x22733Cu;
label_22733c:
    // 0x22733c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22733Cu;
    {
        const bool branch_taken_0x22733c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22733Cu;
        // 0x227340: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22733c) {
            ctx->pc = 0x227360u;
            goto label_227360;
        }
    }
    ctx->pc = 0x227344u;
label_227344:
    // 0x227344: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x227344u;
    {
        const bool branch_taken_0x227344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227344u;
        // 0x227348: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227344) {
            ctx->pc = 0x227360u;
            goto label_227360;
        }
    }
    ctx->pc = 0x22734Cu;
label_22734c:
    // 0x22734c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22734Cu;
    {
        const bool branch_taken_0x22734c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22734Cu;
        // 0x227350: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22734c) {
            ctx->pc = 0x227360u;
            goto label_227360;
        }
    }
    ctx->pc = 0x227354u;
label_227354:
    // 0x227354: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x227354u;
    {
        const bool branch_taken_0x227354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227354u;
        // 0x227358: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227354) {
            ctx->pc = 0x227360u;
            goto label_227360;
        }
    }
    ctx->pc = 0x22735Cu;
label_22735c:
    // 0x22735c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22735cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_227360:
    // 0x227360: 0x3e00008  jr          $ra
    ctx->pc = 0x227360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227368u;
    // 0x227368: 0x0  nop
    ctx->pc = 0x227368u;
    // NOP
    // 0x22736c: 0x0  nop
    ctx->pc = 0x22736cu;
    // NOP
    // 0x227370: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x227370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x227374: 0x2445000c  addiu       $a1, $v0, 0xC
    ctx->pc = 0x227374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x227378: 0x50a0001b  beql        $a1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x227378u;
    {
        const bool branch_taken_0x227378 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x227378) {
            ctx->pc = 0x22737Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227378u;
            // 0x22737c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2273E8u;
            goto label_2273e8;
        }
    }
    ctx->pc = 0x227380u;
    // 0x227380: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x227380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x227384: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x227384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227388: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x227388u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x22738c: 0x50830006  beql        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22738Cu;
    {
        const bool branch_taken_0x22738c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22738c) {
            ctx->pc = 0x227390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22738Cu;
            // 0x227390: 0x8f8383b0  lw          $v1, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2273A8u;
            goto label_2273a8;
        }
    }
    ctx->pc = 0x227394u;
    // 0x227394: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x227394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x227398: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227398u;
    {
        const bool branch_taken_0x227398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x227398) {
            ctx->pc = 0x22739Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227398u;
            // 0x22739c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2273BCu;
            goto label_2273bc;
        }
    }
    ctx->pc = 0x2273A0u;
    // 0x2273a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2273A0u;
    {
        const bool branch_taken_0x2273a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2273A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2273A0u;
        // 0x2273a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2273a0) {
            ctx->pc = 0x2273BCu;
            goto label_2273bc;
        }
    }
    ctx->pc = 0x2273A8u;
label_2273a8:
    // 0x2273a8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2273a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2273ac: 0x9c630020  lwu         $v1, 0x20($v1)
    ctx->pc = 0x2273acu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2273b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2273b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2273b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2273b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2273b8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2273b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_2273bc:
    // 0x2273bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2273bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2273c0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2273C0u;
    {
        const bool branch_taken_0x2273c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2273c0) {
            ctx->pc = 0x2273E4u;
            goto label_2273e4;
        }
    }
    ctx->pc = 0x2273C8u;
    // 0x2273c8: 0x90a3000e  lbu         $v1, 0xE($a1)
    ctx->pc = 0x2273c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x2273cc: 0x31efc  dsll32      $v1, $v1, 27
    ctx->pc = 0x2273ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 27));
    // 0x2273d0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2273d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2273d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2273D4u;
    {
        const bool branch_taken_0x2273d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2273d4) {
            ctx->pc = 0x2273E4u;
            goto label_2273e4;
        }
    }
    ctx->pc = 0x2273DCu;
    // 0x2273dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2273DCu;
    {
        const bool branch_taken_0x2273dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2273dc) {
            ctx->pc = 0x2273E8u;
            goto label_2273e8;
        }
    }
    ctx->pc = 0x2273E4u;
label_2273e4:
    // 0x2273e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2273e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2273e8:
    // 0x2273e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2273E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2273E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2273F0u;
label_2273f0:
    // 0x2273f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2273f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2273f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2273f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2273f8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x2273F8u;
    SET_GPR_U32(ctx, 31, 0x227400u);
    ctx->pc = 0x2273FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2273F8u;
    // 0x2273fc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x2273F8u, 0x227400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227400u;
label_227400:
    // 0x227400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x227400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227404: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x227404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x227408: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x227408u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x22740c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22740cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227410: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227410u;
    {
        const bool branch_taken_0x227410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227410) {
            ctx->pc = 0x227420u;
            goto label_227420;
        }
    }
    ctx->pc = 0x227418u;
    // 0x227418: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x227418u;
    {
        const bool branch_taken_0x227418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227418u;
        // 0x22741c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227418) {
            ctx->pc = 0x22744Cu;
            goto label_22744c;
        }
    }
    ctx->pc = 0x227420u;
label_227420:
    // 0x227420: 0xc087c28  jal         func_21F0A0
    ctx->pc = 0x227420u;
    SET_GPR_U32(ctx, 31, 0x227428u);
    ctx->pc = 0x21F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F0A0u, 0x227420u, 0x227428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227428u;
label_227428:
    // 0x227428: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x227428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22742c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22742Cu;
    {
        const bool branch_taken_0x22742c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22742c) {
            ctx->pc = 0x227448u;
            goto label_227448;
        }
    }
    ctx->pc = 0x227434u;
    // 0x227434: 0x92024abf  lbu         $v0, 0x4ABF($s0)
    ctx->pc = 0x227434u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19135)));
    // 0x227438: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x227438u;
    {
        const bool branch_taken_0x227438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x227438) {
            ctx->pc = 0x227448u;
            goto label_227448;
        }
    }
    ctx->pc = 0x227440u;
    // 0x227440: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x227440u;
    {
        const bool branch_taken_0x227440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227440u;
        // 0x227444: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227440) {
            ctx->pc = 0x22744Cu;
            goto label_22744c;
        }
    }
    ctx->pc = 0x227448u;
label_227448:
    // 0x227448: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x227448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22744c:
    // 0x22744c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22744cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227450: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x227450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227454: 0x3e00008  jr          $ra
    ctx->pc = 0x227454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227454u;
        // 0x227458: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22745Cu;
    // 0x22745c: 0x0  nop
    ctx->pc = 0x22745cu;
    // NOP
    ctx->pc = 0x227460u;
}
