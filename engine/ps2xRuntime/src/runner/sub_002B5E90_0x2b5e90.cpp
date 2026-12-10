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

// Function: sub_002B5E90
// Address: 0x2b5e90 - 0x2b5eb0
void sub_002B5E90_0x2b5e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5E90_0x2b5e90");
#endif

    ctx->pc = 0x2b5e90u;

    // 0x2b5e90: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2b5e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5e94: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2b5e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5e98: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b5e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b5e9c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2b5e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5ea0: 0x24422ad2  addiu       $v0, $v0, 0x2AD2
    ctx->pc = 0x2b5ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10962));
    // 0x2b5ea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b5ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5EA8u;
        // 0x2b5eac: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5EB0u;
}
