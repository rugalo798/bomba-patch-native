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

// Function: sub_0014D850
// Address: 0x14d850 - 0x14d8a0
void sub_0014D850_0x14d850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D850_0x14d850");
#endif

    ctx->pc = 0x14d850u;

    // 0x14d850: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d854: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14d854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14d858: 0x8c6a91e0  lw          $t2, -0x6E20($v1)
    ctx->pc = 0x14d858u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x3591E0u));
    // 0x14d85c: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x14d85cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x14d860: 0x8c8491ec  lw          $a0, -0x6E14($a0)
    ctx->pc = 0x14d860u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3591ECu));
    // 0x14d864: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x14d864u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x14d868: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14d868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x14d86c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d86cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d870: 0xacea91f0  sw          $t2, -0x6E10($a3)
    ctx->pc = 0x14d870u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x3591F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3591F0u, _value); } while (0);
    // 0x14d874: 0x8c6991e4  lw          $t1, -0x6E1C($v1)
    ctx->pc = 0x14d874u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3591E4u));
    // 0x14d878: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d87c: 0xacc991f4  sw          $t1, -0x6E0C($a2)
    ctx->pc = 0x14d87cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x3591F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3591F4u, _value); } while (0);
    // 0x14d880: 0x8c6891e8  lw          $t0, -0x6E18($v1)
    ctx->pc = 0x14d880u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3591E8u));
    // 0x14d884: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d888: 0xaca891f8  sw          $t0, -0x6E08($a1)
    ctx->pc = 0x14d888u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x3591F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3591F8u, _value); } while (0);
    // 0x14d88c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D88Cu;
        // 0x14d890: 0xac6491fc  sw          $a0, -0x6E04($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294939132), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D894u;
    // 0x14d894: 0x0  nop
    ctx->pc = 0x14d894u;
    // NOP
    // 0x14d898: 0x0  nop
    ctx->pc = 0x14d898u;
    // NOP
    // 0x14d89c: 0x0  nop
    ctx->pc = 0x14d89cu;
    // NOP
    ctx->pc = 0x14d8a0u;
}
