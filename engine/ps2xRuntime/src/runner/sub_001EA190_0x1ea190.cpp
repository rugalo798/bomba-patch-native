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

// Function: sub_001EA190
// Address: 0x1ea190 - 0x1ea1d0
void sub_001EA190_0x1ea190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA190_0x1ea190");
#endif

    switch (ctx->pc) {
        case 0x1ea1b0u: goto label_1ea1b0;
        default: break;
    }

    ctx->pc = 0x1ea190u;

    // 0x1ea190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea194: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1ea194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1ea198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea19c: 0x8c63acb4  lw          $v1, -0x534C($v1)
    ctx->pc = 0x1ea19cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ACB4u));
    // 0x1ea1a0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA1A0u;
    {
        const bool branch_taken_0x1ea1a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea1a0) {
            ctx->pc = 0x1EA1BCu;
            goto label_1ea1bc;
        }
    }
    ctx->pc = 0x1EA1A8u;
    // 0x1ea1a8: 0xc076e28  jal         func_1DB8A0
    ctx->pc = 0x1EA1A8u;
    SET_GPR_U32(ctx, 31, 0x1EA1B0u);
    ctx->pc = 0x1EA1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1A8u;
    // 0x1ea1ac: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8A0u, 0x1EA1A8u, 0x1EA1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1B0u;
label_1ea1b0:
    // 0x1ea1b0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1ea1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1ea1b4: 0x8c63acb4  lw          $v1, -0x534C($v1)
    ctx->pc = 0x1ea1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ACB4u));
    // 0x1ea1b8: 0xfc620010  sd          $v0, 0x10($v1)
    ctx->pc = 0x1ea1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 2));
label_1ea1bc:
    // 0x1ea1bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ea1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA1C0u;
        // 0x1ea1c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA1C8u;
    // 0x1ea1c8: 0x0  nop
    ctx->pc = 0x1ea1c8u;
    // NOP
    // 0x1ea1cc: 0x0  nop
    ctx->pc = 0x1ea1ccu;
    // NOP
    ctx->pc = 0x1ea1d0u;
}
