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

// Function: sub_001E1AE0
// Address: 0x1e1ae0 - 0x1e1b00
void sub_001E1AE0_0x1e1ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1AE0_0x1e1ae0");
#endif

    ctx->pc = 0x1e1ae0u;

    // 0x1e1ae0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e1ae4: 0xc460abe0  lwc1        $f0, -0x5420($v1)
    ctx->pc = 0x1e1ae4u;
    { uint32_t bits = FAST_READ32(0x50ABE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1ae8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e1aec: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1e1aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1e1af0: 0xc460abe4  lwc1        $f0, -0x541C($v1)
    ctx->pc = 0x1e1af0u;
    { uint32_t bits = FAST_READ32(0x50ABE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1af4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1AF4u;
        // 0x1e1af8: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1AFCu;
    // 0x1e1afc: 0x0  nop
    ctx->pc = 0x1e1afcu;
    // NOP
    ctx->pc = 0x1e1b00u;
}
