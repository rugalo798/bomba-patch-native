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

// Function: sub_00323ED0
// Address: 0x323ed0 - 0x323f20
void sub_00323ED0_0x323ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00323ED0_0x323ed0");
#endif

    switch (ctx->pc) {
        case 0x323f14u: goto label_323f14;
        default: break;
    }

    ctx->pc = 0x323ed0u;

    // 0x323ed0: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x323ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x323ed4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x323ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x323ed8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x323ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x323edc: 0x0  nop
    ctx->pc = 0x323edcu;
    // NOP
    // 0x323ee0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x323ee0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x323ee4: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x323EE4u;
    {
        const bool branch_taken_0x323ee4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x323ee4) {
            ctx->pc = 0x323F14u;
            goto label_323f14;
        }
    }
    ctx->pc = 0x323EECu;
    // 0x323eec: 0x46006b45  abs.s       $f13, $f13
    ctx->pc = 0x323eecu;
    ctx->f[13] = FPU_ABS_S(ctx->f[13]);
    // 0x323ef0: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x323ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x323ef4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x323ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x323ef8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x323ef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x323efc: 0x0  nop
    ctx->pc = 0x323efcu;
    // NOP
    // 0x323f00: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x323f00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x323f04: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x323F04u;
    {
        const bool branch_taken_0x323f04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x323f04) {
            ctx->pc = 0x323F14u;
            goto label_323f14;
        }
    }
    ctx->pc = 0x323F0Cu;
    // 0x323f0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x323F0Cu;
    {
        const bool branch_taken_0x323f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323F0Cu;
        // 0x323f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323f0c) {
            ctx->pc = 0x323F18u;
            goto label_323f18;
        }
    }
    ctx->pc = 0x323F14u;
label_323f14:
    // 0x323f14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x323f14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323f18:
    // 0x323f18: 0x3e00008  jr          $ra
    ctx->pc = 0x323F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323F20u;
}
