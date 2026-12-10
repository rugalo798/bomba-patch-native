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

// Function: sub_0019FB20
// Address: 0x19fb20 - 0x19fb80
void sub_0019FB20_0x19fb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FB20_0x19fb20");
#endif

    switch (ctx->pc) {
        case 0x19fb3cu: goto label_19fb3c;
        case 0x19fb58u: goto label_19fb58;
        case 0x19fb60u: goto label_19fb60;
        case 0x19fb6cu: goto label_19fb6c;
        case 0x19fb78u: goto label_19fb78;
        default: break;
    }

    ctx->pc = 0x19fb20u;

    // 0x19fb20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fb20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fb24: 0x0  nop
    ctx->pc = 0x19fb24u;
    // NOP
    // 0x19fb28: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x19fb28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fb2c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x19FB2Cu;
    {
        const bool branch_taken_0x19fb2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fb2c) {
            ctx->pc = 0x19FB60u;
            goto label_19fb60;
        }
    }
    ctx->pc = 0x19FB34u;
    // 0x19fb34: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fb38: 0xe46c00b0  swc1        $f12, 0xB0($v1)
    ctx->pc = 0x19fb38u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5000B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000B0u, _value); } while (0); }
label_19fb3c:
    // 0x19fb3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fb3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fb40: 0x0  nop
    ctx->pc = 0x19fb40u;
    // NOP
    // 0x19fb44: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x19fb44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fb48: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x19FB48u;
    {
        const bool branch_taken_0x19fb48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fb48) {
            ctx->pc = 0x19FB6Cu;
            goto label_19fb6c;
        }
    }
    ctx->pc = 0x19FB50u;
    // 0x19fb50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fb54: 0xe46d00b4  swc1        $f13, 0xB4($v1)
    ctx->pc = 0x19fb54u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5000B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000B4u, _value); } while (0); }
label_19fb58:
    // 0x19fb58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19FB58u;
    {
        const bool branch_taken_0x19fb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fb58) {
            ctx->pc = 0x19FB78u;
            goto label_19fb78;
        }
    }
    ctx->pc = 0x19FB60u;
label_19fb60:
    // 0x19fb60: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fb64: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x19FB64u;
    {
        const bool branch_taken_0x19fb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB64u;
        // 0x19fb68: 0xe46000b0  swc1        $f0, 0xB0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb64) {
            ctx->pc = 0x19FB3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fb3c;
        }
    }
    ctx->pc = 0x19FB6Cu;
label_19fb6c:
    // 0x19fb6c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fb70: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x19FB70u;
    {
        const bool branch_taken_0x19fb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB70u;
        // 0x19fb74: 0xe46000b4  swc1        $f0, 0xB4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb70) {
            ctx->pc = 0x19FB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fb58;
        }
    }
    ctx->pc = 0x19FB78u;
label_19fb78:
    // 0x19fb78: 0x3e00008  jr          $ra
    ctx->pc = 0x19FB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FB80u;
}
