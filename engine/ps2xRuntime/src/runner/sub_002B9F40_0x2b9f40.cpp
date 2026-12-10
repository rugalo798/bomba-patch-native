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

// Function: sub_002B9F40
// Address: 0x2b9f40 - 0x2b9f70
void sub_002B9F40_0x2b9f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9F40_0x2b9f40");
#endif

    ctx->pc = 0x2b9f40u;

    // 0x2b9f40: 0x41e3c  dsll32      $v1, $a0, 24
    ctx->pc = 0x2b9f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 24));
    // 0x2b9f44: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2b9f44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2b9f48: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x2b9f48u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2b9f4c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9f50: 0x24633060  addiu       $v1, $v1, 0x3060
    ctx->pc = 0x2b9f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12384));
    // 0x2b9f54: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x2b9f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b9f58: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9f5c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2b9f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2b9f60: 0x24633064  addiu       $v1, $v1, 0x3064
    ctx->pc = 0x2b9f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12388));
    // 0x2b9f64: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2b9f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b9f68: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9F68u;
        // 0x2b9f6c: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9F70u;
}
