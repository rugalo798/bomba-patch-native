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

// Function: sub_002B5800
// Address: 0x2b5800 - 0x2b5850
void sub_002B5800_0x2b5800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5800_0x2b5800");
#endif

    switch (ctx->pc) {
        case 0x2b581cu: goto label_2b581c;
        case 0x2b5828u: goto label_2b5828;
        default: break;
    }

    ctx->pc = 0x2b5800u;

    // 0x2b5800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b5800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b5804: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b5804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b5808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b5808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b580c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b580cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b5810: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b5810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5814: 0x3c10005c  lui         $s0, 0x5C
    ctx->pc = 0x2b5814u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
    // 0x2b5818: 0x26102ad0  addiu       $s0, $s0, 0x2AD0
    ctx->pc = 0x2b5818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10960));
label_2b581c:
    // 0x2b581c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b581cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5820: 0xc0ad620  jal         func_2B5880
    ctx->pc = 0x2B5820u;
    SET_GPR_U32(ctx, 31, 0x2B5828u);
    ctx->pc = 0x2B5824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5820u;
    // 0x2b5824: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5880u, 0x2B5820u, 0x2B5828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5828u;
label_2b5828:
    // 0x2b5828: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2b5828u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2b582c: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2b582cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b5830: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B5830u;
    {
        const bool branch_taken_0x2b5830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5830u;
        // 0x2b5834: 0x261000f0  addiu       $s0, $s0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5830) {
            ctx->pc = 0x2B581Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b581c;
        }
    }
    ctx->pc = 0x2B5838u;
    // 0x2b5838: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b5838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b583c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b583cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5840: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b5840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5844: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5844u;
        // 0x2b5848: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B584Cu;
    // 0x2b584c: 0x0  nop
    ctx->pc = 0x2b584cu;
    // NOP
    ctx->pc = 0x2b5850u;
}
