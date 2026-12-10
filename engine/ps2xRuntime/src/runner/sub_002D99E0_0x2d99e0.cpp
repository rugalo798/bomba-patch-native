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

// Function: sub_002D99E0
// Address: 0x2d99e0 - 0x2d9a30
void sub_002D99E0_0x2d99e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D99E0_0x2d99e0");
#endif

    switch (ctx->pc) {
        case 0x2d9a18u: goto label_2d9a18;
        default: break;
    }

    ctx->pc = 0x2d99e0u;

    // 0x2d99e0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2D99E0u;
    {
        const bool branch_taken_0x2d99e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d99e0) {
            ctx->pc = 0x2D9A18u;
            goto label_2d9a18;
        }
    }
    ctx->pc = 0x2D99E8u;
    // 0x2d99e8: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D99E8u;
    {
        const bool branch_taken_0x2d99e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d99e8) {
            ctx->pc = 0x2D9A18u;
            goto label_2d9a18;
        }
    }
    ctx->pc = 0x2D99F0u;
    // 0x2d99f0: 0xc4830038  lwc1        $f3, 0x38($a0)
    ctx->pc = 0x2d99f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d99f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2d99f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d99f8: 0xc482003c  lwc1        $f2, 0x3C($a0)
    ctx->pc = 0x2d99f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d99fc: 0xc4810040  lwc1        $f1, 0x40($a0)
    ctx->pc = 0x2d99fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9a00: 0xc4800044  lwc1        $f0, 0x44($a0)
    ctx->pc = 0x2d9a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9a04: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x2d9a04u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2d9a08: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x2d9a08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x2d9a0c: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x2d9a0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x2d9a10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D9A10u;
    {
        const bool branch_taken_0x2d9a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A10u;
        // 0x2d9a14: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9a10) {
            ctx->pc = 0x2D9A1Cu;
            goto label_2d9a1c;
        }
    }
    ctx->pc = 0x2D9A18u;
label_2d9a18:
    // 0x2d9a18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d9a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9a1c:
    // 0x2d9a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9A24u;
    // 0x2d9a24: 0x0  nop
    ctx->pc = 0x2d9a24u;
    // NOP
    // 0x2d9a28: 0x0  nop
    ctx->pc = 0x2d9a28u;
    // NOP
    // 0x2d9a2c: 0x0  nop
    ctx->pc = 0x2d9a2cu;
    // NOP
    ctx->pc = 0x2d9a30u;
}
