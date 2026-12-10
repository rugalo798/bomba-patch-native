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

// Function: sub_002425F0
// Address: 0x2425f0 - 0x242a20
void sub_002425F0_0x2425f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002425F0_0x2425f0");
#endif

    switch (ctx->pc) {
        case 0x24263cu: goto label_24263c;
        case 0x24268cu: goto label_24268c;
        case 0x2426c0u: goto label_2426c0;
        case 0x2426c8u: goto label_2426c8;
        case 0x2426d0u: goto label_2426d0;
        case 0x2426f4u: goto label_2426f4;
        case 0x24270cu: goto label_24270c;
        case 0x242730u: goto label_242730;
        case 0x242794u: goto label_242794;
        case 0x2427a4u: goto label_2427a4;
        case 0x2427b0u: goto label_2427b0;
        case 0x2427d4u: goto label_2427d4;
        case 0x2427f8u: goto label_2427f8;
        case 0x24280cu: goto label_24280c;
        case 0x242818u: goto label_242818;
        case 0x242824u: goto label_242824;
        case 0x242830u: goto label_242830;
        case 0x242858u: goto label_242858;
        case 0x242870u: goto label_242870;
        case 0x242880u: goto label_242880;
        case 0x242888u: goto label_242888;
        case 0x2428b4u: goto label_2428b4;
        case 0x2428ccu: goto label_2428cc;
        case 0x2428ecu: goto label_2428ec;
        case 0x242910u: goto label_242910;
        case 0x24293cu: goto label_24293c;
        case 0x242944u: goto label_242944;
        case 0x242970u: goto label_242970;
        case 0x242978u: goto label_242978;
        case 0x242984u: goto label_242984;
        default: break;
    }

    ctx->pc = 0x2425f0u;

    // 0x2425f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2425f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2425f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2425f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2425f8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2425f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2425fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2425fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242600: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x242600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x242604: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x242604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x242608: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x242608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24260c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24260cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242610: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242614: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x242614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x242618: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x242618u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x24261c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24261cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x242620: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x242620u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x242624: 0x1420005b  bnez        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x242624u;
    {
        const bool branch_taken_0x242624 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x242628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242624u;
        // 0x242628: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242624) {
            ctx->pc = 0x242794u;
            goto label_242794;
        }
    }
    ctx->pc = 0x24262Cu;
    // 0x24262c: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x24262cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x242630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242634: 0x24a5c550  addiu       $a1, $a1, -0x3AB0
    ctx->pc = 0x242634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952272));
    // 0x242638: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x242638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24263c:
    // 0x24263c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x24263cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x242640: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x242640u;
    {
        const bool branch_taken_0x242640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x242640) {
            ctx->pc = 0x242650u;
            goto label_242650;
        }
    }
    ctx->pc = 0x242648u;
    // 0x242648: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x242648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24264c: 0x0  nop
    ctx->pc = 0x24264cu;
    // NOP
label_242650:
    // 0x242650: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x242650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x242654: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x242654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242658: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x242658u;
    {
        const bool branch_taken_0x242658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242658u;
        // 0x24265c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242658) {
            ctx->pc = 0x24263Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24263c;
        }
    }
    ctx->pc = 0x242660u;
    // 0x242660: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x242660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242664: 0x14c20080  bne         $a2, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x242664u;
    {
        const bool branch_taken_0x242664 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x242664) {
            ctx->pc = 0x242868u;
            goto label_242868;
        }
    }
    ctx->pc = 0x24266Cu;
    // 0x24266c: 0x3c150052  lui         $s5, 0x52
    ctx->pc = 0x24266cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)82 << 16));
    // 0x242670: 0x3c130052  lui         $s3, 0x52
    ctx->pc = 0x242670u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)82 << 16));
    // 0x242674: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x242674u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x242678: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24267c: 0x26b5c550  addiu       $s5, $s5, -0x3AB0
    ctx->pc = 0x24267cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952272));
    // 0x242680: 0x2673c5a0  addiu       $s3, $s3, -0x3A60
    ctx->pc = 0x242680u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952352));
    // 0x242684: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x242684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242688: 0x2631c3c0  addiu       $s1, $s1, -0x3C40
    ctx->pc = 0x242688u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951872));
label_24268c:
    // 0x24268c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x24268cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x242690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x242690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242694: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x242694u;
    {
        const bool branch_taken_0x242694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x242694) {
            ctx->pc = 0x2426C8u;
            goto label_2426c8;
        }
    }
    ctx->pc = 0x24269Cu;
    // 0x24269c: 0x82620002  lb          $v0, 0x2($s3)
    ctx->pc = 0x24269cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2426a0: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x2426a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2426a4: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x2426a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x2426a8: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x2426a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2426ac: 0x82620032  lb          $v0, 0x32($s3)
    ctx->pc = 0x2426acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 50)));
    // 0x2426b0: 0xa2420032  sb          $v0, 0x32($s2)
    ctx->pc = 0x2426b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x2426b4: 0x82620033  lb          $v0, 0x33($s3)
    ctx->pc = 0x2426b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 51)));
    // 0x2426b8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2426B8u;
    SET_GPR_U32(ctx, 31, 0x2426C0u);
    ctx->pc = 0x2426BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2426B8u;
    // 0x2426bc: 0xa2420033  sb          $v0, 0x33($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2426B8u, 0x2426C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426C0u;
label_2426c0:
    // 0x2426c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2426C0u;
    {
        const bool branch_taken_0x2426c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2426c0) {
            ctx->pc = 0x242710u;
            goto label_242710;
        }
    }
    ctx->pc = 0x2426C8u;
label_2426c8:
    // 0x2426c8: 0xc0863d0  jal         func_218F40
    ctx->pc = 0x2426C8u;
    SET_GPR_U32(ctx, 31, 0x2426D0u);
    ctx->pc = 0x2426CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2426C8u;
    // 0x2426cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F40u, 0x2426C8u, 0x2426D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426D0u;
label_2426d0:
    // 0x2426d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2426d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2426d4: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x2426d4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2426d8: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x2426d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2426dc: 0xa2430032  sb          $v1, 0x32($s2)
    ctx->pc = 0x2426dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x2426e0: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x2426e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x2426e4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2426E4u;
    {
        const bool branch_taken_0x2426e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2426E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426E4u;
        // 0x2426e8: 0xa2420033  sb          $v0, 0x33($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2426e4) {
            ctx->pc = 0x242700u;
            goto label_242700;
        }
    }
    ctx->pc = 0x2426ECu;
    // 0x2426ec: 0xc0861d4  jal         func_218750
    ctx->pc = 0x2426ECu;
    SET_GPR_U32(ctx, 31, 0x2426F4u);
    ctx->pc = 0x2426F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2426ECu;
    // 0x2426f0: 0x26840004  addiu       $a0, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218750u, 0x2426ECu, 0x2426F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426F4u;
label_2426f4:
    // 0x2426f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2426F4u;
    {
        const bool branch_taken_0x2426f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2426f4) {
            ctx->pc = 0x242710u;
            goto label_242710;
        }
    }
    ctx->pc = 0x2426FCu;
    // 0x2426fc: 0x0  nop
    ctx->pc = 0x2426fcu;
    // NOP
label_242700:
    // 0x242700: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x242700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x242704: 0xc070482  jal         func_1C1208
    ctx->pc = 0x242704u;
    SET_GPR_U32(ctx, 31, 0x24270Cu);
    ctx->pc = 0x242708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242704u;
    // 0x242708: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x242704u, 0x24270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24270Cu;
label_24270c:
    // 0x24270c: 0x0  nop
    ctx->pc = 0x24270cu;
    // NOP
label_242710:
    // 0x242710: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x242710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x242714: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x242714u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242718: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x242718u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x24271c: 0x26730034  addiu       $s3, $s3, 0x34
    ctx->pc = 0x24271cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x242720: 0x26520034  addiu       $s2, $s2, 0x34
    ctx->pc = 0x242720u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x242724: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x242724u;
    {
        const bool branch_taken_0x242724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x242728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242724u;
        // 0x242728: 0x2631002e  addiu       $s1, $s1, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242724) {
            ctx->pc = 0x24268Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24268c;
        }
    }
    ctx->pc = 0x24272Cu;
    // 0x24272c: 0x0  nop
    ctx->pc = 0x24272cu;
    // NOP
label_242730:
    // 0x242730: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x242730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x242734: 0x806ac911  lb          $t2, -0x36EF($v1)
    ctx->pc = 0x242734u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x38C911u));
    // 0x242738: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x242738u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x24273c: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x24273cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x242740: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x242740u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x242744: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x242744u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x242748: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x242748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x24274c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x24274cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x242750: 0xa28a0001  sb          $t2, 0x1($s4)
    ctx->pc = 0x242750u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x242754: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x242754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x242758: 0x8129c945  lb          $t1, -0x36BB($t1)
    ctx->pc = 0x242758u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x38C945u));
    // 0x24275c: 0xa2890035  sb          $t1, 0x35($s4)
    ctx->pc = 0x24275cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 53), (uint8_t)GPR_U32(ctx, 9));
    // 0x242760: 0x8108c979  lb          $t0, -0x3687($t0)
    ctx->pc = 0x242760u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x38C979u));
    // 0x242764: 0xa2880069  sb          $t0, 0x69($s4)
    ctx->pc = 0x242764u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 105), (uint8_t)GPR_U32(ctx, 8));
    // 0x242768: 0x80e7c9ad  lb          $a3, -0x3653($a3)
    ctx->pc = 0x242768u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38C9ADu));
    // 0x24276c: 0xa287009d  sb          $a3, 0x9D($s4)
    ctx->pc = 0x24276cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 157), (uint8_t)GPR_U32(ctx, 7));
    // 0x242770: 0x80c6c9e1  lb          $a2, -0x361F($a2)
    ctx->pc = 0x242770u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x38C9E1u));
    // 0x242774: 0xa28600d1  sb          $a2, 0xD1($s4)
    ctx->pc = 0x242774u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 209), (uint8_t)GPR_U32(ctx, 6));
    // 0x242778: 0x80a5ca15  lb          $a1, -0x35EB($a1)
    ctx->pc = 0x242778u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x38CA15u));
    // 0x24277c: 0xa2850105  sb          $a1, 0x105($s4)
    ctx->pc = 0x24277cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 261), (uint8_t)GPR_U32(ctx, 5));
    // 0x242780: 0x8084ca49  lb          $a0, -0x35B7($a0)
    ctx->pc = 0x242780u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x38CA49u));
    // 0x242784: 0xa2840139  sb          $a0, 0x139($s4)
    ctx->pc = 0x242784u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 313), (uint8_t)GPR_U32(ctx, 4));
    // 0x242788: 0x8063ca7d  lb          $v1, -0x3583($v1)
    ctx->pc = 0x242788u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x38CA7Du));
    // 0x24278c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x24278Cu;
    {
        const bool branch_taken_0x24278c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24278Cu;
        // 0x242790: 0xa283016d  sb          $v1, 0x16D($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 365), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24278c) {
            ctx->pc = 0x2428ECu;
            goto label_2428ec;
        }
    }
    ctx->pc = 0x242794u;
label_242794:
    // 0x242794: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x242794u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x242798: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x242798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24279c: 0x2631c3c0  addiu       $s1, $s1, -0x3C40
    ctx->pc = 0x24279cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951872));
    // 0x2427a0: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2427a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2427a4:
    // 0x2427a4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x2427a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2427a8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2427A8u;
    SET_GPR_U32(ctx, 31, 0x2427B0u);
    ctx->pc = 0x2427ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2427A8u;
    // 0x2427ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2427A8u, 0x2427B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2427B0u;
label_2427b0:
    // 0x2427b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2427b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2427b4: 0x2631002e  addiu       $s1, $s1, 0x2E
    ctx->pc = 0x2427b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 46));
    // 0x2427b8: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x2427b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2427bc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2427BCu;
    {
        const bool branch_taken_0x2427bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2427C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427BCu;
        // 0x2427c0: 0x26100034  addiu       $s0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2427bc) {
            ctx->pc = 0x2427A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2427a4;
        }
    }
    ctx->pc = 0x2427C4u;
    // 0x2427c4: 0x3c150052  lui         $s5, 0x52
    ctx->pc = 0x2427c4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)82 << 16));
    // 0x2427c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2427c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2427cc: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x2427ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2427d0: 0x26b5c3c0  addiu       $s5, $s5, -0x3C40
    ctx->pc = 0x2427d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951872));
label_2427d4:
    // 0x2427d4: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2427D4u;
    {
        const bool branch_taken_0x2427d4 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x2427D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427D4u;
        // 0x2427d8: 0x32510001  andi        $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2427d4) {
            ctx->pc = 0x2427E8u;
            goto label_2427e8;
        }
    }
    ctx->pc = 0x2427DCu;
    // 0x2427dc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2427DCu;
    {
        const bool branch_taken_0x2427dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2427dc) {
            ctx->pc = 0x2427E8u;
            goto label_2427e8;
        }
    }
    ctx->pc = 0x2427E4u;
    // 0x2427e4: 0x2631fffe  addiu       $s1, $s1, -0x2
    ctx->pc = 0x2427e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
label_2427e8:
    // 0x2427e8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x2427e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x2427ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2427ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2427f0: 0xc0873b0  jal         func_21CEC0
    ctx->pc = 0x2427F0u;
    SET_GPR_U32(ctx, 31, 0x2427F8u);
    ctx->pc = 0x2427F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2427F0u;
    // 0x2427f4: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CEC0u, 0x2427F0u, 0x2427F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2427F8u;
label_2427f8:
    // 0x2427f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2427f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2427fc: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x2427fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x242800: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x242800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x242804: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x242804u;
    SET_GPR_U32(ctx, 31, 0x24280Cu);
    ctx->pc = 0x242808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242804u;
    // 0x242808: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x242804u, 0x24280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24280Cu;
label_24280c:
    // 0x24280c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24280cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x242810: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x242810u;
    {
        const bool branch_taken_0x242810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x242810) {
            ctx->pc = 0x242814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242810u;
            // 0x242814: 0x82020002  lb          $v0, 0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242830u;
            goto label_242830;
        }
    }
    ctx->pc = 0x242818u;
label_242818:
    // 0x242818: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x242818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24281c: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x24281cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x242820: 0x1420ffec  bnez        $at, . + 4 + (-0x14 << 2)
label_242824:
    if (ctx->pc == 0x242824u) {
        ctx->pc = 0x242828u;
        goto label_fallthrough_0x242820;
    }
    ctx->pc = 0x242820u;
    {
        const bool branch_taken_0x242820 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x242820) {
            ctx->pc = 0x2427D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2427d4;
        }
    }
label_fallthrough_0x242820:
    ctx->pc = 0x242828u;
    // 0x242828: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x242828u;
    {
        const bool branch_taken_0x242828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242828) {
            ctx->pc = 0x242730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242730;
        }
    }
    ctx->pc = 0x242830u;
label_242830:
    // 0x242830: 0x26640004  addiu       $a0, $s3, 0x4
    ctx->pc = 0x242830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x242834: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x242834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242838: 0xa2620003  sb          $v0, 0x3($s3)
    ctx->pc = 0x242838u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x24283c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x24283cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x242840: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x242840u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x242844: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x242844u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x242848: 0xa2620032  sb          $v0, 0x32($s3)
    ctx->pc = 0x242848u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x24284c: 0x82020003  lb          $v0, 0x3($s0)
    ctx->pc = 0x24284cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x242850: 0xc070482  jal         func_1C1208
    ctx->pc = 0x242850u;
    SET_GPR_U32(ctx, 31, 0x242858u);
    ctx->pc = 0x242854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242850u;
    // 0x242854: 0xa2620033  sb          $v0, 0x33($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 51), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x242850u, 0x242858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242858u;
label_242858:
    // 0x242858: 0x26730034  addiu       $s3, $s3, 0x34
    ctx->pc = 0x242858u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x24285c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x24285Cu;
    {
        const bool branch_taken_0x24285c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24285Cu;
        // 0x242860: 0x26b5002e  addiu       $s5, $s5, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24285c) {
            ctx->pc = 0x242818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242818;
        }
    }
    ctx->pc = 0x242864u;
    // 0x242864: 0x0  nop
    ctx->pc = 0x242864u;
    // NOP
label_242868:
    // 0x242868: 0xc0861d4  jal         func_218750
    ctx->pc = 0x242868u;
    SET_GPR_U32(ctx, 31, 0x242870u);
    ctx->pc = 0x24286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242868u;
    // 0x24286c: 0x26840004  addiu       $a0, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218750u, 0x242868u, 0x242870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242870u;
label_242870:
    // 0x242870: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x242870u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x242874: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242878: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x242878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24287c: 0x2631c3c0  addiu       $s1, $s1, -0x3C40
    ctx->pc = 0x24287cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951872));
label_242880:
    // 0x242880: 0xc0863d0  jal         func_218F40
    ctx->pc = 0x242880u;
    SET_GPR_U32(ctx, 31, 0x242888u);
    ctx->pc = 0x242884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242880u;
    // 0x242884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F40u, 0x242880u, 0x242888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242888u;
label_242888:
    // 0x242888: 0x80430002  lb          $v1, 0x2($v0)
    ctx->pc = 0x242888u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24288c: 0xa2430003  sb          $v1, 0x3($s2)
    ctx->pc = 0x24288cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x242890: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x242890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x242894: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x242894u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x242898: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x242898u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x24289c: 0xa2430032  sb          $v1, 0x32($s2)
    ctx->pc = 0x24289cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x2428a0: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x2428a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x2428a4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2428A4u;
    {
        const bool branch_taken_0x2428a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2428A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428A4u;
        // 0x2428a8: 0xa2420033  sb          $v0, 0x33($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2428a4) {
            ctx->pc = 0x2428C0u;
            goto label_2428c0;
        }
    }
    ctx->pc = 0x2428ACu;
    // 0x2428ac: 0xc0861d4  jal         func_218750
    ctx->pc = 0x2428ACu;
    SET_GPR_U32(ctx, 31, 0x2428B4u);
    ctx->pc = 0x2428B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2428ACu;
    // 0x2428b0: 0x26840004  addiu       $a0, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218750u, 0x2428ACu, 0x2428B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2428B4u;
label_2428b4:
    // 0x2428b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2428B4u;
    {
        const bool branch_taken_0x2428b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2428b4) {
            ctx->pc = 0x2428D0u;
            goto label_2428d0;
        }
    }
    ctx->pc = 0x2428BCu;
    // 0x2428bc: 0x0  nop
    ctx->pc = 0x2428bcu;
    // NOP
label_2428c0:
    // 0x2428c0: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x2428c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2428c4: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2428C4u;
    SET_GPR_U32(ctx, 31, 0x2428CCu);
    ctx->pc = 0x2428C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2428C4u;
    // 0x2428c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2428C4u, 0x2428CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2428CCu;
label_2428cc:
    // 0x2428cc: 0x0  nop
    ctx->pc = 0x2428ccu;
    // NOP
label_2428d0:
    // 0x2428d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2428d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2428d4: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x2428d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2428d8: 0x26520034  addiu       $s2, $s2, 0x34
    ctx->pc = 0x2428d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x2428dc: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2428DCu;
    {
        const bool branch_taken_0x2428dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2428E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428DCu;
        // 0x2428e0: 0x2631002e  addiu       $s1, $s1, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2428dc) {
            ctx->pc = 0x242880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242880;
        }
    }
    ctx->pc = 0x2428E4u;
    // 0x2428e4: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x2428E4u;
    {
        const bool branch_taken_0x2428e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2428e4) {
            ctx->pc = 0x242730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242730;
        }
    }
    ctx->pc = 0x2428ECu;
label_2428ec:
    // 0x2428ec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2428ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2428f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2428f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2428f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2428f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2428f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2428f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2428fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2428fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242904: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x242904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242908: 0x3e00008  jr          $ra
    ctx->pc = 0x242908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242908u;
        // 0x24290c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242910u;
label_242910:
    // 0x242910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x242910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x242914: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x242914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x242918: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x242918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24291c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24291cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242920: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x242920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242924: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242928: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x242928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24292c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24292cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x242930: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x242930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242934: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x242934u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x242938: 0x2610c3c0  addiu       $s0, $s0, -0x3C40
    ctx->pc = 0x242938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951872));
label_24293c:
    // 0x24293c: 0xc0863d0  jal         func_218F40
    ctx->pc = 0x24293Cu;
    SET_GPR_U32(ctx, 31, 0x242944u);
    ctx->pc = 0x242940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24293Cu;
    // 0x242940: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F40u, 0x24293Cu, 0x242944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242944u;
label_242944:
    // 0x242944: 0x80430002  lb          $v1, 0x2($v0)
    ctx->pc = 0x242944u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x242948: 0xa2230003  sb          $v1, 0x3($s1)
    ctx->pc = 0x242948u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x24294c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x24294cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x242950: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x242950u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x242954: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x242954u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x242958: 0xa2230032  sb          $v1, 0x32($s1)
    ctx->pc = 0x242958u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x24295c: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x24295cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x242960: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x242960u;
    {
        const bool branch_taken_0x242960 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x242964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242960u;
        // 0x242964: 0xa2220033  sb          $v0, 0x33($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 51), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242960) {
            ctx->pc = 0x242978u;
            goto label_242978;
        }
    }
    ctx->pc = 0x242968u;
    // 0x242968: 0xc0861d4  jal         func_218750
    ctx->pc = 0x242968u;
    SET_GPR_U32(ctx, 31, 0x242970u);
    ctx->pc = 0x24296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242968u;
    // 0x24296c: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218750u, 0x242968u, 0x242970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242970u;
label_242970:
    // 0x242970: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x242970u;
    {
        const bool branch_taken_0x242970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242970) {
            ctx->pc = 0x242988u;
            goto label_242988;
        }
    }
    ctx->pc = 0x242978u;
label_242978:
    // 0x242978: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x242978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x24297c: 0xc070482  jal         func_1C1208
    ctx->pc = 0x24297Cu;
    SET_GPR_U32(ctx, 31, 0x242984u);
    ctx->pc = 0x242980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24297Cu;
    // 0x242980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x24297Cu, 0x242984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242984u;
label_242984:
    // 0x242984: 0x0  nop
    ctx->pc = 0x242984u;
    // NOP
label_242988:
    // 0x242988: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x242988u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24298c: 0x2a430008  slti        $v1, $s2, 0x8
    ctx->pc = 0x24298cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242990: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x242990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x242994: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x242994u;
    {
        const bool branch_taken_0x242994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x242998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242994u;
        // 0x242998: 0x2610002e  addiu       $s0, $s0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242994) {
            ctx->pc = 0x24293Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24293c;
        }
    }
    ctx->pc = 0x24299Cu;
    // 0x24299c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x24299cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2429a0: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2429a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2429a4: 0x806ac911  lb          $t2, -0x36EF($v1)
    ctx->pc = 0x2429a4u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x38C911u));
    // 0x2429a8: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x2429a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x2429ac: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2429acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2429b0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2429b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2429b4: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2429b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2429b8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2429b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2429bc: 0xa26a0001  sb          $t2, 0x1($s3)
    ctx->pc = 0x2429bcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x2429c0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2429c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2429c4: 0x8129c945  lb          $t1, -0x36BB($t1)
    ctx->pc = 0x2429c4u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x38C945u));
    // 0x2429c8: 0xa2690035  sb          $t1, 0x35($s3)
    ctx->pc = 0x2429c8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 53), (uint8_t)GPR_U32(ctx, 9));
    // 0x2429cc: 0x8108c979  lb          $t0, -0x3687($t0)
    ctx->pc = 0x2429ccu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x38C979u));
    // 0x2429d0: 0xa2680069  sb          $t0, 0x69($s3)
    ctx->pc = 0x2429d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 105), (uint8_t)GPR_U32(ctx, 8));
    // 0x2429d4: 0x80e7c9ad  lb          $a3, -0x3653($a3)
    ctx->pc = 0x2429d4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38C9ADu));
    // 0x2429d8: 0xa267009d  sb          $a3, 0x9D($s3)
    ctx->pc = 0x2429d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 157), (uint8_t)GPR_U32(ctx, 7));
    // 0x2429dc: 0x80c6c9e1  lb          $a2, -0x361F($a2)
    ctx->pc = 0x2429dcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x38C9E1u));
    // 0x2429e0: 0xa26600d1  sb          $a2, 0xD1($s3)
    ctx->pc = 0x2429e0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 209), (uint8_t)GPR_U32(ctx, 6));
    // 0x2429e4: 0x80a5ca15  lb          $a1, -0x35EB($a1)
    ctx->pc = 0x2429e4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x38CA15u));
    // 0x2429e8: 0xa2650105  sb          $a1, 0x105($s3)
    ctx->pc = 0x2429e8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 261), (uint8_t)GPR_U32(ctx, 5));
    // 0x2429ec: 0x8084ca49  lb          $a0, -0x35B7($a0)
    ctx->pc = 0x2429ecu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x38CA49u));
    // 0x2429f0: 0xa2640139  sb          $a0, 0x139($s3)
    ctx->pc = 0x2429f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 313), (uint8_t)GPR_U32(ctx, 4));
    // 0x2429f4: 0x8063ca7d  lb          $v1, -0x3583($v1)
    ctx->pc = 0x2429f4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x38CA7Du));
    // 0x2429f8: 0xa263016d  sb          $v1, 0x16D($s3)
    ctx->pc = 0x2429f8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 365), (uint8_t)GPR_U32(ctx, 3));
    // 0x2429fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2429fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242a00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x242a00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x242a04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x242a04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242a08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242a0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x242a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242a10: 0x3e00008  jr          $ra
    ctx->pc = 0x242A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A10u;
        // 0x242a14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242A18u;
    // 0x242a18: 0x0  nop
    ctx->pc = 0x242a18u;
    // NOP
    // 0x242a1c: 0x0  nop
    ctx->pc = 0x242a1cu;
    // NOP
    ctx->pc = 0x242a20u;
}
