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

// Function: sub_001115A8
// Address: 0x1115a8 - 0x111650
void sub_001115A8_0x1115a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001115A8_0x1115a8");
#endif

    switch (ctx->pc) {
        case 0x1115a8u: goto label_1115a8;
        case 0x1115acu: goto label_1115ac;
        case 0x1115b0u: goto label_1115b0;
        case 0x1115b4u: goto label_1115b4;
        case 0x1115b8u: goto label_1115b8;
        case 0x1115bcu: goto label_1115bc;
        case 0x1115c0u: goto label_1115c0;
        case 0x1115c4u: goto label_1115c4;
        case 0x1115c8u: goto label_1115c8;
        case 0x1115ccu: goto label_1115cc;
        case 0x1115d0u: goto label_1115d0;
        case 0x1115d4u: goto label_1115d4;
        case 0x1115d8u: goto label_1115d8;
        case 0x1115dcu: goto label_1115dc;
        case 0x1115e0u: goto label_1115e0;
        case 0x1115e4u: goto label_1115e4;
        case 0x1115e8u: goto label_1115e8;
        case 0x1115ecu: goto label_1115ec;
        case 0x1115f0u: goto label_1115f0;
        case 0x1115f4u: goto label_1115f4;
        case 0x1115f8u: goto label_1115f8;
        case 0x1115fcu: goto label_1115fc;
        case 0x111600u: goto label_111600;
        case 0x111604u: goto label_111604;
        case 0x111608u: goto label_111608;
        case 0x11160cu: goto label_11160c;
        case 0x111610u: goto label_111610;
        case 0x111614u: goto label_111614;
        case 0x111618u: goto label_111618;
        case 0x11161cu: goto label_11161c;
        case 0x111620u: goto label_111620;
        case 0x111624u: goto label_111624;
        case 0x111628u: goto label_111628;
        case 0x11162cu: goto label_11162c;
        case 0x111630u: goto label_111630;
        case 0x111634u: goto label_111634;
        case 0x111638u: goto label_111638;
        case 0x11163cu: goto label_11163c;
        case 0x111640u: goto label_111640;
        case 0x111644u: goto label_111644;
        case 0x111648u: goto label_111648;
        case 0x11164cu: goto label_11164c;
        default: break;
    }

    ctx->pc = 0x1115a8u;

label_1115a8:
    // 0x1115a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1115a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1115ac:
    // 0x1115ac: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1115acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_1115b0:
    // 0x1115b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1115b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1115b4:
    // 0x1115b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1115b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1115b8:
    // 0x1115b8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1115b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1115bc:
    // 0x1115bc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1115bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_1115c0:
    // 0x1115c0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_1115c4:
    if (ctx->pc == 0x1115C4u) {
        ctx->pc = 0x1115C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115C0u;
        // 0x1115c4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1115C8u;
        goto label_1115c8;
    }
    ctx->pc = 0x1115C0u;
    {
        const bool branch_taken_0x1115c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1115C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115C0u;
        // 0x1115c4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1115c0) {
            ctx->pc = 0x1115D8u;
            goto label_1115d8;
        }
    }
    ctx->pc = 0x1115C8u;
label_1115c8:
    // 0x1115c8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1115c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_1115cc:
    // 0x1115cc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1115ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1115d0:
    // 0x1115d0: 0x10000005  b           . + 4 + (0x5 << 2)
label_1115d4:
    if (ctx->pc == 0x1115D4u) {
        ctx->pc = 0x1115D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115D0u;
        // 0x1115d4: 0x24422ac8  addiu       $v0, $v0, 0x2AC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1115D8u;
        goto label_1115d8;
    }
    ctx->pc = 0x1115D0u;
    {
        const bool branch_taken_0x1115d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1115D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115D0u;
        // 0x1115d4: 0x24422ac8  addiu       $v0, $v0, 0x2AC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1115d0) {
            ctx->pc = 0x1115E8u;
            goto label_1115e8;
        }
    }
    ctx->pc = 0x1115D8u;
label_1115d8:
    // 0x1115d8: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1115d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
label_1115dc:
    // 0x1115dc: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x1115dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
label_1115e0:
    // 0x1115e0: 0x8c425238  lw          $v0, 0x5238($v0)
    ctx->pc = 0x1115e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21048)));
label_1115e4:
    // 0x1115e4: 0x8c63523c  lw          $v1, 0x523C($v1)
    ctx->pc = 0x1115e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21052)));
label_1115e8:
    // 0x1115e8: 0x380902d  daddu       $s2, $gp, $zero
    ctx->pc = 0x1115e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1115ec:
    // 0x1115ec: 0x1860000f  blez        $v1, . + 4 + (0xF << 2)
label_1115f0:
    if (ctx->pc == 0x1115F0u) {
        ctx->pc = 0x1115F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115ECu;
        // 0x1115f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1115F4u;
        goto label_1115f4;
    }
    ctx->pc = 0x1115ECu;
    {
        const bool branch_taken_0x1115ec = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1115F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115ECu;
        // 0x1115f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1115ec) {
            ctx->pc = 0x11162Cu;
            goto label_11162c;
        }
    }
    ctx->pc = 0x1115F4u;
label_1115f4:
    // 0x1115f4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1115f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1115f8:
    // 0x1115f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1115f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1115fc:
    // 0x1115fc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_111600:
    if (ctx->pc == 0x111600u) {
        ctx->pc = 0x111600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115FCu;
        // 0x111600: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111604u;
        goto label_111604;
    }
    ctx->pc = 0x1115FCu;
    {
        const bool branch_taken_0x1115fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1115fc) {
            ctx->pc = 0x111600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1115FCu;
            // 0x111600: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111624u;
            goto label_111624;
        }
    }
    ctx->pc = 0x111604u;
label_111604:
    // 0x111604: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x111604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_111608:
    // 0x111608: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x111608u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_11160c:
    // 0x11160c: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x11160cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111610:
    // 0x111610: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x111610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_111614:
    // 0x111614: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x111614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_111618:
    // 0x111618: 0xc0f809  jalr        $a2
label_11161c:
    if (ctx->pc == 0x11161Cu) {
        ctx->pc = 0x11161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111618u;
        // 0x11161c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111620u;
        goto label_111620;
    }
    ctx->pc = 0x111618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x111620u);
        ctx->pc = 0x11161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111618u;
        // 0x11161c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111618u, 0x111620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x111620u;
label_111620:
    // 0x111620: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x111620u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_111624:
    // 0x111624: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
label_111628:
    if (ctx->pc == 0x111628u) {
        ctx->pc = 0x111628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111624u;
        // 0x111628: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11162Cu;
        goto label_11162c;
    }
    ctx->pc = 0x111624u;
    {
        const bool branch_taken_0x111624 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x111628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111624u;
        // 0x111628: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111624) {
            ctx->pc = 0x1115F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1115f8;
        }
    }
    ctx->pc = 0x11162Cu;
label_11162c:
    // 0x11162c: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x11162cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_111630:
    // 0x111630: 0x240e02d  daddu       $gp, $s2, $zero
    ctx->pc = 0x111630u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_111634:
    // 0x111634: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x111634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_111638:
    // 0x111638: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x111638u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_11163c:
    // 0x11163c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11163cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_111640:
    // 0x111640: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x111640u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_111644:
    // 0x111644: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111644u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_111648:
    // 0x111648: 0x3e00008  jr          $ra
label_11164c:
    if (ctx->pc == 0x11164Cu) {
        ctx->pc = 0x11164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111648u;
        // 0x11164c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111650u;
        goto label_fallthrough_0x111648;
    }
    ctx->pc = 0x111648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111648u;
        // 0x11164c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x111648:
    ctx->pc = 0x111650u;
}
