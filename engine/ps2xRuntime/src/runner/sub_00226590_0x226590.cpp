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

// Function: sub_00226590
// Address: 0x226590 - 0x226650
void sub_00226590_0x226590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226590_0x226590");
#endif

    switch (ctx->pc) {
        case 0x2265d8u: goto label_2265d8;
        case 0x2265e0u: goto label_2265e0;
        case 0x22660cu: goto label_22660c;
        case 0x226614u: goto label_226614;
        case 0x22661cu: goto label_22661c;
        case 0x226624u: goto label_226624;
        case 0x22662cu: goto label_22662c;
        case 0x226634u: goto label_226634;
        case 0x22663cu: goto label_22663c;
        default: break;
    }

    ctx->pc = 0x226590u;

    // 0x226590: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x226590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x226594: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x226594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x226598: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x226598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22659c: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22659Cu;
    {
        const bool branch_taken_0x22659c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22659c) {
            ctx->pc = 0x2265A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22659Cu;
            // 0x2265a0: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2265E0u;
            goto label_2265e0;
        }
    }
    ctx->pc = 0x2265A4u;
    // 0x2265a4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2265a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2265a8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2265A8u;
    {
        const bool branch_taken_0x2265a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2265a8) {
            ctx->pc = 0x2265D8u;
            goto label_2265d8;
        }
    }
    ctx->pc = 0x2265B0u;
    // 0x2265b0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2265b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2265b4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2265B4u;
    {
        const bool branch_taken_0x2265b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2265b4) {
            ctx->pc = 0x2265D8u;
            goto label_2265d8;
        }
    }
    ctx->pc = 0x2265BCu;
    // 0x2265bc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2265bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2265c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2265C0u;
    {
        const bool branch_taken_0x2265c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2265c0) {
            ctx->pc = 0x2265D8u;
            goto label_2265d8;
        }
    }
    ctx->pc = 0x2265C8u;
    // 0x2265c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2265C8u;
    {
        const bool branch_taken_0x2265c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2265c8) {
            ctx->pc = 0x2265D8u;
            goto label_2265d8;
        }
    }
    ctx->pc = 0x2265D0u;
    // 0x2265d0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2265D0u;
    {
        const bool branch_taken_0x2265d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265D0u;
        // 0x2265d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265d0) {
            ctx->pc = 0x226640u;
            goto label_226640;
        }
    }
    ctx->pc = 0x2265D8u;
label_2265d8:
    // 0x2265d8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2265D8u;
    {
        const bool branch_taken_0x2265d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265D8u;
        // 0x2265dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265d8) {
            ctx->pc = 0x226640u;
            goto label_226640;
        }
    }
    ctx->pc = 0x2265E0u;
label_2265e0:
    // 0x2265e0: 0x2442fff1  addiu       $v0, $v0, -0xF
    ctx->pc = 0x2265e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967281));
    // 0x2265e4: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x2265e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2265e8: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x2265E8u;
    {
        const bool branch_taken_0x2265e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2265e8) {
            ctx->pc = 0x22663Cu;
            goto label_22663c;
        }
    }
    ctx->pc = 0x2265F0u;
    // 0x2265f0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2265f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2265f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2265f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2265f8: 0x246390e0  addiu       $v1, $v1, -0x6F20
    ctx->pc = 0x2265f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938848));
    // 0x2265fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2265fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x226600: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x226600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x226604: 0x400008  jr          $v0
    ctx->pc = 0x226604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22660Cu: goto label_22660c;
            case 0x226614u: goto label_226614;
            case 0x22661Cu: goto label_22661c;
            case 0x226624u: goto label_226624;
            case 0x22662Cu: goto label_22662c;
            case 0x226634u: goto label_226634;
            case 0x22663Cu: goto label_22663c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22660Cu;
label_22660c:
    // 0x22660c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22660Cu;
    {
        const bool branch_taken_0x22660c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22660Cu;
        // 0x226610: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22660c) {
            ctx->pc = 0x226640u;
            goto label_226640;
        }
    }
    ctx->pc = 0x226614u;
label_226614:
    // 0x226614: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x226614u;
    {
        const bool branch_taken_0x226614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226614u;
        // 0x226618: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226614) {
            ctx->pc = 0x226640u;
            goto label_226640;
        }
    }
    ctx->pc = 0x22661Cu;
label_22661c:
    // 0x22661c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22661Cu;
    {
        const bool branch_taken_0x22661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22661Cu;
        // 0x226620: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22661c) {
            ctx->pc = 0x226640u;
            goto label_226640;
        }
    }
    ctx->pc = 0x226624u;
label_226624:
    // 0x226624: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x226624u;
    {
        const bool branch_taken_0x226624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226624u;
        // 0x226628: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226624) {
            ctx->pc = 0x226640u;
            goto label_226640;
        }
    }
    ctx->pc = 0x22662Cu;
label_22662c:
    // 0x22662c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22662Cu;
    {
        const bool branch_taken_0x22662c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22662Cu;
        // 0x226630: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22662c) {
            ctx->pc = 0x226640u;
            goto label_226640;
        }
    }
    ctx->pc = 0x226634u;
label_226634:
    // 0x226634: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x226634u;
    {
        const bool branch_taken_0x226634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226634u;
        // 0x226638: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226634) {
            ctx->pc = 0x226640u;
            goto label_226640;
        }
    }
    ctx->pc = 0x22663Cu;
label_22663c:
    // 0x22663c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_226640:
    // 0x226640: 0x3e00008  jr          $ra
    ctx->pc = 0x226640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226648u;
    // 0x226648: 0x0  nop
    ctx->pc = 0x226648u;
    // NOP
    // 0x22664c: 0x0  nop
    ctx->pc = 0x22664cu;
    // NOP
    ctx->pc = 0x226650u;
}
