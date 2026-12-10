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

// Function: sub_00140800
// Address: 0x140800 - 0x140860
void sub_00140800_0x140800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140800_0x140800");
#endif

    switch (ctx->pc) {
        case 0x140824u: goto label_140824;
        case 0x14082cu: goto label_14082c;
        case 0x140838u: goto label_140838;
        case 0x140840u: goto label_140840;
        case 0x14084cu: goto label_14084c;
        case 0x140854u: goto label_140854;
        default: break;
    }

    ctx->pc = 0x140800u;

    // 0x140800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x140804: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x140804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x140808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14080c: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x14080cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140810: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x140810u;
    {
        const bool branch_taken_0x140810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x140814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140810u;
        // 0x140814: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140810) {
            ctx->pc = 0x140824u;
            goto label_140824;
        }
    }
    ctx->pc = 0x140818u;
    // 0x140818: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x14081c: 0xc049884  jal         func_126210
    ctx->pc = 0x14081Cu;
    SET_GPR_U32(ctx, 31, 0x140824u);
    ctx->pc = 0x140820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14081Cu;
    // 0x140820: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x14081Cu, 0x140824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140824u;
label_140824:
    // 0x140824: 0xc05045c  jal         func_141170
    ctx->pc = 0x140824u;
    SET_GPR_U32(ctx, 31, 0x14082Cu);
    ctx->pc = 0x140828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140824u;
    // 0x140828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141170u, 0x140824u, 0x14082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14082Cu;
label_14082c:
    // 0x14082c: 0x8f838054  lw          $v1, -0x7FAC($gp)
    ctx->pc = 0x14082cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140830: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140830u;
    {
        const bool branch_taken_0x140830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140830) {
            ctx->pc = 0x140840u;
            goto label_140840;
        }
    }
    ctx->pc = 0x140838u;
label_140838:
    // 0x140838: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x140838u;
    {
        const bool branch_taken_0x140838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140838u;
        // 0x14083c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140838) {
            ctx->pc = 0x140854u;
            goto label_140854;
        }
    }
    ctx->pc = 0x140840u;
label_140840:
    // 0x140840: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140844: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x140844u;
    SET_GPR_U32(ctx, 31, 0x14084Cu);
    ctx->pc = 0x140848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140844u;
    // 0x140848: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x140844u, 0x14084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14084Cu;
label_14084c:
    // 0x14084c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14084Cu;
    {
        const bool branch_taken_0x14084c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14084c) {
            ctx->pc = 0x140838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140838;
        }
    }
    ctx->pc = 0x140854u;
label_140854:
    // 0x140854: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140858: 0x3e00008  jr          $ra
    ctx->pc = 0x140858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140858u;
        // 0x14085c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140860u;
}
