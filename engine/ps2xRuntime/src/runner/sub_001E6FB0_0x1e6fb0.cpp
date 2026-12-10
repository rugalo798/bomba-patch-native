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

// Function: sub_001E6FB0
// Address: 0x1e6fb0 - 0x1e6ff0
void sub_001E6FB0_0x1e6fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6FB0_0x1e6fb0");
#endif

    switch (ctx->pc) {
        case 0x1e6fe0u: goto label_1e6fe0;
        default: break;
    }

    ctx->pc = 0x1e6fb0u;

    // 0x1e6fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6fb8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x1e6fb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1e6fbc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6FBCu;
    {
        const bool branch_taken_0x1e6fbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6fbc) {
            ctx->pc = 0x1E6FE0u;
            goto label_1e6fe0;
        }
    }
    ctx->pc = 0x1E6FC4u;
    // 0x1e6fc4: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1e6fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1e6fc8: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x1e6fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1e6fcc: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x1e6fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1e6fd0: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1e6fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1e6fd4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x1e6fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x1e6fd8: 0xc073aec  jal         func_1CEBB0
    ctx->pc = 0x1E6FD8u;
    SET_GPR_U32(ctx, 31, 0x1E6FE0u);
    ctx->pc = 0x1E6FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6FD8u;
    // 0x1e6fdc: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBB0u, 0x1E6FD8u, 0x1E6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6FE0u;
label_1e6fe0:
    // 0x1e6fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6FE4u;
        // 0x1e6fe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6FECu;
    // 0x1e6fec: 0x0  nop
    ctx->pc = 0x1e6fecu;
    // NOP
    ctx->pc = 0x1e6ff0u;
}
