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

// Function: sub_0019EBD0
// Address: 0x19ebd0 - 0x19ec10
void sub_0019EBD0_0x19ebd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EBD0_0x19ebd0");
#endif

    ctx->pc = 0x19ebd0u;

    // 0x19ebd0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ebd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ebd4: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19ebd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19ebd8: 0x8c66fe34  lw          $a2, -0x1CC($v1)
    ctx->pc = 0x19ebd8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ebdc: 0xc4c00050  lwc1        $f0, 0x50($a2)
    ctx->pc = 0x19ebdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ebe0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ebe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ebe4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x19ebe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x19ebe8: 0x8ca5fe34  lw          $a1, -0x1CC($a1)
    ctx->pc = 0x19ebe8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ebec: 0xc4a00054  lwc1        $f0, 0x54($a1)
    ctx->pc = 0x19ebecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ebf0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x19ebf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x19ebf4: 0x8c63fe34  lw          $v1, -0x1CC($v1)
    ctx->pc = 0x19ebf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ebf8: 0xc4600058  lwc1        $f0, 0x58($v1)
    ctx->pc = 0x19ebf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ebfc: 0x3e00008  jr          $ra
    ctx->pc = 0x19EBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EBFCu;
        // 0x19ec00: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EC04u;
    // 0x19ec04: 0x0  nop
    ctx->pc = 0x19ec04u;
    // NOP
    // 0x19ec08: 0x0  nop
    ctx->pc = 0x19ec08u;
    // NOP
    // 0x19ec0c: 0x0  nop
    ctx->pc = 0x19ec0cu;
    // NOP
    ctx->pc = 0x19ec10u;
}
