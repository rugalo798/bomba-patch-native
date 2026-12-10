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

// Function: sub_00352C80
// Address: 0x352c80 - 0x352cb0
void sub_00352C80_0x352c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352C80_0x352c80");
#endif

    ctx->pc = 0x352c80u;

    // 0x352c80: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352c84: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x352c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x352c88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x352c88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352c8c: 0x0  nop
    ctx->pc = 0x352c8cu;
    // NOP
    // 0x352c90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x352c90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352c94: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x352C94u;
    {
        const bool branch_taken_0x352c94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x352C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C94u;
        // 0x352c98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352c94) {
            ctx->pc = 0x352CA0u;
            goto label_352ca0;
        }
    }
    ctx->pc = 0x352C9Cu;
    // 0x352c9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352ca0:
    // 0x352ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x352CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352CA8u;
    // 0x352ca8: 0x0  nop
    ctx->pc = 0x352ca8u;
    // NOP
    // 0x352cac: 0x0  nop
    ctx->pc = 0x352cacu;
    // NOP
    ctx->pc = 0x352cb0u;
}
