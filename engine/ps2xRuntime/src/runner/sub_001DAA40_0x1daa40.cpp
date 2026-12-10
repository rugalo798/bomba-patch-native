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

// Function: sub_001DAA40
// Address: 0x1daa40 - 0x1daa80
void sub_001DAA40_0x1daa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAA40_0x1daa40");
#endif

    ctx->pc = 0x1daa40u;

    // 0x1daa40: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DAA40u;
    {
        const bool branch_taken_0x1daa40 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1daa40) {
            ctx->pc = 0x1DAA78u;
            goto label_1daa78;
        }
    }
    ctx->pc = 0x1DAA48u;
    // 0x1daa48: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1daa48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1daa4c: 0x8c63a990  lw          $v1, -0x5670($v1)
    ctx->pc = 0x1daa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A990u));
    // 0x1daa50: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1daa50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1daa54: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DAA54u;
    {
        const bool branch_taken_0x1daa54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa54) {
            ctx->pc = 0x1DAA78u;
            goto label_1daa78;
        }
    }
    ctx->pc = 0x1DAA5Cu;
    // 0x1daa5c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DAA5Cu;
    {
        const bool branch_taken_0x1daa5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa5c) {
            ctx->pc = 0x1DAA78u;
            goto label_1daa78;
        }
    }
    ctx->pc = 0x1DAA64u;
    // 0x1daa64: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1daa64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1daa68: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1daa68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1daa6c: 0x8c63a994  lw          $v1, -0x566C($v1)
    ctx->pc = 0x1daa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945172)));
    // 0x1daa70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1daa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1daa74: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1daa74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_1daa78:
    // 0x1daa78: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAA80u;
}
