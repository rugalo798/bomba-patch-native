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

// Function: sub_001E8E20
// Address: 0x1e8e20 - 0x1e8e80
void sub_001E8E20_0x1e8e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8E20_0x1e8e20");
#endif

    switch (ctx->pc) {
        case 0x1e8e48u: goto label_1e8e48;
        case 0x1e8e64u: goto label_1e8e64;
        default: break;
    }

    ctx->pc = 0x1e8e20u;

    // 0x1e8e20: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E8E20u;
    {
        const bool branch_taken_0x1e8e20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8e20) {
            ctx->pc = 0x1E8E74u;
            goto label_1e8e74;
        }
    }
    ctx->pc = 0x1E8E28u;
    // 0x1e8e28: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e8e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e8e2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e8e2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8e30: 0x0  nop
    ctx->pc = 0x1e8e30u;
    // NOP
    // 0x1e8e34: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1e8e34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e8e38: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8E38u;
    {
        const bool branch_taken_0x1e8e38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e8e38) {
            ctx->pc = 0x1E8E48u;
            goto label_1e8e48;
        }
    }
    ctx->pc = 0x1E8E40u;
    // 0x1e8e40: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E8E40u;
    {
        const bool branch_taken_0x1e8e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8E40u;
        // 0x1e8e44: 0xe480004c  swc1        $f0, 0x4C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8e40) {
            ctx->pc = 0x1E8E68u;
            goto label_1e8e68;
        }
    }
    ctx->pc = 0x1E8E48u;
label_1e8e48:
    // 0x1e8e48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e8e48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8e4c: 0x0  nop
    ctx->pc = 0x1e8e4cu;
    // NOP
    // 0x1e8e50: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1e8e50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e8e54: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8E54u;
    {
        const bool branch_taken_0x1e8e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e8e54) {
            ctx->pc = 0x1E8E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8E54u;
            // 0x1e8e58: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8E64u;
            goto label_1e8e64;
        }
    }
    ctx->pc = 0x1E8E5Cu;
    // 0x1e8e5c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E8E5Cu;
    {
        const bool branch_taken_0x1e8e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8e5c) {
            ctx->pc = 0x1E8E64u;
            goto label_1e8e64;
        }
    }
    ctx->pc = 0x1E8E64u;
label_1e8e64:
    // 0x1e8e64: 0xe480004c  swc1        $f0, 0x4C($a0)
    ctx->pc = 0x1e8e64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
label_1e8e68:
    // 0x1e8e68: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1e8e68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e8e6c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e8e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e8e70: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x1e8e70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e8e74:
    // 0x1e8e74: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8E7Cu;
    // 0x1e8e7c: 0x0  nop
    ctx->pc = 0x1e8e7cu;
    // NOP
    ctx->pc = 0x1e8e80u;
}
