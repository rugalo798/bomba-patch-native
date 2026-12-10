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

// Function: sub_002E8C90
// Address: 0x2e8c90 - 0x2e8ce0
void sub_002E8C90_0x2e8c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8C90_0x2e8c90");
#endif

    switch (ctx->pc) {
        case 0x2e8cc4u: goto label_2e8cc4;
        default: break;
    }

    ctx->pc = 0x2e8c90u;

    // 0x2e8c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e8c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e8c94: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e8c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e8c9c: 0x24a58850  addiu       $a1, $a1, -0x77B0
    ctx->pc = 0x2e8c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936656));
    // 0x2e8ca0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2e8ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e8ca4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2e8ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2e8ca8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2e8ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2e8cac: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2e8cacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2e8cb0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2e8cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2e8cb4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2e8cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2e8cb8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2e8cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2e8cbc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8CBCu;
    SET_GPR_U32(ctx, 31, 0x2E8CC4u);
    ctx->pc = 0x2E8CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8CBCu;
    // 0x2e8cc0: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8CBCu, 0x2E8CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8CC4u;
label_2e8cc4:
    // 0x2e8cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e8cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8cc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e8cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e8ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8CCCu;
        // 0x2e8cd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8CD4u;
    // 0x2e8cd4: 0x0  nop
    ctx->pc = 0x2e8cd4u;
    // NOP
    // 0x2e8cd8: 0x0  nop
    ctx->pc = 0x2e8cd8u;
    // NOP
    // 0x2e8cdc: 0x0  nop
    ctx->pc = 0x2e8cdcu;
    // NOP
    ctx->pc = 0x2e8ce0u;
}
