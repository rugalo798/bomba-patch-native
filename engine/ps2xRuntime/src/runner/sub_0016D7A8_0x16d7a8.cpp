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

// Function: sub_0016D7A8
// Address: 0x16d7a8 - 0x16da60
void sub_0016D7A8_0x16d7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D7A8_0x16d7a8");
#endif

    switch (ctx->pc) {
        case 0x16d7c0u: goto label_16d7c0;
        case 0x16d7c8u: goto label_16d7c8;
        case 0x16d7d8u: goto label_16d7d8;
        case 0x16d7f0u: goto label_16d7f0;
        case 0x16d7f8u: goto label_16d7f8;
        case 0x16d808u: goto label_16d808;
        case 0x16d828u: goto label_16d828;
        case 0x16d830u: goto label_16d830;
        case 0x16d854u: goto label_16d854;
        case 0x16d898u: goto label_16d898;
        case 0x16d8b0u: goto label_16d8b0;
        case 0x16d8b8u: goto label_16d8b8;
        case 0x16d8d0u: goto label_16d8d0;
        case 0x16d90cu: goto label_16d90c;
        case 0x16d948u: goto label_16d948;
        case 0x16d950u: goto label_16d950;
        case 0x16d968u: goto label_16d968;
        case 0x16d9a4u: goto label_16d9a4;
        case 0x16d9e0u: goto label_16d9e0;
        case 0x16d9e8u: goto label_16d9e8;
        case 0x16da00u: goto label_16da00;
        case 0x16da3cu: goto label_16da3c;
        default: break;
    }

    ctx->pc = 0x16d7a8u;

    // 0x16d7a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d7ac: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D7ACu;
    {
        const bool branch_taken_0x16d7ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7ACu;
        // 0x16d7b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d7ac) {
            ctx->pc = 0x16D7C8u;
            goto label_16d7c8;
        }
    }
    ctx->pc = 0x16D7B4u;
    // 0x16d7b4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d7b8: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D7B8u;
    SET_GPR_U32(ctx, 31, 0x16D7C0u);
    ctx->pc = 0x16D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D7B8u;
    // 0x16d7bc: 0x2484d118  addiu       $a0, $a0, -0x2EE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D7B8u, 0x16D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D7C0u;
label_16d7c0:
    // 0x16d7c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16D7C0u;
    {
        const bool branch_taken_0x16d7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7C0u;
        // 0x16d7c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d7c0) {
            ctx->pc = 0x16D7CCu;
            goto label_16d7cc;
        }
    }
    ctx->pc = 0x16D7C8u;
label_16d7c8:
    // 0x16d7c8: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x16d7c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_16d7cc:
    // 0x16d7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x16D7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7D0u;
        // 0x16d7d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D7D8u;
label_16d7d8:
    // 0x16d7d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d7dc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D7DCu;
    {
        const bool branch_taken_0x16d7dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7DCu;
        // 0x16d7e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d7dc) {
            ctx->pc = 0x16D7F8u;
            goto label_16d7f8;
        }
    }
    ctx->pc = 0x16D7E4u;
    // 0x16d7e4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d7e8: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D7E8u;
    SET_GPR_U32(ctx, 31, 0x16D7F0u);
    ctx->pc = 0x16D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D7E8u;
    // 0x16d7ec: 0x2484d148  addiu       $a0, $a0, -0x2EB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D7E8u, 0x16D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D7F0u;
label_16d7f0:
    // 0x16d7f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16D7F0u;
    {
        const bool branch_taken_0x16d7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7F0u;
        // 0x16d7f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d7f0) {
            ctx->pc = 0x16D7FCu;
            goto label_16d7fc;
        }
    }
    ctx->pc = 0x16D7F8u;
label_16d7f8:
    // 0x16d7f8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x16d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_16d7fc:
    // 0x16d7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d800: 0x3e00008  jr          $ra
    ctx->pc = 0x16D800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D800u;
        // 0x16d804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D808u;
label_16d808:
    // 0x16d808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d80c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x16d80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16d814: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D814u;
    {
        const bool branch_taken_0x16d814 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D814u;
        // 0x16d818: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d814) {
            ctx->pc = 0x16D830u;
            goto label_16d830;
        }
    }
    ctx->pc = 0x16D81Cu;
    // 0x16d81c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d81cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d820: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D820u;
    SET_GPR_U32(ctx, 31, 0x16D828u);
    ctx->pc = 0x16D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D820u;
    // 0x16d824: 0x2484d178  addiu       $a0, $a0, -0x2E88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D820u, 0x16D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D828u;
label_16d828:
    // 0x16d828: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x16D828u;
    {
        const bool branch_taken_0x16d828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D828u;
        // 0x16d82c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d828) {
            ctx->pc = 0x16D88Cu;
            goto label_16d88c;
        }
    }
    ctx->pc = 0x16D830u;
label_16d830:
    // 0x16d830: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D830u;
    {
        const bool branch_taken_0x16d830 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x16D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D830u;
        // 0x16d834: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d830) {
            ctx->pc = 0x16D84Cu;
            goto label_16d84c;
        }
    }
    ctx->pc = 0x16D838u;
    // 0x16d838: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x16d838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x16d83c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x16d83cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16d840: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D840u;
    {
        const bool branch_taken_0x16d840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d840) {
            ctx->pc = 0x16D844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D840u;
            // 0x16d844: 0x8cc50020  lw          $a1, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D860u;
            goto label_16d860;
        }
    }
    ctx->pc = 0x16D848u;
    // 0x16d848: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16d84c:
    // 0x16d84c: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D84Cu;
    SET_GPR_U32(ctx, 31, 0x16D854u);
    ctx->pc = 0x16D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D84Cu;
    // 0x16d850: 0x2484d1a8  addiu       $a0, $a0, -0x2E58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D84Cu, 0x16D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D854u;
label_16d854:
    // 0x16d854: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16D854u;
    {
        const bool branch_taken_0x16d854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D854u;
        // 0x16d858: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d854) {
            ctx->pc = 0x16D88Cu;
            goto label_16d88c;
        }
    }
    ctx->pc = 0x16D85Cu;
    // 0x16d85c: 0x0  nop
    ctx->pc = 0x16d85cu;
    // NOP
label_16d860:
    // 0x16d860: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x16d860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x16d864: 0x24a4000f  addiu       $a0, $a1, 0xF
    ctx->pc = 0x16d864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x16d868: 0x28a30000  slti        $v1, $a1, 0x0
    ctx->pc = 0x16d868u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16d86c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x16d86cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d870: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x16d870u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x16d874: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x16d874u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x16d878: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x16d878u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16d87c: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x16d87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x16d880: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x16d880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x16d884: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x16d884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x16d888: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x16d888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_16d88c:
    // 0x16d88c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d890: 0x3e00008  jr          $ra
    ctx->pc = 0x16D890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D890u;
        // 0x16d894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D898u;
label_16d898:
    // 0x16d898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d89c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D89Cu;
    {
        const bool branch_taken_0x16d89c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D89Cu;
        // 0x16d8a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d89c) {
            ctx->pc = 0x16D8B8u;
            goto label_16d8b8;
        }
    }
    ctx->pc = 0x16D8A4u;
    // 0x16d8a4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d8a8: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D8A8u;
    SET_GPR_U32(ctx, 31, 0x16D8B0u);
    ctx->pc = 0x16D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D8A8u;
    // 0x16d8ac: 0x2484d1d0  addiu       $a0, $a0, -0x2E30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D8A8u, 0x16D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D8B0u;
label_16d8b0:
    // 0x16d8b0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x16D8B0u;
    {
        const bool branch_taken_0x16d8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8B0u;
        // 0x16d8b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8b0) {
            ctx->pc = 0x16D920u;
            goto label_16d920;
        }
    }
    ctx->pc = 0x16D8B8u;
label_16d8b8:
    // 0x16d8b8: 0x24860038  addiu       $a2, $a0, 0x38
    ctx->pc = 0x16d8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x16d8bc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x16d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16d8c0: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x16D8C0u;
    {
        const bool branch_taken_0x16d8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x16D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8C0u;
        // 0x16d8c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8c0) {
            ctx->pc = 0x16D8F4u;
            goto label_16d8f4;
        }
    }
    ctx->pc = 0x16D8C8u;
    // 0x16d8c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16d8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d8cc: 0x0  nop
    ctx->pc = 0x16d8ccu;
    // NOP
label_16d8d0:
    // 0x16d8d0: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x16d8d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x16d8d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D8D4u;
    {
        const bool branch_taken_0x16d8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8D4u;
        // 0x16d8d8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8d4) {
            ctx->pc = 0x16D8F4u;
            goto label_16d8f4;
        }
    }
    ctx->pc = 0x16D8DCu;
    // 0x16d8dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x16d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16d8e0: 0x0  nop
    ctx->pc = 0x16d8e0u;
    // NOP
    // 0x16d8e4: 0x0  nop
    ctx->pc = 0x16d8e4u;
    // NOP
    // 0x16d8e8: 0x0  nop
    ctx->pc = 0x16d8e8u;
    // NOP
    // 0x16d8ec: 0x5445fff8  bnel        $v0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16D8ECu;
    {
        const bool branch_taken_0x16d8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x16d8ec) {
            ctx->pc = 0x16D8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D8ECu;
            // 0x16d8f0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d8d0;
        }
    }
    ctx->pc = 0x16D8F4u;
label_16d8f4:
    // 0x16d8f4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16d8f8: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D8F8u;
    {
        const bool branch_taken_0x16d8f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d8f8) {
            ctx->pc = 0x16D8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D8F8u;
            // 0x16d8fc: 0x31940  sll         $v1, $v1, 5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D918u;
            goto label_16d918;
        }
    }
    ctx->pc = 0x16D900u;
    // 0x16d900: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d904: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D904u;
    SET_GPR_U32(ctx, 31, 0x16D90Cu);
    ctx->pc = 0x16D908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D904u;
    // 0x16d908: 0x2484d200  addiu       $a0, $a0, -0x2E00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D904u, 0x16D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D90Cu;
label_16d90c:
    // 0x16d90c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16D90Cu;
    {
        const bool branch_taken_0x16d90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D90Cu;
        // 0x16d910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d90c) {
            ctx->pc = 0x16D920u;
            goto label_16d920;
        }
    }
    ctx->pc = 0x16D914u;
    // 0x16d914: 0x0  nop
    ctx->pc = 0x16d914u;
    // NOP
label_16d918:
    // 0x16d918: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16d918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16d91c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x16d91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_16d920:
    // 0x16d920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d924: 0x3e00008  jr          $ra
    ctx->pc = 0x16D924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D924u;
        // 0x16d928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D92Cu;
    // 0x16d92c: 0x0  nop
    ctx->pc = 0x16d92cu;
    // NOP
    // 0x16d930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d934: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D934u;
    {
        const bool branch_taken_0x16d934 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D934u;
        // 0x16d938: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d934) {
            ctx->pc = 0x16D950u;
            goto label_16d950;
        }
    }
    ctx->pc = 0x16D93Cu;
    // 0x16d93c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d940: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D940u;
    SET_GPR_U32(ctx, 31, 0x16D948u);
    ctx->pc = 0x16D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D940u;
    // 0x16d944: 0x2484d230  addiu       $a0, $a0, -0x2DD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D940u, 0x16D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D948u;
label_16d948:
    // 0x16d948: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x16D948u;
    {
        const bool branch_taken_0x16d948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D948u;
        // 0x16d94c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d948) {
            ctx->pc = 0x16D9B8u;
            goto label_16d9b8;
        }
    }
    ctx->pc = 0x16D950u;
label_16d950:
    // 0x16d950: 0x24860038  addiu       $a2, $a0, 0x38
    ctx->pc = 0x16d950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x16d954: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x16d954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16d958: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x16D958u;
    {
        const bool branch_taken_0x16d958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x16D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D958u;
        // 0x16d95c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d958) {
            ctx->pc = 0x16D98Cu;
            goto label_16d98c;
        }
    }
    ctx->pc = 0x16D960u;
    // 0x16d960: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16d960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d964: 0x0  nop
    ctx->pc = 0x16d964u;
    // NOP
label_16d968:
    // 0x16d968: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x16d968u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x16d96c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D96Cu;
    {
        const bool branch_taken_0x16d96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D96Cu;
        // 0x16d970: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d96c) {
            ctx->pc = 0x16D98Cu;
            goto label_16d98c;
        }
    }
    ctx->pc = 0x16D974u;
    // 0x16d974: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x16d974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16d978: 0x0  nop
    ctx->pc = 0x16d978u;
    // NOP
    // 0x16d97c: 0x0  nop
    ctx->pc = 0x16d97cu;
    // NOP
    // 0x16d980: 0x0  nop
    ctx->pc = 0x16d980u;
    // NOP
    // 0x16d984: 0x5445fff8  bnel        $v0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16D984u;
    {
        const bool branch_taken_0x16d984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x16d984) {
            ctx->pc = 0x16D988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D984u;
            // 0x16d988: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d968;
        }
    }
    ctx->pc = 0x16D98Cu;
label_16d98c:
    // 0x16d98c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16d98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16d990: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D990u;
    {
        const bool branch_taken_0x16d990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16d990) {
            ctx->pc = 0x16D994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D990u;
            // 0x16d994: 0x31940  sll         $v1, $v1, 5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D9B0u;
            goto label_16d9b0;
        }
    }
    ctx->pc = 0x16D998u;
    // 0x16d998: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d99c: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D99Cu;
    SET_GPR_U32(ctx, 31, 0x16D9A4u);
    ctx->pc = 0x16D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D99Cu;
    // 0x16d9a0: 0x2484d260  addiu       $a0, $a0, -0x2DA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D99Cu, 0x16D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D9A4u;
label_16d9a4:
    // 0x16d9a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16D9A4u;
    {
        const bool branch_taken_0x16d9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9A4u;
        // 0x16d9a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d9a4) {
            ctx->pc = 0x16D9B8u;
            goto label_16d9b8;
        }
    }
    ctx->pc = 0x16D9ACu;
    // 0x16d9ac: 0x0  nop
    ctx->pc = 0x16d9acu;
    // NOP
label_16d9b0:
    // 0x16d9b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16d9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16d9b4: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x16d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_16d9b8:
    // 0x16d9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x16D9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9BCu;
        // 0x16d9c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D9C4u;
    // 0x16d9c4: 0x0  nop
    ctx->pc = 0x16d9c4u;
    // NOP
    // 0x16d9c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d9cc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D9CCu;
    {
        const bool branch_taken_0x16d9cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9CCu;
        // 0x16d9d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d9cc) {
            ctx->pc = 0x16D9E8u;
            goto label_16d9e8;
        }
    }
    ctx->pc = 0x16D9D4u;
    // 0x16d9d4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d9d8: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16D9D8u;
    SET_GPR_U32(ctx, 31, 0x16D9E0u);
    ctx->pc = 0x16D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D9D8u;
    // 0x16d9dc: 0x2484d290  addiu       $a0, $a0, -0x2D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16D9D8u, 0x16D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D9E0u;
label_16d9e0:
    // 0x16d9e0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x16D9E0u;
    {
        const bool branch_taken_0x16d9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9E0u;
        // 0x16d9e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d9e0) {
            ctx->pc = 0x16DA50u;
            goto label_16da50;
        }
    }
    ctx->pc = 0x16D9E8u;
label_16d9e8:
    // 0x16d9e8: 0x24860038  addiu       $a2, $a0, 0x38
    ctx->pc = 0x16d9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x16d9ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x16d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16d9f0: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x16D9F0u;
    {
        const bool branch_taken_0x16d9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x16D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D9F0u;
        // 0x16d9f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d9f0) {
            ctx->pc = 0x16DA24u;
            goto label_16da24;
        }
    }
    ctx->pc = 0x16D9F8u;
    // 0x16d9f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16d9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d9fc: 0x0  nop
    ctx->pc = 0x16d9fcu;
    // NOP
label_16da00:
    // 0x16da00: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x16da00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x16da04: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16DA04u;
    {
        const bool branch_taken_0x16da04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA04u;
        // 0x16da08: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da04) {
            ctx->pc = 0x16DA24u;
            goto label_16da24;
        }
    }
    ctx->pc = 0x16DA0Cu;
    // 0x16da0c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x16da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16da10: 0x0  nop
    ctx->pc = 0x16da10u;
    // NOP
    // 0x16da14: 0x0  nop
    ctx->pc = 0x16da14u;
    // NOP
    // 0x16da18: 0x0  nop
    ctx->pc = 0x16da18u;
    // NOP
    // 0x16da1c: 0x5445fff8  bnel        $v0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16DA1Cu;
    {
        const bool branch_taken_0x16da1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x16da1c) {
            ctx->pc = 0x16DA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DA1Cu;
            // 0x16da20: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16da00;
        }
    }
    ctx->pc = 0x16DA24u;
label_16da24:
    // 0x16da24: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16da24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16da28: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16DA28u;
    {
        const bool branch_taken_0x16da28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16da28) {
            ctx->pc = 0x16DA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DA28u;
            // 0x16da2c: 0x31940  sll         $v1, $v1, 5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DA48u;
            goto label_16da48;
        }
    }
    ctx->pc = 0x16DA30u;
    // 0x16da30: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16da30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16da34: 0xc05b700  jal         func_16DC00
    ctx->pc = 0x16DA34u;
    SET_GPR_U32(ctx, 31, 0x16DA3Cu);
    ctx->pc = 0x16DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA34u;
    // 0x16da38: 0x2484d2c0  addiu       $a0, $a0, -0x2D40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC00u, 0x16DA34u, 0x16DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA3Cu;
label_16da3c:
    // 0x16da3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16DA3Cu;
    {
        const bool branch_taken_0x16da3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA3Cu;
        // 0x16da40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da3c) {
            ctx->pc = 0x16DA50u;
            goto label_16da50;
        }
    }
    ctx->pc = 0x16DA44u;
    // 0x16da44: 0x0  nop
    ctx->pc = 0x16da44u;
    // NOP
label_16da48:
    // 0x16da48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16da48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16da4c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x16da4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_16da50:
    // 0x16da50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16da50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16da54: 0x3e00008  jr          $ra
    ctx->pc = 0x16DA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA54u;
        // 0x16da58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DA5Cu;
    // 0x16da5c: 0x0  nop
    ctx->pc = 0x16da5cu;
    // NOP
    ctx->pc = 0x16da60u;
}
