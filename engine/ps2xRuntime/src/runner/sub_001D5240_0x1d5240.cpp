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

// Function: sub_001D5240
// Address: 0x1d5240 - 0x1d5270
void sub_001D5240_0x1d5240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5240_0x1d5240");
#endif

    ctx->pc = 0x1d5240u;

    // 0x1d5240: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5240u;
    {
        const bool branch_taken_0x1d5240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5240) {
            ctx->pc = 0x1D5260u;
            goto label_1d5260;
        }
    }
    ctx->pc = 0x1D5248u;
    // 0x1d5248: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1d5248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d524c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d524cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d5250: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x1d5250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5254: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d5254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d5258: 0xe4a1a8e8  swc1        $f1, -0x5718($a1)
    ctx->pc = 0x1d5258u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8E8u, _value); } while (0); }
    // 0x1d525c: 0xe460a8ec  swc1        $f0, -0x5714($v1)
    ctx->pc = 0x1d525cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A8ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A8ECu, _value); } while (0); }
label_1d5260:
    // 0x1d5260: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5268u;
    // 0x1d5268: 0x0  nop
    ctx->pc = 0x1d5268u;
    // NOP
    // 0x1d526c: 0x0  nop
    ctx->pc = 0x1d526cu;
    // NOP
    ctx->pc = 0x1d5270u;
}
