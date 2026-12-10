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

// Function: sub_001CDCE0
// Address: 0x1cdce0 - 0x1cdd10
void sub_001CDCE0_0x1cdce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDCE0_0x1cdce0");
#endif

    ctx->pc = 0x1cdce0u;

    // 0x1cdce0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CDCE0u;
    {
        const bool branch_taken_0x1cdce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdce0) {
            ctx->pc = 0x1CDD08u;
            goto label_1cdd08;
        }
    }
    ctx->pc = 0x1CDCE8u;
    // 0x1cdce8: 0xc4800078  lwc1        $f0, 0x78($a0)
    ctx->pc = 0x1cdce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdcec: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x1cdcecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cdcf0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1CDCF0u;
    {
        const bool branch_taken_0x1cdcf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cdcf0) {
            ctx->pc = 0x1CDD08u;
            goto label_1cdd08;
        }
    }
    ctx->pc = 0x1CDCF8u;
    // 0x1cdcf8: 0xe48c0078  swc1        $f12, 0x78($a0)
    ctx->pc = 0x1cdcf8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1cdcfc: 0x908300a6  lbu         $v1, 0xA6($a0)
    ctx->pc = 0x1cdcfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 166)));
    // 0x1cdd00: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1cdd00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1cdd04: 0xa08300a6  sb          $v1, 0xA6($a0)
    ctx->pc = 0x1cdd04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 166), (uint8_t)GPR_U32(ctx, 3));
label_1cdd08:
    // 0x1cdd08: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDD10u;
}
