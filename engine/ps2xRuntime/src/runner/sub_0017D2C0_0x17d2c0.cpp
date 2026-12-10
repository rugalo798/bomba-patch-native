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

// Function: sub_0017D2C0
// Address: 0x17d2c0 - 0x17d300
void sub_0017D2C0_0x17d2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D2C0_0x17d2c0");
#endif

    switch (ctx->pc) {
        case 0x17d2d8u: goto label_17d2d8;
        default: break;
    }

    ctx->pc = 0x17d2c0u;

    // 0x17d2c0: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x17D2C0u;
    {
        const bool branch_taken_0x17d2c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d2c0) {
            ctx->pc = 0x17D2F8u;
            goto label_17d2f8;
        }
    }
    ctx->pc = 0x17D2C8u;
    // 0x17d2c8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17d2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d2cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d2d0: 0x33940  sll         $a3, $v1, 5
    ctx->pc = 0x17d2d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d2d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_17d2d8:
    // 0x17d2d8: 0x8c64f9b8  lw          $a0, -0x648($v1)
    ctx->pc = 0x17d2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965688)));
    // 0x17d2dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x17d2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x17d2e0: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x17d2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x17d2e4: 0xa0860051  sb          $a2, 0x51($a0)
    ctx->pc = 0x17d2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 81), (uint8_t)GPR_U32(ctx, 6));
    // 0x17d2e8: 0x24e70060  addiu       $a3, $a3, 0x60
    ctx->pc = 0x17d2e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
    // 0x17d2ec: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17D2ECu;
    {
        const bool branch_taken_0x17d2ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d2ec) {
            ctx->pc = 0x17D2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d2d8;
        }
    }
    ctx->pc = 0x17D2F4u;
    // 0x17d2f4: 0x0  nop
    ctx->pc = 0x17d2f4u;
    // NOP
label_17d2f8:
    // 0x17d2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x17D2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D300u;
}
