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

// Function: sub_00319320
// Address: 0x319320 - 0x3194d0
void sub_00319320_0x319320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00319320_0x319320");
#endif

    switch (ctx->pc) {
        case 0x319364u: goto label_319364;
        case 0x319374u: goto label_319374;
        case 0x319390u: goto label_319390;
        case 0x31939cu: goto label_31939c;
        case 0x3193a8u: goto label_3193a8;
        case 0x3193bcu: goto label_3193bc;
        case 0x3193c0u: goto label_3193c0;
        case 0x3193d8u: goto label_3193d8;
        case 0x3193e4u: goto label_3193e4;
        case 0x3193f8u: goto label_3193f8;
        case 0x319404u: goto label_319404;
        case 0x319414u: goto label_319414;
        case 0x319420u: goto label_319420;
        case 0x319430u: goto label_319430;
        case 0x319440u: goto label_319440;
        case 0x319454u: goto label_319454;
        case 0x319468u: goto label_319468;
        case 0x319478u: goto label_319478;
        case 0x319480u: goto label_319480;
        case 0x319488u: goto label_319488;
        case 0x319498u: goto label_319498;
        default: break;
    }

    ctx->pc = 0x319320u;

    // 0x319320: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x319320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x319324: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x319324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x319328: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x319328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31932c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31932cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x319330: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x319330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x319334: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x319334u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319338: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x319338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31933c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31933cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319340: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x319340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x319344: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x319344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x319348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x319348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31934c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31934cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x319350: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x319350u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x319354: 0x8cb4004c  lw          $s4, 0x4C($a1)
    ctx->pc = 0x319354u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x319358: 0x8ca40048  lw          $a0, 0x48($a1)
    ctx->pc = 0x319358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x31935c: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x31935Cu;
    SET_GPR_U32(ctx, 31, 0x319364u);
    ctx->pc = 0x319360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31935Cu;
    // 0x319360: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x31935Cu, 0x319364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319364u;
label_319364:
    // 0x319364: 0x3c17005d  lui         $s7, 0x5D
    ctx->pc = 0x319364u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)93 << 16));
    // 0x319368: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31936c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x31936Cu;
    SET_GPR_U32(ctx, 31, 0x319374u);
    ctx->pc = 0x319370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31936Cu;
    // 0x319370: 0x26f7cc60  addiu       $s7, $s7, -0x33A0 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294954080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x31936Cu, 0x319374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319374u;
label_319374:
    // 0x319374: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x319374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x319378: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x319378u;
    {
        const bool branch_taken_0x319378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x319378) {
            ctx->pc = 0x319390u;
            goto label_319390;
        }
    }
    ctx->pc = 0x319380u;
    // 0x319380: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x319380u;
    {
        const bool branch_taken_0x319380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319380) {
            ctx->pc = 0x319390u;
            goto label_319390;
        }
    }
    ctx->pc = 0x319388u;
    // 0x319388: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x319388u;
    {
        const bool branch_taken_0x319388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319388u;
        // 0x31938c: 0x2413000f  addiu       $s3, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319388) {
            ctx->pc = 0x31939Cu;
            goto label_31939c;
        }
    }
    ctx->pc = 0x319390u;
label_319390:
    // 0x319390: 0x2413002d  addiu       $s3, $zero, 0x2D
    ctx->pc = 0x319390u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x319394: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x319394u;
    {
        const bool branch_taken_0x319394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319394u;
        // 0x319398: 0x24120025  addiu       $s2, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319394) {
            ctx->pc = 0x3193A0u;
            goto label_3193a0;
        }
    }
    ctx->pc = 0x31939Cu;
label_31939c:
    // 0x31939c: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x31939cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3193a0:
    // 0x3193a0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x3193A0u;
    SET_GPR_U32(ctx, 31, 0x3193A8u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x3193A0u, 0x3193A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3193A8u;
label_3193a8:
    // 0x3193a8: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x3193a8u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3193ac: 0x1010  mfhi        $v0
    ctx->pc = 0x3193acu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3193b0: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x3193b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3193b4: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x3193B4u;
    {
        const bool branch_taken_0x3193b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3193b4) {
            ctx->pc = 0x319480u;
            goto label_319480;
        }
    }
    ctx->pc = 0x3193BCu;
label_3193bc:
    // 0x3193bc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3193bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3193c0:
    // 0x3193c0: 0x92e20005  lbu         $v0, 0x5($s7)
    ctx->pc = 0x3193c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 5)));
    // 0x3193c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3193c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3193c8: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x3193c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x3193cc: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x3193ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x3193d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3193D0u;
    SET_GPR_U32(ctx, 31, 0x3193D8u);
    ctx->pc = 0x3193D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3193D0u;
    // 0x3193d4: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3193D0u, 0x3193D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3193D8u;
label_3193d8:
    // 0x3193d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3193d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3193dc: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x3193DCu;
    SET_GPR_U32(ctx, 31, 0x3193E4u);
    ctx->pc = 0x3193E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3193DCu;
    // 0x3193e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x3193DCu, 0x3193E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3193E4u;
label_3193e4:
    // 0x3193e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3193e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3193e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3193e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3193ec: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3193ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3193f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3193F0u;
    SET_GPR_U32(ctx, 31, 0x3193F8u);
    ctx->pc = 0x3193F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3193F0u;
    // 0x3193f4: 0x240500a9  addiu       $a1, $zero, 0xA9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3193F0u, 0x3193F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3193F8u;
label_3193f8:
    // 0x3193f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3193f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3193fc: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x3193FCu;
    SET_GPR_U32(ctx, 31, 0x319404u);
    ctx->pc = 0x319400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3193FCu;
    // 0x319400: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x3193FCu, 0x319404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319404u;
label_319404:
    // 0x319404: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x319404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319408: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31940c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31940Cu;
    SET_GPR_U32(ctx, 31, 0x319414u);
    ctx->pc = 0x319410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31940Cu;
    // 0x319410: 0x240500b1  addiu       $a1, $zero, 0xB1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31940Cu, 0x319414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319414u;
label_319414:
    // 0x319414: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x319414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319418: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x319418u;
    SET_GPR_U32(ctx, 31, 0x319420u);
    ctx->pc = 0x31941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319418u;
    // 0x31941c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x319418u, 0x319420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319420u;
label_319420:
    // 0x319420: 0x28460003  slti        $a2, $v0, 0x3
    ctx->pc = 0x319420u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x319424: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319428: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319428u;
    SET_GPR_U32(ctx, 31, 0x319430u);
    ctx->pc = 0x31942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319428u;
    // 0x31942c: 0x240500b2  addiu       $a1, $zero, 0xB2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319428u, 0x319430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319430u;
label_319430:
    // 0x319430: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x319430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319434: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319438: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319438u;
    SET_GPR_U32(ctx, 31, 0x319440u);
    ctx->pc = 0x31943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319438u;
    // 0x31943c: 0x240500b3  addiu       $a1, $zero, 0xB3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319438u, 0x319440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319440u;
label_319440:
    // 0x319440: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x319440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x319444: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319448: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x319448u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31944c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31944Cu;
    SET_GPR_U32(ctx, 31, 0x319454u);
    ctx->pc = 0x319450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31944Cu;
    // 0x319450: 0x240500b4  addiu       $a1, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31944Cu, 0x319454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319454u;
label_319454:
    // 0x319454: 0x2a02000e  slti        $v0, $s0, 0xE
    ctx->pc = 0x319454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x319458: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31945c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31945cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x319460: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319460u;
    SET_GPR_U32(ctx, 31, 0x319468u);
    ctx->pc = 0x319464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319460u;
    // 0x319464: 0x240500b5  addiu       $a1, $zero, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319460u, 0x319468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319468u;
label_319468:
    // 0x319468: 0x2a06000d  slti        $a2, $s0, 0xD
    ctx->pc = 0x319468u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31946c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31946cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319470: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319470u;
    SET_GPR_U32(ctx, 31, 0x319478u);
    ctx->pc = 0x319474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319470u;
    // 0x319474: 0x240500b6  addiu       $a1, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319470u, 0x319478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319478u;
label_319478:
    // 0x319478: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x319478u;
    {
        const bool branch_taken_0x319478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319478u;
        // 0x31947c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319478) {
            ctx->pc = 0x319498u;
            goto label_319498;
        }
    }
    ctx->pc = 0x319480u;
label_319480:
    // 0x319480: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x319480u;
    SET_GPR_U32(ctx, 31, 0x319488u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x319480u, 0x319488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319488u;
label_319488:
    // 0x319488: 0x1040ffcc  beqz        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x319488u;
    {
        const bool branch_taken_0x319488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x319488) {
            ctx->pc = 0x3193BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3193bc;
        }
    }
    ctx->pc = 0x319490u;
    // 0x319490: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x319490u;
    {
        const bool branch_taken_0x319490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319490u;
        // 0x319494: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319490) {
            ctx->pc = 0x3193C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3193c0;
        }
    }
    ctx->pc = 0x319498u;
label_319498:
    // 0x319498: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x319498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x31949c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x31949cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3194a0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3194a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3194a4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3194a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3194a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3194a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3194ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3194acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3194b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3194b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3194b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3194b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3194b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3194b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3194bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3194BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3194C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3194BCu;
        // 0x3194c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3194BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3194C4u;
    // 0x3194c4: 0x0  nop
    ctx->pc = 0x3194c4u;
    // NOP
    // 0x3194c8: 0x0  nop
    ctx->pc = 0x3194c8u;
    // NOP
    // 0x3194cc: 0x0  nop
    ctx->pc = 0x3194ccu;
    // NOP
    ctx->pc = 0x3194d0u;
}
