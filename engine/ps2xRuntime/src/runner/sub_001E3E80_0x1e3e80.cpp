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

// Function: sub_001E3E80
// Address: 0x1e3e80 - 0x1e3eb0
void sub_001E3E80_0x1e3e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3E80_0x1e3e80");
#endif

    ctx->pc = 0x1e3e80u;

    // 0x1e3e80: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3E80u;
    {
        const bool branch_taken_0x1e3e80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e80) {
            ctx->pc = 0x1E3EA8u;
            goto label_1e3ea8;
        }
    }
    ctx->pc = 0x1E3E88u;
    // 0x1e3e88: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x1e3e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e3e8c: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x1e3e8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e3e90: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3E90u;
    {
        const bool branch_taken_0x1e3e90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e3e90) {
            ctx->pc = 0x1E3EA8u;
            goto label_1e3ea8;
        }
    }
    ctx->pc = 0x1E3E98u;
    // 0x1e3e98: 0xe48c0028  swc1        $f12, 0x28($a0)
    ctx->pc = 0x1e3e98u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x1e3e9c: 0x9083003a  lbu         $v1, 0x3A($a0)
    ctx->pc = 0x1e3e9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
    // 0x1e3ea0: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e3ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e3ea4: 0xa083003a  sb          $v1, 0x3A($a0)
    ctx->pc = 0x1e3ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 3));
label_1e3ea8:
    // 0x1e3ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3EB0u;
}
