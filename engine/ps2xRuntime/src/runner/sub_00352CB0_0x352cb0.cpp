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

// Function: sub_00352CB0
// Address: 0x352cb0 - 0x352d00
void sub_00352CB0_0x352cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352CB0_0x352cb0");
#endif

    switch (ctx->pc) {
        case 0x352cf4u: goto label_352cf4;
        default: break;
    }

    ctx->pc = 0x352cb0u;

    // 0x352cb0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352cb4: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x352cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x352cb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352cbc: 0x0  nop
    ctx->pc = 0x352cbcu;
    // NOP
    // 0x352cc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x352cc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352cc4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x352CC4u;
    {
        const bool branch_taken_0x352cc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x352cc4) {
            ctx->pc = 0x352CF4u;
            goto label_352cf4;
        }
    }
    ctx->pc = 0x352CCCu;
    // 0x352ccc: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x352cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352cd0: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x352cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x352cd4: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x352cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x352cd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352cd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352cdc: 0x0  nop
    ctx->pc = 0x352cdcu;
    // NOP
    // 0x352ce0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x352ce0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352ce4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x352CE4u;
    {
        const bool branch_taken_0x352ce4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x352ce4) {
            ctx->pc = 0x352CF4u;
            goto label_352cf4;
        }
    }
    ctx->pc = 0x352CECu;
    // 0x352cec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x352CECu;
    {
        const bool branch_taken_0x352cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CECu;
        // 0x352cf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352cec) {
            ctx->pc = 0x352CF8u;
            goto label_352cf8;
        }
    }
    ctx->pc = 0x352CF4u;
label_352cf4:
    // 0x352cf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352cf8:
    // 0x352cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x352CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352D00u;
}
