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

// Function: sub_00352AB0
// Address: 0x352ab0 - 0x352ae0
void sub_00352AB0_0x352ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352AB0_0x352ab0");
#endif

    ctx->pc = 0x352ab0u;

    // 0x352ab0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352ab4: 0x3c0342d8  lui         $v1, 0x42D8
    ctx->pc = 0x352ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17112 << 16));
    // 0x352ab8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x352ab8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352abc: 0x0  nop
    ctx->pc = 0x352abcu;
    // NOP
    // 0x352ac0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x352ac0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352ac4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x352AC4u;
    {
        const bool branch_taken_0x352ac4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x352AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352AC4u;
        // 0x352ac8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352ac4) {
            ctx->pc = 0x352AD0u;
            goto label_352ad0;
        }
    }
    ctx->pc = 0x352ACCu;
    // 0x352acc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352ad0:
    // 0x352ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x352AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352AD8u;
    // 0x352ad8: 0x0  nop
    ctx->pc = 0x352ad8u;
    // NOP
    // 0x352adc: 0x0  nop
    ctx->pc = 0x352adcu;
    // NOP
    ctx->pc = 0x352ae0u;
}
