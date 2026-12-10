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

// Function: entry_10a5f8
// Address: 0x10a5f8 - 0x10a6e8
void entry_10a5f8_0x10a6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10a5f8_0x10a6e8");
#endif

    switch (ctx->pc) {
        case 0x10a614u: goto label_10a614;
        case 0x10a62cu: goto label_10a62c;
        case 0x10a634u: goto label_10a634;
        case 0x10a644u: goto label_10a644;
        case 0x10a650u: goto label_10a650;
        case 0x10a658u: goto label_10a658;
        case 0x10a668u: goto label_10a668;
        case 0x10a670u: goto label_10a670;
        case 0x10a6acu: goto label_10a6ac;
        case 0x10a6bcu: goto label_10a6bc;
        case 0x10a6c4u: goto label_10a6c4;
        case 0x10a6d0u: goto label_10a6d0;
        default: break;
    }

    ctx->pc = 0x10a5f8u;

    // 0x10a5f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10a5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10a5fc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10a5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10a600: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a604: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10a604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10a608: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10a608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10a60c: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10A60Cu;
    SET_GPR_U32(ctx, 31, 0x10A614u);
    ctx->pc = 0x10A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A60Cu;
    // 0x10a610: 0x240400fd  addiu       $a0, $zero, 0xFD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10A60Cu, 0x10A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A614u;
label_10a614:
    // 0x10a614: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10a614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10a618: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10a618u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10a61c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A61Cu;
    {
        const bool branch_taken_0x10a61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a61c) {
            ctx->pc = 0x10A62Cu;
            goto label_10a62c;
        }
    }
    ctx->pc = 0x10A624u;
    // 0x10a624: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10A624u;
    SET_GPR_U32(ctx, 31, 0x10A62Cu);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10A624u, 0x10A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A62Cu;
label_10a62c:
    // 0x10a62c: 0xc0428fc  jal         func_10A3F0
    ctx->pc = 0x10A62Cu;
    SET_GPR_U32(ctx, 31, 0x10A634u);
    ctx->pc = 0x10A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A3F0u, 0x10A62Cu, 0x10A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A634u;
label_10a634:
    // 0x10a634: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10A634u;
    {
        const bool branch_taken_0x10a634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a634) {
            ctx->pc = 0x10A650u;
            goto label_10a650;
        }
    }
    ctx->pc = 0x10A63Cu;
    // 0x10a63c: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A63Cu;
    SET_GPR_U32(ctx, 31, 0x10A644u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A63Cu, 0x10A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A644u;
label_10a644:
    // 0x10a644: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10a644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10a648: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x10A648u;
    {
        const bool branch_taken_0x10a648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A648u;
        // 0x10a64c: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a648) {
            ctx->pc = 0x10A6D4u;
            goto label_10a6d4;
        }
    }
    ctx->pc = 0x10A650u;
label_10a650:
    // 0x10a650: 0xc042692  jal         func_109A48
    ctx->pc = 0x10A650u;
    SET_GPR_U32(ctx, 31, 0x10A658u);
    ctx->pc = 0x109A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A48u, 0x10A650u, 0x10A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A658u;
label_10a658:
    // 0x10a658: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A658u;
    {
        const bool branch_taken_0x10a658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A658u;
        // 0x10a65c: 0x3c07003d  lui         $a3, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a658) {
            ctx->pc = 0x10A670u;
            goto label_10a670;
        }
    }
    ctx->pc = 0x10A660u;
    // 0x10a660: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A660u;
    SET_GPR_U32(ctx, 31, 0x10A668u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A660u, 0x10A668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A668u;
label_10a668:
    // 0x10a668: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x10A668u;
    {
        const bool branch_taken_0x10a668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A668u;
        // 0x10a66c: 0x2402fff0  addiu       $v0, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a668) {
            ctx->pc = 0x10A6D4u;
            goto label_10a6d4;
        }
    }
    ctx->pc = 0x10A670u;
label_10a670:
    // 0x10a670: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10a670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10a674: 0x2451e440  addiu       $s1, $v0, -0x1BC0
    ctx->pc = 0x10a674u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960192));
    // 0x10a678: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10a678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10a67c: 0xacf0d800  sw          $s0, -0x2800($a3)
    ctx->pc = 0x10a67cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294957056), GPR_U32(ctx, 16));
    // 0x10a680: 0x2484ef00  addiu       $a0, $a0, -0x1100
    ctx->pc = 0x10a680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962944));
    // 0x10a684: 0x24e7d800  addiu       $a3, $a3, -0x2800
    ctx->pc = 0x10a684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957056));
    // 0x10a688: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10a688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10a68c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10a68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10a690: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x10a690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x10a694: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10a694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a698: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x10a698u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10a69c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x10a69cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a6a0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10a6a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10a6a4: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10A6A4u;
    SET_GPR_U32(ctx, 31, 0x10A6ACu);
    ctx->pc = 0x10A6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A6A4u;
    // 0x10a6a8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10A6A4u, 0x10A6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A6ACu;
label_10a6ac:
    // 0x10a6ac: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A6ACu;
    {
        const bool branch_taken_0x10a6ac = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A6ACu;
        // 0x10a6b0: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a6ac) {
            ctx->pc = 0x10A6C4u;
            goto label_10a6c4;
        }
    }
    ctx->pc = 0x10A6B4u;
    // 0x10a6b4: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A6B4u;
    SET_GPR_U32(ctx, 31, 0x10A6BCu);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A6B4u, 0x10A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A6BCu;
label_10a6bc:
    // 0x10a6bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x10A6BCu;
    {
        const bool branch_taken_0x10a6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A6BCu;
        // 0x10a6c0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a6bc) {
            ctx->pc = 0x10A6D4u;
            goto label_10a6d4;
        }
    }
    ctx->pc = 0x10A6C4u;
label_10a6c4:
    // 0x10a6c4: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x10a6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x10a6c8: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A6C8u;
    SET_GPR_U32(ctx, 31, 0x10A6D0u);
    ctx->pc = 0x10A6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A6C8u;
    // 0x10a6cc: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A6C8u, 0x10A6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A6D0u;
label_10a6d0:
    // 0x10a6d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10a6d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10a6d4:
    // 0x10a6d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10a6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10a6d8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10a6d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10a6dc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10a6dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x10A6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A6E0u;
        // 0x10a6e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A6E8u;
}
