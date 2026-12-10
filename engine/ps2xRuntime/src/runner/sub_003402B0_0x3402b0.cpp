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

// Function: sub_003402B0
// Address: 0x3402b0 - 0x340710
void sub_003402B0_0x3402b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003402B0_0x3402b0");
#endif

    switch (ctx->pc) {
        case 0x3402f0u: goto label_3402f0;
        case 0x340308u: goto label_340308;
        case 0x34032cu: goto label_34032c;
        case 0x340338u: goto label_340338;
        case 0x340340u: goto label_340340;
        case 0x340368u: goto label_340368;
        case 0x3403c8u: goto label_3403c8;
        case 0x3403ecu: goto label_3403ec;
        case 0x340404u: goto label_340404;
        case 0x340668u: goto label_340668;
        case 0x3406dcu: goto label_3406dc;
        case 0x3406ecu: goto label_3406ec;
        default: break;
    }

    ctx->pc = 0x3402b0u;

    // 0x3402b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3402b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3402b4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x3402b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x3402b8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3402b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3402bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3402bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3402c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3402c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3402c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3402c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3402c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3402c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3402cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3402ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3402d0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x3402d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3402d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3402d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3402d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3402d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3402dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3402dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3402e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3402e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3402e4: 0x8c540278  lw          $s4, 0x278($v0)
    ctx->pc = 0x3402e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 632)));
    // 0x3402e8: 0xc0d04d4  jal         func_341350
    ctx->pc = 0x3402E8u;
    SET_GPR_U32(ctx, 31, 0x3402F0u);
    ctx->pc = 0x3402ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3402E8u;
    // 0x3402ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x341350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x341350u, 0x3402E8u, 0x3402F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3402F0u;
label_3402f0:
    // 0x3402f0: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x3402f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3402f4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x3402F4u;
    {
        const bool branch_taken_0x3402f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3402F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3402F4u;
        // 0x3402f8: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3402f4) {
            ctx->pc = 0x340300u;
            goto label_340300;
        }
    }
    ctx->pc = 0x3402FCu;
    // 0x3402fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3402fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_340300:
    // 0x340300: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x340300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340304: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x340304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340308:
    // 0x340308: 0x2a41000b  slti        $at, $s2, 0xB
    ctx->pc = 0x340308u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x34030c: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x34030Cu;
    {
        const bool branch_taken_0x34030c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34030c) {
            ctx->pc = 0x340368u;
            goto label_340368;
        }
    }
    ctx->pc = 0x340314u;
    // 0x340314: 0x213082a  slt         $at, $s0, $s3
    ctx->pc = 0x340314u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x340318: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x340318u;
    {
        const bool branch_taken_0x340318 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x340318) {
            ctx->pc = 0x340368u;
            goto label_340368;
        }
    }
    ctx->pc = 0x340320u;
    // 0x340320: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x340320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340324: 0xc0d050c  jal         func_341430
    ctx->pc = 0x340324u;
    SET_GPR_U32(ctx, 31, 0x34032Cu);
    ctx->pc = 0x340328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340324u;
    // 0x340328: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x341430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x341430u, 0x340324u, 0x34032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34032Cu;
label_34032c:
    // 0x34032c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34032cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340330: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x340330u;
    {
        const bool branch_taken_0x340330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x340330) {
            ctx->pc = 0x340340u;
            goto label_340340;
        }
    }
    ctx->pc = 0x340338u;
label_340338:
    // 0x340338: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x340338u;
    {
        const bool branch_taken_0x340338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340338u;
        // 0x34033c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340338) {
            ctx->pc = 0x340308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340308;
        }
    }
    ctx->pc = 0x340340u;
label_340340:
    // 0x340340: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x340340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340344: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x340344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x340348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x340348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34034c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x34034cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x340350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x340350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x340354: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x340354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x340358: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x340358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x34035c: 0xac72032c  sw          $s2, 0x32C($v1)
    ctx->pc = 0x34035cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 812), GPR_U32(ctx, 18));
    // 0x340360: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x340360u;
    {
        const bool branch_taken_0x340360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340360u;
        // 0x340364: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340360) {
            ctx->pc = 0x340338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340338;
        }
    }
    ctx->pc = 0x340368u;
label_340368:
    // 0x340368: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x340368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34036c: 0x168300d4  bne         $s4, $v1, . + 4 + (0xD4 << 2)
    ctx->pc = 0x34036Cu;
    {
        const bool branch_taken_0x34036c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x34036c) {
            ctx->pc = 0x3406C0u;
            goto label_3406c0;
        }
    }
    ctx->pc = 0x340374u;
    // 0x340374: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x340374u;
    {
        const bool branch_taken_0x340374 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x340378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340374u;
        // 0x340378: 0x10c043  sra         $t8, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340374) {
            ctx->pc = 0x340384u;
            goto label_340384;
        }
    }
    ctx->pc = 0x34037Cu;
    // 0x34037c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x34037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x340380: 0x3c043  sra         $t8, $v1, 1
    ctx->pc = 0x340380u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 3), 1));
label_340384:
    // 0x340384: 0x18082a  slt         $at, $zero, $t8
    ctx->pc = 0x340384u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x340388: 0x102000cd  beqz        $at, . + 4 + (0xCD << 2)
    ctx->pc = 0x340388u;
    {
        const bool branch_taken_0x340388 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340388u;
        // 0x34038c: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340388) {
            ctx->pc = 0x3406C0u;
            goto label_3406c0;
        }
    }
    ctx->pc = 0x340390u;
    // 0x340390: 0x2b010009  slti        $at, $t8, 0x9
    ctx->pc = 0x340390u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x340394: 0x142000ae  bnez        $at, . + 4 + (0xAE << 2)
    ctx->pc = 0x340394u;
    {
        const bool branch_taken_0x340394 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x340398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340394u;
        // 0x340398: 0x270ffff8  addiu       $t7, $t8, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340394) {
            ctx->pc = 0x340650u;
            goto label_340650;
        }
    }
    ctx->pc = 0x34039Cu;
    // 0x34039c: 0x300082a  slt         $at, $t8, $zero
    ctx->pc = 0x34039cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x3403a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3403a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3403a4: 0x142000cd  bnez        $at, . + 4 + (0xCD << 2)
    ctx->pc = 0x3403A4u;
    {
        const bool branch_taken_0x3403a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3403A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3403A4u;
        // 0x3403a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3403a4) {
            ctx->pc = 0x3406DCu;
            goto label_3406dc;
        }
    }
    ctx->pc = 0x3403ACu;
    // 0x3403ac: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x3403acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x3403b0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x3403b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x3403b4: 0x301082a  slt         $at, $t8, $at
    ctx->pc = 0x3403b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x3403b8: 0x102000c8  beqz        $at, . + 4 + (0xC8 << 2)
    ctx->pc = 0x3403B8u;
    {
        const bool branch_taken_0x3403b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3403b8) {
            ctx->pc = 0x3406DCu;
            goto label_3406dc;
        }
    }
    ctx->pc = 0x3403C0u;
    // 0x3403c0: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x3403C0u;
    {
        const bool branch_taken_0x3403c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3403C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3403C0u;
        // 0x3403c4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3403c0) {
            ctx->pc = 0x3406DCu;
            goto label_3406dc;
        }
    }
    ctx->pc = 0x3403C8u;
label_3403c8:
    // 0x3403c8: 0x3031824  and         $v1, $t8, $v1
    ctx->pc = 0x3403c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 24) & GPR_U64(ctx, 3));
    // 0x3403cc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3403CCu;
    {
        const bool branch_taken_0x3403cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3403D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3403CCu;
        // 0x3403d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3403cc) {
            ctx->pc = 0x3403E0u;
            goto label_3403e0;
        }
    }
    ctx->pc = 0x3403D4u;
    // 0x3403d4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3403D4u;
    {
        const bool branch_taken_0x3403d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3403d4) {
            ctx->pc = 0x3403E0u;
            goto label_3403e0;
        }
    }
    ctx->pc = 0x3403DCu;
    // 0x3403dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3403dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3403e0:
    // 0x3403e0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3403E0u;
    {
        const bool branch_taken_0x3403e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3403e0) {
            ctx->pc = 0x3403ECu;
            goto label_3403ec;
        }
    }
    ctx->pc = 0x3403E8u;
    // 0x3403e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3403e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3403ec:
    // 0x3403ec: 0x10a00098  beqz        $a1, . + 4 + (0x98 << 2)
    ctx->pc = 0x3403ECu;
    {
        const bool branch_taken_0x3403ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3403ec) {
            ctx->pc = 0x340650u;
            goto label_340650;
        }
    }
    ctx->pc = 0x3403F4u;
    // 0x3403f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3403f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3403f8: 0x278ea1e4  addiu       $t6, $gp, -0x5E1C
    ctx->pc = 0x3403f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x3403fc: 0x260cffff  addiu       $t4, $s0, -0x1
    ctx->pc = 0x3403fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x340400: 0x240afffe  addiu       $t2, $zero, -0x2
    ctx->pc = 0x340400u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_340404:
    // 0x340404: 0x1991823  subu        $v1, $t4, $t9
    ctx->pc = 0x340404u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 25)));
    // 0x340408: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x340408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x34040c: 0x35880  sll         $t3, $v1, 2
    ctx->pc = 0x34040cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x340410: 0x1591823  subu        $v1, $t2, $t9
    ctx->pc = 0x340410u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 25)));
    // 0x340414: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x340414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x340418: 0x27230002  addiu       $v1, $t9, 0x2
    ctx->pc = 0x340418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 25), 2));
    // 0x34041c: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x34041cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x340420: 0x1831823  subu        $v1, $t4, $v1
    ctx->pc = 0x340420u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x340424: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x340424u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x340428: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x340428u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x34042c: 0x27230003  addiu       $v1, $t9, 0x3
    ctx->pc = 0x34042cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 25), 3));
    // 0x340430: 0x1832023  subu        $a0, $t4, $v1
    ctx->pc = 0x340430u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x340434: 0x43880  sll         $a3, $a0, 2
    ctx->pc = 0x340434u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x340438: 0x27230004  addiu       $v1, $t9, 0x4
    ctx->pc = 0x340438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x34043c: 0x1c52021  addu        $a0, $t6, $a1
    ctx->pc = 0x34043cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x340440: 0x1831823  subu        $v1, $t4, $v1
    ctx->pc = 0x340440u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x340444: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x340444u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x340448: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x340448u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34044c: 0x27230006  addiu       $v1, $t9, 0x6
    ctx->pc = 0x34044cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 25), 6));
    // 0x340450: 0x1831823  subu        $v1, $t4, $v1
    ctx->pc = 0x340450u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x340454: 0x1ab9021  addu        $s2, $t5, $t3
    ctx->pc = 0x340454u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x340458: 0x1b1a021  addu        $s4, $t5, $s1
    ctx->pc = 0x340458u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x34045c: 0x8e8d032c  lw          $t5, 0x32C($s4)
    ctx->pc = 0x34045cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 812)));
    // 0x340460: 0x27240005  addiu       $a0, $t9, 0x5
    ctx->pc = 0x340460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), 5));
    // 0x340464: 0x8e53032c  lw          $s3, 0x32C($s2)
    ctx->pc = 0x340464u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x340468: 0x1842023  subu        $a0, $t4, $a0
    ctx->pc = 0x340468u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x34046c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x34046cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x340470: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x340470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x340474: 0x27230007  addiu       $v1, $t9, 0x7
    ctx->pc = 0x340474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 25), 7));
    // 0x340478: 0x1831823  subu        $v1, $t4, $v1
    ctx->pc = 0x340478u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x34047c: 0x27390008  addiu       $t9, $t9, 0x8
    ctx->pc = 0x34047cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 8));
    // 0x340480: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x340480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x340484: 0xae93032c  sw          $s3, 0x32C($s4)
    ctx->pc = 0x340484u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 812), GPR_U32(ctx, 19));
    // 0x340488: 0x32f902a  slt         $s2, $t9, $t7
    ctx->pc = 0x340488u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x34048c: 0x8f93a1e0  lw          $s3, -0x5E20($gp)
    ctx->pc = 0x34048cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340490: 0x139880  sll         $s3, $s3, 2
    ctx->pc = 0x340490u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x340494: 0x1d39821  addu        $s3, $t6, $s3
    ctx->pc = 0x340494u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x340498: 0x8e730000  lw          $s3, 0x0($s3)
    ctx->pc = 0x340498u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x34049c: 0x26b5821  addu        $t3, $s3, $t3
    ctx->pc = 0x34049cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 11)));
    // 0x3404a0: 0xad6d032c  sw          $t5, 0x32C($t3)
    ctx->pc = 0x3404a0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 812), GPR_U32(ctx, 13));
    // 0x3404a4: 0x8f8ba1e0  lw          $t3, -0x5E20($gp)
    ctx->pc = 0x3404a4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3404a8: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x3404a8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x3404ac: 0x1cb5821  addu        $t3, $t6, $t3
    ctx->pc = 0x3404acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x3404b0: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x3404b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x3404b4: 0x1719821  addu        $s3, $t3, $s1
    ctx->pc = 0x3404b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 17)));
    // 0x3404b8: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x3404b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x3404bc: 0x8d6d032c  lw          $t5, 0x32C($t3)
    ctx->pc = 0x3404bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 812)));
    // 0x3404c0: 0x8e6b0330  lw          $t3, 0x330($s3)
    ctx->pc = 0x3404c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 816)));
    // 0x3404c4: 0xae6d0330  sw          $t5, 0x330($s3)
    ctx->pc = 0x3404c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 816), GPR_U32(ctx, 13));
    // 0x3404c8: 0x8f8da1e0  lw          $t5, -0x5E20($gp)
    ctx->pc = 0x3404c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3404cc: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x3404ccu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x3404d0: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x3404d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x3404d4: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x3404d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x3404d8: 0x1a94821  addu        $t1, $t5, $t1
    ctx->pc = 0x3404d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
    // 0x3404dc: 0xad2b032c  sw          $t3, 0x32C($t1)
    ctx->pc = 0x3404dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 812), GPR_U32(ctx, 11));
    // 0x3404e0: 0x8f89a1e0  lw          $t1, -0x5E20($gp)
    ctx->pc = 0x3404e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3404e4: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x3404e4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x3404e8: 0x1c94821  addu        $t1, $t6, $t1
    ctx->pc = 0x3404e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x3404ec: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x3404ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3404f0: 0x1316821  addu        $t5, $t1, $s1
    ctx->pc = 0x3404f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 17)));
    // 0x3404f4: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x3404f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x3404f8: 0x8dab0334  lw          $t3, 0x334($t5)
    ctx->pc = 0x3404f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 820)));
    // 0x3404fc: 0x8d29032c  lw          $t1, 0x32C($t1)
    ctx->pc = 0x3404fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 812)));
    // 0x340500: 0xada90334  sw          $t1, 0x334($t5)
    ctx->pc = 0x340500u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 820), GPR_U32(ctx, 9));
    // 0x340504: 0x8f89a1e0  lw          $t1, -0x5E20($gp)
    ctx->pc = 0x340504u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340508: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x340508u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x34050c: 0x1c94821  addu        $t1, $t6, $t1
    ctx->pc = 0x34050cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x340510: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x340510u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x340514: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x340514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x340518: 0xad0b032c  sw          $t3, 0x32C($t0)
    ctx->pc = 0x340518u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 812), GPR_U32(ctx, 11));
    // 0x34051c: 0x8f88a1e0  lw          $t0, -0x5E20($gp)
    ctx->pc = 0x34051cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340520: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x340520u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x340524: 0x1c84021  addu        $t0, $t6, $t0
    ctx->pc = 0x340524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x340528: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x340528u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x34052c: 0x1115821  addu        $t3, $t0, $s1
    ctx->pc = 0x34052cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 17)));
    // 0x340530: 0x1074021  addu        $t0, $t0, $a3
    ctx->pc = 0x340530u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x340534: 0x8d690338  lw          $t1, 0x338($t3)
    ctx->pc = 0x340534u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 824)));
    // 0x340538: 0x8d08032c  lw          $t0, 0x32C($t0)
    ctx->pc = 0x340538u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 812)));
    // 0x34053c: 0xad680338  sw          $t0, 0x338($t3)
    ctx->pc = 0x34053cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 824), GPR_U32(ctx, 8));
    // 0x340540: 0x8f88a1e0  lw          $t0, -0x5E20($gp)
    ctx->pc = 0x340540u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340544: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x340544u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x340548: 0x1c84021  addu        $t0, $t6, $t0
    ctx->pc = 0x340548u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x34054c: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x34054cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x340550: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x340550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x340554: 0xace9032c  sw          $t1, 0x32C($a3)
    ctx->pc = 0x340554u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 812), GPR_U32(ctx, 9));
    // 0x340558: 0x8f87a1e0  lw          $a3, -0x5E20($gp)
    ctx->pc = 0x340558u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x34055c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x34055cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x340560: 0x1c73821  addu        $a3, $t6, $a3
    ctx->pc = 0x340560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x340564: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x340564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x340568: 0xf14821  addu        $t1, $a3, $s1
    ctx->pc = 0x340568u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x34056c: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x34056cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x340570: 0x8d28033c  lw          $t0, 0x33C($t1)
    ctx->pc = 0x340570u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 828)));
    // 0x340574: 0x8ce7032c  lw          $a3, 0x32C($a3)
    ctx->pc = 0x340574u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 812)));
    // 0x340578: 0xad27033c  sw          $a3, 0x33C($t1)
    ctx->pc = 0x340578u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 828), GPR_U32(ctx, 7));
    // 0x34057c: 0x8f87a1e0  lw          $a3, -0x5E20($gp)
    ctx->pc = 0x34057cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340580: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x340580u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x340584: 0x1c73821  addu        $a3, $t6, $a3
    ctx->pc = 0x340584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x340588: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x340588u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x34058c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x34058cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x340590: 0xacc8032c  sw          $t0, 0x32C($a2)
    ctx->pc = 0x340590u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 812), GPR_U32(ctx, 8));
    // 0x340594: 0x8f86a1e0  lw          $a2, -0x5E20($gp)
    ctx->pc = 0x340594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340598: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x340598u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x34059c: 0x1c63021  addu        $a2, $t6, $a2
    ctx->pc = 0x34059cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x3405a0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x3405a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3405a4: 0xd14021  addu        $t0, $a2, $s1
    ctx->pc = 0x3405a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x3405a8: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x3405a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x3405ac: 0x8d070340  lw          $a3, 0x340($t0)
    ctx->pc = 0x3405acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 832)));
    // 0x3405b0: 0x8cc6032c  lw          $a2, 0x32C($a2)
    ctx->pc = 0x3405b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 812)));
    // 0x3405b4: 0xad060340  sw          $a2, 0x340($t0)
    ctx->pc = 0x3405b4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 832), GPR_U32(ctx, 6));
    // 0x3405b8: 0x8f86a1e0  lw          $a2, -0x5E20($gp)
    ctx->pc = 0x3405b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3405bc: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x3405bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x3405c0: 0x1c63021  addu        $a2, $t6, $a2
    ctx->pc = 0x3405c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x3405c4: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x3405c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3405c8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x3405c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x3405cc: 0xaca7032c  sw          $a3, 0x32C($a1)
    ctx->pc = 0x3405ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 812), GPR_U32(ctx, 7));
    // 0x3405d0: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x3405d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3405d4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x3405d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3405d8: 0x1c52821  addu        $a1, $t6, $a1
    ctx->pc = 0x3405d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x3405dc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x3405dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3405e0: 0xb13821  addu        $a3, $a1, $s1
    ctx->pc = 0x3405e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x3405e4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x3405e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x3405e8: 0x8ce60344  lw          $a2, 0x344($a3)
    ctx->pc = 0x3405e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 836)));
    // 0x3405ec: 0x8ca5032c  lw          $a1, 0x32C($a1)
    ctx->pc = 0x3405ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 812)));
    // 0x3405f0: 0xace50344  sw          $a1, 0x344($a3)
    ctx->pc = 0x3405f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 836), GPR_U32(ctx, 5));
    // 0x3405f4: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x3405f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3405f8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x3405f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3405fc: 0x1c52821  addu        $a1, $t6, $a1
    ctx->pc = 0x3405fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x340600: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x340600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x340604: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x340604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x340608: 0xac86032c  sw          $a2, 0x32C($a0)
    ctx->pc = 0x340608u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 812), GPR_U32(ctx, 6));
    // 0x34060c: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x34060cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340610: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x340610u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x340614: 0x1c42021  addu        $a0, $t6, $a0
    ctx->pc = 0x340614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x340618: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x340618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x34061c: 0x913021  addu        $a2, $a0, $s1
    ctx->pc = 0x34061cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x340620: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x340620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x340624: 0x8cc50348  lw          $a1, 0x348($a2)
    ctx->pc = 0x340624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 840)));
    // 0x340628: 0x8c84032c  lw          $a0, 0x32C($a0)
    ctx->pc = 0x340628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 812)));
    // 0x34062c: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x34062cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x340630: 0xacc40348  sw          $a0, 0x348($a2)
    ctx->pc = 0x340630u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 840), GPR_U32(ctx, 4));
    // 0x340634: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x340634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340638: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x340638u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x34063c: 0x1c42021  addu        $a0, $t6, $a0
    ctx->pc = 0x34063cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x340640: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x340640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x340644: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x340644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x340648: 0x1640ff6e  bnez        $s2, . + 4 + (-0x92 << 2)
    ctx->pc = 0x340648u;
    {
        const bool branch_taken_0x340648 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x34064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340648u;
        // 0x34064c: 0xac65032c  sw          $a1, 0x32C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 812), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340648) {
            ctx->pc = 0x340404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340404;
        }
    }
    ctx->pc = 0x340650u;
label_340650:
    // 0x340650: 0x338082a  slt         $at, $t9, $t8
    ctx->pc = 0x340650u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x340654: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x340654u;
    {
        const bool branch_taken_0x340654 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x340654) {
            ctx->pc = 0x3406C0u;
            goto label_3406c0;
        }
    }
    ctx->pc = 0x34065Cu;
    // 0x34065c: 0x195080  sll         $t2, $t9, 2
    ctx->pc = 0x34065cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 25), 2));
    // 0x340660: 0x2789a1e4  addiu       $t1, $gp, -0x5E1C
    ctx->pc = 0x340660u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x340664: 0x2606ffff  addiu       $a2, $s0, -0x1
    ctx->pc = 0x340664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_340668:
    // 0x340668: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x340668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x34066c: 0xd91823  subu        $v1, $a2, $t9
    ctx->pc = 0x34066cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 25)));
    // 0x340670: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x340670u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x340674: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x340674u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x340678: 0x338182a  slt         $v1, $t9, $t8
    ctx->pc = 0x340678u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x34067c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x34067cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x340680: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x340680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x340684: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x340684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x340688: 0x8a4021  addu        $t0, $a0, $t2
    ctx->pc = 0x340688u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x34068c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x34068cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x340690: 0x8d07032c  lw          $a3, 0x32C($t0)
    ctx->pc = 0x340690u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 812)));
    // 0x340694: 0x8c84032c  lw          $a0, 0x32C($a0)
    ctx->pc = 0x340694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 812)));
    // 0x340698: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x340698u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x34069c: 0xad04032c  sw          $a0, 0x32C($t0)
    ctx->pc = 0x34069cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 812), GPR_U32(ctx, 4));
    // 0x3406a0: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x3406a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3406a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3406a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3406a8: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x3406a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x3406ac: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3406acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3406b0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x3406b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x3406b4: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3406B4u;
    {
        const bool branch_taken_0x3406b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3406B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3406B4u;
        // 0x3406b8: 0xac87032c  sw          $a3, 0x32C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 812), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3406b4) {
            ctx->pc = 0x340668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340668;
        }
    }
    ctx->pc = 0x3406BCu;
    // 0x3406bc: 0x0  nop
    ctx->pc = 0x3406bcu;
    // NOP
label_3406c0:
    // 0x3406c0: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x3406c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3406c4: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x3406c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x3406c8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3406c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3406cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3406ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3406d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3406d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3406d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3406D4u;
    {
        const bool branch_taken_0x3406d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3406D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3406D4u;
        // 0x3406d8: 0xac700358  sw          $s0, 0x358($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 856), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3406d4) {
            ctx->pc = 0x3406ECu;
            goto label_3406ec;
        }
    }
    ctx->pc = 0x3406DCu;
label_3406dc:
    // 0x3406dc: 0x1060ff43  beqz        $v1, . + 4 + (-0xBD << 2)
    ctx->pc = 0x3406DCu;
    {
        const bool branch_taken_0x3406dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3406dc) {
            ctx->pc = 0x3403ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3403ec;
        }
    }
    ctx->pc = 0x3406E4u;
    // 0x3406e4: 0x1000ff38  b           . + 4 + (-0xC8 << 2)
    ctx->pc = 0x3406E4u;
    {
        const bool branch_taken_0x3406e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3406E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3406E4u;
        // 0x3406e8: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3406e4) {
            ctx->pc = 0x3403C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3403c8;
        }
    }
    ctx->pc = 0x3406ECu;
label_3406ec:
    // 0x3406ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3406ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3406f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3406f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3406f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3406f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3406f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3406f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3406fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3406fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x340700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x340700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x340704: 0x3e00008  jr          $ra
    ctx->pc = 0x340704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x340708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340704u;
        // 0x340708: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34070Cu;
    // 0x34070c: 0x0  nop
    ctx->pc = 0x34070cu;
    // NOP
    ctx->pc = 0x340710u;
}
