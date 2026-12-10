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

// Function: sub_0032C630
// Address: 0x32c630 - 0x32c700
void sub_0032C630_0x32c630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C630_0x32c630");
#endif

    switch (ctx->pc) {
        case 0x32c650u: goto label_32c650;
        case 0x32c66cu: goto label_32c66c;
        case 0x32c688u: goto label_32c688;
        case 0x32c6a4u: goto label_32c6a4;
        case 0x32c6bcu: goto label_32c6bc;
        case 0x32c6c4u: goto label_32c6c4;
        case 0x32c6dcu: goto label_32c6dc;
        default: break;
    }

    ctx->pc = 0x32c630u;

    // 0x32c630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32c630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32c634: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x32c634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32c638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32c63c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32c63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32c640: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32c640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c644: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x32c644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x32c648: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32C648u;
    SET_GPR_U32(ctx, 31, 0x32C650u);
    ctx->pc = 0x32C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C648u;
    // 0x32c64c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32C648u, 0x32C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C650u;
label_32c650:
    // 0x32c650: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x32C650u;
    {
        const bool branch_taken_0x32c650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c650) {
            ctx->pc = 0x32C654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C650u;
            // 0x32c654: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C66Cu;
            goto label_32c66c;
        }
    }
    ctx->pc = 0x32C658u;
    // 0x32c658: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x32c658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x32c65c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x32C65Cu;
    {
        const bool branch_taken_0x32c65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c65c) {
            ctx->pc = 0x32C6C4u;
            goto label_32c6c4;
        }
    }
    ctx->pc = 0x32C664u;
    // 0x32c664: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x32C664u;
    {
        const bool branch_taken_0x32c664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C664u;
        // 0x32c668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c664) {
            ctx->pc = 0x32C6E0u;
            goto label_32c6e0;
        }
    }
    ctx->pc = 0x32C66Cu;
label_32c66c:
    // 0x32c66c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32c670: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32c670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32c674: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32c674u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32c678: 0x24a5c3b0  addiu       $a1, $a1, -0x3C50
    ctx->pc = 0x32c678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951856));
    // 0x32c67c: 0x34440019  ori         $a0, $v0, 0x19
    ctx->pc = 0x32c67cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x32c680: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32C680u;
    SET_GPR_U32(ctx, 31, 0x32C688u);
    ctx->pc = 0x32C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C680u;
    // 0x32c684: 0x24e76b18  addiu       $a3, $a3, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32C680u, 0x32C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C688u;
label_32c688:
    // 0x32c688: 0x92030078  lbu         $v1, 0x78($s0)
    ctx->pc = 0x32c688u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x32c68c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32c68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c690: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32c690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c694: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x32c694u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x32c698: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x32c698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32c69c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32C69Cu;
    SET_GPR_U32(ctx, 31, 0x32C6A4u);
    ctx->pc = 0x32C6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C69Cu;
    // 0x32c6a0: 0xac430030  sw          $v1, 0x30($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32C69Cu, 0x32C6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6A4u;
label_32c6a4:
    // 0x32c6a4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32c6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32c6a8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x32c6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32c6ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32c6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c6b0: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x32c6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x32c6b4: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x32C6B4u;
    SET_GPR_U32(ctx, 31, 0x32C6BCu);
    ctx->pc = 0x32C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6B4u;
    // 0x32c6b8: 0x24c66b18  addiu       $a2, $a2, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x32C6B4u, 0x32C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6BCu;
label_32c6bc:
    // 0x32c6bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x32C6BCu;
    {
        const bool branch_taken_0x32c6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6BCu;
        // 0x32c6c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c6bc) {
            ctx->pc = 0x32C6E0u;
            goto label_32c6e0;
        }
    }
    ctx->pc = 0x32C6C4u;
label_32c6c4:
    // 0x32c6c4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32c6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32c6c8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x32c6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32c6cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32c6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c6d0: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x32c6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x32c6d4: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x32C6D4u;
    SET_GPR_U32(ctx, 31, 0x32C6DCu);
    ctx->pc = 0x32C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6D4u;
    // 0x32c6d8: 0x24c66b18  addiu       $a2, $a2, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x32C6D4u, 0x32C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6DCu;
label_32c6dc:
    // 0x32c6dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32c6e0:
    // 0x32c6e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32c6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c6e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c6e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32c6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x32C6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6ECu;
        // 0x32c6f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C6F4u;
    // 0x32c6f4: 0x0  nop
    ctx->pc = 0x32c6f4u;
    // NOP
    // 0x32c6f8: 0x0  nop
    ctx->pc = 0x32c6f8u;
    // NOP
    // 0x32c6fc: 0x0  nop
    ctx->pc = 0x32c6fcu;
    // NOP
    ctx->pc = 0x32c700u;
}
