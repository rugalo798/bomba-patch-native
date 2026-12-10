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

// Function: sub_002B5EF0
// Address: 0x2b5ef0 - 0x2b5f20
void sub_002B5EF0_0x2b5ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5EF0_0x2b5ef0");
#endif

    ctx->pc = 0x2b5ef0u;

    // 0x2b5ef0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b5ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5ef4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2b5ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5ef8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b5ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b5efc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2b5efcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5f00: 0x24632ad1  addiu       $v1, $v1, 0x2AD1
    ctx->pc = 0x2b5f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10961));
    // 0x2b5f04: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2b5f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5f08: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5f08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5f0c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2b5f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2b5f10: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5F10u;
        // 0x2b5f14: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5F18u;
    // 0x2b5f18: 0x0  nop
    ctx->pc = 0x2b5f18u;
    // NOP
    // 0x2b5f1c: 0x0  nop
    ctx->pc = 0x2b5f1cu;
    // NOP
    ctx->pc = 0x2b5f20u;
}
