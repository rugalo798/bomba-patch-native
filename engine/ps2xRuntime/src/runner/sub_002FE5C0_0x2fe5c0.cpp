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

// Function: sub_002FE5C0
// Address: 0x2fe5c0 - 0x2fe680
void sub_002FE5C0_0x2fe5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE5C0_0x2fe5c0");
#endif

    switch (ctx->pc) {
        case 0x2fe600u: goto label_2fe600;
        case 0x2fe608u: goto label_2fe608;
        case 0x2fe610u: goto label_2fe610;
        case 0x2fe624u: goto label_2fe624;
        case 0x2fe644u: goto label_2fe644;
        case 0x2fe650u: goto label_2fe650;
        case 0x2fe658u: goto label_2fe658;
        default: break;
    }

    ctx->pc = 0x2fe5c0u;

    // 0x2fe5c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2fe5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2fe5c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2fe5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2fe5c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fe5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fe5cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fe5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fe5d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fe5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fe5d4: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x2fe5d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2fe5d8: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x2fe5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2fe5dc: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x2fe5dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fe5e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FE5E0u;
    {
        const bool branch_taken_0x2fe5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE5E0u;
        // 0x2fe5e4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe5e0) {
            ctx->pc = 0x2FE600u;
            goto label_2fe600;
        }
    }
    ctx->pc = 0x2FE5E8u;
    // 0x2fe5e8: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x2fe5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x2fe5ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fe5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fe5f0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FE5F0u;
    {
        const bool branch_taken_0x2fe5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE5F0u;
        // 0x2fe5f4: 0x26240074  addiu       $a0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe5f0) {
            ctx->pc = 0x2FE608u;
            goto label_2fe608;
        }
    }
    ctx->pc = 0x2FE5F8u;
    // 0x2fe5f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2FE5F8u;
    {
        const bool branch_taken_0x2fe5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE5F8u;
        // 0x2fe5fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe5f8) {
            ctx->pc = 0x2FE65Cu;
            goto label_2fe65c;
        }
    }
    ctx->pc = 0x2FE600u;
label_2fe600:
    // 0x2fe600: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2FE600u;
    {
        const bool branch_taken_0x2fe600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE600u;
        // 0x2fe604: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe600) {
            ctx->pc = 0x2FE65Cu;
            goto label_2fe65c;
        }
    }
    ctx->pc = 0x2FE608u;
label_2fe608:
    // 0x2fe608: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2FE608u;
    SET_GPR_U32(ctx, 31, 0x2FE610u);
    ctx->pc = 0x2FE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE608u;
    // 0x2fe60c: 0x90840004  lbu         $a0, 0x4($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2FE608u, 0x2FE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE610u;
label_2fe610:
    // 0x2fe610: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2fe610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fe614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fe614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe618: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fe618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe61c: 0xc0c7460  jal         func_31D180
    ctx->pc = 0x2FE61Cu;
    SET_GPR_U32(ctx, 31, 0x2FE624u);
    ctx->pc = 0x2FE620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE61Cu;
    // 0x2fe620: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D180u, 0x2FE61Cu, 0x2FE624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE624u;
label_2fe624:
    // 0x2fe624: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fe624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fe628: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fe628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fe62c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fe62cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fe630: 0x24a5e130  addiu       $a1, $a1, -0x1ED0
    ctx->pc = 0x2fe630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959408));
    // 0x2fe634: 0x34440015  ori         $a0, $v0, 0x15
    ctx->pc = 0x2fe634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x2fe638: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2fe638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fe63c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FE63Cu;
    SET_GPR_U32(ctx, 31, 0x2FE644u);
    ctx->pc = 0x2FE640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE63Cu;
    // 0x2fe640: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FE63Cu, 0x2FE644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE644u;
label_2fe644:
    // 0x2fe644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fe644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe648: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FE648u;
    SET_GPR_U32(ctx, 31, 0x2FE650u);
    ctx->pc = 0x2FE64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE648u;
    // 0x2fe64c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FE648u, 0x2FE650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE650u;
label_2fe650:
    // 0x2fe650: 0xc0cd1b8  jal         func_3346E0
    ctx->pc = 0x2FE650u;
    SET_GPR_U32(ctx, 31, 0x2FE658u);
    ctx->pc = 0x2FE654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE650u;
    // 0x2fe654: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3346E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3346E0u, 0x2FE650u, 0x2FE658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE658u;
label_2fe658:
    // 0x2fe658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fe658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fe65c:
    // 0x2fe65c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2fe65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fe660: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fe660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fe664: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fe664u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe668: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fe668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe66c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE66Cu;
        // 0x2fe670: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE674u;
    // 0x2fe674: 0x0  nop
    ctx->pc = 0x2fe674u;
    // NOP
    // 0x2fe678: 0x0  nop
    ctx->pc = 0x2fe678u;
    // NOP
    // 0x2fe67c: 0x0  nop
    ctx->pc = 0x2fe67cu;
    // NOP
    ctx->pc = 0x2fe680u;
}
