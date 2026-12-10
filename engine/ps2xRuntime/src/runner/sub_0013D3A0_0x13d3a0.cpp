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

// Function: sub_0013D3A0
// Address: 0x13d3a0 - 0x13d3d0
void sub_0013D3A0_0x13d3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D3A0_0x13d3a0");
#endif

    ctx->pc = 0x13d3a0u;

    // 0x13d3a0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d3a4: 0xdc65d9f0  ld          $a1, -0x2610($v1)
    ctx->pc = 0x13d3a4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4DD9F0u));
    // 0x13d3a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x13d3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x13d3ac: 0x34643fff  ori         $a0, $v1, 0x3FFF
    ctx->pc = 0x13d3acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16383);
    // 0x13d3b0: 0x70042389  pcpyld      $a0, $zero, $a0
    ctx->pc = 0x13d3b0u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x13d3b4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d3b8: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x13d3b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x13d3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x13D3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D3BCu;
        // 0x13d3c0: 0xfc64d9f0  sd          $a0, -0x2610($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294957552), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D3C4u;
    // 0x13d3c4: 0x0  nop
    ctx->pc = 0x13d3c4u;
    // NOP
    // 0x13d3c8: 0x0  nop
    ctx->pc = 0x13d3c8u;
    // NOP
    // 0x13d3cc: 0x0  nop
    ctx->pc = 0x13d3ccu;
    // NOP
    ctx->pc = 0x13d3d0u;
}
