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

// Function: sub_001D5460
// Address: 0x1d5460 - 0x1d5490
void sub_001D5460_0x1d5460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5460_0x1d5460");
#endif

    ctx->pc = 0x1d5460u;

    // 0x1d5460: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5460u;
    {
        const bool branch_taken_0x1d5460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5460) {
            ctx->pc = 0x1D5488u;
            goto label_1d5488;
        }
    }
    ctx->pc = 0x1D5468u;
    // 0x1d5468: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x1d5468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d546c: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x1d546cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5470: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5470u;
    {
        const bool branch_taken_0x1d5470 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5470) {
            ctx->pc = 0x1D5488u;
            goto label_1d5488;
        }
    }
    ctx->pc = 0x1D5478u;
    // 0x1d5478: 0xe48c0054  swc1        $f12, 0x54($a0)
    ctx->pc = 0x1d5478u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
    // 0x1d547c: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d547cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d5480: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1d5480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1d5484: 0xa0830074  sb          $v1, 0x74($a0)
    ctx->pc = 0x1d5484u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
label_1d5488:
    // 0x1d5488: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5490u;
}
