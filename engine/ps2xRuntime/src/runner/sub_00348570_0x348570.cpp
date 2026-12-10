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

// Function: sub_00348570
// Address: 0x348570 - 0x348630
void sub_00348570_0x348570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00348570_0x348570");
#endif

    switch (ctx->pc) {
        case 0x348584u: goto label_348584;
        case 0x3485acu: goto label_3485ac;
        case 0x3485c0u: goto label_3485c0;
        case 0x3485d8u: goto label_3485d8;
        case 0x3485e8u: goto label_3485e8;
        case 0x3485f8u: goto label_3485f8;
        case 0x34860cu: goto label_34860c;
        default: break;
    }

    ctx->pc = 0x348570u;

    // 0x348570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x348570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x348574: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x348574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x348578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x348578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34857c: 0xc089ddc  jal         func_227770
    ctx->pc = 0x34857Cu;
    SET_GPR_U32(ctx, 31, 0x348584u);
    ctx->pc = 0x348580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34857Cu;
    // 0x348580: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227770u, 0x34857Cu, 0x348584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348584u;
label_348584:
    // 0x348584: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x348584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x348588: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x348588u;
    {
        const bool branch_taken_0x348588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x348588) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x348590u;
    // 0x348590: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x348590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x348594: 0x906315ba  lbu         $v1, 0x15BA($v1)
    ctx->pc = 0x348594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x348598: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x348598u;
    {
        const bool branch_taken_0x348598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x348598) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485A0u;
    // 0x3485a0: 0x3c100060  lui         $s0, 0x60
    ctx->pc = 0x3485a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    // 0x3485a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3485a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3485a8: 0x261094f0  addiu       $s0, $s0, -0x6B10
    ctx->pc = 0x3485a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939888));
label_3485ac:
    // 0x3485ac: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x3485acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3485b0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x3485b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3485b4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3485B4u;
    {
        const bool branch_taken_0x3485b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3485b4) {
            ctx->pc = 0x3485D8u;
            goto label_3485d8;
        }
    }
    ctx->pc = 0x3485BCu;
    // 0x3485bc: 0x0  nop
    ctx->pc = 0x3485bcu;
    // NOP
label_3485c0:
    // 0x3485c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3485c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3485c4: 0x2a230014  slti        $v1, $s1, 0x14
    ctx->pc = 0x3485c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3485c8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3485C8u;
    {
        const bool branch_taken_0x3485c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3485CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485C8u;
        // 0x3485cc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485c8) {
            ctx->pc = 0x3485ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3485ac;
        }
    }
    ctx->pc = 0x3485D0u;
    // 0x3485d0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3485D0u;
    {
        const bool branch_taken_0x3485d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3485d0) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485D8u;
label_3485d8:
    // 0x3485d8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3485d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3485dc: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3485dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3485e0: 0xc0b244c  jal         func_2C9130
    ctx->pc = 0x3485E0u;
    SET_GPR_U32(ctx, 31, 0x3485E8u);
    ctx->pc = 0x3485E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3485E0u;
    // 0x3485e4: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9130u, 0x3485E0u, 0x3485E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3485E8u;
label_3485e8:
    // 0x3485e8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3485e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3485ec: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x3485ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F94F0u));
    // 0x3485f0: 0xc080670  jal         func_2019C0
    ctx->pc = 0x3485F0u;
    SET_GPR_U32(ctx, 31, 0x3485F8u);
    ctx->pc = 0x3485F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3485F0u;
    // 0x3485f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019C0u, 0x3485F0u, 0x3485F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3485F8u;
label_3485f8:
    // 0x3485f8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3485f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3485fc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3485fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x348600: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x348600u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F94F0u));
    // 0x348604: 0xc080838  jal         func_2020E0
    ctx->pc = 0x348604u;
    SET_GPR_U32(ctx, 31, 0x34860Cu);
    ctx->pc = 0x348608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348604u;
    // 0x348608: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020E0u, 0x348604u, 0x34860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34860Cu;
label_34860c:
    // 0x34860c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x34860Cu;
    {
        const bool branch_taken_0x34860c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34860c) {
            ctx->pc = 0x3485C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3485c0;
        }
    }
    ctx->pc = 0x348614u;
    // 0x348614: 0x0  nop
    ctx->pc = 0x348614u;
    // NOP
label_348618:
    // 0x348618: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x348618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34861c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34861cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x348620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x348620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x348624: 0x3e00008  jr          $ra
    ctx->pc = 0x348624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348624u;
        // 0x348628: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34862Cu;
    // 0x34862c: 0x0  nop
    ctx->pc = 0x34862cu;
    // NOP
    ctx->pc = 0x348630u;
}
