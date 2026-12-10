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

// Function: sub_002E7650
// Address: 0x2e7650 - 0x2e76a0
void sub_002E7650_0x2e7650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7650_0x2e7650");
#endif

    switch (ctx->pc) {
        case 0x2e7684u: goto label_2e7684;
        default: break;
    }

    ctx->pc = 0x2e7650u;

    // 0x2e7650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e7650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e7654: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e7658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e765c: 0x24a575b0  addiu       $a1, $a1, 0x75B0
    ctx->pc = 0x2e765cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30128));
    // 0x2e7660: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2e7660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e7664: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2e7664u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2e7668: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2e7668u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2e766c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2e766cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2e7670: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2e7670u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2e7674: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2e7674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2e7678: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2e7678u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2e767c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E767Cu;
    SET_GPR_U32(ctx, 31, 0x2E7684u);
    ctx->pc = 0x2E7680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E767Cu;
    // 0x2e7680: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E767Cu, 0x2E7684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7684u;
label_2e7684:
    // 0x2e7684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e7684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7688: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e768c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E768Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E768Cu;
        // 0x2e7690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E768Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7694u;
    // 0x2e7694: 0x0  nop
    ctx->pc = 0x2e7694u;
    // NOP
    // 0x2e7698: 0x0  nop
    ctx->pc = 0x2e7698u;
    // NOP
    // 0x2e769c: 0x0  nop
    ctx->pc = 0x2e769cu;
    // NOP
    ctx->pc = 0x2e76a0u;
}
