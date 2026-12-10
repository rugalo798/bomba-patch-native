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

// Function: sub_001CC600
// Address: 0x1cc600 - 0x1cc6d0
void sub_001CC600_0x1cc600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC600_0x1cc600");
#endif

    switch (ctx->pc) {
        case 0x1cc630u: goto label_1cc630;
        case 0x1cc650u: goto label_1cc650;
        case 0x1cc660u: goto label_1cc660;
        case 0x1cc674u: goto label_1cc674;
        case 0x1cc688u: goto label_1cc688;
        case 0x1cc69cu: goto label_1cc69c;
        case 0x1cc6b0u: goto label_1cc6b0;
        default: break;
    }

    ctx->pc = 0x1cc600u;

    // 0x1cc600: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1CC600u;
    {
        const bool branch_taken_0x1cc600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC600u;
        // 0x1cc604: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc600) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC608u;
    // 0x1cc608: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cc608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cc60c: 0x10a3001e  beq         $a1, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CC60Cu;
    {
        const bool branch_taken_0x1cc60c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CC610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC60Cu;
        // 0x1cc610: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc60c) {
            ctx->pc = 0x1CC688u;
            goto label_1cc688;
        }
    }
    ctx->pc = 0x1CC614u;
    // 0x1cc614: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cc614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc618: 0x50a3000d  beql        $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1CC618u;
    {
        const bool branch_taken_0x1cc618 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cc618) {
            ctx->pc = 0x1CC61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC618u;
            // 0x1cc61c: 0x8c850010  lw          $a1, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC650u;
            goto label_1cc650;
        }
    }
    ctx->pc = 0x1CC620u;
    // 0x1cc620: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC620u;
    {
        const bool branch_taken_0x1cc620 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc620) {
            ctx->pc = 0x1CC624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC620u;
            // 0x1cc624: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC630u;
            goto label_1cc630;
        }
    }
    ctx->pc = 0x1CC628u;
    // 0x1cc628: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1CC628u;
    {
        const bool branch_taken_0x1cc628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc628) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC630u;
label_1cc630:
    // 0x1cc630: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x1cc630u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cc634: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CC634u;
    {
        const bool branch_taken_0x1cc634 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc634) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC63Cu;
    // 0x1cc63c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1cc63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1cc640: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1cc640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1cc644: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cc644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc648: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1CC648u;
    {
        const bool branch_taken_0x1cc648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC648u;
        // 0x1cc64c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc648) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC650u;
label_1cc650:
    // 0x1cc650: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x1cc650u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1cc654: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1cc654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cc658: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CC658u;
    {
        const bool branch_taken_0x1cc658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC658u;
        // 0x1cc65c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc658) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC660u;
label_1cc660:
    // 0x1cc660: 0x94a30010  lhu         $v1, 0x10($a1)
    ctx->pc = 0x1cc660u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1cc664: 0x54c30003  bnel        $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC664u;
    {
        const bool branch_taken_0x1cc664 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cc664) {
            ctx->pc = 0x1CC668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC664u;
            // 0x1cc668: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC674u;
            goto label_1cc674;
        }
    }
    ctx->pc = 0x1CC66Cu;
    // 0x1cc66c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CC66Cu;
    {
        const bool branch_taken_0x1cc66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC66Cu;
        // 0x1cc670: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc66c) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC674u;
label_1cc674:
    // 0x1cc674: 0xe4182a  slt         $v1, $a3, $a0
    ctx->pc = 0x1cc674u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cc678: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CC678u;
    {
        const bool branch_taken_0x1cc678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC678u;
        // 0x1cc67c: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc678) {
            ctx->pc = 0x1CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc660;
        }
    }
    ctx->pc = 0x1CC680u;
    // 0x1cc680: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CC680u;
    {
        const bool branch_taken_0x1cc680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc680) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC688u;
label_1cc688:
    // 0x1cc688: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x1cc688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1cc68c: 0x90840002  lbu         $a0, 0x2($a0)
    ctx->pc = 0x1cc68cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1cc690: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1cc690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cc694: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1CC694u;
    {
        const bool branch_taken_0x1cc694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC694u;
        // 0x1cc698: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc694) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC69Cu;
label_1cc69c:
    // 0x1cc69c: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x1cc69cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1cc6a0: 0x54c30003  bnel        $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC6A0u;
    {
        const bool branch_taken_0x1cc6a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cc6a0) {
            ctx->pc = 0x1CC6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC6A0u;
            // 0x1cc6a4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC6B0u;
            goto label_1cc6b0;
        }
    }
    ctx->pc = 0x1CC6A8u;
    // 0x1cc6a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC6A8u;
    {
        const bool branch_taken_0x1cc6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6A8u;
        // 0x1cc6ac: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6a8) {
            ctx->pc = 0x1CC6C0u;
            goto label_1cc6c0;
        }
    }
    ctx->pc = 0x1CC6B0u;
label_1cc6b0:
    // 0x1cc6b0: 0xa4182a  slt         $v1, $a1, $a0
    ctx->pc = 0x1cc6b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1cc6b4: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CC6B4u;
    {
        const bool branch_taken_0x1cc6b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6B4u;
        // 0x1cc6b8: 0x24e7000e  addiu       $a3, $a3, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6b4) {
            ctx->pc = 0x1CC69Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc69c;
        }
    }
    ctx->pc = 0x1CC6BCu;
    // 0x1cc6bc: 0x0  nop
    ctx->pc = 0x1cc6bcu;
    // NOP
label_1cc6c0:
    // 0x1cc6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC6C8u;
    // 0x1cc6c8: 0x0  nop
    ctx->pc = 0x1cc6c8u;
    // NOP
    // 0x1cc6cc: 0x0  nop
    ctx->pc = 0x1cc6ccu;
    // NOP
    ctx->pc = 0x1cc6d0u;
}
