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

// Function: sub_00114378
// Address: 0x114378 - 0x1147b0
void sub_00114378_0x114378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114378_0x114378");
#endif

    switch (ctx->pc) {
        case 0x1143bcu: goto label_1143bc;
        case 0x1143c4u: goto label_1143c4;
        case 0x1143dcu: goto label_1143dc;
        case 0x1143e4u: goto label_1143e4;
        case 0x1143f0u: goto label_1143f0;
        case 0x114404u: goto label_114404;
        case 0x114414u: goto label_114414;
        case 0x114430u: goto label_114430;
        case 0x114438u: goto label_114438;
        case 0x114458u: goto label_114458;
        case 0x11446cu: goto label_11446c;
        case 0x11448cu: goto label_11448c;
        case 0x114498u: goto label_114498;
        case 0x1144bcu: goto label_1144bc;
        case 0x1144ccu: goto label_1144cc;
        case 0x1144e8u: goto label_1144e8;
        case 0x114514u: goto label_114514;
        case 0x114528u: goto label_114528;
        case 0x11453cu: goto label_11453c;
        case 0x11454cu: goto label_11454c;
        case 0x114560u: goto label_114560;
        case 0x114590u: goto label_114590;
        case 0x1145d0u: goto label_1145d0;
        case 0x1145d8u: goto label_1145d8;
        case 0x1145e4u: goto label_1145e4;
        case 0x1145fcu: goto label_1145fc;
        case 0x114610u: goto label_114610;
        case 0x114620u: goto label_114620;
        case 0x114644u: goto label_114644;
        case 0x114658u: goto label_114658;
        case 0x114678u: goto label_114678;
        case 0x114680u: goto label_114680;
        case 0x1146a4u: goto label_1146a4;
        case 0x1146b4u: goto label_1146b4;
        case 0x1146c0u: goto label_1146c0;
        case 0x1146d4u: goto label_1146d4;
        case 0x1146ecu: goto label_1146ec;
        case 0x11471cu: goto label_11471c;
        case 0x114730u: goto label_114730;
        case 0x114744u: goto label_114744;
        case 0x114750u: goto label_114750;
        case 0x114758u: goto label_114758;
        case 0x114760u: goto label_114760;
        case 0x114770u: goto label_114770;
        case 0x114784u: goto label_114784;
        default: break;
    }

    ctx->pc = 0x114378u;

label_114378:
    // 0x114378: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x114378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x11437c: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x11437cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x114380: 0x3c160035  lui         $s6, 0x35
    ctx->pc = 0x114380u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)53 << 16));
    // 0x114384: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x114384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x114388: 0x8ec25310  lw          $v0, 0x5310($s6)
    ctx->pc = 0x114388u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x355310u));
    // 0x11438c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11438cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114390: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x114390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x114394: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x114394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x114398: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x114398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x11439c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x11439cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1143a0: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1143a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1143a4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1143a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1143a8: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1143A8u;
    {
        const bool branch_taken_0x1143a8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1143ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143A8u;
        // 0x1143ac: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143a8) {
            ctx->pc = 0x1143BCu;
            goto label_1143bc;
        }
    }
    ctx->pc = 0x1143B0u;
    // 0x1143b0: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x1143b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x1143b4: 0xc042012  jal         func_108048
    ctx->pc = 0x1143B4u;
    SET_GPR_U32(ctx, 31, 0x1143BCu);
    ctx->pc = 0x1143B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1143B4u;
    // 0x1143b8: 0x24847098  addiu       $a0, $a0, 0x7098 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x1143B4u, 0x1143BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1143BCu;
label_1143bc:
    // 0x1143bc: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1143BCu;
    SET_GPR_U32(ctx, 31, 0x1143C4u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1143BCu, 0x1143C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1143C4u;
label_1143c4:
    // 0x1143c4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1143c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1143c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1143c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1143cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1143CCu;
    {
        const bool branch_taken_0x1143cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1143D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143CCu;
        // 0x1143d0: 0xac835340  sw          $v1, 0x5340($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 21312), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143cc) {
            ctx->pc = 0x1143DCu;
            goto label_1143dc;
        }
    }
    ctx->pc = 0x1143D4u;
    // 0x1143d4: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1143D4u;
    SET_GPR_U32(ctx, 31, 0x1143DCu);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1143D4u, 0x1143DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1143DCu;
label_1143dc:
    // 0x1143dc: 0xc044d64  jal         func_113590
    ctx->pc = 0x1143DCu;
    SET_GPR_U32(ctx, 31, 0x1143E4u);
    ctx->pc = 0x1143E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1143DCu;
    // 0x1143e0: 0x3c130035  lui         $s3, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113590u, 0x1143DCu, 0x1143E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1143E4u;
label_1143e4:
    // 0x1143e4: 0x8e64532c  lw          $a0, 0x532C($s3)
    ctx->pc = 0x1143e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21292)));
    // 0x1143e8: 0xc0414ec  jal         func_1053B0
    ctx->pc = 0x1143E8u;
    SET_GPR_U32(ctx, 31, 0x1143F0u);
    ctx->pc = 0x1053B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053B0u, 0x1143E8u, 0x1143F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1143F0u;
label_1143f0:
    // 0x1143f0: 0x8e63532c  lw          $v1, 0x532C($s3)
    ctx->pc = 0x1143f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21292)));
    // 0x1143f4: 0x1462005b  bne         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1143F4u;
    {
        const bool branch_taken_0x1143f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1143F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143F4u;
        // 0x1143f8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143f4) {
            ctx->pc = 0x114564u;
            goto label_114564;
        }
    }
    ctx->pc = 0x1143FCu;
    // 0x1143fc: 0xc044f86  jal         func_113E18
    ctx->pc = 0x1143FCu;
    SET_GPR_U32(ctx, 31, 0x114404u);
    ctx->pc = 0x114400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1143FCu;
    // 0x114400: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113E18u, 0x1143FCu, 0x114404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114404u;
label_114404:
    // 0x114404: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x114404u;
    {
        const bool branch_taken_0x114404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114404u;
        // 0x114408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114404) {
            ctx->pc = 0x11451Cu;
            goto label_11451c;
        }
    }
    ctx->pc = 0x11440Cu;
    // 0x11440c: 0xc042248  jal         func_108920
    ctx->pc = 0x11440Cu;
    SET_GPR_U32(ctx, 31, 0x114414u);
    ctx->pc = 0x114410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11440Cu;
    // 0x114410: 0x3c110035  lui         $s1, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x11440Cu, 0x114414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114414u;
label_114414:
    // 0x114414: 0x8e225350  lw          $v0, 0x5350($s1)
    ctx->pc = 0x114414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21328)));
    // 0x114418: 0x441002c  bgez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x114418u;
    {
        const bool branch_taken_0x114418 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x11441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114418u;
        // 0x11441c: 0x3c15003d  lui         $s5, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114418) {
            ctx->pc = 0x1144CCu;
            goto label_1144cc;
        }
    }
    ctx->pc = 0x114420u;
    // 0x114420: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x114420u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x114424: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x114424u;
    {
        const bool branch_taken_0x114424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114424u;
        // 0x114428: 0x3c170035  lui         $s7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114424) {
            ctx->pc = 0x114454u;
            goto label_114454;
        }
    }
    ctx->pc = 0x11442Cu;
    // 0x11442c: 0x0  nop
    ctx->pc = 0x11442cu;
    // NOP
label_114430:
    // 0x114430: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x114430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x114434: 0x0  nop
    ctx->pc = 0x114434u;
    // NOP
label_114438:
    // 0x114438: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x114438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11443c: 0x0  nop
    ctx->pc = 0x11443cu;
    // NOP
    // 0x114440: 0x0  nop
    ctx->pc = 0x114440u;
    // NOP
    // 0x114444: 0x0  nop
    ctx->pc = 0x114444u;
    // NOP
    // 0x114448: 0x0  nop
    ctx->pc = 0x114448u;
    // NOP
    // 0x11444c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11444Cu;
    {
        const bool branch_taken_0x11444c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x11444c) {
            ctx->pc = 0x114438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114438;
        }
    }
    ctx->pc = 0x114454u;
label_114454:
    // 0x114454: 0x26b03310  addiu       $s0, $s5, 0x3310
    ctx->pc = 0x114454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 13072));
label_114458:
    // 0x114458: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x114458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x11445c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11445cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114460: 0x34a5059a  ori         $a1, $a1, 0x59A
    ctx->pc = 0x114460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1434);
    // 0x114464: 0xc042432  jal         func_1090C8
    ctx->pc = 0x114464u;
    SET_GPR_U32(ctx, 31, 0x11446Cu);
    ctx->pc = 0x114468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114464u;
    // 0x114468: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x114464u, 0x11446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11446Cu;
label_11446c:
    // 0x11446c: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x11446Cu;
    {
        const bool branch_taken_0x11446c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x11446c) {
            ctx->pc = 0x114470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11446Cu;
            // 0x114470: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1144BCu;
            goto label_1144bc;
        }
    }
    ctx->pc = 0x114474u;
    // 0x114474: 0x8ec25310  lw          $v0, 0x5310($s6)
    ctx->pc = 0x114474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 21264)));
    // 0x114478: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x114478u;
    {
        const bool branch_taken_0x114478 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x11447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114478u;
        // 0x11447c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114478) {
            ctx->pc = 0x114490u;
            goto label_114490;
        }
    }
    ctx->pc = 0x114480u;
    // 0x114480: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x114480u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x114484: 0xc042012  jal         func_108048
    ctx->pc = 0x114484u;
    SET_GPR_U32(ctx, 31, 0x11448Cu);
    ctx->pc = 0x114488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114484u;
    // 0x114488: 0x248470b0  addiu       $a0, $a0, 0x70B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x114484u, 0x11448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11448Cu;
label_11448c:
    // 0x11448c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x11448cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_114490:
    // 0x114490: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x114490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x114494: 0x0  nop
    ctx->pc = 0x114494u;
    // NOP
label_114498:
    // 0x114498: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x114498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11449c: 0x0  nop
    ctx->pc = 0x11449cu;
    // NOP
    // 0x1144a0: 0x0  nop
    ctx->pc = 0x1144a0u;
    // NOP
    // 0x1144a4: 0x0  nop
    ctx->pc = 0x1144a4u;
    // NOP
    // 0x1144a8: 0x0  nop
    ctx->pc = 0x1144a8u;
    // NOP
    // 0x1144ac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1144ACu;
    {
        const bool branch_taken_0x1144ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1144ac) {
            ctx->pc = 0x114498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114498;
        }
    }
    ctx->pc = 0x1144B4u;
    // 0x1144b4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1144B4u;
    {
        const bool branch_taken_0x1144b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1144B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144B4u;
        // 0x1144b8: 0x26b03310  addiu       $s0, $s5, 0x3310 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 13072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144b4) {
            ctx->pc = 0x114458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114458;
        }
    }
    ctx->pc = 0x1144BCu;
label_1144bc:
    // 0x1144bc: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1144BCu;
    {
        const bool branch_taken_0x1144bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1144C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144BCu;
        // 0x1144c0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144bc) {
            ctx->pc = 0x114430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114430;
        }
    }
    ctx->pc = 0x1144C4u;
    // 0x1144c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1144C4u;
    {
        const bool branch_taken_0x1144c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1144C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144C4u;
        // 0x1144c8: 0xae205350  sw          $zero, 0x5350($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 21328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144c4) {
            ctx->pc = 0x1144D4u;
            goto label_1144d4;
        }
    }
    ctx->pc = 0x1144CCu;
label_1144cc:
    // 0x1144cc: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x1144ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x1144d0: 0x3c170035  lui         $s7, 0x35
    ctx->pc = 0x1144d0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)53 << 16));
label_1144d4:
    // 0x1144d4: 0x26903350  addiu       $s0, $s4, 0x3350
    ctx->pc = 0x1144d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 13136));
    // 0x1144d8: 0xae923350  sw          $s2, 0x3350($s4)
    ctx->pc = 0x1144d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 13136), GPR_U32(ctx, 18));
    // 0x1144dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1144dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1144e0: 0xc04221c  jal         func_108870
    ctx->pc = 0x1144E0u;
    SET_GPR_U32(ctx, 31, 0x1144E8u);
    ctx->pc = 0x1144E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1144E0u;
    // 0x1144e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x1144E0u, 0x1144E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1144E8u;
label_1144e8:
    // 0x1144e8: 0x26f16500  addiu       $s1, $s7, 0x6500
    ctx->pc = 0x1144e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 25856));
    // 0x1144ec: 0x26a43310  addiu       $a0, $s5, 0x3310
    ctx->pc = 0x1144ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 13072));
    // 0x1144f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1144f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1144f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1144f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1144f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1144f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1144fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1144fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114500: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x114500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x114504: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x114504u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114508: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x114508u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11450c: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x11450Cu;
    SET_GPR_U32(ctx, 31, 0x114514u);
    ctx->pc = 0x114510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11450Cu;
    // 0x114510: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x11450Cu, 0x114514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114514u;
label_114514:
    // 0x114514: 0x4430009  bgezl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x114514u;
    {
        const bool branch_taken_0x114514 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x114514) {
            ctx->pc = 0x114518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114514u;
            // 0x114518: 0x8ec25310  lw          $v0, 0x5310($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 21264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11453Cu;
            goto label_11453c;
        }
    }
    ctx->pc = 0x11451Cu;
label_11451c:
    // 0x11451c: 0x8e64532c  lw          $a0, 0x532C($s3)
    ctx->pc = 0x11451cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21292)));
    // 0x114520: 0xc0414e0  jal         func_105380
    ctx->pc = 0x114520u;
    SET_GPR_U32(ctx, 31, 0x114528u);
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x114520u, 0x114528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114528u;
label_114528:
    // 0x114528: 0x3a440008  xori        $a0, $s2, 0x8
    ctx->pc = 0x114528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
    // 0x11452c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11452cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x114530: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x114530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x114534: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x114534u;
    {
        const bool branch_taken_0x114534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114534u;
        // 0x114538: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114534) {
            ctx->pc = 0x114564u;
            goto label_114564;
        }
    }
    ctx->pc = 0x11453Cu;
label_11453c:
    // 0x11453c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11453Cu;
    {
        const bool branch_taken_0x11453c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x114540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11453Cu;
        // 0x114540: 0x3c04003a  lui         $a0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11453c) {
            ctx->pc = 0x11454Cu;
            goto label_11454c;
        }
    }
    ctx->pc = 0x114544u;
    // 0x114544: 0xc042012  jal         func_108048
    ctx->pc = 0x114544u;
    SET_GPR_U32(ctx, 31, 0x11454Cu);
    ctx->pc = 0x114548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114544u;
    // 0x114548: 0x248470d0  addiu       $a0, $a0, 0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x114544u, 0x11454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11454Cu;
label_11454c:
    // 0x11454c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x11454cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x114550: 0x8e64532c  lw          $a0, 0x532C($s3)
    ctx->pc = 0x114550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21292)));
    // 0x114554: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x114554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x114558: 0xc0414e0  jal         func_105380
    ctx->pc = 0x114558u;
    SET_GPR_U32(ctx, 31, 0x114560u);
    ctx->pc = 0x11455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114558u;
    // 0x11455c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x114558u, 0x114560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114560u;
label_114560:
    // 0x114560: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x114560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_114564:
    // 0x114564: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x114564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x114568: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x114568u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11456c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x11456cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x114570: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x114570u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x114574: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x114574u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x114578: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x114578u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11457c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x11457cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x114580: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x114580u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114584: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x114584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114588: 0x3e00008  jr          $ra
    ctx->pc = 0x114588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114588u;
        // 0x11458c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114590u;
label_114590:
    // 0x114590: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x114590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x114594: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x114594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x114598: 0x3c160035  lui         $s6, 0x35
    ctx->pc = 0x114598u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)53 << 16));
    // 0x11459c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x11459cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1145a0: 0x8ec25310  lw          $v0, 0x5310($s6)
    ctx->pc = 0x1145a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x355310u));
    // 0x1145a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1145a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1145a8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1145a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1145ac: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1145acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x1145b0: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1145b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1145b4: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1145b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1145b8: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1145b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1145bc: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1145BCu;
    {
        const bool branch_taken_0x1145bc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1145C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1145BCu;
        // 0x1145c0: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1145bc) {
            ctx->pc = 0x1145D0u;
            goto label_1145d0;
        }
    }
    ctx->pc = 0x1145C4u;
    // 0x1145c4: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x1145c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x1145c8: 0xc042012  jal         func_108048
    ctx->pc = 0x1145C8u;
    SET_GPR_U32(ctx, 31, 0x1145D0u);
    ctx->pc = 0x1145CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1145C8u;
    // 0x1145cc: 0x248470e8  addiu       $a0, $a0, 0x70E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x1145C8u, 0x1145D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1145D0u;
label_1145d0:
    // 0x1145d0: 0xc044d64  jal         func_113590
    ctx->pc = 0x1145D0u;
    SET_GPR_U32(ctx, 31, 0x1145D8u);
    ctx->pc = 0x1145D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1145D0u;
    // 0x1145d4: 0x3c140035  lui         $s4, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113590u, 0x1145D0u, 0x1145D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1145D8u;
label_1145d8:
    // 0x1145d8: 0x8e845330  lw          $a0, 0x5330($s4)
    ctx->pc = 0x1145d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21296)));
    // 0x1145dc: 0xc0414ec  jal         func_1053B0
    ctx->pc = 0x1145DCu;
    SET_GPR_U32(ctx, 31, 0x1145E4u);
    ctx->pc = 0x1053B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053B0u, 0x1145DCu, 0x1145E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1145E4u;
label_1145e4:
    // 0x1145e4: 0x8e835330  lw          $v1, 0x5330($s4)
    ctx->pc = 0x1145e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21296)));
    // 0x1145e8: 0x14620052  bne         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1145E8u;
    {
        const bool branch_taken_0x1145e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1145ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1145E8u;
        // 0x1145ec: 0x3a440008  xori        $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1145e8) {
            ctx->pc = 0x114734u;
            goto label_114734;
        }
    }
    ctx->pc = 0x1145F0u;
    // 0x1145f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1145f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1145f4: 0xc042248  jal         func_108920
    ctx->pc = 0x1145F4u;
    SET_GPR_U32(ctx, 31, 0x1145FCu);
    ctx->pc = 0x1145F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1145F4u;
    // 0x1145f8: 0x3c130035  lui         $s3, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x1145F4u, 0x1145FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1145FCu;
label_1145fc:
    // 0x1145fc: 0x8e625350  lw          $v0, 0x5350($s3)
    ctx->pc = 0x1145fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21328)));
    // 0x114600: 0x441002c  bgez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x114600u;
    {
        const bool branch_taken_0x114600 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x114604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114600u;
        // 0x114604: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114600) {
            ctx->pc = 0x1146B4u;
            goto label_1146b4;
        }
    }
    ctx->pc = 0x114608u;
    // 0x114608: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x114608u;
    {
        const bool branch_taken_0x114608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114608u;
        // 0x11460c: 0x3c15003d  lui         $s5, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114608) {
            ctx->pc = 0x114640u;
            goto label_114640;
        }
    }
    ctx->pc = 0x114610u;
label_114610:
    // 0x114610: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x114610u;
    {
        const bool branch_taken_0x114610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114610u;
        // 0x114614: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114610) {
            ctx->pc = 0x114744u;
            goto label_114744;
        }
    }
    ctx->pc = 0x114618u;
    // 0x114618: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x114618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x11461c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x11461cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_114620:
    // 0x114620: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x114620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x114624: 0x0  nop
    ctx->pc = 0x114624u;
    // NOP
    // 0x114628: 0x0  nop
    ctx->pc = 0x114628u;
    // NOP
    // 0x11462c: 0x0  nop
    ctx->pc = 0x11462cu;
    // NOP
    // 0x114630: 0x0  nop
    ctx->pc = 0x114630u;
    // NOP
    // 0x114634: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x114634u;
    {
        const bool branch_taken_0x114634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x114634) {
            ctx->pc = 0x114620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114620;
        }
    }
    ctx->pc = 0x11463Cu;
    // 0x11463c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11463cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_114640:
    // 0x114640: 0x26b03310  addiu       $s0, $s5, 0x3310
    ctx->pc = 0x114640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 13072));
label_114644:
    // 0x114644: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x114644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x114648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x114648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11464c: 0x34a5059c  ori         $a1, $a1, 0x59C
    ctx->pc = 0x11464cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1436);
    // 0x114650: 0xc042432  jal         func_1090C8
    ctx->pc = 0x114650u;
    SET_GPR_U32(ctx, 31, 0x114658u);
    ctx->pc = 0x114654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114650u;
    // 0x114654: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x114650u, 0x114658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114658u;
label_114658:
    // 0x114658: 0x4430012  bgezl       $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x114658u;
    {
        const bool branch_taken_0x114658 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x114658) {
            ctx->pc = 0x11465Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114658u;
            // 0x11465c: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1146A4u;
            goto label_1146a4;
        }
    }
    ctx->pc = 0x114660u;
    // 0x114660: 0x8ec25310  lw          $v0, 0x5310($s6)
    ctx->pc = 0x114660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 21264)));
    // 0x114664: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x114664u;
    {
        const bool branch_taken_0x114664 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x114668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114664u;
        // 0x114668: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114664) {
            ctx->pc = 0x11467Cu;
            goto label_11467c;
        }
    }
    ctx->pc = 0x11466Cu;
    // 0x11466c: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x11466cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x114670: 0xc042012  jal         func_108048
    ctx->pc = 0x114670u;
    SET_GPR_U32(ctx, 31, 0x114678u);
    ctx->pc = 0x114674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114670u;
    // 0x114674: 0x248470b0  addiu       $a0, $a0, 0x70B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x114670u, 0x114678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114678u;
label_114678:
    // 0x114678: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x114678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_11467c:
    // 0x11467c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_114680:
    // 0x114680: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x114680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x114684: 0x0  nop
    ctx->pc = 0x114684u;
    // NOP
    // 0x114688: 0x0  nop
    ctx->pc = 0x114688u;
    // NOP
    // 0x11468c: 0x0  nop
    ctx->pc = 0x11468cu;
    // NOP
    // 0x114690: 0x0  nop
    ctx->pc = 0x114690u;
    // NOP
    // 0x114694: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x114694u;
    {
        const bool branch_taken_0x114694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x114694) {
            ctx->pc = 0x114680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114680;
        }
    }
    ctx->pc = 0x11469Cu;
    // 0x11469c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x11469Cu;
    {
        const bool branch_taken_0x11469c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11469Cu;
        // 0x1146a0: 0x26b03310  addiu       $s0, $s5, 0x3310 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 13072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11469c) {
            ctx->pc = 0x114644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114644;
        }
    }
    ctx->pc = 0x1146A4u;
label_1146a4:
    // 0x1146a4: 0x1040ffda  beqz        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1146A4u;
    {
        const bool branch_taken_0x1146a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146A4u;
        // 0x1146a8: 0x2a220011  slti        $v0, $s1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146a4) {
            ctx->pc = 0x114610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114610;
        }
    }
    ctx->pc = 0x1146ACu;
    // 0x1146ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1146ACu;
    {
        const bool branch_taken_0x1146ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146ACu;
        // 0x1146b0: 0xae605350  sw          $zero, 0x5350($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 21328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146ac) {
            ctx->pc = 0x1146B8u;
            goto label_1146b8;
        }
    }
    ctx->pc = 0x1146B4u;
label_1146b4:
    // 0x1146b4: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x1146b4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
label_1146b8:
    // 0x1146b8: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1146B8u;
    SET_GPR_U32(ctx, 31, 0x1146C0u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1146B8u, 0x1146C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1146C0u;
label_1146c0:
    // 0x1146c0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x1146c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x1146c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1146C4u;
    {
        const bool branch_taken_0x1146c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146C4u;
        // 0x1146c8: 0xac605340  sw          $zero, 0x5340($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21312), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146c4) {
            ctx->pc = 0x1146D4u;
            goto label_1146d4;
        }
    }
    ctx->pc = 0x1146CCu;
    // 0x1146cc: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1146CCu;
    SET_GPR_U32(ctx, 31, 0x1146D4u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1146CCu, 0x1146D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1146D4u;
label_1146d4:
    // 0x1146d4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1146d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1146d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1146d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1146dc: 0x24503350  addiu       $s0, $v0, 0x3350
    ctx->pc = 0x1146dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13136));
    // 0x1146e0: 0xac523350  sw          $s2, 0x3350($v0)
    ctx->pc = 0x1146e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x3D3350u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D3350u, _value); } while (0);
    // 0x1146e4: 0xc04221c  jal         func_108870
    ctx->pc = 0x1146E4u;
    SET_GPR_U32(ctx, 31, 0x1146ECu);
    ctx->pc = 0x1146E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1146E4u;
    // 0x1146e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x1146E4u, 0x1146ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1146ECu;
label_1146ec:
    // 0x1146ec: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1146ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x1146f0: 0x26a43310  addiu       $a0, $s5, 0x3310
    ctx->pc = 0x1146f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 13072));
    // 0x1146f4: 0x24516d80  addiu       $s1, $v0, 0x6D80
    ctx->pc = 0x1146f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 28032));
    // 0x1146f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1146f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1146fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x114700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x114700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114704: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x114704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114708: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x114708u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11470c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x11470cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114710: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x114710u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x114714: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x114714u;
    SET_GPR_U32(ctx, 31, 0x11471Cu);
    ctx->pc = 0x114718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114714u;
    // 0x114718: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x114714u, 0x11471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11471Cu;
label_11471c:
    // 0x11471c: 0x4430010  bgezl       $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11471Cu;
    {
        const bool branch_taken_0x11471c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x11471c) {
            ctx->pc = 0x114720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11471Cu;
            // 0x114720: 0x8ec25310  lw          $v0, 0x5310($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 21264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114760u;
            goto label_114760;
        }
    }
    ctx->pc = 0x114724u;
    // 0x114724: 0x8e845330  lw          $a0, 0x5330($s4)
    ctx->pc = 0x114724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21296)));
    // 0x114728: 0xc0414e0  jal         func_105380
    ctx->pc = 0x114728u;
    SET_GPR_U32(ctx, 31, 0x114730u);
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x114728u, 0x114730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114730u;
label_114730:
    // 0x114730: 0x3a440008  xori        $a0, $s2, 0x8
    ctx->pc = 0x114730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
label_114734:
    // 0x114734: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x114734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x114738: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x114738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x11473c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x11473Cu;
    {
        const bool branch_taken_0x11473c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11473Cu;
        // 0x114740: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11473c) {
            ctx->pc = 0x114788u;
            goto label_114788;
        }
    }
    ctx->pc = 0x114744u;
label_114744:
    // 0x114744: 0x8e845330  lw          $a0, 0x5330($s4)
    ctx->pc = 0x114744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21296)));
    // 0x114748: 0xc0414e0  jal         func_105380
    ctx->pc = 0x114748u;
    SET_GPR_U32(ctx, 31, 0x114750u);
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x114748u, 0x114750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114750u;
label_114750:
    // 0x114750: 0xc0450de  jal         func_114378
    ctx->pc = 0x114750u;
    SET_GPR_U32(ctx, 31, 0x114758u);
    ctx->pc = 0x114754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114750u;
    // 0x114754: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114378u;
    goto label_114378;
    ctx->pc = 0x114758u;
label_114758:
    // 0x114758: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x114758u;
    {
        const bool branch_taken_0x114758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114758u;
        // 0x11475c: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114758) {
            ctx->pc = 0x11478Cu;
            goto label_11478c;
        }
    }
    ctx->pc = 0x114760u;
label_114760:
    // 0x114760: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x114760u;
    {
        const bool branch_taken_0x114760 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x114764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114760u;
        // 0x114764: 0x3c04003a  lui         $a0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114760) {
            ctx->pc = 0x114770u;
            goto label_114770;
        }
    }
    ctx->pc = 0x114768u;
    // 0x114768: 0xc042012  jal         func_108048
    ctx->pc = 0x114768u;
    SET_GPR_U32(ctx, 31, 0x114770u);
    ctx->pc = 0x11476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114768u;
    // 0x11476c: 0x248470d0  addiu       $a0, $a0, 0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x114768u, 0x114770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114770u;
label_114770:
    // 0x114770: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x114770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x114774: 0x8e845330  lw          $a0, 0x5330($s4)
    ctx->pc = 0x114774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21296)));
    // 0x114778: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x114778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x11477c: 0xc0414e0  jal         func_105380
    ctx->pc = 0x11477Cu;
    SET_GPR_U32(ctx, 31, 0x114784u);
    ctx->pc = 0x114780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11477Cu;
    // 0x114780: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x11477Cu, 0x114784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114784u;
label_114784:
    // 0x114784: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x114784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_114788:
    // 0x114788: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x114788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_11478c:
    // 0x11478c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x11478cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x114790: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x114790u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x114794: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x114794u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x114798: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x114798u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11479c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x11479cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1147a0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1147a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1147a4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1147a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1147a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1147A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1147ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147A8u;
        // 0x1147ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1147A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1147B0u;
}
