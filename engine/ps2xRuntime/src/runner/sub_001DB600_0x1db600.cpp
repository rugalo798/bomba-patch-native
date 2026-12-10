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

// Function: sub_001DB600
// Address: 0x1db600 - 0x1db6c0
void sub_001DB600_0x1db600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB600_0x1db600");
#endif

    switch (ctx->pc) {
        case 0x1db628u: goto label_1db628;
        case 0x1db630u: goto label_1db630;
        case 0x1db638u: goto label_1db638;
        case 0x1db67cu: goto label_1db67c;
        case 0x1db698u: goto label_1db698;
        case 0x1db6a0u: goto label_1db6a0;
        default: break;
    }

    ctx->pc = 0x1db600u;

    // 0x1db600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1db600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1db604: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1db604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1db608: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1db608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1db60c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db610: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db614: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db618: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1db618u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1db61c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1db61cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1db620: 0xc074c68  jal         func_1D31A0
    ctx->pc = 0x1DB620u;
    SET_GPR_U32(ctx, 31, 0x1DB628u);
    ctx->pc = 0x1DB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB620u;
    // 0x1db624: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D31A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D31A0u, 0x1DB620u, 0x1DB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB628u;
label_1db628:
    // 0x1db628: 0xa6400044  sh          $zero, 0x44($s2)
    ctx->pc = 0x1db628u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x1db62c: 0x8e530018  lw          $s3, 0x18($s2)
    ctx->pc = 0x1db62cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_1db630:
    // 0x1db630: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DB630u;
    SET_GPR_U32(ctx, 31, 0x1DB638u);
    ctx->pc = 0x1DB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB630u;
    // 0x1db634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DB630u, 0x1DB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB638u;
label_1db638:
    // 0x1db638: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1db638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1db63c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db640: 0x9084a87c  lbu         $a0, -0x5784($a0)
    ctx->pc = 0x1db640u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1db644: 0x8c63a870  lw          $v1, -0x5790($v1)
    ctx->pc = 0x1db644u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A870u));
    // 0x1db648: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1DB648u;
    {
        const bool branch_taken_0x1db648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB648u;
        // 0x1db64c: 0x2649821  addu        $s3, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db648) {
            ctx->pc = 0x1DB688u;
            goto label_1db688;
        }
    }
    ctx->pc = 0x1DB650u;
    // 0x1db650: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db654: 0x8c63a874  lw          $v1, -0x578C($v1)
    ctx->pc = 0x1db654u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A874u));
    // 0x1db658: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DB658u;
    {
        const bool branch_taken_0x1db658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db658) {
            ctx->pc = 0x1DB6A0u;
            goto label_1db6a0;
        }
    }
    ctx->pc = 0x1DB660u;
    // 0x1db660: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1db660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1db664: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1DB664u;
    {
        const bool branch_taken_0x1db664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db664) {
            ctx->pc = 0x1DB630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db630;
        }
    }
    ctx->pc = 0x1DB66Cu;
    // 0x1db66c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db670: 0x9050a88b  lbu         $s0, -0x5775($v0)
    ctx->pc = 0x1db670u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x50A88Bu));
    // 0x1db674: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1DB674u;
    SET_GPR_U32(ctx, 31, 0x1DB67Cu);
    ctx->pc = 0x1DB678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB674u;
    // 0x1db678: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1DB674u, 0x1DB67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB67Cu;
label_1db67c:
    // 0x1db67c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1DB67Cu;
    {
        const bool branch_taken_0x1db67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB67Cu;
        // 0x1db680: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db67c) {
            ctx->pc = 0x1DB630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db630;
        }
    }
    ctx->pc = 0x1DB684u;
    // 0x1db684: 0x0  nop
    ctx->pc = 0x1db684u;
    // NOP
label_1db688:
    // 0x1db688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1db688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db68c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1db68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db690: 0xc076db0  jal         func_1DB6C0
    ctx->pc = 0x1DB690u;
    SET_GPR_U32(ctx, 31, 0x1DB698u);
    ctx->pc = 0x1DB694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB690u;
    // 0x1db694: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB6C0u, 0x1DB690u, 0x1DB698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB698u;
label_1db698:
    // 0x1db698: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1DB698u;
    {
        const bool branch_taken_0x1db698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db698) {
            ctx->pc = 0x1DB630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db630;
        }
    }
    ctx->pc = 0x1DB6A0u;
label_1db6a0:
    // 0x1db6a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1db6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db6a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db6a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db6a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db6a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db6ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db6acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db6b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB6B4u;
        // 0x1db6b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB6BCu;
    // 0x1db6bc: 0x0  nop
    ctx->pc = 0x1db6bcu;
    // NOP
    ctx->pc = 0x1db6c0u;
}
