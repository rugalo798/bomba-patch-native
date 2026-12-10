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

// Function: sub_001A0A50
// Address: 0x1a0a50 - 0x1a0ad0
void sub_001A0A50_0x1a0a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0A50_0x1a0a50");
#endif

    switch (ctx->pc) {
        case 0x1a0a70u: goto label_1a0a70;
        case 0x1a0aa0u: goto label_1a0aa0;
        case 0x1a0ab0u: goto label_1a0ab0;
        case 0x1a0abcu: goto label_1a0abc;
        default: break;
    }

    ctx->pc = 0x1a0a50u;

    // 0x1a0a50: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a0a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a0a54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a0a54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0a58: 0x0  nop
    ctx->pc = 0x1a0a58u;
    // NOP
    // 0x1a0a5c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1a0a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0a60: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1A0A60u;
    {
        const bool branch_taken_0x1a0a60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a0a60) {
            ctx->pc = 0x1A0AB0u;
            goto label_1a0ab0;
        }
    }
    ctx->pc = 0x1A0A68u;
    // 0x1a0a68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0a6c: 0xe46cfff0  swc1        $f12, -0x10($v1)
    ctx->pc = 0x1a0a6cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFFF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF0u, _value); } while (0); }
label_1a0a70:
    // 0x1a0a70: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0a74: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x1a0a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x1a0a78: 0xc462fff0  lwc1        $f2, -0x10($v1)
    ctx->pc = 0x1a0a78u;
    { uint32_t bits = FAST_READ32(0x4FFFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0a7c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1a0a7cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0a80: 0x46026841  sub.s       $f1, $f13, $f2
    ctx->pc = 0x1a0a80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[2]);
    // 0x1a0a84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a0a84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0a88: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0A88u;
    {
        const bool branch_taken_0x1a0a88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a0a88) {
            ctx->pc = 0x1A0AA0u;
            goto label_1a0aa0;
        }
    }
    ctx->pc = 0x1A0A90u;
    // 0x1a0a90: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1a0a90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1a0a94: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0a98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0A98u;
    {
        const bool branch_taken_0x1a0a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A98u;
        // 0x1a0a9c: 0xe460fff4  swc1        $f0, -0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967284), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a98) {
            ctx->pc = 0x1A0AA8u;
            goto label_1a0aa8;
        }
    }
    ctx->pc = 0x1A0AA0u;
label_1a0aa0:
    // 0x1a0aa0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0aa4: 0xe46dfff4  swc1        $f13, -0xC($v1)
    ctx->pc = 0x1a0aa4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFFF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF4u, _value); } while (0); }
label_1a0aa8:
    // 0x1a0aa8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0AA8u;
    {
        const bool branch_taken_0x1a0aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0aa8) {
            ctx->pc = 0x1A0ABCu;
            goto label_1a0abc;
        }
    }
    ctx->pc = 0x1A0AB0u;
label_1a0ab0:
    // 0x1a0ab0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0ab4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1A0AB4u;
    {
        const bool branch_taken_0x1a0ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0AB4u;
        // 0x1a0ab8: 0xe460fff0  swc1        $f0, -0x10($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967280), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ab4) {
            ctx->pc = 0x1A0A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0a70;
        }
    }
    ctx->pc = 0x1A0ABCu;
label_1a0abc:
    // 0x1a0abc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0AC4u;
    // 0x1a0ac4: 0x0  nop
    ctx->pc = 0x1a0ac4u;
    // NOP
    // 0x1a0ac8: 0x0  nop
    ctx->pc = 0x1a0ac8u;
    // NOP
    // 0x1a0acc: 0x0  nop
    ctx->pc = 0x1a0accu;
    // NOP
    ctx->pc = 0x1a0ad0u;
}
