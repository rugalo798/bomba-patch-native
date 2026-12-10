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

// Function: sub_003529B0
// Address: 0x3529b0 - 0x3529e0
void sub_003529B0_0x3529b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003529B0_0x3529b0");
#endif

    ctx->pc = 0x3529b0u;

    // 0x3529b0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x3529b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3529b4: 0x3c02c5a0  lui         $v0, 0xC5A0
    ctx->pc = 0x3529b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50592 << 16));
    // 0x3529b8: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x3529b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x3529bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3529bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3529c0: 0x0  nop
    ctx->pc = 0x3529c0u;
    // NOP
    // 0x3529c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3529c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3529c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x3529C8u;
    {
        const bool branch_taken_0x3529c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x3529CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529C8u;
        // 0x3529cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529c8) {
            ctx->pc = 0x3529D4u;
            goto label_3529d4;
        }
    }
    ctx->pc = 0x3529D0u;
    // 0x3529d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3529d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3529d4:
    // 0x3529d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3529D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3529D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3529DCu;
    // 0x3529dc: 0x0  nop
    ctx->pc = 0x3529dcu;
    // NOP
    ctx->pc = 0x3529e0u;
}
