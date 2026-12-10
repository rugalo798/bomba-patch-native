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

// Function: sub_0034A8B0
// Address: 0x34a8b0 - 0x34a960
void sub_0034A8B0_0x34a8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034A8B0_0x34a8b0");
#endif

    switch (ctx->pc) {
        case 0x34a8fcu: goto label_34a8fc;
        case 0x34a904u: goto label_34a904;
        case 0x34a92cu: goto label_34a92c;
        case 0x34a934u: goto label_34a934;
        case 0x34a940u: goto label_34a940;
        case 0x34a948u: goto label_34a948;
        case 0x34a950u: goto label_34a950;
        default: break;
    }

    ctx->pc = 0x34a8b0u;

    // 0x34a8b0: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x34a8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x34a8b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x34a8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34a8b8: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x34A8B8u;
    {
        const bool branch_taken_0x34a8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a8b8) {
            ctx->pc = 0x34A8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A8B8u;
            // 0x34a8bc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A934u;
            goto label_34a934;
        }
    }
    ctx->pc = 0x34A8C0u;
    // 0x34a8c0: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x34a8c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x34a8c4: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x34a8c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34a8c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34a8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34a8cc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x34a8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x34a8d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x34a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x34a8d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34a8d8: 0x84450028  lh          $a1, 0x28($v0)
    ctx->pc = 0x34a8d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x34a8dc: 0x84660028  lh          $a2, 0x28($v1)
    ctx->pc = 0x34a8dcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x34a8e0: 0x54a60008  bnel        $a1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x34A8E0u;
    {
        const bool branch_taken_0x34a8e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x34a8e0) {
            ctx->pc = 0x34A8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A8E0u;
            // 0x34a8e4: 0xa61823  subu        $v1, $a1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A904u;
            goto label_34a904;
        }
    }
    ctx->pc = 0x34A8E8u;
    // 0x34a8e8: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34A8E8u;
    {
        const bool branch_taken_0x34a8e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a8e8) {
            ctx->pc = 0x34A8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A8E8u;
            // 0x34a8ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A8FCu;
            goto label_34a8fc;
        }
    }
    ctx->pc = 0x34A8F0u;
    // 0x34a8f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x34a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34a8f4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x34A8F4u;
    {
        const bool branch_taken_0x34a8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8F4u;
        // 0x34a8f8: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a8f4) {
            ctx->pc = 0x34A92Cu;
            goto label_34a92c;
        }
    }
    ctx->pc = 0x34A8FCu;
label_34a8fc:
    // 0x34a8fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x34A8FCu;
    {
        const bool branch_taken_0x34a8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8FCu;
        // 0x34a900: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a8fc) {
            ctx->pc = 0x34A92Cu;
            goto label_34a92c;
        }
    }
    ctx->pc = 0x34A904u;
label_34a904:
    // 0x34a904: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x34a904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34a908: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x34A908u;
    {
        const bool branch_taken_0x34a908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a908) {
            ctx->pc = 0x34A90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A908u;
            // 0x34a90c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A940u;
            goto label_34a940;
        }
    }
    ctx->pc = 0x34A910u;
    // 0x34a910: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x34a910u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x34a914: 0x5020000c  beql        $at, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x34A914u;
    {
        const bool branch_taken_0x34a914 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a914) {
            ctx->pc = 0x34A918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A914u;
            // 0x34a918: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A948u;
            goto label_34a948;
        }
    }
    ctx->pc = 0x34A91Cu;
    // 0x34a91c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34A91Cu;
    {
        const bool branch_taken_0x34a91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a91c) {
            ctx->pc = 0x34A92Cu;
            goto label_34a92c;
        }
    }
    ctx->pc = 0x34A924u;
    // 0x34a924: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x34a924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x34a928: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x34a928u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
label_34a92c:
    // 0x34a92c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x34A92Cu;
    {
        const bool branch_taken_0x34a92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A92Cu;
        // 0x34a930: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a92c) {
            ctx->pc = 0x34A950u;
            goto label_34a950;
        }
    }
    ctx->pc = 0x34A934u;
label_34a934:
    // 0x34a934: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34a934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a938: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x34A938u;
    {
        const bool branch_taken_0x34a938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A938u;
        // 0x34a93c: 0xac830020  sw          $v1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a938) {
            ctx->pc = 0x34A950u;
            goto label_34a950;
        }
    }
    ctx->pc = 0x34A940u;
label_34a940:
    // 0x34a940: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x34A940u;
    {
        const bool branch_taken_0x34a940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A940u;
        // 0x34a944: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a940) {
            ctx->pc = 0x34A92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a92c;
        }
    }
    ctx->pc = 0x34A948u;
label_34a948:
    // 0x34a948: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x34A948u;
    {
        const bool branch_taken_0x34a948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A948u;
        // 0x34a94c: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a948) {
            ctx->pc = 0x34A92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a92c;
        }
    }
    ctx->pc = 0x34A950u;
label_34a950:
    // 0x34a950: 0x3e00008  jr          $ra
    ctx->pc = 0x34A950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A958u;
    // 0x34a958: 0x0  nop
    ctx->pc = 0x34a958u;
    // NOP
    // 0x34a95c: 0x0  nop
    ctx->pc = 0x34a95cu;
    // NOP
    ctx->pc = 0x34a960u;
}
