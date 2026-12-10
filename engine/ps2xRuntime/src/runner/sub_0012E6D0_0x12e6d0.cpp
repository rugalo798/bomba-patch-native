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

// Function: sub_0012E6D0
// Address: 0x12e6d0 - 0x12e710
void sub_0012E6D0_0x12e6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E6D0_0x12e6d0");
#endif

    switch (ctx->pc) {
        case 0x12e6f4u: goto label_12e6f4;
        default: break;
    }

    ctx->pc = 0x12e6d0u;

    // 0x12e6d0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12e6d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x12e6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e6d8: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x12e6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12e6dc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x12e6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e6e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12e6e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e6e4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12E6E4u;
    {
        const bool branch_taken_0x12e6e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e6e4) {
            ctx->pc = 0x12E6F4u;
            goto label_12e6f4;
        }
    }
    ctx->pc = 0x12E6ECu;
    // 0x12e6ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12E6ECu;
    {
        const bool branch_taken_0x12e6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E6ECu;
        // 0x12e6f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e6ec) {
            ctx->pc = 0x12E708u;
            goto label_12e708;
        }
    }
    ctx->pc = 0x12E6F4u;
label_12e6f4:
    // 0x12e6f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12e6f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e6f8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x12E6F8u;
    {
        const bool branch_taken_0x12e6f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E6F8u;
        // 0x12e6fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e6f8) {
            ctx->pc = 0x12E704u;
            goto label_12e704;
        }
    }
    ctx->pc = 0x12E700u;
    // 0x12e700: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12e700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12e704:
    // 0x12e704: 0x21023  negu        $v0, $v0
    ctx->pc = 0x12e704u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_12e708:
    // 0x12e708: 0x3e00008  jr          $ra
    ctx->pc = 0x12E708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E710u;
}
