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

// Function: sub_0013D2E0
// Address: 0x13d2e0 - 0x13d310
void sub_0013D2E0_0x13d2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D2E0_0x13d2e0");
#endif

    ctx->pc = 0x13d2e0u;

    // 0x13d2e0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d2e4: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x13d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x13d2e8: 0xdc66d9f0  ld          $a2, -0x2610($v1)
    ctx->pc = 0x13d2e8u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x4DD9F0u));
    // 0x13d2ec: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x13d2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x13d2f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x13d2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x13d2f4: 0x70032b89  pcpyld      $a1, $zero, $v1
    ctx->pc = 0x13d2f4u;
    SET_GPR_VEC(ctx, 5, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x13d2f8: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x13d2f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x13d2fc: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d300: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x13d300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x13d304: 0x3e00008  jr          $ra
    ctx->pc = 0x13D304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D304u;
        // 0x13d308: 0xfc64d9f0  sd          $a0, -0x2610($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294957552), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D30Cu;
    // 0x13d30c: 0x0  nop
    ctx->pc = 0x13d30cu;
    // NOP
    ctx->pc = 0x13d310u;
}
