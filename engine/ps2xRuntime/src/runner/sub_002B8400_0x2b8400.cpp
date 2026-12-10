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

// Function: sub_002B8400
// Address: 0x2b8400 - 0x2b8450
void sub_002B8400_0x2b8400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8400_0x2b8400");
#endif

    switch (ctx->pc) {
        case 0x2b841cu: goto label_2b841c;
        case 0x2b8428u: goto label_2b8428;
        default: break;
    }

    ctx->pc = 0x2b8400u;

    // 0x2b8400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b8400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b8404: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b8404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b8408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b8408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b840c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b8410: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b8410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8414: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2b8414u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2b8418: 0x2610e1f0  addiu       $s0, $s0, -0x1E10
    ctx->pc = 0x2b8418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959600));
label_2b841c:
    // 0x2b841c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b841cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8420: 0xc0ae114  jal         func_2B8450
    ctx->pc = 0x2B8420u;
    SET_GPR_U32(ctx, 31, 0x2B8428u);
    ctx->pc = 0x2B8424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8420u;
    // 0x2b8424: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8450u, 0x2B8420u, 0x2B8428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8428u;
label_2b8428:
    // 0x2b8428: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x2b8428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2b842c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x2b842cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b8430: 0x2a230016  slti        $v1, $s1, 0x16
    ctx->pc = 0x2b8430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x2b8434: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B8434u;
    {
        const bool branch_taken_0x2b8434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B8438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8434u;
        // 0x2b8438: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8434) {
            ctx->pc = 0x2B841Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b841c;
        }
    }
    ctx->pc = 0x2B843Cu;
    // 0x2b843c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b843cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b8440: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b8440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8444: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b8444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8448: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8448u;
        // 0x2b844c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8450u;
}
