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

// Function: sub_001E8690
// Address: 0x1e8690 - 0x1e8700
void sub_001E8690_0x1e8690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8690_0x1e8690");
#endif

    switch (ctx->pc) {
        case 0x1e8690u: goto label_1e8690;
        case 0x1e8694u: goto label_1e8694;
        case 0x1e8698u: goto label_1e8698;
        case 0x1e869cu: goto label_1e869c;
        case 0x1e86a0u: goto label_1e86a0;
        case 0x1e86a4u: goto label_1e86a4;
        case 0x1e86a8u: goto label_1e86a8;
        case 0x1e86acu: goto label_1e86ac;
        case 0x1e86b0u: goto label_1e86b0;
        case 0x1e86b4u: goto label_1e86b4;
        case 0x1e86b8u: goto label_1e86b8;
        case 0x1e86bcu: goto label_1e86bc;
        case 0x1e86c0u: goto label_1e86c0;
        case 0x1e86c4u: goto label_1e86c4;
        case 0x1e86c8u: goto label_1e86c8;
        case 0x1e86ccu: goto label_1e86cc;
        case 0x1e86d0u: goto label_1e86d0;
        case 0x1e86d4u: goto label_1e86d4;
        case 0x1e86d8u: goto label_1e86d8;
        case 0x1e86dcu: goto label_1e86dc;
        case 0x1e86e0u: goto label_1e86e0;
        case 0x1e86e4u: goto label_1e86e4;
        case 0x1e86e8u: goto label_1e86e8;
        case 0x1e86ecu: goto label_1e86ec;
        case 0x1e86f0u: goto label_1e86f0;
        case 0x1e86f4u: goto label_1e86f4;
        case 0x1e86f8u: goto label_1e86f8;
        case 0x1e86fcu: goto label_1e86fc;
        default: break;
    }

    ctx->pc = 0x1e8690u;

label_1e8690:
    // 0x1e8690: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e8690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e8694:
    // 0x1e8694: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e8694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e8698:
    // 0x1e8698: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e869c:
    // 0x1e869c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e869cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e86a0:
    // 0x1e86a0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_1e86a4:
    if (ctx->pc == 0x1E86A4u) {
        ctx->pc = 0x1E86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86A0u;
        // 0x1e86a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E86A8u;
        goto label_1e86a8;
    }
    ctx->pc = 0x1E86A0u;
    {
        const bool branch_taken_0x1e86a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86A0u;
        // 0x1e86a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e86a0) {
            ctx->pc = 0x1E86E8u;
            goto label_1e86e8;
        }
    }
    ctx->pc = 0x1E86A8u;
label_1e86a8:
    // 0x1e86a8: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1e86a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1e86ac:
    // 0x1e86ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e86acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e86b0:
    // 0x1e86b0: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
label_1e86b4:
    if (ctx->pc == 0x1E86B4u) {
        ctx->pc = 0x1E86B8u;
        goto label_1e86b8;
    }
    ctx->pc = 0x1E86B0u;
    {
        const bool branch_taken_0x1e86b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e86b0) {
            ctx->pc = 0x1E86E8u;
            goto label_1e86e8;
        }
    }
    ctx->pc = 0x1E86B8u;
label_1e86b8:
    // 0x1e86b8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1e86b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e86bc:
    // 0x1e86bc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1e86c0:
    if (ctx->pc == 0x1E86C0u) {
        ctx->pc = 0x1E86C4u;
        goto label_1e86c4;
    }
    ctx->pc = 0x1E86BCu;
    {
        const bool branch_taken_0x1e86bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e86bc) {
            ctx->pc = 0x1E86E0u;
            goto label_1e86e0;
        }
    }
    ctx->pc = 0x1E86C4u;
label_1e86c4:
    // 0x1e86c4: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1e86c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1e86c8:
    // 0x1e86c8: 0x40f809  jalr        $v0
label_1e86cc:
    if (ctx->pc == 0x1E86CCu) {
        ctx->pc = 0x1E86CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86C8u;
        // 0x1e86cc: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E86D0u;
        goto label_1e86d0;
    }
    ctx->pc = 0x1E86C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E86D0u);
        ctx->pc = 0x1E86CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86C8u;
        // 0x1e86cc: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E86C8u, 0x1E86D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E86D0u;
label_1e86d0:
    // 0x1e86d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e86d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e86d4:
    // 0x1e86d4: 0x0  nop
    ctx->pc = 0x1e86d4u;
    // NOP
label_1e86d8:
    // 0x1e86d8: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e86dc:
    if (ctx->pc == 0x1E86DCu) {
        ctx->pc = 0x1E86E0u;
        goto label_1e86e0;
    }
    ctx->pc = 0x1E86D8u;
    {
        const bool branch_taken_0x1e86d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e86d8) {
            ctx->pc = 0x1E86C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e86c4;
        }
    }
    ctx->pc = 0x1E86E0u;
label_1e86e0:
    // 0x1e86e0: 0xc07a9cc  jal         func_1EA730
label_1e86e4:
    if (ctx->pc == 0x1E86E4u) {
        ctx->pc = 0x1E86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86E0u;
        // 0x1e86e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E86E8u;
        goto label_1e86e8;
    }
    ctx->pc = 0x1E86E0u;
    SET_GPR_U32(ctx, 31, 0x1E86E8u);
    ctx->pc = 0x1E86E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E86E0u;
    // 0x1e86e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA730u, 0x1E86E0u, 0x1E86E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E86E8u;
label_1e86e8:
    // 0x1e86e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e86e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e86ec:
    // 0x1e86ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e86ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e86f0:
    // 0x1e86f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e86f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e86f4:
    // 0x1e86f4: 0x3e00008  jr          $ra
label_1e86f8:
    if (ctx->pc == 0x1E86F8u) {
        ctx->pc = 0x1E86F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86F4u;
        // 0x1e86f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E86FCu;
        goto label_1e86fc;
    }
    ctx->pc = 0x1E86F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E86F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86F4u;
        // 0x1e86f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E86F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E86FCu;
label_1e86fc:
    // 0x1e86fc: 0x0  nop
    ctx->pc = 0x1e86fcu;
    // NOP
    ctx->pc = 0x1e8700u;
}
