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

// Function: sub_00323F20
// Address: 0x323f20 - 0x323f80
void sub_00323F20_0x323f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00323F20_0x323f20");
#endif

    switch (ctx->pc) {
        case 0x323f68u: goto label_323f68;
        default: break;
    }

    ctx->pc = 0x323f20u;

    // 0x323f20: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x323f20u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x323f24: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x323f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x323f28: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x323f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x323f2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x323f2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x323f30: 0x0  nop
    ctx->pc = 0x323f30u;
    // NOP
    // 0x323f34: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x323f34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x323f38: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x323F38u;
    {
        const bool branch_taken_0x323f38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x323f38) {
            ctx->pc = 0x323F68u;
            goto label_323f68;
        }
    }
    ctx->pc = 0x323F40u;
    // 0x323f40: 0x46006b45  abs.s       $f13, $f13
    ctx->pc = 0x323f40u;
    ctx->f[13] = FPU_ABS_S(ctx->f[13]);
    // 0x323f44: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x323f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x323f48: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x323f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x323f4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x323f4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x323f50: 0x0  nop
    ctx->pc = 0x323f50u;
    // NOP
    // 0x323f54: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x323f54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x323f58: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x323F58u;
    {
        const bool branch_taken_0x323f58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x323f58) {
            ctx->pc = 0x323F68u;
            goto label_323f68;
        }
    }
    ctx->pc = 0x323F60u;
    // 0x323f60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x323F60u;
    {
        const bool branch_taken_0x323f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323F60u;
        // 0x323f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323f60) {
            ctx->pc = 0x323F6Cu;
            goto label_323f6c;
        }
    }
    ctx->pc = 0x323F68u;
label_323f68:
    // 0x323f68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x323f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323f6c:
    // 0x323f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x323F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323F74u;
    // 0x323f74: 0x0  nop
    ctx->pc = 0x323f74u;
    // NOP
    // 0x323f78: 0x0  nop
    ctx->pc = 0x323f78u;
    // NOP
    // 0x323f7c: 0x0  nop
    ctx->pc = 0x323f7cu;
    // NOP
    ctx->pc = 0x323f80u;
}
