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

// Function: sub_001A09F0
// Address: 0x1a09f0 - 0x1a0a30
void sub_001A09F0_0x1a09f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A09F0_0x1a09f0");
#endif

    switch (ctx->pc) {
        case 0x1a0a10u: goto label_1a0a10;
        case 0x1a0a18u: goto label_1a0a18;
        case 0x1a0a24u: goto label_1a0a24;
        default: break;
    }

    ctx->pc = 0x1a09f0u;

    // 0x1a09f0: 0x3c034348  lui         $v1, 0x4348
    ctx->pc = 0x1a09f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17224 << 16));
    // 0x1a09f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a09f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a09f8: 0x0  nop
    ctx->pc = 0x1a09f8u;
    // NOP
    // 0x1a09fc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1a09fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0a00: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0A00u;
    {
        const bool branch_taken_0x1a0a00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a0a00) {
            ctx->pc = 0x1A0A18u;
            goto label_1a0a18;
        }
    }
    ctx->pc = 0x1A0A08u;
    // 0x1a0a08: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0a0c: 0xe46cfff8  swc1        $f12, -0x8($v1)
    ctx->pc = 0x1a0a0cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFFF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF8u, _value); } while (0); }
label_1a0a10:
    // 0x1a0a10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0A10u;
    {
        const bool branch_taken_0x1a0a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0a10) {
            ctx->pc = 0x1A0A24u;
            goto label_1a0a24;
        }
    }
    ctx->pc = 0x1A0A18u;
label_1a0a18:
    // 0x1a0a18: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0a1c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1A0A1Cu;
    {
        const bool branch_taken_0x1a0a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A1Cu;
        // 0x1a0a20: 0xe460fff8  swc1        $f0, -0x8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967288), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a1c) {
            ctx->pc = 0x1A0A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0a10;
        }
    }
    ctx->pc = 0x1A0A24u;
label_1a0a24:
    // 0x1a0a24: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0A2Cu;
    // 0x1a0a2c: 0x0  nop
    ctx->pc = 0x1a0a2cu;
    // NOP
    ctx->pc = 0x1a0a30u;
}
