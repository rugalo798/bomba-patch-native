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

// Function: sub_002527D0
// Address: 0x2527d0 - 0x252880
void sub_002527D0_0x2527d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002527D0_0x2527d0");
#endif

    switch (ctx->pc) {
        case 0x2527fcu: goto label_2527fc;
        case 0x252808u: goto label_252808;
        case 0x252824u: goto label_252824;
        case 0x252838u: goto label_252838;
        case 0x252840u: goto label_252840;
        case 0x252848u: goto label_252848;
        case 0x252860u: goto label_252860;
        default: break;
    }

    ctx->pc = 0x2527d0u;

    // 0x2527d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2527d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2527d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2527d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2527d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2527d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2527dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2527dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2527e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2527e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2527e4: 0x9063cb48  lbu         $v1, -0x34B8($v1)
    ctx->pc = 0x2527e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CB48u));
    // 0x2527e8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2527E8u;
    {
        const bool branch_taken_0x2527e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2527e8) {
            ctx->pc = 0x252860u;
            goto label_252860;
        }
    }
    ctx->pc = 0x2527F0u;
    // 0x2527f0: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2527f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2527f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2527f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2527f8: 0x2610c9e0  addiu       $s0, $s0, -0x3620
    ctx->pc = 0x2527f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953440));
label_2527fc:
    // 0x2527fc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x2527fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252800: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x252800u;
    SET_GPR_U32(ctx, 31, 0x252808u);
    ctx->pc = 0x252804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252800u;
    // 0x252804: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x252800u, 0x252808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252808u;
label_252808:
    // 0x252808: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x252808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25280c: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x25280cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x252810: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x252810u;
    {
        const bool branch_taken_0x252810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252810u;
        // 0x252814: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252810) {
            ctx->pc = 0x2527FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2527fc;
        }
    }
    ctx->pc = 0x252818u;
    // 0x252818: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x252818u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x25281c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25281cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252820: 0x2631c9e0  addiu       $s1, $s1, -0x3620
    ctx->pc = 0x252820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953440));
label_252824:
    // 0x252824: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x252824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x252828: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x252828u;
    {
        const bool branch_taken_0x252828 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252828u;
        // 0x25282c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252828) {
            ctx->pc = 0x252840u;
            goto label_252840;
        }
    }
    ctx->pc = 0x252830u;
    // 0x252830: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x252830u;
    SET_GPR_U32(ctx, 31, 0x252838u);
    ctx->pc = 0x252834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252830u;
    // 0x252834: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x252830u, 0x252838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252838u;
label_252838:
    // 0x252838: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x252838u;
    {
        const bool branch_taken_0x252838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252838) {
            ctx->pc = 0x252848u;
            goto label_252848;
        }
    }
    ctx->pc = 0x252840u;
label_252840:
    // 0x252840: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x252840u;
    SET_GPR_U32(ctx, 31, 0x252848u);
    ctx->pc = 0x252844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252840u;
    // 0x252844: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x252840u, 0x252848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252848u;
label_252848:
    // 0x252848: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x252848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25284c: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x25284cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x252850: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x252850u;
    {
        const bool branch_taken_0x252850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252850u;
        // 0x252854: 0x2631003c  addiu       $s1, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252850) {
            ctx->pc = 0x252824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252824;
        }
    }
    ctx->pc = 0x252858u;
    // 0x252858: 0xc094cd4  jal         func_253350
    ctx->pc = 0x252858u;
    SET_GPR_U32(ctx, 31, 0x252860u);
    ctx->pc = 0x253350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253350u, 0x252858u, 0x252860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252860u;
label_252860:
    // 0x252860: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252864: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x252864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252868: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x252868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25286c: 0x3e00008  jr          $ra
    ctx->pc = 0x25286Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25286Cu;
        // 0x252870: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25286Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252874u;
    // 0x252874: 0x0  nop
    ctx->pc = 0x252874u;
    // NOP
    // 0x252878: 0x0  nop
    ctx->pc = 0x252878u;
    // NOP
    // 0x25287c: 0x0  nop
    ctx->pc = 0x25287cu;
    // NOP
    ctx->pc = 0x252880u;
}
