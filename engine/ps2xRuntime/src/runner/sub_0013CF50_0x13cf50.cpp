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

// Function: sub_0013CF50
// Address: 0x13cf50 - 0x13d010
void sub_0013CF50_0x13cf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CF50_0x13cf50");
#endif

    switch (ctx->pc) {
        case 0x13cf84u: goto label_13cf84;
        case 0x13cfb0u: goto label_13cfb0;
        case 0x13cff4u: goto label_13cff4;
        case 0x13d008u: goto label_13d008;
        default: break;
    }

    ctx->pc = 0x13cf50u;

    // 0x13cf50: 0x460f7036  c.le.s      $f14, $f15
    ctx->pc = 0x13cf50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[15])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13cf54: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x13CF54u;
    {
        const bool branch_taken_0x13cf54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13cf54) {
            ctx->pc = 0x13CF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13CF54u;
            // 0x13cf58: 0x3c034300  lui         $v1, 0x4300 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13CF84u;
            goto label_13cf84;
        }
    }
    ctx->pc = 0x13CF5Cu;
    // 0x13cf5c: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x13cf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x13cf60: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13cf60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13cf64: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13cf64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13cf68: 0x0  nop
    ctx->pc = 0x13cf68u;
    // NOP
    // 0x13cf6c: 0x460e0802  mul.s       $f0, $f1, $f14
    ctx->pc = 0x13cf6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[14]);
    // 0x13cf70: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13cf70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13cf74: 0xe4808bc8  swc1        $f0, -0x7438($a0)
    ctx->pc = 0x13cf74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x358BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x358BC8u, _value); } while (0); }
    // 0x13cf78: 0x460f0802  mul.s       $f0, $f1, $f15
    ctx->pc = 0x13cf78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[15]);
    // 0x13cf7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x13CF7Cu;
    {
        const bool branch_taken_0x13cf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CF7Cu;
        // 0x13cf80: 0xe4608bcc  swc1        $f0, -0x7434($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294937548), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cf7c) {
            ctx->pc = 0x13CFA4u;
            goto label_13cfa4;
        }
    }
    ctx->pc = 0x13CF84u;
label_13cf84:
    // 0x13cf84: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13cf84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13cf88: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13cf88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13cf8c: 0x0  nop
    ctx->pc = 0x13cf8cu;
    // NOP
    // 0x13cf90: 0x460f0802  mul.s       $f0, $f1, $f15
    ctx->pc = 0x13cf90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[15]);
    // 0x13cf94: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13cf94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13cf98: 0xe4808bc8  swc1        $f0, -0x7438($a0)
    ctx->pc = 0x13cf98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x358BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x358BC8u, _value); } while (0); }
    // 0x13cf9c: 0x460e0802  mul.s       $f0, $f1, $f14
    ctx->pc = 0x13cf9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[14]);
    // 0x13cfa0: 0xe4608bcc  swc1        $f0, -0x7434($v1)
    ctx->pc = 0x13cfa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x358BCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x358BCCu, _value); } while (0); }
label_13cfa4:
    // 0x13cfa4: 0x460c6832  c.eq.s      $f13, $f12
    ctx->pc = 0x13cfa4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13cfa8: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    ctx->pc = 0x13CFA8u;
    {
        const bool branch_taken_0x13cfa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13cfa8) {
            ctx->pc = 0x13CFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13CFA8u;
            // 0x13cfac: 0x3c033f00  lui         $v1, 0x3F00 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13CFF4u;
            goto label_13cff4;
        }
    }
    ctx->pc = 0x13CFB0u;
label_13cfb0:
    // 0x13cfb0: 0x460e7841  sub.s       $f1, $f15, $f14
    ctx->pc = 0x13cfb0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
    // 0x13cfb4: 0x3c054300  lui         $a1, 0x4300
    ctx->pc = 0x13cfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17152 << 16));
    // 0x13cfb8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13cfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13cfbc: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13cfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13cfc0: 0x460e681a  mula.s      $f13, $f14
    ctx->pc = 0x13cfc0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[14]));
    // 0x13cfc4: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x13cfc4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x13cfc8: 0x460f601d  msub.s      $f0, $f12, $f15
    ctx->pc = 0x13cfc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[15]));
    // 0x13cfcc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x13cfccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x13cfd0: 0x460c68c1  sub.s       $f3, $f13, $f12
    ctx->pc = 0x13cfd0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
    // 0x13cfd4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x13cfd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x13cfd8: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x13cfd8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x13cfdc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x13cfdcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x13cfe0: 0xe4818bc0  swc1        $f1, -0x7440($a0)
    ctx->pc = 0x13cfe0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x358BC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x358BC0u, _value); } while (0); }
    // 0x13cfe4: 0x0  nop
    ctx->pc = 0x13cfe4u;
    // NOP
    // 0x13cfe8: 0x0  nop
    ctx->pc = 0x13cfe8u;
    // NOP
    // 0x13cfec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13CFECu;
    {
        const bool branch_taken_0x13cfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CFECu;
        // 0x13cff0: 0xe4608bc4  swc1        $f0, -0x743C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294937540), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cfec) {
            ctx->pc = 0x13D008u;
            goto label_13d008;
        }
    }
    ctx->pc = 0x13CFF4u;
label_13cff4:
    // 0x13cff4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13cff4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13cff8: 0x0  nop
    ctx->pc = 0x13cff8u;
    // NOP
    // 0x13cffc: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x13cffcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x13d000: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x13D000u;
    {
        const bool branch_taken_0x13d000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D000u;
        // 0x13d004: 0x46006b41  sub.s       $f13, $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d000) {
            ctx->pc = 0x13CFB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cfb0;
        }
    }
    ctx->pc = 0x13D008u;
label_13d008:
    // 0x13d008: 0x3e00008  jr          $ra
    ctx->pc = 0x13D008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D010u;
}
