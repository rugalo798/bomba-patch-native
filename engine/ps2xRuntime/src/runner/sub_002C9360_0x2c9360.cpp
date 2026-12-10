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

// Function: sub_002C9360
// Address: 0x2c9360 - 0x2c93b0
void sub_002C9360_0x2c9360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9360_0x2c9360");
#endif

    switch (ctx->pc) {
        case 0x2c9398u: goto label_2c9398;
        default: break;
    }

    ctx->pc = 0x2c9360u;

    // 0x2c9360: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C9360u;
    {
        const bool branch_taken_0x2c9360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9360) {
            ctx->pc = 0x2C9398u;
            goto label_2c9398;
        }
    }
    ctx->pc = 0x2C9368u;
    // 0x2c9368: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C9368u;
    {
        const bool branch_taken_0x2c9368 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9368) {
            ctx->pc = 0x2C9398u;
            goto label_2c9398;
        }
    }
    ctx->pc = 0x2C9370u;
    // 0x2c9370: 0xc4830018  lwc1        $f3, 0x18($a0)
    ctx->pc = 0x2c9370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c9374: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2c9374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9378: 0xc482001c  lwc1        $f2, 0x1C($a0)
    ctx->pc = 0x2c9378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c937c: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x2c937cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c9380: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x2c9380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9384: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x2c9384u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2c9388: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x2c9388u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x2c938c: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x2c938cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x2c9390: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C9390u;
    {
        const bool branch_taken_0x2c9390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9390u;
        // 0x2c9394: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9390) {
            ctx->pc = 0x2C939Cu;
            goto label_2c939c;
        }
    }
    ctx->pc = 0x2C9398u;
label_2c9398:
    // 0x2c9398: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c9398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c939c:
    // 0x2c939c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C939Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C939Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C93A4u;
    // 0x2c93a4: 0x0  nop
    ctx->pc = 0x2c93a4u;
    // NOP
    // 0x2c93a8: 0x0  nop
    ctx->pc = 0x2c93a8u;
    // NOP
    // 0x2c93ac: 0x0  nop
    ctx->pc = 0x2c93acu;
    // NOP
    ctx->pc = 0x2c93b0u;
}
