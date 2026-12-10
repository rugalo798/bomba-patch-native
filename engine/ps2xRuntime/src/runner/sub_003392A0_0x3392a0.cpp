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

// Function: sub_003392A0
// Address: 0x3392a0 - 0x3394c0
void sub_003392A0_0x3392a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003392A0_0x3392a0");
#endif

    switch (ctx->pc) {
        case 0x3392ccu: goto label_3392cc;
        case 0x3392dcu: goto label_3392dc;
        case 0x3392ecu: goto label_3392ec;
        case 0x3392fcu: goto label_3392fc;
        case 0x33930cu: goto label_33930c;
        case 0x339314u: goto label_339314;
        case 0x339320u: goto label_339320;
        case 0x33933cu: goto label_33933c;
        case 0x339344u: goto label_339344;
        case 0x339358u: goto label_339358;
        case 0x339374u: goto label_339374;
        case 0x33938cu: goto label_33938c;
        case 0x339394u: goto label_339394;
        case 0x3393a0u: goto label_3393a0;
        case 0x3393a4u: goto label_3393a4;
        case 0x3393c0u: goto label_3393c0;
        case 0x3393c8u: goto label_3393c8;
        case 0x3393f4u: goto label_3393f4;
        case 0x3393fcu: goto label_3393fc;
        case 0x339404u: goto label_339404;
        case 0x339408u: goto label_339408;
        case 0x339424u: goto label_339424;
        case 0x33942cu: goto label_33942c;
        case 0x339454u: goto label_339454;
        case 0x33945cu: goto label_33945c;
        case 0x339468u: goto label_339468;
        case 0x339484u: goto label_339484;
        case 0x3394a0u: goto label_3394a0;
        default: break;
    }

    ctx->pc = 0x3392a0u;

    // 0x3392a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3392a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3392a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3392a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3392a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3392a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3392ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3392acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3392b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3392b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3392b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3392b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3392b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3392b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3392bc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3392bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3392c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3392c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3392c4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3392C4u;
    {
        const bool branch_taken_0x3392c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3392C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3392C4u;
        // 0x3392c8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3392c4) {
            ctx->pc = 0x339314u;
            goto label_339314;
        }
    }
    ctx->pc = 0x3392CCu;
label_3392cc:
    // 0x3392cc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3392ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3392d0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3392d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3392d4: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x3392D4u;
    {
        const bool branch_taken_0x3392d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3392d4) {
            ctx->pc = 0x3392D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3392D4u;
            // 0x3392d8: 0x27a4004f  addiu       $a0, $sp, 0x4F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33933Cu;
            goto label_33933c;
        }
    }
    ctx->pc = 0x3392DCu;
label_3392dc:
    // 0x3392dc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3392dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3392e0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x3392e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x3392e4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3392E4u;
    {
        const bool branch_taken_0x3392e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3392e4) {
            ctx->pc = 0x33938Cu;
            goto label_33938c;
        }
    }
    ctx->pc = 0x3392ECu;
label_3392ec:
    // 0x3392ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3392ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3392f0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x3392f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x3392f4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x3392F4u;
    {
        const bool branch_taken_0x3392f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3392f4) {
            ctx->pc = 0x3393F4u;
            goto label_3393f4;
        }
    }
    ctx->pc = 0x3392FCu;
label_3392fc:
    // 0x3392fc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3392fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x339300: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x339300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x339304: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x339304u;
    {
        const bool branch_taken_0x339304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339304) {
            ctx->pc = 0x339454u;
            goto label_339454;
        }
    }
    ctx->pc = 0x33930Cu;
label_33930c:
    // 0x33930c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x33930Cu;
    {
        const bool branch_taken_0x33930c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33930Cu;
        // 0x339310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33930c) {
            ctx->pc = 0x3394A0u;
            goto label_3394a0;
        }
    }
    ctx->pc = 0x339314u;
label_339314:
    // 0x339314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339318: 0xc0cdc58  jal         func_337160
    ctx->pc = 0x339318u;
    SET_GPR_U32(ctx, 31, 0x339320u);
    ctx->pc = 0x33931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339318u;
    // 0x33931c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337160u, 0x339318u, 0x339320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339320u;
label_339320:
    // 0x339320: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x339320u;
    {
        const bool branch_taken_0x339320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339320) {
            ctx->pc = 0x3392CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3392cc;
        }
    }
    ctx->pc = 0x339328u;
    // 0x339328: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x339328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x33932c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33932cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339330: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x339330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x339334: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x339334u;
    {
        const bool branch_taken_0x339334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339334u;
        // 0x339338: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339334) {
            ctx->pc = 0x3394A0u;
            goto label_3394a0;
        }
    }
    ctx->pc = 0x33933Cu;
label_33933c:
    // 0x33933c: 0xc0bda34  jal         func_2F68D0
    ctx->pc = 0x33933Cu;
    SET_GPR_U32(ctx, 31, 0x339344u);
    ctx->pc = 0x2F68D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F68D0u, 0x33933Cu, 0x339344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339344u;
label_339344:
    // 0x339344: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x339344u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x339348: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x339348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33934c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33934Cu;
    {
        const bool branch_taken_0x33934c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33934c) {
            ctx->pc = 0x339350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33934Cu;
            // 0x339350: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339374u;
            goto label_339374;
        }
    }
    ctx->pc = 0x339354u;
    // 0x339354: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x339354u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339358:
    // 0x339358: 0x1060ffe0  beqz        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x339358u;
    {
        const bool branch_taken_0x339358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x339358) {
            ctx->pc = 0x3392DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3392dc;
        }
    }
    ctx->pc = 0x339360u;
    // 0x339360: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x339360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x339364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339368: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x339368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x33936c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x33936Cu;
    {
        const bool branch_taken_0x33936c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33936Cu;
        // 0x339370: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33936c) {
            ctx->pc = 0x3394A0u;
            goto label_3394a0;
        }
    }
    ctx->pc = 0x339374u;
label_339374:
    // 0x339374: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x339374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x339378: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x339378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x33937c: 0x24424ac0  addiu       $v0, $v0, 0x4AC0
    ctx->pc = 0x33937cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19136));
    // 0x339380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x339380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339384: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x339384u;
    {
        const bool branch_taken_0x339384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339384u;
        // 0x339388: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339384) {
            ctx->pc = 0x339358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_339358;
        }
    }
    ctx->pc = 0x33938Cu;
label_33938c:
    // 0x33938c: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x33938Cu;
    SET_GPR_U32(ctx, 31, 0x339394u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x33938Cu, 0x339394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339394u;
label_339394:
    // 0x339394: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x339394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x339398: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x339398u;
    {
        const bool branch_taken_0x339398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x339398) {
            ctx->pc = 0x33939Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339398u;
            // 0x33939c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3393C0u;
            goto label_3393c0;
        }
    }
    ctx->pc = 0x3393A0u;
label_3393a0:
    // 0x3393a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3393a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3393a4:
    // 0x3393a4: 0x1060ffd1  beqz        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x3393A4u;
    {
        const bool branch_taken_0x3393a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3393a4) {
            ctx->pc = 0x3392ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3392ec;
        }
    }
    ctx->pc = 0x3393ACu;
    // 0x3393ac: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3393acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3393b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3393b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3393b4: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x3393b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x3393b8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x3393B8u;
    {
        const bool branch_taken_0x3393b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3393BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3393B8u;
        // 0x3393bc: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3393b8) {
            ctx->pc = 0x3394A0u;
            goto label_3394a0;
        }
    }
    ctx->pc = 0x3393C0u;
label_3393c0:
    // 0x3393c0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x3393C0u;
    SET_GPR_U32(ctx, 31, 0x3393C8u);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x3393C0u, 0x3393C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3393C8u;
label_3393c8:
    // 0x3393c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3393c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3393cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3393ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3393d0: 0x1462fff3  bne         $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3393D0u;
    {
        const bool branch_taken_0x3393d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3393d0) {
            ctx->pc = 0x3393A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3393a0;
        }
    }
    ctx->pc = 0x3393D8u;
    // 0x3393d8: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x3393d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3393dc: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x3393dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x3393e0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x3393e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x3393e4: 0x24428d20  addiu       $v0, $v0, -0x72E0
    ctx->pc = 0x3393e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937888));
    // 0x3393e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3393e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3393ec: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x3393ECu;
    {
        const bool branch_taken_0x3393ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3393F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3393ECu;
        // 0x3393f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3393ec) {
            ctx->pc = 0x3393A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3393a4;
        }
    }
    ctx->pc = 0x3393F4u;
label_3393f4:
    // 0x3393f4: 0xc2d800c  jal         func_B60030
    ctx->pc = 0x3393F4u;
    SET_GPR_U32(ctx, 31, 0x3393FCu);
    ctx->pc = 0xB60030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB60030u, 0x3393F4u, 0x3393FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3393FCu;
label_3393fc:
    // 0x3393fc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3393FCu;
    {
        const bool branch_taken_0x3393fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3393fc) {
            ctx->pc = 0x339424u;
            goto label_339424;
        }
    }
    ctx->pc = 0x339404u;
label_339404:
    // 0x339404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x339404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339408:
    // 0x339408: 0x1080ffbc  beqz        $a0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x339408u;
    {
        const bool branch_taken_0x339408 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x339408) {
            ctx->pc = 0x3392FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3392fc;
        }
    }
    ctx->pc = 0x339410u;
    // 0x339410: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x339410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x339414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339418: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x339418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x33941c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x33941Cu;
    {
        const bool branch_taken_0x33941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33941Cu;
        // 0x339420: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33941c) {
            ctx->pc = 0x3394A0u;
            goto label_3394a0;
        }
    }
    ctx->pc = 0x339424u;
label_339424:
    // 0x339424: 0xc2e9124  jal         func_BA4490
    ctx->pc = 0x339424u;
    SET_GPR_U32(ctx, 31, 0x33942Cu);
    ctx->pc = 0xBA4490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4490u, 0x339424u, 0x33942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33942Cu;
label_33942c:
    // 0x33942c: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x33942Cu;
    {
        const bool branch_taken_0x33942c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33942c) {
            ctx->pc = 0x339404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_339404;
        }
    }
    ctx->pc = 0x339434u;
    // 0x339434: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x339434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x339438: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x339438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x33943c: 0x34630041  ori         $v1, $v1, 0x41
    ctx->pc = 0x33943cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65);
    // 0x339440: 0x24429240  addiu       $v0, $v0, -0x6DC0
    ctx->pc = 0x339440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939200));
    // 0x339444: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x339444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x339448: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x339448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33944c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x33944Cu;
    {
        const bool branch_taken_0x33944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33944Cu;
        // 0x339450: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33944c) {
            ctx->pc = 0x339408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_339408;
        }
    }
    ctx->pc = 0x339454u;
label_339454:
    // 0x339454: 0xc2e9108  jal         func_BA4420
    ctx->pc = 0x339454u;
    SET_GPR_U32(ctx, 31, 0x33945Cu);
    ctx->pc = 0xBA4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4420u, 0x339454u, 0x33945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33945Cu;
label_33945c:
    // 0x33945c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x33945Cu;
    {
        const bool branch_taken_0x33945c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33945c) {
            ctx->pc = 0x339460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33945Cu;
            // 0x339460: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339484u;
            goto label_339484;
        }
    }
    ctx->pc = 0x339464u;
    // 0x339464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x339464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339468:
    // 0x339468: 0x1080ffa8  beqz        $a0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x339468u;
    {
        const bool branch_taken_0x339468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x339468) {
            ctx->pc = 0x33930Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33930c;
        }
    }
    ctx->pc = 0x339470u;
    // 0x339470: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x339470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x339474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339478: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x339478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x33947c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x33947Cu;
    {
        const bool branch_taken_0x33947c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33947Cu;
        // 0x339480: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33947c) {
            ctx->pc = 0x3394A0u;
            goto label_3394a0;
        }
    }
    ctx->pc = 0x339484u;
label_339484:
    // 0x339484: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x339484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x339488: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x339488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x33948c: 0x24428d20  addiu       $v0, $v0, -0x72E0
    ctx->pc = 0x33948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937888));
    // 0x339490: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x339490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x339494: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x339494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339498: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x339498u;
    {
        const bool branch_taken_0x339498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339498u;
        // 0x33949c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339498) {
            ctx->pc = 0x339468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_339468;
        }
    }
    ctx->pc = 0x3394A0u;
label_3394a0:
    // 0x3394a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3394a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3394a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3394a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3394a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3394a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3394ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3394acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3394b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3394B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3394B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3394B0u;
        // 0x3394b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3394B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3394B8u;
    // 0x3394b8: 0x0  nop
    ctx->pc = 0x3394b8u;
    // NOP
    // 0x3394bc: 0x0  nop
    ctx->pc = 0x3394bcu;
    // NOP
    ctx->pc = 0x3394c0u;
}
