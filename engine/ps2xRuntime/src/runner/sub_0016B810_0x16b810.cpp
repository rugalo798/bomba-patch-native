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

// Function: sub_0016B810
// Address: 0x16b810 - 0x16b8c8
void sub_0016B810_0x16b810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B810_0x16b810");
#endif

    switch (ctx->pc) {
        case 0x16b828u: goto label_16b828;
        case 0x16b860u: goto label_16b860;
        case 0x16b87cu: goto label_16b87c;
        case 0x16b890u: goto label_16b890;
        case 0x16b89cu: goto label_16b89c;
        default: break;
    }

    ctx->pc = 0x16b810u;

    // 0x16b810: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16b810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16b814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b818: 0x24449ba0  addiu       $a0, $v0, -0x6460
    ctx->pc = 0x16b818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    // 0x16b81c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x16b81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b820: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x16b820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16b824: 0x0  nop
    ctx->pc = 0x16b824u;
    // NOP
label_16b828:
    // 0x16b828: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x16b828u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16b82c: 0x54470005  bnel        $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x16B82Cu;
    {
        const bool branch_taken_0x16b82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x16b82c) {
            ctx->pc = 0x16B830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B82Cu;
            // 0x16b830: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B844u;
            goto label_16b844;
        }
    }
    ctx->pc = 0x16B834u;
    // 0x16b834: 0x80830002  lb          $v1, 0x2($a0)
    ctx->pc = 0x16b834u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x16b838: 0x10660007  beq         $v1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x16B838u;
    {
        const bool branch_taken_0x16b838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x16B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B838u;
        // 0x16b83c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b838) {
            ctx->pc = 0x16B858u;
            goto label_16b858;
        }
    }
    ctx->pc = 0x16B840u;
    // 0x16b840: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16b840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_16b844:
    // 0x16b844: 0x28a2000d  slti        $v0, $a1, 0xD
    ctx->pc = 0x16b844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x16b848: 0x0  nop
    ctx->pc = 0x16b848u;
    // NOP
    // 0x16b84c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x16B84Cu;
    {
        const bool branch_taken_0x16b84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B84Cu;
        // 0x16b850: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b84c) {
            ctx->pc = 0x16B828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b828;
        }
    }
    ctx->pc = 0x16B854u;
    // 0x16b854: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16b854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16b858:
    // 0x16b858: 0x3e00008  jr          $ra
    ctx->pc = 0x16B858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B860u;
label_16b860:
    // 0x16b860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16b860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16b864: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16b868: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b86c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16b870: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16b870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16b874: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16B874u;
    SET_GPR_U32(ctx, 31, 0x16B87Cu);
    ctx->pc = 0x16B878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B874u;
    // 0x16b878: 0x24044000  addiu       $a0, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16B874u, 0x16B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B87Cu;
label_16b87c:
    // 0x16b87c: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x16b87cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x16b880: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x16b880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x16b884: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16b884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b888: 0xc05a30e  jal         func_168C38
    ctx->pc = 0x16B888u;
    SET_GPR_U32(ctx, 31, 0x16B890u);
    ctx->pc = 0x16B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B888u;
    // 0x16b88c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168C38u, 0x16B888u, 0x16B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B890u;
label_16b890:
    // 0x16b890: 0x24044001  addiu       $a0, $zero, 0x4001
    ctx->pc = 0x16b890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16385));
    // 0x16b894: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16B894u;
    SET_GPR_U32(ctx, 31, 0x16B89Cu);
    ctx->pc = 0x16B898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B894u;
    // 0x16b898: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16B894u, 0x16B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B89Cu;
label_16b89c:
    // 0x16b89c: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16B89Cu;
    {
        const bool branch_taken_0x16b89c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x16B8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B89Cu;
        // 0x16b8a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b89c) {
            ctx->pc = 0x16B8B0u;
            goto label_16b8b0;
        }
    }
    ctx->pc = 0x16B8A4u;
    // 0x16b8a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x16b8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16b8a8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x16b8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x16b8ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x16b8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_16b8b0:
    // 0x16b8b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b8b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b8b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b8b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b8b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16b8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x16B8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B8BCu;
        // 0x16b8c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B8C4u;
    // 0x16b8c4: 0x0  nop
    ctx->pc = 0x16b8c4u;
    // NOP
    ctx->pc = 0x16b8c8u;
}
