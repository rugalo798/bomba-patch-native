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

// Function: sub_002C7EB0
// Address: 0x2c7eb0 - 0x2c7ee0
void sub_002C7EB0_0x2c7eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7EB0_0x2c7eb0");
#endif

    switch (ctx->pc) {
        case 0x2c7ed8u: goto label_2c7ed8;
        default: break;
    }

    ctx->pc = 0x2c7eb0u;

    // 0x2c7eb0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c7eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7eb4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2c7eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2c7eb8: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x2c7eb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2c7ebc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c7ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c7ec0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2c7ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2c7ec4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C7EC4u;
    {
        const bool branch_taken_0x2c7ec4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C7EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EC4u;
        // 0x2c7ec8: 0xa0a30003  sb          $v1, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7ec4) {
            ctx->pc = 0x2C7ED8u;
            goto label_2c7ed8;
        }
    }
    ctx->pc = 0x2C7ECCu;
    // 0x2c7ecc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2c7eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7ed0: 0x80b1f54  j           func_2C7D50
    ctx->pc = 0x2C7ED0u;
    ctx->pc = 0x2C7ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7ED0u;
    // 0x2c7ed4: 0xa0a00003  sb          $zero, 0x3($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7D50u, 0x2C7ED0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2C7ED8u;
label_2c7ed8:
    // 0x2c7ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7EE0u;
}
