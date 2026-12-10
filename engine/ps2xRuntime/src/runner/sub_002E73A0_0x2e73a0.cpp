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

// Function: sub_002E73A0
// Address: 0x2e73a0 - 0x2e73f0
void sub_002E73A0_0x2e73a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E73A0_0x2e73a0");
#endif

    switch (ctx->pc) {
        case 0x2e73d4u: goto label_2e73d4;
        default: break;
    }

    ctx->pc = 0x2e73a0u;

    // 0x2e73a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e73a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e73a4: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e73a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e73a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e73a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e73ac: 0x24a57310  addiu       $a1, $a1, 0x7310
    ctx->pc = 0x2e73acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29456));
    // 0x2e73b0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2e73b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e73b4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2e73b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2e73b8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2e73b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2e73bc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2e73bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2e73c0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2e73c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2e73c4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2e73c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2e73c8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2e73c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2e73cc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E73CCu;
    SET_GPR_U32(ctx, 31, 0x2E73D4u);
    ctx->pc = 0x2E73D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E73CCu;
    // 0x2e73d0: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E73CCu, 0x2E73D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E73D4u;
label_2e73d4:
    // 0x2e73d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e73d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e73d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e73dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E73DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E73E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E73DCu;
        // 0x2e73e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E73DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E73E4u;
    // 0x2e73e4: 0x0  nop
    ctx->pc = 0x2e73e4u;
    // NOP
    // 0x2e73e8: 0x0  nop
    ctx->pc = 0x2e73e8u;
    // NOP
    // 0x2e73ec: 0x0  nop
    ctx->pc = 0x2e73ecu;
    // NOP
    ctx->pc = 0x2e73f0u;
}
