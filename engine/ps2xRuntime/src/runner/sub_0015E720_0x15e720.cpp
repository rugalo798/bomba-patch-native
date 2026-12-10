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

// Function: sub_0015E720
// Address: 0x15e720 - 0x15e758
void sub_0015E720_0x15e720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E720_0x15e720");
#endif

    switch (ctx->pc) {
        case 0x15e734u: goto label_15e734;
        case 0x15e738u: goto label_15e738;
        case 0x15e740u: goto label_15e740;
        default: break;
    }

    ctx->pc = 0x15e720u;

    // 0x15e720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e724: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e728: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e72c: 0xc057972  jal         func_15E5C8
    ctx->pc = 0x15E72Cu;
    SET_GPR_U32(ctx, 31, 0x15E734u);
    ctx->pc = 0x15E730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E72Cu;
    // 0x15e730: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E5C8u, 0x15E72Cu, 0x15E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E734u;
label_15e734:
    // 0x15e734: 0x0  nop
    ctx->pc = 0x15e734u;
    // NOP
label_15e738:
    // 0x15e738: 0xc0565e0  jal         func_159780
    ctx->pc = 0x15E738u;
    SET_GPR_U32(ctx, 31, 0x15E740u);
    ctx->pc = 0x159780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159780u, 0x15E738u, 0x15E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E740u;
label_15e740:
    // 0x15e740: 0x82020045  lb          $v0, 0x45($s0)
    ctx->pc = 0x15e740u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x15e744: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x15E744u;
    {
        const bool branch_taken_0x15e744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E744u;
        // 0x15e748: 0xdfbf0008  ld          $ra, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e744) {
            ctx->pc = 0x15E738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e738;
        }
    }
    ctx->pc = 0x15E74Cu;
    // 0x15e74c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e74cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e750: 0x3e00008  jr          $ra
    ctx->pc = 0x15E750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E750u;
        // 0x15e754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E758u;
}
