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

// Function: sub_001B6750
// Address: 0x1b6750 - 0x1b6790
void sub_001B6750_0x1b6750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6750_0x1b6750");
#endif

    switch (ctx->pc) {
        case 0x1b676cu: goto label_1b676c;
        default: break;
    }

    ctx->pc = 0x1b6750u;

    // 0x1b6750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b6754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b6758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b675c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B675Cu;
    {
        const bool branch_taken_0x1b675c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B675Cu;
        // 0x1b6760: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b675c) {
            ctx->pc = 0x1B6778u;
            goto label_1b6778;
        }
    }
    ctx->pc = 0x1B6764u;
    // 0x1b6764: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B6764u;
    SET_GPR_U32(ctx, 31, 0x1B676Cu);
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B6764u, 0x1B676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B676Cu;
label_1b676c:
    // 0x1b676c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B676Cu;
    {
        const bool branch_taken_0x1b676c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b676c) {
            ctx->pc = 0x1B6778u;
            goto label_1b6778;
        }
    }
    ctx->pc = 0x1B6774u;
    // 0x1b6774: 0x84500000  lh          $s0, 0x0($v0)
    ctx->pc = 0x1b6774u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1b6778:
    // 0x1b6778: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b6778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b677c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b677cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6780: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6784: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6784u;
        // 0x1b6788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B678Cu;
    // 0x1b678c: 0x0  nop
    ctx->pc = 0x1b678cu;
    // NOP
    ctx->pc = 0x1b6790u;
}
