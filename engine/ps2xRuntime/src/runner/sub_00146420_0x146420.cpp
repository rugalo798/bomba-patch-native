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

// Function: sub_00146420
// Address: 0x146420 - 0x1466a0
void sub_00146420_0x146420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146420_0x146420");
#endif

    switch (ctx->pc) {
        case 0x146444u: goto label_146444;
        case 0x146454u: goto label_146454;
        case 0x146478u: goto label_146478;
        case 0x146494u: goto label_146494;
        case 0x1464e4u: goto label_1464e4;
        case 0x146504u: goto label_146504;
        case 0x14650cu: goto label_14650c;
        case 0x146514u: goto label_146514;
        case 0x14651cu: goto label_14651c;
        case 0x146524u: goto label_146524;
        case 0x14652cu: goto label_14652c;
        case 0x146534u: goto label_146534;
        case 0x146558u: goto label_146558;
        case 0x146560u: goto label_146560;
        case 0x146568u: goto label_146568;
        case 0x146570u: goto label_146570;
        case 0x146578u: goto label_146578;
        case 0x146580u: goto label_146580;
        case 0x146588u: goto label_146588;
        case 0x1465b0u: goto label_1465b0;
        case 0x1465b8u: goto label_1465b8;
        case 0x1465c0u: goto label_1465c0;
        case 0x1465c8u: goto label_1465c8;
        case 0x1465d0u: goto label_1465d0;
        case 0x1465d8u: goto label_1465d8;
        case 0x1465ecu: goto label_1465ec;
        case 0x1465fcu: goto label_1465fc;
        case 0x146608u: goto label_146608;
        case 0x146610u: goto label_146610;
        case 0x146638u: goto label_146638;
        case 0x146640u: goto label_146640;
        case 0x146648u: goto label_146648;
        case 0x146650u: goto label_146650;
        case 0x146658u: goto label_146658;
        case 0x146660u: goto label_146660;
        case 0x146670u: goto label_146670;
        case 0x146678u: goto label_146678;
        case 0x146680u: goto label_146680;
        default: break;
    }

    ctx->pc = 0x146420u;

    // 0x146420: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x146420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x146424: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x146424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x146428: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x146428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14642c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14642cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x146430: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x146430u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146438: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x146438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14643c: 0xc050250  jal         func_140940
    ctx->pc = 0x14643Cu;
    SET_GPR_U32(ctx, 31, 0x146444u);
    ctx->pc = 0x146440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14643Cu;
    // 0x146440: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x14643Cu, 0x146444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146444u;
label_146444:
    // 0x146444: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x146444u;
    {
        const bool branch_taken_0x146444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146444u;
        // 0x146448: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146444) {
            ctx->pc = 0x146670u;
            goto label_146670;
        }
    }
    ctx->pc = 0x14644Cu;
    // 0x14644c: 0xc050250  jal         func_140940
    ctx->pc = 0x14644Cu;
    SET_GPR_U32(ctx, 31, 0x146454u);
    ctx->pc = 0x146450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14644Cu;
    // 0x146450: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x14644Cu, 0x146454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146454u;
label_146454:
    // 0x146454: 0x5440008a  bnel        $v0, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x146454u;
    {
        const bool branch_taken_0x146454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x146454) {
            ctx->pc = 0x146458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146454u;
            // 0x146458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146680u;
            goto label_146680;
        }
    }
    ctx->pc = 0x14645Cu;
    // 0x14645c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14645cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146460: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x146460u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x146464: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x146464u;
    {
        const bool branch_taken_0x146464 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146464) {
            ctx->pc = 0x1464A0u;
            goto label_1464a0;
        }
    }
    ctx->pc = 0x14646Cu;
    // 0x14646c: 0x92240019  lbu         $a0, 0x19($s1)
    ctx->pc = 0x14646cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x146470: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x146470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x146474: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x146474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_146478:
    // 0x146478: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x146478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14647c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14647cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x146480: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x146480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x146484: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146484u;
    {
        const bool branch_taken_0x146484 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x146484) {
            ctx->pc = 0x146488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146484u;
            // 0x146488: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146494u;
            goto label_146494;
        }
    }
    ctx->pc = 0x14648Cu;
    // 0x14648c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14648Cu;
    {
        const bool branch_taken_0x14648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14648c) {
            ctx->pc = 0x1464A4u;
            goto label_1464a4;
        }
    }
    ctx->pc = 0x146494u;
label_146494:
    // 0x146494: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x146494u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x146498: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x146498u;
    {
        const bool branch_taken_0x146498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x146498) {
            ctx->pc = 0x146478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146478;
        }
    }
    ctx->pc = 0x1464A0u;
label_1464a0:
    // 0x1464a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1464a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1464a4:
    // 0x1464a4: 0x52460074  beql        $s2, $a2, . + 4 + (0x74 << 2)
    ctx->pc = 0x1464A4u;
    {
        const bool branch_taken_0x1464a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        if (branch_taken_0x1464a4) {
            ctx->pc = 0x1464A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1464A4u;
            // 0x1464a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146678u;
            goto label_146678;
        }
    }
    ctx->pc = 0x1464ACu;
    // 0x1464ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1464acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1464b0: 0x50c50057  beql        $a2, $a1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1464B0u;
    {
        const bool branch_taken_0x1464b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1464b0) {
            ctx->pc = 0x1464B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1464B0u;
            // 0x1464b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146610u;
            goto label_146610;
        }
    }
    ctx->pc = 0x1464B8u;
    // 0x1464b8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1464b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1464bc: 0x10c40032  beq         $a2, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1464BCu;
    {
        const bool branch_taken_0x1464bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1464bc) {
            ctx->pc = 0x146588u;
            goto label_146588;
        }
    }
    ctx->pc = 0x1464C4u;
    // 0x1464c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1464c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1464c8: 0x10c3001a  beq         $a2, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1464C8u;
    {
        const bool branch_taken_0x1464c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1464c8) {
            ctx->pc = 0x146534u;
            goto label_146534;
        }
    }
    ctx->pc = 0x1464D0u;
    // 0x1464d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1464d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1464d4: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1464D4u;
    {
        const bool branch_taken_0x1464d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1464d4) {
            ctx->pc = 0x1464E4u;
            goto label_1464e4;
        }
    }
    ctx->pc = 0x1464DCu;
    // 0x1464dc: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1464DCu;
    {
        const bool branch_taken_0x1464dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1464E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1464DCu;
        // 0x1464e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1464dc) {
            ctx->pc = 0x146668u;
            goto label_146668;
        }
    }
    ctx->pc = 0x1464E4u;
label_1464e4:
    // 0x1464e4: 0x5245000f  beql        $s2, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x1464E4u;
    {
        const bool branch_taken_0x1464e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        if (branch_taken_0x1464e4) {
            ctx->pc = 0x1464E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1464E4u;
            // 0x1464e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146524u;
            goto label_146524;
        }
    }
    ctx->pc = 0x1464ECu;
    // 0x1464ec: 0x52440009  beql        $s2, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1464ECu;
    {
        const bool branch_taken_0x1464ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        if (branch_taken_0x1464ec) {
            ctx->pc = 0x1464F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1464ECu;
            // 0x1464f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146514u;
            goto label_146514;
        }
    }
    ctx->pc = 0x1464F4u;
    // 0x1464f4: 0x52430003  beql        $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1464F4u;
    {
        const bool branch_taken_0x1464f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x1464f4) {
            ctx->pc = 0x1464F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1464F4u;
            // 0x1464f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146504u;
            goto label_146504;
        }
    }
    ctx->pc = 0x1464FCu;
    // 0x1464fc: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1464FCu;
    {
        const bool branch_taken_0x1464fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1464fc) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146504u;
label_146504:
    // 0x146504: 0xc051e60  jal         func_147980
    ctx->pc = 0x146504u;
    SET_GPR_U32(ctx, 31, 0x14650Cu);
    ctx->pc = 0x146508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146504u;
    // 0x146508: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147980u, 0x146504u, 0x14650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14650Cu;
label_14650c:
    // 0x14650c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x14650Cu;
    {
        const bool branch_taken_0x14650c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14650Cu;
        // 0x146510: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14650c) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146514u;
label_146514:
    // 0x146514: 0xc051dc8  jal         func_147720
    ctx->pc = 0x146514u;
    SET_GPR_U32(ctx, 31, 0x14651Cu);
    ctx->pc = 0x146518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146514u;
    // 0x146518: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147720u, 0x146514u, 0x14651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14651Cu;
label_14651c:
    // 0x14651c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x14651Cu;
    {
        const bool branch_taken_0x14651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14651Cu;
        // 0x146520: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14651c) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146524u;
label_146524:
    // 0x146524: 0xc051d48  jal         func_147520
    ctx->pc = 0x146524u;
    SET_GPR_U32(ctx, 31, 0x14652Cu);
    ctx->pc = 0x146528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146524u;
    // 0x146528: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147520u, 0x146524u, 0x14652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14652Cu;
label_14652c:
    // 0x14652c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x14652Cu;
    {
        const bool branch_taken_0x14652c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14652Cu;
        // 0x146530: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14652c) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146534u;
label_146534:
    // 0x146534: 0x52450010  beql        $s2, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x146534u;
    {
        const bool branch_taken_0x146534 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        if (branch_taken_0x146534) {
            ctx->pc = 0x146538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146534u;
            // 0x146538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146578u;
            goto label_146578;
        }
    }
    ctx->pc = 0x14653Cu;
    // 0x14653c: 0x5244000a  beql        $s2, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x14653Cu;
    {
        const bool branch_taken_0x14653c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        if (branch_taken_0x14653c) {
            ctx->pc = 0x146540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14653Cu;
            // 0x146540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146568u;
            goto label_146568;
        }
    }
    ctx->pc = 0x146544u;
    // 0x146544: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x146544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x146548: 0x52420003  beql        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146548u;
    {
        const bool branch_taken_0x146548 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x146548) {
            ctx->pc = 0x14654Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146548u;
            // 0x14654c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146558u;
            goto label_146558;
        }
    }
    ctx->pc = 0x146550u;
    // 0x146550: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x146550u;
    {
        const bool branch_taken_0x146550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146550) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146558u;
label_146558:
    // 0x146558: 0xc051d00  jal         func_147400
    ctx->pc = 0x146558u;
    SET_GPR_U32(ctx, 31, 0x146560u);
    ctx->pc = 0x14655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146558u;
    // 0x14655c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147400u, 0x146558u, 0x146560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146560u;
label_146560:
    // 0x146560: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x146560u;
    {
        const bool branch_taken_0x146560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146560u;
        // 0x146564: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146560) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146568u;
label_146568:
    // 0x146568: 0xc051c54  jal         func_147150
    ctx->pc = 0x146568u;
    SET_GPR_U32(ctx, 31, 0x146570u);
    ctx->pc = 0x14656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146568u;
    // 0x14656c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147150u, 0x146568u, 0x146570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146570u;
label_146570:
    // 0x146570: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x146570u;
    {
        const bool branch_taken_0x146570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146570u;
        // 0x146574: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146570) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146578u;
label_146578:
    // 0x146578: 0xc051bc8  jal         func_146F20
    ctx->pc = 0x146578u;
    SET_GPR_U32(ctx, 31, 0x146580u);
    ctx->pc = 0x14657Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146578u;
    // 0x14657c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F20u, 0x146578u, 0x146580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146580u;
label_146580:
    // 0x146580: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x146580u;
    {
        const bool branch_taken_0x146580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146580u;
        // 0x146584: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146580) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146588u;
label_146588:
    // 0x146588: 0x52450011  beql        $s2, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x146588u;
    {
        const bool branch_taken_0x146588 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        if (branch_taken_0x146588) {
            ctx->pc = 0x14658Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146588u;
            // 0x14658c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1465D0u;
            goto label_1465d0;
        }
    }
    ctx->pc = 0x146590u;
    // 0x146590: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x146590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x146594: 0x5242000a  beql        $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x146594u;
    {
        const bool branch_taken_0x146594 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x146594) {
            ctx->pc = 0x146598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146594u;
            // 0x146598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1465C0u;
            goto label_1465c0;
        }
    }
    ctx->pc = 0x14659Cu;
    // 0x14659c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x14659cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1465a0: 0x52420003  beql        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1465A0u;
    {
        const bool branch_taken_0x1465a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1465a0) {
            ctx->pc = 0x1465A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1465A0u;
            // 0x1465a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1465B0u;
            goto label_1465b0;
        }
    }
    ctx->pc = 0x1465A8u;
    // 0x1465a8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1465A8u;
    {
        const bool branch_taken_0x1465a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1465a8) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x1465B0u;
label_1465b0:
    // 0x1465b0: 0xc052114  jal         func_148450
    ctx->pc = 0x1465B0u;
    SET_GPR_U32(ctx, 31, 0x1465B8u);
    ctx->pc = 0x1465B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1465B0u;
    // 0x1465b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148450u, 0x1465B0u, 0x1465B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465B8u;
label_1465b8:
    // 0x1465b8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1465B8u;
    {
        const bool branch_taken_0x1465b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1465BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1465B8u;
        // 0x1465bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1465b8) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x1465C0u;
label_1465c0:
    // 0x1465c0: 0xc052098  jal         func_148260
    ctx->pc = 0x1465C0u;
    SET_GPR_U32(ctx, 31, 0x1465C8u);
    ctx->pc = 0x1465C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1465C0u;
    // 0x1465c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148260u, 0x1465C0u, 0x1465C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465C8u;
label_1465c8:
    // 0x1465c8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1465C8u;
    {
        const bool branch_taken_0x1465c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1465CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1465C8u;
        // 0x1465cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1465c8) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x1465D0u;
label_1465d0:
    // 0x1465d0: 0xc051a88  jal         func_146A20
    ctx->pc = 0x1465D0u;
    SET_GPR_U32(ctx, 31, 0x1465D8u);
    ctx->pc = 0x1465D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1465D0u;
    // 0x1465d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A20u, 0x1465D0u, 0x1465D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465D8u;
label_1465d8:
    // 0x1465d8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1465D8u;
    {
        const bool branch_taken_0x1465d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1465DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1465D8u;
        // 0x1465dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1465d8) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x1465E0u;
    // 0x1465e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1465e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1465e4: 0xc052114  jal         func_148450
    ctx->pc = 0x1465E4u;
    SET_GPR_U32(ctx, 31, 0x1465ECu);
    ctx->pc = 0x1465E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1465E4u;
    // 0x1465e8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148450u, 0x1465E4u, 0x1465ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465ECu;
label_1465ec:
    // 0x1465ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1465ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1465f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1465f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1465f4: 0xc051d48  jal         func_147520
    ctx->pc = 0x1465F4u;
    SET_GPR_U32(ctx, 31, 0x1465FCu);
    ctx->pc = 0x1465F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1465F4u;
    // 0x1465f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147520u, 0x1465F4u, 0x1465FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465FCu;
label_1465fc:
    // 0x1465fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1465fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146600: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x146600u;
    SET_GPR_U32(ctx, 31, 0x146608u);
    ctx->pc = 0x146604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146600u;
    // 0x146604: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x146600u, 0x146608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146608u;
label_146608:
    // 0x146608: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x146608u;
    {
        const bool branch_taken_0x146608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146608) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146610u;
label_146610:
    // 0x146610: 0x52420011  beql        $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x146610u;
    {
        const bool branch_taken_0x146610 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x146610) {
            ctx->pc = 0x146614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146610u;
            // 0x146614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146658u;
            goto label_146658;
        }
    }
    ctx->pc = 0x146618u;
    // 0x146618: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x146618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14661c: 0x5242000a  beql        $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14661Cu;
    {
        const bool branch_taken_0x14661c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x14661c) {
            ctx->pc = 0x146620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14661Cu;
            // 0x146620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146648u;
            goto label_146648;
        }
    }
    ctx->pc = 0x146624u;
    // 0x146624: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x146624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x146628: 0x52420003  beql        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146628u;
    {
        const bool branch_taken_0x146628 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x146628) {
            ctx->pc = 0x14662Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146628u;
            // 0x14662c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146638u;
            goto label_146638;
        }
    }
    ctx->pc = 0x146630u;
    // 0x146630: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x146630u;
    {
        const bool branch_taken_0x146630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146630) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146638u;
label_146638:
    // 0x146638: 0xc051f4c  jal         func_147D30
    ctx->pc = 0x146638u;
    SET_GPR_U32(ctx, 31, 0x146640u);
    ctx->pc = 0x14663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146638u;
    // 0x14663c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147D30u, 0x146638u, 0x146640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146640u;
label_146640:
    // 0x146640: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x146640u;
    {
        const bool branch_taken_0x146640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146640u;
        // 0x146644: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146640) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146648u;
label_146648:
    // 0x146648: 0xc051eb4  jal         func_147AD0
    ctx->pc = 0x146648u;
    SET_GPR_U32(ctx, 31, 0x146650u);
    ctx->pc = 0x14664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146648u;
    // 0x14664c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147AD0u, 0x146648u, 0x146650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146650u;
label_146650:
    // 0x146650: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x146650u;
    {
        const bool branch_taken_0x146650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146650u;
        // 0x146654: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146650) {
            ctx->pc = 0x146664u;
            goto label_146664;
        }
    }
    ctx->pc = 0x146658u;
label_146658:
    // 0x146658: 0xc0519a8  jal         func_1466A0
    ctx->pc = 0x146658u;
    SET_GPR_U32(ctx, 31, 0x146660u);
    ctx->pc = 0x14665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146658u;
    // 0x14665c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1466A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1466A0u, 0x146658u, 0x146660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146660u;
label_146660:
    // 0x146660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x146660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_146664:
    // 0x146664: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x146664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_146668:
    // 0x146668: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x146668u;
    {
        const bool branch_taken_0x146668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146668u;
        // 0x14666c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146668) {
            ctx->pc = 0x146684u;
            goto label_146684;
        }
    }
    ctx->pc = 0x146670u;
label_146670:
    // 0x146670: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x146670u;
    {
        const bool branch_taken_0x146670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146670u;
        // 0x146674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146670) {
            ctx->pc = 0x146680u;
            goto label_146680;
        }
    }
    ctx->pc = 0x146678u;
label_146678:
    // 0x146678: 0xc05225c  jal         func_148970
    ctx->pc = 0x146678u;
    SET_GPR_U32(ctx, 31, 0x146680u);
    ctx->pc = 0x14667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146678u;
    // 0x14667c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148970u, 0x146678u, 0x146680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146680u;
label_146680:
    // 0x146680: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x146680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_146684:
    // 0x146684: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x146684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146688: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x146688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14668c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14668cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146694: 0x3e00008  jr          $ra
    ctx->pc = 0x146694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146694u;
        // 0x146698: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14669Cu;
    // 0x14669c: 0x0  nop
    ctx->pc = 0x14669cu;
    // NOP
    ctx->pc = 0x1466a0u;
}
