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

// Function: sub_002E7510
// Address: 0x2e7510 - 0x2e7560
void sub_002E7510_0x2e7510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7510_0x2e7510");
#endif

    switch (ctx->pc) {
        case 0x2e7544u: goto label_2e7544;
        default: break;
    }

    ctx->pc = 0x2e7510u;

    // 0x2e7510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e7510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e7514: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e7518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e751c: 0x24a57480  addiu       $a1, $a1, 0x7480
    ctx->pc = 0x2e751cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29824));
    // 0x2e7520: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2e7520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e7524: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2e7524u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2e7528: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2e7528u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2e752c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2e752cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2e7530: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2e7530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2e7534: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2e7534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2e7538: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2e7538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2e753c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E753Cu;
    SET_GPR_U32(ctx, 31, 0x2E7544u);
    ctx->pc = 0x2E7540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E753Cu;
    // 0x2e7540: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E753Cu, 0x2E7544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7544u;
label_2e7544:
    // 0x2e7544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e7544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7548: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e754c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E754Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E754Cu;
        // 0x2e7550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E754Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7554u;
    // 0x2e7554: 0x0  nop
    ctx->pc = 0x2e7554u;
    // NOP
    // 0x2e7558: 0x0  nop
    ctx->pc = 0x2e7558u;
    // NOP
    // 0x2e755c: 0x0  nop
    ctx->pc = 0x2e755cu;
    // NOP
    ctx->pc = 0x2e7560u;
}
