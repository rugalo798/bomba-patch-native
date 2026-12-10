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

// Function: sub_0029EA70
// Address: 0x29ea70 - 0x29eb90
void sub_0029EA70_0x29ea70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029EA70_0x29ea70");
#endif

    switch (ctx->pc) {
        case 0x29ea80u: goto label_29ea80;
        case 0x29eaacu: goto label_29eaac;
        case 0x29eab4u: goto label_29eab4;
        case 0x29eae4u: goto label_29eae4;
        case 0x29eb2cu: goto label_29eb2c;
        case 0x29eb3cu: goto label_29eb3c;
        case 0x29eb4cu: goto label_29eb4c;
        case 0x29eb54u: goto label_29eb54;
        case 0x29eb68u: goto label_29eb68;
        default: break;
    }

    ctx->pc = 0x29ea70u;

    // 0x29ea70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29ea70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29ea74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29ea74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29ea78: 0xc0a7550  jal         func_29D540
    ctx->pc = 0x29EA78u;
    SET_GPR_U32(ctx, 31, 0x29EA80u);
    ctx->pc = 0x29D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D540u, 0x29EA78u, 0x29EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA80u;
label_29ea80:
    // 0x29ea80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ea80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ea84: 0x8c632074  lw          $v1, 0x2074($v1)
    ctx->pc = 0x29ea84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2074u));
    // 0x29ea88: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x29EA88u;
    {
        const bool branch_taken_0x29ea88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ea88) {
            ctx->pc = 0x29EB68u;
            goto label_29eb68;
        }
    }
    ctx->pc = 0x29EA90u;
    // 0x29ea90: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29ea90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29ea94: 0x0  nop
    ctx->pc = 0x29ea94u;
    // NOP
    // 0x29ea98: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29ea98u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ea9c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EA9Cu;
    {
        const bool branch_taken_0x29ea9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ea9c) {
            ctx->pc = 0x29EAACu;
            goto label_29eaac;
        }
    }
    ctx->pc = 0x29EAA4u;
    // 0x29eaa4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x29EAA4u;
    {
        const bool branch_taken_0x29eaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EAA4u;
        // 0x29eaa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29eaa4) {
            ctx->pc = 0x29EB6Cu;
            goto label_29eb6c;
        }
    }
    ctx->pc = 0x29EAACu;
label_29eaac:
    // 0x29eaac: 0xc0a80dc  jal         func_2A0370
    ctx->pc = 0x29EAACu;
    SET_GPR_U32(ctx, 31, 0x29EAB4u);
    ctx->pc = 0x2A0370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A0370u, 0x29EAACu, 0x29EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EAB4u;
label_29eab4:
    // 0x29eab4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29eab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29eab8: 0x8c632074  lw          $v1, 0x2074($v1)
    ctx->pc = 0x29eab8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2074u));
    // 0x29eabc: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x29eabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29eac0: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x29EAC0u;
    {
        const bool branch_taken_0x29eac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29eac0) {
            ctx->pc = 0x29EB68u;
            goto label_29eb68;
        }
    }
    ctx->pc = 0x29EAC8u;
    // 0x29eac8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eacc: 0xc4402080  lwc1        $f0, 0x2080($v0)
    ctx->pc = 0x29eaccu;
    { uint32_t bits = FAST_READ32(0x5C2080u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ead0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29ead0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29ead4: 0x0  nop
    ctx->pc = 0x29ead4u;
    // NOP
    // 0x29ead8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29ead8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29eadc: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x29EADCu;
    {
        const bool branch_taken_0x29eadc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29eadc) {
            ctx->pc = 0x29EB54u;
            goto label_29eb54;
        }
    }
    ctx->pc = 0x29EAE4u;
label_29eae4:
    // 0x29eae4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eae8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29eae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29eaec: 0xc4432088  lwc1        $f3, 0x2088($v0)
    ctx->pc = 0x29eaecu;
    { uint32_t bits = FAST_READ32(0x5C2088u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29eaf0: 0xc46c2084  lwc1        $f12, 0x2084($v1)
    ctx->pc = 0x29eaf0u;
    { uint32_t bits = FAST_READ32(0x5C2084u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29eaf4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eaf8: 0xc4412030  lwc1        $f1, 0x2030($v0)
    ctx->pc = 0x29eaf8u;
    { uint32_t bits = FAST_READ32(0x5C2030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29eafc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29eafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29eb00: 0x46036081  sub.s       $f2, $f12, $f3
    ctx->pc = 0x29eb00u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
    // 0x29eb04: 0xc4602080  lwc1        $f0, 0x2080($v1)
    ctx->pc = 0x29eb04u;
    { uint32_t bits = FAST_READ32(0x5C2080u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29eb08: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x29eb08u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x29eb0c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eb10: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x29eb10u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29eb14: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x29eb14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x29eb18: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x29eb18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29eb1c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EB1Cu;
    {
        const bool branch_taken_0x29eb1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EB1Cu;
        // 0x29eb20: 0xe4402078  swc1        $f0, 0x2078($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8312), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29eb1c) {
            ctx->pc = 0x29EB2Cu;
            goto label_29eb2c;
        }
    }
    ctx->pc = 0x29EB24u;
    // 0x29eb24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29EB24u;
    {
        const bool branch_taken_0x29eb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29eb24) {
            ctx->pc = 0x29EB30u;
            goto label_29eb30;
        }
    }
    ctx->pc = 0x29EB2Cu;
label_29eb2c:
    // 0x29eb2c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29eb2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_29eb30:
    // 0x29eb30: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eb30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eb34: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29EB34u;
    SET_GPR_U32(ctx, 31, 0x29EB3Cu);
    ctx->pc = 0x29EB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB34u;
    // 0x29eb38: 0xe44c2078  swc1        $f12, 0x2078($v0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8312), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29EB34u, 0x29EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB3Cu;
label_29eb3c:
    // 0x29eb3c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x29eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x29eb40: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29eb40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29eb44: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29EB44u;
    SET_GPR_U32(ctx, 31, 0x29EB4Cu);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29EB44u, 0x29EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB4Cu;
label_29eb4c:
    // 0x29eb4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29EB4Cu;
    {
        const bool branch_taken_0x29eb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29eb4c) {
            ctx->pc = 0x29EB68u;
            goto label_29eb68;
        }
    }
    ctx->pc = 0x29EB54u;
label_29eb54:
    // 0x29eb54: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29eb54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29eb58: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eb5c: 0xc4602030  lwc1        $f0, 0x2030($v1)
    ctx->pc = 0x29eb5cu;
    { uint32_t bits = FAST_READ32(0x5C2030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29eb60: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x29EB60u;
    {
        const bool branch_taken_0x29eb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EB60u;
        // 0x29eb64: 0xe4402080  swc1        $f0, 0x2080($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8320), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29eb60) {
            ctx->pc = 0x29EAE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29eae4;
        }
    }
    ctx->pc = 0x29EB68u;
label_29eb68:
    // 0x29eb68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29eb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29eb6c:
    // 0x29eb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x29EB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EB6Cu;
        // 0x29eb70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29EB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29EB74u;
    // 0x29eb74: 0x0  nop
    ctx->pc = 0x29eb74u;
    // NOP
    // 0x29eb78: 0x0  nop
    ctx->pc = 0x29eb78u;
    // NOP
    // 0x29eb7c: 0x0  nop
    ctx->pc = 0x29eb7cu;
    // NOP
    // 0x29eb80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eb84: 0x3e00008  jr          $ra
    ctx->pc = 0x29EB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EB84u;
        // 0x29eb88: 0x8c422074  lw          $v0, 0x2074($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8308)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29EB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29EB8Cu;
    // 0x29eb8c: 0x0  nop
    ctx->pc = 0x29eb8cu;
    // NOP
    ctx->pc = 0x29eb90u;
}
