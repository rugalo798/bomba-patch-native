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

// Function: sub_002847B0
// Address: 0x2847b0 - 0x284910
void sub_002847B0_0x2847b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002847B0_0x2847b0");
#endif

    switch (ctx->pc) {
        case 0x2847d4u: goto label_2847d4;
        case 0x284808u: goto label_284808;
        case 0x2848a4u: goto label_2848a4;
        case 0x2848f8u: goto label_2848f8;
        case 0x284900u: goto label_284900;
        default: break;
    }

    ctx->pc = 0x2847b0u;

    // 0x2847b0: 0x30a900ff  andi        $t1, $a1, 0xFF
    ctx->pc = 0x2847b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2847b4: 0x11200052  beqz        $t1, . + 4 + (0x52 << 2)
    ctx->pc = 0x2847B4u;
    {
        const bool branch_taken_0x2847b4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2847b4) {
            ctx->pc = 0x284900u;
            goto label_284900;
        }
    }
    ctx->pc = 0x2847BCu;
    // 0x2847bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2847bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2847c0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2847c0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2847c4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2847c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2847c8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2847c8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2847cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2847ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2847d0: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x2847d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2847d4:
    // 0x2847d4: 0xcd1821  addu        $v1, $a2, $t5
    ctx->pc = 0x2847d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x2847d8: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2847d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2847dc: 0x1468000a  bne         $v1, $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x2847DCu;
    {
        const bool branch_taken_0x2847dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x2847dc) {
            ctx->pc = 0x284808u;
            goto label_284808;
        }
    }
    ctx->pc = 0x2847E4u;
    // 0x2847e4: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x2847e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2847e8: 0x11630043  beq         $t3, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2847E8u;
    {
        const bool branch_taken_0x2847e8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 3));
        if (branch_taken_0x2847e8) {
            ctx->pc = 0x2848F8u;
            goto label_2848f8;
        }
    }
    ctx->pc = 0x2847F0u;
    // 0x2847f0: 0x163082a  slt         $at, $t3, $v1
    ctx->pc = 0x2847f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2847f4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2847F4u;
    {
        const bool branch_taken_0x2847f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2847f4) {
            ctx->pc = 0x284808u;
            goto label_284808;
        }
    }
    ctx->pc = 0x2847FCu;
    // 0x2847fc: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x2847fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284800: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x284800u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284804: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x284804u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_284808:
    // 0x284808: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x284808u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x28480c: 0x29a3000a  slti        $v1, $t5, 0xA
    ctx->pc = 0x28480cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x284810: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x284810u;
    {
        const bool branch_taken_0x284810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x284814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284810u;
        // 0x284814: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284810) {
            ctx->pc = 0x2847D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2847d4;
        }
    }
    ctx->pc = 0x284818u;
    // 0x284818: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x284818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28481c: 0x15430034  bne         $t2, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x28481Cu;
    {
        const bool branch_taken_0x28481c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        if (branch_taken_0x28481c) {
            ctx->pc = 0x2848F0u;
            goto label_2848f0;
        }
    }
    ctx->pc = 0x284824u;
    // 0x284824: 0x25830001  addiu       $v1, $t4, 0x1
    ctx->pc = 0x284824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x284828: 0x29250002  slti        $a1, $t1, 0x2
    ctx->pc = 0x284828u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x28482c: 0x34040  sll         $t0, $v1, 1
    ctx->pc = 0x28482cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x284830: 0x3c07fffe  lui         $a3, 0xFFFE
    ctx->pc = 0x284830u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65534 << 16));
    // 0x284834: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x284834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x284838: 0x34e9ffff  ori         $t1, $a3, 0xFFFF
    ctx->pc = 0x284838u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x28483c: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x28483cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x284840: 0x875021  addu        $t2, $a0, $a3
    ctx->pc = 0x284840u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x284844: 0x2408f6ff  addiu       $t0, $zero, -0x901
    ctx->pc = 0x284844u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964991));
    // 0x284848: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x284848u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x28484c: 0xe93824  and         $a3, $a3, $t1
    ctx->pc = 0x28484cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 9));
    // 0x284850: 0xad470000  sw          $a3, 0x0($t2)
    ctx->pc = 0x284850u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 7));
    // 0x284854: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x284854u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x284858: 0xe83824  and         $a3, $a3, $t0
    ctx->pc = 0x284858u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x28485c: 0xad470000  sw          $a3, 0x0($t2)
    ctx->pc = 0x28485cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 7));
    // 0x284860: 0x8d470004  lw          $a3, 0x4($t2)
    ctx->pc = 0x284860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x284864: 0xe93824  and         $a3, $a3, $t1
    ctx->pc = 0x284864u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 9));
    // 0x284868: 0xad470004  sw          $a3, 0x4($t2)
    ctx->pc = 0x284868u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 7));
    // 0x28486c: 0x8d470004  lw          $a3, 0x4($t2)
    ctx->pc = 0x28486cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x284870: 0xe83824  and         $a3, $a3, $t0
    ctx->pc = 0x284870u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x284874: 0xad470004  sw          $a3, 0x4($t2)
    ctx->pc = 0x284874u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 7));
    // 0x284878: 0x8d470008  lw          $a3, 0x8($t2)
    ctx->pc = 0x284878u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x28487c: 0xe93824  and         $a3, $a3, $t1
    ctx->pc = 0x28487cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 9));
    // 0x284880: 0xad470008  sw          $a3, 0x8($t2)
    ctx->pc = 0x284880u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 7));
    // 0x284884: 0x8d470008  lw          $a3, 0x8($t2)
    ctx->pc = 0x284884u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x284888: 0xe83824  and         $a3, $a3, $t0
    ctx->pc = 0x284888u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x28488c: 0x14a00018  bnez        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x28488Cu;
    {
        const bool branch_taken_0x28488c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x284890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28488Cu;
        // 0x284890: 0xad470008  sw          $a3, 0x8($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28488c) {
            ctx->pc = 0x2848F0u;
            goto label_2848f0;
        }
    }
    ctx->pc = 0x284894u;
    // 0x284894: 0x3c05fffd  lui         $a1, 0xFFFD
    ctx->pc = 0x284894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65533 << 16));
    // 0x284898: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x284898u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28489c: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x28489cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2848a0: 0x34a7ffff  ori         $a3, $a1, 0xFFFF
    ctx->pc = 0x2848a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_2848a4:
    // 0x2848a4: 0x1123000e  beq         $t1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2848A4u;
    {
        const bool branch_taken_0x2848a4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x2848a4) {
            ctx->pc = 0x2848E0u;
            goto label_2848e0;
        }
    }
    ctx->pc = 0x2848ACu;
    // 0x2848ac: 0xc92821  addu        $a1, $a2, $t1
    ctx->pc = 0x2848acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2848b0: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x2848b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2848b4: 0x14a8000a  bne         $a1, $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x2848B4u;
    {
        const bool branch_taken_0x2848b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        if (branch_taken_0x2848b4) {
            ctx->pc = 0x2848E0u;
            goto label_2848e0;
        }
    }
    ctx->pc = 0x2848BCu;
    // 0x2848bc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2848bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2848c0: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x2848c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x2848c4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2848c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2848c8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x2848c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2848cc: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x2848ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x2848d0: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x2848d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x2848d4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x2848d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2848d8: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x2848d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x2848dc: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x2848dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_2848e0:
    // 0x2848e0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2848e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2848e4: 0x2925000b  slti        $a1, $t1, 0xB
    ctx->pc = 0x2848e4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2848e8: 0x14a0ffee  bnez        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2848E8u;
    {
        const bool branch_taken_0x2848e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2848ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2848E8u;
        // 0x2848ec: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2848e8) {
            ctx->pc = 0x2848A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2848a4;
        }
    }
    ctx->pc = 0x2848F0u;
label_2848f0:
    // 0x2848f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2848F0u;
    {
        const bool branch_taken_0x2848f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2848f0) {
            ctx->pc = 0x284900u;
            goto label_284900;
        }
    }
    ctx->pc = 0x2848F8u;
label_2848f8:
    // 0x2848f8: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x2848F8u;
    {
        const bool branch_taken_0x2848f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2848FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2848F8u;
        // 0x2848fc: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2848f8) {
            ctx->pc = 0x284808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284808;
        }
    }
    ctx->pc = 0x284900u;
label_284900:
    // 0x284900: 0x3e00008  jr          $ra
    ctx->pc = 0x284900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284908u;
    // 0x284908: 0x0  nop
    ctx->pc = 0x284908u;
    // NOP
    // 0x28490c: 0x0  nop
    ctx->pc = 0x28490cu;
    // NOP
    ctx->pc = 0x284910u;
}
