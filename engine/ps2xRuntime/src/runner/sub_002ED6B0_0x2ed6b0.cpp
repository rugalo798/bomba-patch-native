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

// Function: sub_002ED6B0
// Address: 0x2ed6b0 - 0x2ed7d0
void sub_002ED6B0_0x2ed6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED6B0_0x2ed6b0");
#endif

    switch (ctx->pc) {
        case 0x2ed6ccu: goto label_2ed6cc;
        case 0x2ed6dcu: goto label_2ed6dc;
        case 0x2ed710u: goto label_2ed710;
        case 0x2ed720u: goto label_2ed720;
        case 0x2ed728u: goto label_2ed728;
        case 0x2ed738u: goto label_2ed738;
        case 0x2ed778u: goto label_2ed778;
        case 0x2ed7a8u: goto label_2ed7a8;
        case 0x2ed7bcu: goto label_2ed7bc;
        default: break;
    }

    ctx->pc = 0x2ed6b0u;

    // 0x2ed6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ed6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ed6b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ed6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ed6b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ed6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ed6bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ed6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ed6c0: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ed6c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ed6c4: 0xc2e9308  jal         func_BA4C20
    ctx->pc = 0x2ED6C4u;
    SET_GPR_U32(ctx, 31, 0x2ED6CCu);
    ctx->pc = 0x2ED6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED6C4u;
    // 0x2ed6c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4C20u, 0x2ED6C4u, 0x2ED6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED6CCu;
label_2ed6cc:
    // 0x2ed6cc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2ED6CCu;
    {
        const bool branch_taken_0x2ed6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed6cc) {
            ctx->pc = 0x2ED728u;
            goto label_2ed728;
        }
    }
    ctx->pc = 0x2ED6D4u;
    // 0x2ed6d4: 0xc2e9348  jal         func_BA4D20
    ctx->pc = 0x2ED6D4u;
    SET_GPR_U32(ctx, 31, 0x2ED6DCu);
    ctx->pc = 0xBA4D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4D20u, 0x2ED6D4u, 0x2ED6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED6DCu;
label_2ed6dc:
    // 0x2ed6dc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2ED6DCu;
    {
        const bool branch_taken_0x2ed6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed6dc) {
            ctx->pc = 0x2ED720u;
            goto label_2ed720;
        }
    }
    ctx->pc = 0x2ED6E4u;
    // 0x2ed6e4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ed6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2ed6e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ed6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed6ec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2ed6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2ed6f0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2ed6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2ed6f4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2ed6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2ed6f8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2ed6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2ed6fc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2ed6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x2ed700: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2ed700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x2ed704: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2ed704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2ed708: 0xc0bb4e4  jal         func_2ED390
    ctx->pc = 0x2ED708u;
    SET_GPR_U32(ctx, 31, 0x2ED710u);
    ctx->pc = 0x2ED70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED708u;
    // 0x2ed70c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED390u, 0x2ED708u, 0x2ED710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED710u;
label_2ed710:
    // 0x2ed710: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ed710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ed714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ed714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed718: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2ED718u;
    SET_GPR_U32(ctx, 31, 0x2ED720u);
    ctx->pc = 0x2ED71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED718u;
    // 0x2ed71c: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2ED718u, 0x2ED720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED720u;
label_2ed720:
    // 0x2ed720: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2ED720u;
    {
        const bool branch_taken_0x2ed720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED720u;
        // 0x2ed724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed720) {
            ctx->pc = 0x2ED7BCu;
            goto label_2ed7bc;
        }
    }
    ctx->pc = 0x2ED728u;
label_2ed728:
    // 0x2ed728: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ed728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ed72c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ed72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed730: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2ED730u;
    SET_GPR_U32(ctx, 31, 0x2ED738u);
    ctx->pc = 0x2ED734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED730u;
    // 0x2ed734: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2ED730u, 0x2ED738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED738u;
label_2ed738:
    // 0x2ed738: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x2ed738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x2ed73c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ed73cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2ed740: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2ed740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2ed744: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2ed744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2ed748: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2ed748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2ed74c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2ed74cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2ed750: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2ed750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x2ed754: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2ed754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x2ed758: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2ed758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2ed75c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2ed75cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2ed760: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ed760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ed764: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ed764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed768: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2ED768u;
    {
        const bool branch_taken_0x2ed768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed768) {
            ctx->pc = 0x2ED720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed720;
        }
    }
    ctx->pc = 0x2ED770u;
    // 0x2ed770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ed770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed774: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2ed774u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ed778:
    // 0x2ed778: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ed77c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED77Cu;
    {
        const bool branch_taken_0x2ed77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed77c) {
            ctx->pc = 0x2ED780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED77Cu;
            // 0x2ed780: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED7A8u;
            goto label_2ed7a8;
        }
    }
    ctx->pc = 0x2ED784u;
    // 0x2ed784: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ed784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ed788: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed78c: 0x2463d500  addiu       $v1, $v1, -0x2B00
    ctx->pc = 0x2ed78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956288));
    // 0x2ed790: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2ed790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2ed794: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ed794u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ed798: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ed798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ed79c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed7a0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2ED7A0u;
    {
        const bool branch_taken_0x2ed7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7A0u;
        // 0x2ed7a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed7a0) {
            ctx->pc = 0x2ED720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed720;
        }
    }
    ctx->pc = 0x2ED7A8u;
label_2ed7a8:
    // 0x2ed7a8: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2ed7a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed7ac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ED7ACu;
    {
        const bool branch_taken_0x2ed7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7ACu;
        // 0x2ed7b0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed7ac) {
            ctx->pc = 0x2ED778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed778;
        }
    }
    ctx->pc = 0x2ED7B4u;
    // 0x2ed7b4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2ED7B4u;
    {
        const bool branch_taken_0x2ed7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed7b4) {
            ctx->pc = 0x2ED720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed720;
        }
    }
    ctx->pc = 0x2ED7BCu;
label_2ed7bc:
    // 0x2ed7bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ed7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ed7c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ed7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ed7c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ed7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ed7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7C8u;
        // 0x2ed7cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED7D0u;
}
