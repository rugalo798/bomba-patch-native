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

// Function: sub_0019EC40
// Address: 0x19ec40 - 0x19ec80
void sub_0019EC40_0x19ec40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EC40_0x19ec40");
#endif

    ctx->pc = 0x19ec40u;

    // 0x19ec40: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ec40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ec44: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19ec44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19ec48: 0x8c66fe34  lw          $a2, -0x1CC($v1)
    ctx->pc = 0x19ec48u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ec4c: 0xc4c00020  lwc1        $f0, 0x20($a2)
    ctx->pc = 0x19ec4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ec50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ec50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ec54: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x19ec54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x19ec58: 0x8ca5fe34  lw          $a1, -0x1CC($a1)
    ctx->pc = 0x19ec58u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ec5c: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x19ec5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ec60: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x19ec60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x19ec64: 0x8c63fe34  lw          $v1, -0x1CC($v1)
    ctx->pc = 0x19ec64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ec68: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x19ec68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ec6c: 0x3e00008  jr          $ra
    ctx->pc = 0x19EC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC6Cu;
        // 0x19ec70: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EC74u;
    // 0x19ec74: 0x0  nop
    ctx->pc = 0x19ec74u;
    // NOP
    // 0x19ec78: 0x0  nop
    ctx->pc = 0x19ec78u;
    // NOP
    // 0x19ec7c: 0x0  nop
    ctx->pc = 0x19ec7cu;
    // NOP
    ctx->pc = 0x19ec80u;
}
