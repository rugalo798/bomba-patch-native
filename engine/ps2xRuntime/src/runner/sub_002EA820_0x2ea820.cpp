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

// Function: sub_002EA820
// Address: 0x2ea820 - 0x2ea870
void sub_002EA820_0x2ea820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA820_0x2ea820");
#endif

    switch (ctx->pc) {
        case 0x2ea854u: goto label_2ea854;
        default: break;
    }

    ctx->pc = 0x2ea820u;

    // 0x2ea820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ea820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ea824: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ea828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ea82c: 0x24a5a6b0  addiu       $a1, $a1, -0x5950
    ctx->pc = 0x2ea82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944432));
    // 0x2ea830: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2ea830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea834: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2ea834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2ea838: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2ea838u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2ea83c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2ea83cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2ea840: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2ea840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2ea844: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2ea844u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2ea848: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2ea848u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2ea84c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA84Cu;
    SET_GPR_U32(ctx, 31, 0x2EA854u);
    ctx->pc = 0x2EA850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA84Cu;
    // 0x2ea850: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA84Cu, 0x2EA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA854u;
label_2ea854:
    // 0x2ea854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ea854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea85c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA85Cu;
        // 0x2ea860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA864u;
    // 0x2ea864: 0x0  nop
    ctx->pc = 0x2ea864u;
    // NOP
    // 0x2ea868: 0x0  nop
    ctx->pc = 0x2ea868u;
    // NOP
    // 0x2ea86c: 0x0  nop
    ctx->pc = 0x2ea86cu;
    // NOP
    ctx->pc = 0x2ea870u;
}
