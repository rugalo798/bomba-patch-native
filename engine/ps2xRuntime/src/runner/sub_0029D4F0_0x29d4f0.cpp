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

// Function: sub_0029D4F0
// Address: 0x29d4f0 - 0x29d540
void sub_0029D4F0_0x29d4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D4F0_0x29d4f0");
#endif

    switch (ctx->pc) {
        case 0x29d514u: goto label_29d514;
        case 0x29d52cu: goto label_29d52c;
        default: break;
    }

    ctx->pc = 0x29d4f0u;

    // 0x29d4f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d4f4: 0xc4401c08  lwc1        $f0, 0x1C08($v0)
    ctx->pc = 0x29d4f4u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d4f8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29d4f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29d4fc: 0x0  nop
    ctx->pc = 0x29d4fcu;
    // NOP
    // 0x29d500: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29d500u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d504: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D504u;
    {
        const bool branch_taken_0x29d504 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d504) {
            ctx->pc = 0x29D514u;
            goto label_29d514;
        }
    }
    ctx->pc = 0x29D50Cu;
    // 0x29d50c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29D50Cu;
    {
        const bool branch_taken_0x29d50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d50c) {
            ctx->pc = 0x29D52Cu;
            goto label_29d52c;
        }
    }
    ctx->pc = 0x29D514u;
label_29d514:
    // 0x29d514: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29d514u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d518: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x29D518u;
    {
        const bool branch_taken_0x29d518 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d518) {
            ctx->pc = 0x29D51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D518u;
            // 0x29d51c: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D52Cu;
            goto label_29d52c;
        }
    }
    ctx->pc = 0x29D520u;
    // 0x29d520: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d524: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29D524u;
    {
        const bool branch_taken_0x29d524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D524u;
        // 0x29d528: 0xc4401c00  lwc1        $f0, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d524) {
            ctx->pc = 0x29D52Cu;
            goto label_29d52c;
        }
    }
    ctx->pc = 0x29D52Cu;
label_29d52c:
    // 0x29d52c: 0x3e00008  jr          $ra
    ctx->pc = 0x29D52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D534u;
    // 0x29d534: 0x0  nop
    ctx->pc = 0x29d534u;
    // NOP
    // 0x29d538: 0x0  nop
    ctx->pc = 0x29d538u;
    // NOP
    // 0x29d53c: 0x0  nop
    ctx->pc = 0x29d53cu;
    // NOP
    ctx->pc = 0x29d540u;
}
