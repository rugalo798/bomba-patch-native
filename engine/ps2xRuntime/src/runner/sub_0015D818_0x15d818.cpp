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

// Function: sub_0015D818
// Address: 0x15d818 - 0x15d8c8
void sub_0015D818_0x15d818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D818_0x15d818");
#endif

    switch (ctx->pc) {
        case 0x15d838u: goto label_15d838;
        case 0x15d848u: goto label_15d848;
        case 0x15d850u: goto label_15d850;
        case 0x15d858u: goto label_15d858;
        case 0x15d86cu: goto label_15d86c;
        default: break;
    }

    ctx->pc = 0x15d818u;

    // 0x15d818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15d818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15d81c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15d81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15d820: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15d820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d824: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15d824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15d828: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15d828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15d82c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x15d82cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x15d830: 0xc054f44  jal         func_153D10
    ctx->pc = 0x15D830u;
    SET_GPR_U32(ctx, 31, 0x15D838u);
    ctx->pc = 0x15D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D830u;
    // 0x15d834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153D10u, 0x15D830u, 0x15D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D838u;
label_15d838:
    // 0x15d838: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15D838u;
    {
        const bool branch_taken_0x15d838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d838) {
            ctx->pc = 0x15D848u;
            goto label_15d848;
        }
    }
    ctx->pc = 0x15D840u;
    // 0x15d840: 0xc057496  jal         func_15D258
    ctx->pc = 0x15D840u;
    SET_GPR_U32(ctx, 31, 0x15D848u);
    ctx->pc = 0x15D844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D840u;
    // 0x15d844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D258u, 0x15D840u, 0x15D848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D848u;
label_15d848:
    // 0x15d848: 0xc055100  jal         func_154400
    ctx->pc = 0x15D848u;
    SET_GPR_U32(ctx, 31, 0x15D850u);
    ctx->pc = 0x15D84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D848u;
    // 0x15d84c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154400u, 0x15D848u, 0x15D850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D850u;
label_15d850:
    // 0x15d850: 0xc054f44  jal         func_153D10
    ctx->pc = 0x15D850u;
    SET_GPR_U32(ctx, 31, 0x15D858u);
    ctx->pc = 0x15D854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D850u;
    // 0x15d854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153D10u, 0x15D850u, 0x15D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D858u;
label_15d858:
    // 0x15d858: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x15d858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15d85c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15D85Cu;
    {
        const bool branch_taken_0x15d85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15d85c) {
            ctx->pc = 0x15D860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D85Cu;
            // 0x15d860: 0x86040098  lh          $a0, 0x98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D870u;
            goto label_15d870;
        }
    }
    ctx->pc = 0x15D864u;
    // 0x15d864: 0xc057570  jal         func_15D5C0
    ctx->pc = 0x15D864u;
    SET_GPR_U32(ctx, 31, 0x15D86Cu);
    ctx->pc = 0x15D868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D864u;
    // 0x15d868: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D5C0u, 0x15D864u, 0x15D86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D86Cu;
label_15d86c:
    // 0x15d86c: 0x86040098  lh          $a0, 0x98($s0)
    ctx->pc = 0x15d86cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
label_15d870:
    // 0x15d870: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x15d870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x15d874: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15D874u;
    {
        const bool branch_taken_0x15d874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x15D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D874u;
        // 0x15d878: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d874) {
            ctx->pc = 0x15D89Cu;
            goto label_15d89c;
        }
    }
    ctx->pc = 0x15D87Cu;
    // 0x15d87c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15D87Cu;
    {
        const bool branch_taken_0x15d87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x15D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D87Cu;
        // 0x15d880: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d87c) {
            ctx->pc = 0x15D89Cu;
            goto label_15d89c;
        }
    }
    ctx->pc = 0x15D884u;
    // 0x15d884: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15D884u;
    {
        const bool branch_taken_0x15d884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x15D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D884u;
        // 0x15d888: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d884) {
            ctx->pc = 0x15D89Cu;
            goto label_15d89c;
        }
    }
    ctx->pc = 0x15D88Cu;
    // 0x15d88c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15D88Cu;
    {
        const bool branch_taken_0x15d88c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x15D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D88Cu;
        // 0x15d890: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d88c) {
            ctx->pc = 0x15D89Cu;
            goto label_15d89c;
        }
    }
    ctx->pc = 0x15D894u;
    // 0x15d894: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15D894u;
    {
        const bool branch_taken_0x15d894 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x15D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D894u;
        // 0x15d898: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d894) {
            ctx->pc = 0x15D8B8u;
            goto label_15d8b8;
        }
    }
    ctx->pc = 0x15D89Cu;
label_15d89c:
    // 0x15d89c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d8a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15d8a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15d8a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15d8a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d8a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15d8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15d8ac: 0x80575e2  j           func_15D788
    ctx->pc = 0x15D8ACu;
    ctx->pc = 0x15D8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D8ACu;
    // 0x15d8b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D788u, 0x15D8ACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15D8B4u;
    // 0x15d8b4: 0x0  nop
    ctx->pc = 0x15d8b4u;
    // NOP
label_15d8b8:
    // 0x15d8b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15d8b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15d8bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15d8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15d8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x15D8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D8C0u;
        // 0x15d8c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D8C8u;
}
