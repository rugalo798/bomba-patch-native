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

// Function: sub_00218410
// Address: 0x218410 - 0x2185b0
void sub_00218410_0x218410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218410_0x218410");
#endif

    switch (ctx->pc) {
        case 0x218438u: goto label_218438;
        case 0x218440u: goto label_218440;
        case 0x218448u: goto label_218448;
        case 0x218450u: goto label_218450;
        case 0x218458u: goto label_218458;
        case 0x218464u: goto label_218464;
        case 0x21846cu: goto label_21846c;
        case 0x218474u: goto label_218474;
        case 0x21847cu: goto label_21847c;
        case 0x218484u: goto label_218484;
        case 0x21848cu: goto label_21848c;
        case 0x218494u: goto label_218494;
        case 0x2184a0u: goto label_2184a0;
        case 0x2184a8u: goto label_2184a8;
        case 0x2184b0u: goto label_2184b0;
        case 0x2184b8u: goto label_2184b8;
        case 0x2184c4u: goto label_2184c4;
        case 0x2184d0u: goto label_2184d0;
        case 0x2184d8u: goto label_2184d8;
        case 0x2184e0u: goto label_2184e0;
        case 0x2184e8u: goto label_2184e8;
        case 0x21851cu: goto label_21851c;
        case 0x218534u: goto label_218534;
        case 0x218564u: goto label_218564;
        case 0x218584u: goto label_218584;
        case 0x21859cu: goto label_21859c;
        default: break;
    }

    ctx->pc = 0x218410u;

    // 0x218410: 0x2c810018  sltiu       $at, $a0, 0x18
    ctx->pc = 0x218410u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x218414: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x218414u;
    {
        const bool branch_taken_0x218414 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218414) {
            ctx->pc = 0x2184E8u;
            goto label_2184e8;
        }
    }
    ctx->pc = 0x21841Cu;
    // 0x21841c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x21841cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x218420: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x218420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x218424: 0x24638900  addiu       $v1, $v1, -0x7700
    ctx->pc = 0x218424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936832));
    // 0x218428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21842c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21842cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218430: 0x400008  jr          $v0
    ctx->pc = 0x218430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x218438u: goto label_218438;
            case 0x218440u: goto label_218440;
            case 0x218448u: goto label_218448;
            case 0x218450u: goto label_218450;
            case 0x218458u: goto label_218458;
            case 0x218464u: goto label_218464;
            case 0x21846Cu: goto label_21846c;
            case 0x218474u: goto label_218474;
            case 0x21847Cu: goto label_21847c;
            case 0x218484u: goto label_218484;
            case 0x21848Cu: goto label_21848c;
            case 0x218494u: goto label_218494;
            case 0x2184A0u: goto label_2184a0;
            case 0x2184A8u: goto label_2184a8;
            case 0x2184B0u: goto label_2184b0;
            case 0x2184B8u: goto label_2184b8;
            case 0x2184C4u: goto label_2184c4;
            case 0x2184D0u: goto label_2184d0;
            case 0x2184D8u: goto label_2184d8;
            case 0x2184E0u: goto label_2184e0;
            case 0x2184E8u: goto label_2184e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218430u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x218438u;
label_218438:
    // 0x218438: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x218438u;
    {
        const bool branch_taken_0x218438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218438u;
        // 0x21843c: 0x240203f0  addiu       $v0, $zero, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218438) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x218440u;
label_218440:
    // 0x218440: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x218440u;
    {
        const bool branch_taken_0x218440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218440u;
        // 0x218444: 0x24020c30  addiu       $v0, $zero, 0xC30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218440) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x218448u;
label_218448:
    // 0x218448: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x218448u;
    {
        const bool branch_taken_0x218448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218448u;
        // 0x21844c: 0x24020934  addiu       $v0, $zero, 0x934 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218448) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x218450u;
label_218450:
    // 0x218450: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x218450u;
    {
        const bool branch_taken_0x218450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218450u;
        // 0x218454: 0x24020930  addiu       $v0, $zero, 0x930 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218450) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x218458u;
label_218458:
    // 0x218458: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x218458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x21845c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x21845Cu;
    {
        const bool branch_taken_0x21845c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21845Cu;
        // 0x218460: 0x344275e0  ori         $v0, $v0, 0x75E0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30176);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21845c) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x218464u;
label_218464:
    // 0x218464: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x218464u;
    {
        const bool branch_taken_0x218464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218464u;
        // 0x218468: 0x24025920  addiu       $v0, $zero, 0x5920 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218464) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x21846Cu;
label_21846c:
    // 0x21846c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x21846Cu;
    {
        const bool branch_taken_0x21846c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21846Cu;
        // 0x218470: 0x240206a6  addiu       $v0, $zero, 0x6A6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1702));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21846c) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x218474u;
label_218474:
    // 0x218474: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x218474u;
    {
        const bool branch_taken_0x218474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218474u;
        // 0x218478: 0x24021240  addiu       $v0, $zero, 0x1240 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218474) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x21847Cu;
label_21847c:
    // 0x21847c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x21847Cu;
    {
        const bool branch_taken_0x21847c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21847Cu;
        // 0x218480: 0x24020d4c  addiu       $v0, $zero, 0xD4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21847c) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x218484u;
label_218484:
    // 0x218484: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x218484u;
    {
        const bool branch_taken_0x218484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218484u;
        // 0x218488: 0x24022480  addiu       $v0, $zero, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218484) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x21848Cu;
label_21848c:
    // 0x21848c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x21848Cu;
    {
        const bool branch_taken_0x21848c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21848Cu;
        // 0x218490: 0x24025800  addiu       $v0, $zero, 0x5800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21848c) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x218494u;
label_218494:
    // 0x218494: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x218494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x218498: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x218498u;
    {
        const bool branch_taken_0x218498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218498u;
        // 0x21849c: 0x34422540  ori         $v0, $v0, 0x2540 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9536);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218498) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184A0u;
label_2184a0:
    // 0x2184a0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2184A0u;
    {
        const bool branch_taken_0x2184a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2184A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2184A0u;
        // 0x2184a4: 0x3402be00  ori         $v0, $zero, 0xBE00 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48640);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2184a0) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184A8u;
label_2184a8:
    // 0x2184a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2184A8u;
    {
        const bool branch_taken_0x2184a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2184ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2184A8u;
        // 0x2184ac: 0x24022f70  addiu       $v0, $zero, 0x2F70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2184a8) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184B0u;
label_2184b0:
    // 0x2184b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2184B0u;
    {
        const bool branch_taken_0x2184b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2184B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2184B0u;
        // 0x2184b4: 0x2402203c  addiu       $v0, $zero, 0x203C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2184b0) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184B8u;
label_2184b8:
    // 0x2184b8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x2184b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x2184bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2184BCu;
    {
        const bool branch_taken_0x2184bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2184C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2184BCu;
        // 0x2184c0: 0x3442f524  ori         $v0, $v0, 0xF524 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62756);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2184bc) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184C4u;
label_2184c4:
    // 0x2184c4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2184c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2184c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2184C8u;
    {
        const bool branch_taken_0x2184c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2184CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2184C8u;
        // 0x2184cc: 0x34421f38  ori         $v0, $v0, 0x1F38 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7992);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2184c8) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184D0u;
label_2184d0:
    // 0x2184d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2184D0u;
    {
        const bool branch_taken_0x2184d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2184D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2184D0u;
        // 0x2184d4: 0x24020104  addiu       $v0, $zero, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2184d0) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184D8u;
label_2184d8:
    // 0x2184d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2184D8u;
    {
        const bool branch_taken_0x2184d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2184DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2184D8u;
        // 0x2184dc: 0x3402fccc  ori         $v0, $zero, 0xFCCC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64716);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2184d8) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184E0u;
label_2184e0:
    // 0x2184e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2184E0u;
    {
        const bool branch_taken_0x2184e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2184E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2184E0u;
        // 0x2184e4: 0x2402033c  addiu       $v0, $zero, 0x33C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 828));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2184e0) {
            ctx->pc = 0x2184F0u;
            goto label_2184f0;
        }
    }
    ctx->pc = 0x2184E8u;
label_2184e8:
    // 0x2184e8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x2184e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x2184ec: 0x3442bfe4  ori         $v0, $v0, 0xBFE4
    ctx->pc = 0x2184ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49124);
label_2184f0:
    // 0x2184f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2184F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2184F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2184F8u;
    // 0x2184f8: 0x0  nop
    ctx->pc = 0x2184f8u;
    // NOP
    // 0x2184fc: 0x0  nop
    ctx->pc = 0x2184fcu;
    // NOP
    // 0x218500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218504: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x218504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x218508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21850c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21850cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218510: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x218510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218514: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x218514u;
    SET_GPR_U32(ctx, 31, 0x21851Cu);
    ctx->pc = 0x218518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218514u;
    // 0x218518: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x218514u, 0x21851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21851Cu;
label_21851c:
    // 0x21851c: 0x3a030001  xori        $v1, $s0, 0x1
    ctx->pc = 0x21851cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x218520: 0x24440304  addiu       $a0, $v0, 0x304
    ctx->pc = 0x218520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 772));
    // 0x218524: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x218524u;
    {
        const bool branch_taken_0x218524 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x218528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218524u;
        // 0x218528: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218524) {
            ctx->pc = 0x218534u;
            goto label_218534;
        }
    }
    ctx->pc = 0x21852Cu;
    // 0x21852c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21852Cu;
    {
        const bool branch_taken_0x21852c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21852Cu;
        // 0x218530: 0xa0830020  sb          $v1, 0x20($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21852c) {
            ctx->pc = 0x218538u;
            goto label_218538;
        }
    }
    ctx->pc = 0x218534u;
label_218534:
    // 0x218534: 0xa0830021  sb          $v1, 0x21($a0)
    ctx->pc = 0x218534u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 33), (uint8_t)GPR_U32(ctx, 3));
label_218538:
    // 0x218538: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x218538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21853c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21853cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218540: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218544: 0x3e00008  jr          $ra
    ctx->pc = 0x218544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218544u;
        // 0x218548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21854Cu;
    // 0x21854c: 0x0  nop
    ctx->pc = 0x21854cu;
    // NOP
    // 0x218550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21855c: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x21855Cu;
    SET_GPR_U32(ctx, 31, 0x218564u);
    ctx->pc = 0x218560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21855Cu;
    // 0x218560: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x21855Cu, 0x218564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218564u;
label_218564:
    // 0x218564: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218564u;
    {
        const bool branch_taken_0x218564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x218568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218564u;
        // 0x218568: 0x24420304  addiu       $v0, $v0, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 772));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218564) {
            ctx->pc = 0x218584u;
            goto label_218584;
        }
    }
    ctx->pc = 0x21856Cu;
    // 0x21856c: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x21856cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x218570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218574: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x218574u;
    {
        const bool branch_taken_0x218574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x218574) {
            ctx->pc = 0x21859Cu;
            goto label_21859c;
        }
    }
    ctx->pc = 0x21857Cu;
    // 0x21857c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21857Cu;
    {
        const bool branch_taken_0x21857c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21857Cu;
        // 0x218580: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21857c) {
            ctx->pc = 0x2185A4u;
            goto label_2185a4;
        }
    }
    ctx->pc = 0x218584u;
label_218584:
    // 0x218584: 0x90430021  lbu         $v1, 0x21($v0)
    ctx->pc = 0x218584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
    // 0x218588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21858c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21858Cu;
    {
        const bool branch_taken_0x21858c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21858c) {
            ctx->pc = 0x21859Cu;
            goto label_21859c;
        }
    }
    ctx->pc = 0x218594u;
    // 0x218594: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218594u;
    {
        const bool branch_taken_0x218594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218594) {
            ctx->pc = 0x2185A0u;
            goto label_2185a0;
        }
    }
    ctx->pc = 0x21859Cu;
label_21859c:
    // 0x21859c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21859cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2185a0:
    // 0x2185a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2185a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2185a4:
    // 0x2185a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2185a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2185a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2185A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2185ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2185A8u;
        // 0x2185ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2185A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2185B0u;
}
