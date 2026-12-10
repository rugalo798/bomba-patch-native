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

// Function: sub_001B5A90
// Address: 0x1b5a90 - 0x1b5ac0
void sub_001B5A90_0x1b5a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5A90_0x1b5a90");
#endif

    switch (ctx->pc) {
        case 0x1b5aa4u: goto label_1b5aa4;
        default: break;
    }

    ctx->pc = 0x1b5a90u;

    // 0x1b5a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5a94: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5a9c: 0xc0b8004  jal         func_2E0010
    ctx->pc = 0x1B5A9Cu;
    SET_GPR_U32(ctx, 31, 0x1B5AA4u);
    ctx->pc = 0x1B5AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A9Cu;
    // 0x1b5aa0: 0x8c444220  lw          $a0, 0x4220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0010u, 0x1B5A9Cu, 0x1B5AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AA4u;
label_1b5aa4:
    // 0x1b5aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5aa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b5aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5aac: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5AACu;
        // 0x1b5ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5AB4u;
    // 0x1b5ab4: 0x0  nop
    ctx->pc = 0x1b5ab4u;
    // NOP
    // 0x1b5ab8: 0x0  nop
    ctx->pc = 0x1b5ab8u;
    // NOP
    // 0x1b5abc: 0x0  nop
    ctx->pc = 0x1b5abcu;
    // NOP
    ctx->pc = 0x1b5ac0u;
}
