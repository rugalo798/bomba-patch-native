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

// Function: sub_00124F90
// Address: 0x124f90 - 0x124fc0
void sub_00124F90_0x124f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124F90_0x124f90");
#endif

    switch (ctx->pc) {
        case 0x124fa4u: goto label_124fa4;
        default: break;
    }

    ctx->pc = 0x124f90u;

    // 0x124f90: 0x460d6034  c.lt.s      $f12, $f13
    ctx->pc = 0x124f90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x124f94: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x124F94u;
    {
        const bool branch_taken_0x124f94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x124f94) {
            ctx->pc = 0x124FA4u;
            goto label_124fa4;
        }
    }
    ctx->pc = 0x124F9Cu;
    // 0x124f9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x124F9Cu;
    {
        const bool branch_taken_0x124f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F9Cu;
        // 0x124fa0: 0x46006806  mov.s       $f0, $f13 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124f9c) {
            ctx->pc = 0x124FB8u;
            goto label_124fb8;
        }
    }
    ctx->pc = 0x124FA4u;
label_124fa4:
    // 0x124fa4: 0x460e6036  c.le.s      $f12, $f14
    ctx->pc = 0x124fa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x124fa8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x124FA8u;
    {
        const bool branch_taken_0x124fa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x124fa8) {
            ctx->pc = 0x124FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124FA8u;
            // 0x124fac: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
            ctx->f[14] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x124FB0u;
            goto label_124fb0;
        }
    }
    ctx->pc = 0x124FB0u;
label_124fb0:
    // 0x124fb0: 0x46007346  mov.s       $f13, $f14
    ctx->pc = 0x124fb0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[14]);
    // 0x124fb4: 0x46006806  mov.s       $f0, $f13
    ctx->pc = 0x124fb4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[13]);
label_124fb8:
    // 0x124fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x124FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124FC0u;
}
