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

// Function: sub_003237C0
// Address: 0x3237c0 - 0x323880
void sub_003237C0_0x3237c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003237C0_0x3237c0");
#endif

    switch (ctx->pc) {
        case 0x3237d8u: goto label_3237d8;
        case 0x3237fcu: goto label_3237fc;
        case 0x323814u: goto label_323814;
        case 0x32381cu: goto label_32381c;
        case 0x323834u: goto label_323834;
        case 0x323840u: goto label_323840;
        case 0x323848u: goto label_323848;
        case 0x323850u: goto label_323850;
        case 0x323858u: goto label_323858;
        case 0x323860u: goto label_323860;
        default: break;
    }

    ctx->pc = 0x3237c0u;

    // 0x3237c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3237c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3237c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3237c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3237c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3237c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3237cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3237ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3237d0: 0xc091198  jal         func_244660
    ctx->pc = 0x3237D0u;
    SET_GPR_U32(ctx, 31, 0x3237D8u);
    ctx->pc = 0x3237D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3237D0u;
    // 0x3237d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244660u, 0x3237D0u, 0x3237D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3237D8u;
label_3237d8:
    // 0x3237d8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x3237d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3237dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3237dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3237e0: 0x1204000e  beq         $s0, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x3237E0u;
    {
        const bool branch_taken_0x3237e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x3237e0) {
            ctx->pc = 0x32381Cu;
            goto label_32381c;
        }
    }
    ctx->pc = 0x3237E8u;
    // 0x3237e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3237e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3237ec: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3237ECu;
    {
        const bool branch_taken_0x3237ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3237ec) {
            ctx->pc = 0x3237FCu;
            goto label_3237fc;
        }
    }
    ctx->pc = 0x3237F4u;
    // 0x3237f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3237F4u;
    {
        const bool branch_taken_0x3237f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3237F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3237F4u;
        // 0x3237f8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3237f4) {
            ctx->pc = 0x323838u;
            goto label_323838;
        }
    }
    ctx->pc = 0x3237FCu;
label_3237fc:
    // 0x3237fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3237fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x323800: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x323800u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x323804: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x323804u;
    {
        const bool branch_taken_0x323804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x323804) {
            ctx->pc = 0x323834u;
            goto label_323834;
        }
    }
    ctx->pc = 0x32380Cu;
    // 0x32380c: 0xc091194  jal         func_244650
    ctx->pc = 0x32380Cu;
    SET_GPR_U32(ctx, 31, 0x323814u);
    ctx->pc = 0x244650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244650u, 0x32380Cu, 0x323814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323814u;
label_323814:
    // 0x323814: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x323814u;
    {
        const bool branch_taken_0x323814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x323814) {
            ctx->pc = 0x323834u;
            goto label_323834;
        }
    }
    ctx->pc = 0x32381Cu;
label_32381c:
    // 0x32381c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x32381cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x323820: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x323820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x323824: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x323824u;
    {
        const bool branch_taken_0x323824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x323824) {
            ctx->pc = 0x323834u;
            goto label_323834;
        }
    }
    ctx->pc = 0x32382Cu;
    // 0x32382c: 0xc091194  jal         func_244650
    ctx->pc = 0x32382Cu;
    SET_GPR_U32(ctx, 31, 0x323834u);
    ctx->pc = 0x323830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32382Cu;
    // 0x323830: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244650u, 0x32382Cu, 0x323834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323834u;
label_323834:
    // 0x323834: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x323834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_323838:
    // 0x323838: 0x12040003  beq         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x323838u;
    {
        const bool branch_taken_0x323838 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x323838) {
            ctx->pc = 0x323848u;
            goto label_323848;
        }
    }
    ctx->pc = 0x323840u;
label_323840:
    // 0x323840: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x323840u;
    {
        const bool branch_taken_0x323840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323840u;
        // 0x323844: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323840) {
            ctx->pc = 0x323860u;
            goto label_323860;
        }
    }
    ctx->pc = 0x323848u;
label_323848:
    // 0x323848: 0xc0c7144  jal         func_31C510
    ctx->pc = 0x323848u;
    SET_GPR_U32(ctx, 31, 0x323850u);
    ctx->pc = 0x31C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C510u, 0x323848u, 0x323850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323850u;
label_323850:
    // 0x323850: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x323850u;
    SET_GPR_U32(ctx, 31, 0x323858u);
    ctx->pc = 0x323854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323850u;
    // 0x323854: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x323850u, 0x323858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323858u;
label_323858:
    // 0x323858: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x323858u;
    {
        const bool branch_taken_0x323858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x323858) {
            ctx->pc = 0x323840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_323840;
        }
    }
    ctx->pc = 0x323860u;
label_323860:
    // 0x323860: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x323860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x323864: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x323864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x323868: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x323868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32386c: 0x3e00008  jr          $ra
    ctx->pc = 0x32386Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x323870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32386Cu;
        // 0x323870: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32386Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323874u;
    // 0x323874: 0x0  nop
    ctx->pc = 0x323874u;
    // NOP
    // 0x323878: 0x0  nop
    ctx->pc = 0x323878u;
    // NOP
    // 0x32387c: 0x0  nop
    ctx->pc = 0x32387cu;
    // NOP
    ctx->pc = 0x323880u;
}
