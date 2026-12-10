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

// Function: sub_00352A40
// Address: 0x352a40 - 0x352a70
void sub_00352A40_0x352a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352A40_0x352a40");
#endif

    ctx->pc = 0x352a40u;

    // 0x352a40: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352a44: 0x3c0342d8  lui         $v1, 0x42D8
    ctx->pc = 0x352a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17112 << 16));
    // 0x352a48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x352a48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352a4c: 0x0  nop
    ctx->pc = 0x352a4cu;
    // NOP
    // 0x352a50: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x352a50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352a54: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x352A54u;
    {
        const bool branch_taken_0x352a54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x352A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A54u;
        // 0x352a58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352a54) {
            ctx->pc = 0x352A60u;
            goto label_352a60;
        }
    }
    ctx->pc = 0x352A5Cu;
    // 0x352a5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352a60:
    // 0x352a60: 0x3e00008  jr          $ra
    ctx->pc = 0x352A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352A68u;
    // 0x352a68: 0x0  nop
    ctx->pc = 0x352a68u;
    // NOP
    // 0x352a6c: 0x0  nop
    ctx->pc = 0x352a6cu;
    // NOP
    ctx->pc = 0x352a70u;
}
