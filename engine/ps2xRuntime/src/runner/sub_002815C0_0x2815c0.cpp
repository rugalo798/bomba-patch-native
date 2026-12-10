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

// Function: sub_002815C0
// Address: 0x2815c0 - 0x281610
void sub_002815C0_0x2815c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002815C0_0x2815c0");
#endif

    switch (ctx->pc) {
        case 0x2815d8u: goto label_2815d8;
        case 0x2815e4u: goto label_2815e4;
        default: break;
    }

    ctx->pc = 0x2815c0u;

    // 0x2815c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2815c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2815c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2815c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2815c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2815c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2815cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2815ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2815d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2815d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2815d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2815d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2815d8:
    // 0x2815d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2815d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2815dc: 0xc0a04b4  jal         func_2812D0
    ctx->pc = 0x2815DCu;
    SET_GPR_U32(ctx, 31, 0x2815E4u);
    ctx->pc = 0x2815E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2815DCu;
    // 0x2815e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2812D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2812D0u, 0x2815DCu, 0x2815E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2815E4u;
label_2815e4:
    // 0x2815e4: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x2815e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2815e8: 0xa06200c0  sb          $v0, 0xC0($v1)
    ctx->pc = 0x2815e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 192), (uint8_t)GPR_U32(ctx, 2));
    // 0x2815ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2815ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2815f0: 0x2a030005  slti        $v1, $s0, 0x5
    ctx->pc = 0x2815f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2815f4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2815F4u;
    {
        const bool branch_taken_0x2815f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2815f4) {
            ctx->pc = 0x2815D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2815d8;
        }
    }
    ctx->pc = 0x2815FCu;
    // 0x2815fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2815fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281600: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x281600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281604: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x281604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281608: 0x3e00008  jr          $ra
    ctx->pc = 0x281608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281608u;
        // 0x28160c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281610u;
}
