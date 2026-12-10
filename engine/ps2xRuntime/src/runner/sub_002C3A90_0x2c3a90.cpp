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

// Function: sub_002C3A90
// Address: 0x2c3a90 - 0x2c3ac0
void sub_002C3A90_0x2c3a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3A90_0x2c3a90");
#endif

    ctx->pc = 0x2c3a90u;

    // 0x2c3a90: 0x4102b  sltu        $v0, $zero, $a0
    ctx->pc = 0x2c3a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2c3a94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C3A94u;
    {
        const bool branch_taken_0x2c3a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3a94) {
            ctx->pc = 0x2C3AACu;
            goto label_2c3aac;
        }
    }
    ctx->pc = 0x2C3A9Cu;
    // 0x2c3a9c: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x2c3a9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2c3aa0: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x2c3aa0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c3aa4: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x2c3aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3aa8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2c3aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2c3aac:
    // 0x2c3aac: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3AB4u;
    // 0x2c3ab4: 0x0  nop
    ctx->pc = 0x2c3ab4u;
    // NOP
    // 0x2c3ab8: 0x0  nop
    ctx->pc = 0x2c3ab8u;
    // NOP
    // 0x2c3abc: 0x0  nop
    ctx->pc = 0x2c3abcu;
    // NOP
    ctx->pc = 0x2c3ac0u;
}
