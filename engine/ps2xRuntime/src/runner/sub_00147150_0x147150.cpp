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

// Function: sub_00147150
// Address: 0x147150 - 0x147400
void sub_00147150_0x147150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147150_0x147150");
#endif

    switch (ctx->pc) {
        case 0x14717cu: goto label_14717c;
        case 0x147188u: goto label_147188;
        case 0x147194u: goto label_147194;
        case 0x1471b8u: goto label_1471b8;
        case 0x1471c4u: goto label_1471c4;
        case 0x1471d0u: goto label_1471d0;
        case 0x1471e4u: goto label_1471e4;
        case 0x14720cu: goto label_14720c;
        case 0x147218u: goto label_147218;
        case 0x147284u: goto label_147284;
        case 0x147344u: goto label_147344;
        case 0x147360u: goto label_147360;
        case 0x147380u: goto label_147380;
        case 0x147388u: goto label_147388;
        case 0x147390u: goto label_147390;
        case 0x147398u: goto label_147398;
        case 0x1473a0u: goto label_1473a0;
        case 0x1473acu: goto label_1473ac;
        case 0x1473bcu: goto label_1473bc;
        case 0x1473c8u: goto label_1473c8;
        case 0x1473d0u: goto label_1473d0;
        case 0x1473d8u: goto label_1473d8;
        default: break;
    }

    ctx->pc = 0x147150u;

    // 0x147150: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x147150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x147154: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x147154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x147158: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x147158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14715c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14715cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x147160: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x147160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x147164: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x147164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147168: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14716c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147170: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x147170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147174: 0xc05024c  jal         func_140930
    ctx->pc = 0x147174u;
    SET_GPR_U32(ctx, 31, 0x14717Cu);
    ctx->pc = 0x147178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147174u;
    // 0x147178: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x147174u, 0x14717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14717Cu;
label_14717c:
    // 0x14717c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x14717cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147180: 0xc050248  jal         func_140920
    ctx->pc = 0x147180u;
    SET_GPR_U32(ctx, 31, 0x147188u);
    ctx->pc = 0x147184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147180u;
    // 0x147184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x147180u, 0x147188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147188u;
label_147188:
    // 0x147188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x147188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14718c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14718Cu;
    SET_GPR_U32(ctx, 31, 0x147194u);
    ctx->pc = 0x147190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14718Cu;
    // 0x147190: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14718Cu, 0x147194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147194u;
label_147194:
    // 0x147194: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x147194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147198: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x147198u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14719c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14719cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1471a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1471a4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1471a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471a8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1471a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1471acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471b0: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x1471B0u;
    SET_GPR_U32(ctx, 31, 0x1471B8u);
    ctx->pc = 0x1471B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1471B0u;
    // 0x1471b4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x1471B0u, 0x1471B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1471B8u;
label_1471b8:
    // 0x1471b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1471b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471bc: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1471BCu;
    SET_GPR_U32(ctx, 31, 0x1471C4u);
    ctx->pc = 0x1471C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1471BCu;
    // 0x1471c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1471BCu, 0x1471C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1471C4u;
label_1471c4:
    // 0x1471c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1471c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471c8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1471C8u;
    SET_GPR_U32(ctx, 31, 0x1471D0u);
    ctx->pc = 0x1471CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1471C8u;
    // 0x1471cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1471C8u, 0x1471D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1471D0u;
label_1471d0:
    // 0x1471d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1471d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1471d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1471d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471dc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1471DCu;
    SET_GPR_U32(ctx, 31, 0x1471E4u);
    ctx->pc = 0x1471E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1471DCu;
    // 0x1471e0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1471DCu, 0x1471E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1471E4u;
label_1471e4:
    // 0x1471e4: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x1471e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1471e8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1471e8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471ec: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x1471ECu;
    {
        const bool branch_taken_0x1471ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1471F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1471ECu;
        // 0x1471f0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1471ec) {
            ctx->pc = 0x147328u;
            goto label_147328;
        }
    }
    ctx->pc = 0x1471F4u;
    // 0x1471f4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1471f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1471f8: 0x27a9007d  addiu       $t1, $sp, 0x7D
    ctx->pc = 0x1471f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 125));
    // 0x1471fc: 0x27a8007e  addiu       $t0, $sp, 0x7E
    ctx->pc = 0x1471fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    // 0x147200: 0x27a7007f  addiu       $a3, $sp, 0x7F
    ctx->pc = 0x147200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x147204: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x147204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x147208: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x147208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_14720c:
    // 0x14720c: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x14720cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x147210: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x147210u;
    {
        const bool branch_taken_0x147210 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147210u;
        // 0x147214: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147210) {
            ctx->pc = 0x147318u;
            goto label_147318;
        }
    }
    ctx->pc = 0x147218u;
label_147218:
    // 0x147218: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x147218u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x14721c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x14721cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147220: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x147220u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x147224: 0xc082a  slt         $at, $zero, $t4
    ctx->pc = 0x147224u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x147228: 0x926a0001  lbu         $t2, 0x1($s3)
    ctx->pc = 0x147228u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x14722c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x14722cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147230: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x147230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x147234: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x147234u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x147238: 0x425bc  dsll32      $a0, $a0, 22
    ctx->pc = 0x147238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 22));
    // 0x14723c: 0xa3a5007c  sb          $a1, 0x7C($sp)
    ctx->pc = 0x14723cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 124), (uint8_t)GPR_U32(ctx, 5));
    // 0x147240: 0x426fe  dsrl32      $a0, $a0, 27
    ctx->pc = 0x147240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 27));
    // 0x147244: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x147244u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x147248: 0xa267c  dsll32      $a0, $t2, 25
    ctx->pc = 0x147248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 25));
    // 0x14724c: 0xa1250000  sb          $a1, 0x0($t1)
    ctx->pc = 0x14724cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x147250: 0x426fe  dsrl32      $a0, $a0, 27
    ctx->pc = 0x147250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 27));
    // 0x147254: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x147254u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x147258: 0xa263c  dsll32      $a0, $t2, 24
    ctx->pc = 0x147258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 24));
    // 0x14725c: 0xa1050000  sb          $a1, 0x0($t0)
    ctx->pc = 0x14725cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x147260: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x147260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x147264: 0x4180a  movz        $v1, $zero, $a0
    ctx->pc = 0x147264u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x147268: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x147268u;
    {
        const bool branch_taken_0x147268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147268u;
        // 0x14726c: 0xa0e30000  sb          $v1, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147268) {
            ctx->pc = 0x1472C8u;
            goto label_1472c8;
        }
    }
    ctx->pc = 0x147270u;
    // 0x147270: 0x93a5007c  lbu         $a1, 0x7C($sp)
    ctx->pc = 0x147270u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x147274: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x147274u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147278: 0x90f90000  lbu         $t9, 0x0($a3)
    ctx->pc = 0x147278u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x14727c: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x14727cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x147280: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x147280u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_147284:
    // 0x147284: 0x91580000  lbu         $t8, 0x0($t2)
    ctx->pc = 0x147284u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147288: 0x14b8000b  bne         $a1, $t8, . + 4 + (0xB << 2)
    ctx->pc = 0x147288u;
    {
        const bool branch_taken_0x147288 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 24));
        if (branch_taken_0x147288) {
            ctx->pc = 0x1472B8u;
            goto label_1472b8;
        }
    }
    ctx->pc = 0x147290u;
    // 0x147290: 0x91580001  lbu         $t8, 0x1($t2)
    ctx->pc = 0x147290u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147294: 0x14980008  bne         $a0, $t8, . + 4 + (0x8 << 2)
    ctx->pc = 0x147294u;
    {
        const bool branch_taken_0x147294 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 24));
        if (branch_taken_0x147294) {
            ctx->pc = 0x1472B8u;
            goto label_1472b8;
        }
    }
    ctx->pc = 0x14729Cu;
    // 0x14729c: 0x91580002  lbu         $t8, 0x2($t2)
    ctx->pc = 0x14729cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1472a0: 0x14780005  bne         $v1, $t8, . + 4 + (0x5 << 2)
    ctx->pc = 0x1472A0u;
    {
        const bool branch_taken_0x1472a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 24));
        if (branch_taken_0x1472a0) {
            ctx->pc = 0x1472B8u;
            goto label_1472b8;
        }
    }
    ctx->pc = 0x1472A8u;
    // 0x1472a8: 0x91580003  lbu         $t8, 0x3($t2)
    ctx->pc = 0x1472a8u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1472ac: 0x13380006  beq         $t9, $t8, . + 4 + (0x6 << 2)
    ctx->pc = 0x1472ACu;
    {
        const bool branch_taken_0x1472ac = (GPR_U64(ctx, 25) == GPR_U64(ctx, 24));
        if (branch_taken_0x1472ac) {
            ctx->pc = 0x1472C8u;
            goto label_1472c8;
        }
    }
    ctx->pc = 0x1472B4u;
    // 0x1472b4: 0x0  nop
    ctx->pc = 0x1472b4u;
    // NOP
label_1472b8:
    // 0x1472b8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1472b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1472bc: 0x1acc02a  slt         $t8, $t5, $t4
    ctx->pc = 0x1472bcu;
    SET_GPR_U64(ctx, 24, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1472c0: 0x1700fff0  bnez        $t8, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1472C0u;
    {
        const bool branch_taken_0x1472c0 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x1472C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1472C0u;
        // 0x1472c4: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1472c0) {
            ctx->pc = 0x147284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147284;
        }
    }
    ctx->pc = 0x1472C8u;
label_1472c8:
    // 0x1472c8: 0x15ac000d  bne         $t5, $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x1472C8u;
    {
        const bool branch_taken_0x1472c8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        if (branch_taken_0x1472c8) {
            ctx->pc = 0x147300u;
            goto label_147300;
        }
    }
    ctx->pc = 0x1472D0u;
    // 0x1472d0: 0x5182002d  beql        $t4, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1472D0u;
    {
        const bool branch_taken_0x1472d0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 2));
        if (branch_taken_0x1472d0) {
            ctx->pc = 0x1472D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1472D0u;
            // 0x1472d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147388u;
            goto label_147388;
        }
    }
    ctx->pc = 0x1472D8u;
    // 0x1472d8: 0x93aa007c  lbu         $t2, 0x7C($sp)
    ctx->pc = 0x1472d8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1472dc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1472dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1472e0: 0x93a5007d  lbu         $a1, 0x7D($sp)
    ctx->pc = 0x1472e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 125)));
    // 0x1472e4: 0x93a4007e  lbu         $a0, 0x7E($sp)
    ctx->pc = 0x1472e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x1472e8: 0x93a3007f  lbu         $v1, 0x7F($sp)
    ctx->pc = 0x1472e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x1472ec: 0xa16a0000  sb          $t2, 0x0($t3)
    ctx->pc = 0x1472ecu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x1472f0: 0xa1650001  sb          $a1, 0x1($t3)
    ctx->pc = 0x1472f0u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x1472f4: 0xa1640002  sb          $a0, 0x2($t3)
    ctx->pc = 0x1472f4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1472f8: 0xa1630003  sb          $v1, 0x3($t3)
    ctx->pc = 0x1472f8u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1472fc: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1472fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
label_147300:
    // 0x147300: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x147300u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x147304: 0xa24d0000  sb          $t5, 0x0($s2)
    ctx->pc = 0x147304u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x147308: 0x1f5182a  slt         $v1, $t7, $s5
    ctx->pc = 0x147308u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x14730c: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x14730cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x147310: 0x1460ffc1  bnez        $v1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x147310u;
    {
        const bool branch_taken_0x147310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x147314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147310u;
        // 0x147314: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147310) {
            ctx->pc = 0x147218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147218;
        }
    }
    ctx->pc = 0x147318u;
label_147318:
    // 0x147318: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x147318u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14731c: 0x1d4182a  slt         $v1, $t6, $s4
    ctx->pc = 0x14731cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x147320: 0x1460ffba  bnez        $v1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x147320u;
    {
        const bool branch_taken_0x147320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x147320) {
            ctx->pc = 0x14720Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14720c;
        }
    }
    ctx->pc = 0x147328u;
label_147328:
    // 0x147328: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x147328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14732c: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x14732cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x147330: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x147330u;
    {
        const bool branch_taken_0x147330 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x147330) {
            ctx->pc = 0x147370u;
            goto label_147370;
        }
    }
    ctx->pc = 0x147338u;
    // 0x147338: 0x92040019  lbu         $a0, 0x19($s0)
    ctx->pc = 0x147338u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x14733c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14733cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x147340: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x147340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_147344:
    // 0x147344: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x147344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x147348: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x147348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14734c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14734cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147350: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x147350u;
    {
        const bool branch_taken_0x147350 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x147350) {
            ctx->pc = 0x147354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147350u;
            // 0x147354: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147360u;
            goto label_147360;
        }
    }
    ctx->pc = 0x147358u;
    // 0x147358: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x147358u;
    {
        const bool branch_taken_0x147358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147358u;
        // 0x14735c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147358) {
            ctx->pc = 0x147378u;
            goto label_147378;
        }
    }
    ctx->pc = 0x147360u;
label_147360:
    // 0x147360: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x147360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x147364: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x147364u;
    {
        const bool branch_taken_0x147364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x147364) {
            ctx->pc = 0x147344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147344;
        }
    }
    ctx->pc = 0x14736Cu;
    // 0x14736c: 0x0  nop
    ctx->pc = 0x14736cu;
    // NOP
label_147370:
    // 0x147370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x147370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147374: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x147374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_147378:
    // 0x147378: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x147378u;
    {
        const bool branch_taken_0x147378 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x147378) {
            ctx->pc = 0x14737Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147378u;
            // 0x14737c: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147398u;
            goto label_147398;
        }
    }
    ctx->pc = 0x147380u;
label_147380:
    // 0x147380: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x147380u;
    {
        const bool branch_taken_0x147380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147380u;
        // 0x147384: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147380) {
            ctx->pc = 0x1473D8u;
            goto label_1473d8;
        }
    }
    ctx->pc = 0x147388u;
label_147388:
    // 0x147388: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x147388u;
    SET_GPR_U32(ctx, 31, 0x147390u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x147388u, 0x147390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147390u;
label_147390:
    // 0x147390: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x147390u;
    {
        const bool branch_taken_0x147390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147390u;
        // 0x147394: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147390) {
            ctx->pc = 0x1473D8u;
            goto label_1473d8;
        }
    }
    ctx->pc = 0x147398u;
label_147398:
    // 0x147398: 0xc053d14  jal         func_14F450
    ctx->pc = 0x147398u;
    SET_GPR_U32(ctx, 31, 0x1473A0u);
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x147398u, 0x1473A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1473A0u;
label_1473a0:
    // 0x1473a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1473a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1473a4: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1473A4u;
    SET_GPR_U32(ctx, 31, 0x1473ACu);
    ctx->pc = 0x1473A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1473A4u;
    // 0x1473a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1473A4u, 0x1473ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1473ACu;
label_1473ac:
    // 0x1473ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1473acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1473b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1473b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1473b4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1473B4u;
    SET_GPR_U32(ctx, 31, 0x1473BCu);
    ctx->pc = 0x1473B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1473B4u;
    // 0x1473b8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1473B4u, 0x1473BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1473BCu;
label_1473bc:
    // 0x1473bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1473bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1473c0: 0xc052300  jal         func_148C00
    ctx->pc = 0x1473C0u;
    SET_GPR_U32(ctx, 31, 0x1473C8u);
    ctx->pc = 0x1473C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1473C0u;
    // 0x1473c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148C00u, 0x1473C0u, 0x1473C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1473C8u;
label_1473c8:
    // 0x1473c8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1473C8u;
    SET_GPR_U32(ctx, 31, 0x1473D0u);
    ctx->pc = 0x1473CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1473C8u;
    // 0x1473cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1473C8u, 0x1473D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1473D0u;
label_1473d0:
    // 0x1473d0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1473D0u;
    {
        const bool branch_taken_0x1473d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1473d0) {
            ctx->pc = 0x147380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147380;
        }
    }
    ctx->pc = 0x1473D8u;
label_1473d8:
    // 0x1473d8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1473d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1473dc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1473dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1473e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1473e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1473e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1473e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1473e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1473e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1473ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1473ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1473f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1473f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1473f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1473F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1473F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1473F4u;
        // 0x1473f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1473F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1473FCu;
    // 0x1473fc: 0x0  nop
    ctx->pc = 0x1473fcu;
    // NOP
    ctx->pc = 0x147400u;
}
