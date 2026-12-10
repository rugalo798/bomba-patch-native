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

// Function: sub_001252C0
// Address: 0x1252c0 - 0x1252f0
void sub_001252C0_0x1252c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001252C0_0x1252c0");
#endif

    ctx->pc = 0x1252c0u;

    // 0x1252c0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1252c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1252c4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1252c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1252c8: 0xe46cab10  swc1        $f12, -0x54F0($v1)
    ctx->pc = 0x1252c8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAB10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB10u, _value); } while (0); }
    // 0x1252cc: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1252ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1252d0: 0xe46dab14  swc1        $f13, -0x54EC($v1)
    ctx->pc = 0x1252d0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAB14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB14u, _value); } while (0); }
    // 0x1252d4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1252d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1252d8: 0xe46eab18  swc1        $f14, -0x54E8($v1)
    ctx->pc = 0x1252d8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAB18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB18u, _value); } while (0); }
    // 0x1252dc: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1252dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1252e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1252E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1252E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1252E0u;
        // 0x1252e4: 0xac64ab1c  sw          $a0, -0x54E4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945564), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1252E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1252E8u;
    // 0x1252e8: 0x0  nop
    ctx->pc = 0x1252e8u;
    // NOP
    // 0x1252ec: 0x0  nop
    ctx->pc = 0x1252ecu;
    // NOP
    ctx->pc = 0x1252f0u;
}
