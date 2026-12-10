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

// Function: sub_001D5520
// Address: 0x1d5520 - 0x1d5560
void sub_001D5520_0x1d5520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5520_0x1d5520");
#endif

    ctx->pc = 0x1d5520u;

    // 0x1d5520: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D5520u;
    {
        const bool branch_taken_0x1d5520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5520) {
            ctx->pc = 0x1D5550u;
            goto label_1d5550;
        }
    }
    ctx->pc = 0x1D5528u;
    // 0x1d5528: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5528u;
    {
        const bool branch_taken_0x1d5528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5528) {
            ctx->pc = 0x1D5550u;
            goto label_1d5550;
        }
    }
    ctx->pc = 0x1D5530u;
    // 0x1d5530: 0xc483001c  lwc1        $f3, 0x1C($a0)
    ctx->pc = 0x1d5530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d5534: 0xc4820020  lwc1        $f2, 0x20($a0)
    ctx->pc = 0x1d5534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d5538: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x1d5538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d553c: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x1d553cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5540: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x1d5540u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d5544: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x1d5544u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1d5548: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x1d5548u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1d554c: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x1d554cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_1d5550:
    // 0x1d5550: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5558u;
    // 0x1d5558: 0x0  nop
    ctx->pc = 0x1d5558u;
    // NOP
    // 0x1d555c: 0x0  nop
    ctx->pc = 0x1d555cu;
    // NOP
    ctx->pc = 0x1d5560u;
}
