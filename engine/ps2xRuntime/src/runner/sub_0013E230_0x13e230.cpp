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

// Function: sub_0013E230
// Address: 0x13e230 - 0x13e250
void sub_0013E230_0x13e230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E230_0x13e230");
#endif

    ctx->pc = 0x13e230u;

    // 0x13e230: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x13e230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x13e234: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13e234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13e238: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x13e238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13e23c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13e23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13e240: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x13e240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x13e244: 0x3e00008  jr          $ra
    ctx->pc = 0x13E244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E244u;
        // 0x13e248: 0xfc64daf0  sd          $a0, -0x2510($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294957808), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E24Cu;
    // 0x13e24c: 0x0  nop
    ctx->pc = 0x13e24cu;
    // NOP
    ctx->pc = 0x13e250u;
}
