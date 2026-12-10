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

// Function: sub_002F37B0
// Address: 0x2f37b0 - 0x2f37e0
void sub_002F37B0_0x2f37b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F37B0_0x2f37b0");
#endif

    ctx->pc = 0x2f37b0u;

    // 0x2f37b0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2f37b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2f37b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f37b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f37b8: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x2f37b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f37bc: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2f37bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2f37c0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2f37c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2f37c4: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x2f37c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f37c8: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x2f37c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x2f37cc: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2f37ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2f37d0: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x2f37d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f37d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F37D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F37D4u;
        // 0x2f37d8: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F37D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F37DCu;
    // 0x2f37dc: 0x0  nop
    ctx->pc = 0x2f37dcu;
    // NOP
    ctx->pc = 0x2f37e0u;
}
