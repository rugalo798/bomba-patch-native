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

// Function: sub_00255190
// Address: 0x255190 - 0x2551b0
void sub_00255190_0x255190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255190_0x255190");
#endif

    ctx->pc = 0x255190u;

    // 0x255190: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255194: 0x3e00008  jr          $ra
    ctx->pc = 0x255194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255194u;
        // 0x255198: 0xc440ccf0  lwc1        $f0, -0x3310($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294954224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25519Cu;
    // 0x25519c: 0x0  nop
    ctx->pc = 0x25519cu;
    // NOP
    // 0x2551a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2551a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2551a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2551A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2551A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2551A4u;
        // 0x2551a8: 0xe46cccf0  swc1        $f12, -0x3310($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294954224), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2551A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2551ACu;
    // 0x2551ac: 0x0  nop
    ctx->pc = 0x2551acu;
    // NOP
    ctx->pc = 0x2551b0u;
}
