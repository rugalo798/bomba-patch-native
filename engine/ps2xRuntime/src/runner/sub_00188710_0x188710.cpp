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

// Function: sub_00188710
// Address: 0x188710 - 0x188770
void sub_00188710_0x188710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188710_0x188710");
#endif

    switch (ctx->pc) {
        case 0x188730u: goto label_188730;
        case 0x188744u: goto label_188744;
        case 0x18874cu: goto label_18874c;
        case 0x188754u: goto label_188754;
        case 0x18875cu: goto label_18875c;
        default: break;
    }

    ctx->pc = 0x188710u;

    // 0x188710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x188714: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x188718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18871c: 0x8c63fbb8  lw          $v1, -0x448($v1)
    ctx->pc = 0x18871cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x188720: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x188720u;
    {
        const bool branch_taken_0x188720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x188720) {
            ctx->pc = 0x18875Cu;
            goto label_18875c;
        }
    }
    ctx->pc = 0x188728u;
    // 0x188728: 0xc061e70  jal         func_1879C0
    ctx->pc = 0x188728u;
    SET_GPR_U32(ctx, 31, 0x188730u);
    ctx->pc = 0x1879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1879C0u, 0x188728u, 0x188730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188730u;
label_188730:
    // 0x188730: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188734: 0x8c63fbb8  lw          $v1, -0x448($v1)
    ctx->pc = 0x188734u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x188738: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x188738u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x18873c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18873Cu;
    {
        const bool branch_taken_0x18873c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18873c) {
            ctx->pc = 0x18874Cu;
            goto label_18874c;
        }
    }
    ctx->pc = 0x188744u;
label_188744:
    // 0x188744: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x188744u;
    {
        const bool branch_taken_0x188744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188744u;
        // 0x188748: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188744) {
            ctx->pc = 0x188760u;
            goto label_188760;
        }
    }
    ctx->pc = 0x18874Cu;
label_18874c:
    // 0x18874c: 0xc061e14  jal         func_187850
    ctx->pc = 0x18874Cu;
    SET_GPR_U32(ctx, 31, 0x188754u);
    ctx->pc = 0x187850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187850u, 0x18874Cu, 0x188754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188754u;
label_188754:
    // 0x188754: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x188754u;
    {
        const bool branch_taken_0x188754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188754) {
            ctx->pc = 0x188744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188744;
        }
    }
    ctx->pc = 0x18875Cu;
label_18875c:
    // 0x18875c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18875cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_188760:
    // 0x188760: 0x3e00008  jr          $ra
    ctx->pc = 0x188760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188760u;
        // 0x188764: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188768u;
    // 0x188768: 0x0  nop
    ctx->pc = 0x188768u;
    // NOP
    // 0x18876c: 0x0  nop
    ctx->pc = 0x18876cu;
    // NOP
    ctx->pc = 0x188770u;
}
