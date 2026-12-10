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

// Function: sub_00139790
// Address: 0x139790 - 0x1397d0
void sub_00139790_0x139790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139790_0x139790");
#endif

    switch (ctx->pc) {
        case 0x1397a0u: goto label_1397a0;
        default: break;
    }

    ctx->pc = 0x139790u;

    // 0x139790: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139794: 0x3e00008  jr          $ra
    ctx->pc = 0x139794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139794u;
        // 0x139798: 0xa064d691  sb          $a0, -0x296F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294956689), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13979Cu;
    // 0x13979c: 0x0  nop
    ctx->pc = 0x13979cu;
    // NOP
label_1397a0:
    // 0x1397a0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1397a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1397a4: 0xa064d670  sb          $a0, -0x2990($v1)
    ctx->pc = 0x1397a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DD670u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD670u, _value); } while (0);
    // 0x1397a8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1397a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1397ac: 0xa065d671  sb          $a1, -0x298F($v1)
    ctx->pc = 0x1397acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DD671u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD671u, _value); } while (0);
    // 0x1397b0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1397b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1397b4: 0xa066d672  sb          $a2, -0x298E($v1)
    ctx->pc = 0x1397b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DD672u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD672u, _value); } while (0);
    // 0x1397b8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1397b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1397bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1397BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1397C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397BCu;
        // 0x1397c0: 0xa067d673  sb          $a3, -0x298D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294956659), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1397BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1397C4u;
    // 0x1397c4: 0x0  nop
    ctx->pc = 0x1397c4u;
    // NOP
    // 0x1397c8: 0x0  nop
    ctx->pc = 0x1397c8u;
    // NOP
    // 0x1397cc: 0x0  nop
    ctx->pc = 0x1397ccu;
    // NOP
    ctx->pc = 0x1397d0u;
}
