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

// Function: sub_0017F0F0
// Address: 0x17f0f0 - 0x17f230
void sub_0017F0F0_0x17f0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F0F0_0x17f0f0");
#endif

    switch (ctx->pc) {
        case 0x17f150u: goto label_17f150;
        case 0x17f17cu: goto label_17f17c;
        case 0x17f1ccu: goto label_17f1cc;
        case 0x17f20cu: goto label_17f20c;
        case 0x17f224u: goto label_17f224;
        default: break;
    }

    ctx->pc = 0x17f0f0u;

    // 0x17f0f0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x17f0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f0f4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x17f0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f0f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17f0f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17f0fc: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x17f0fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x17f100: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17f100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f104: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x17f104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f108: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17f108u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17f10c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x17f10cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x17f110: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x17f110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f114: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x17f114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f118: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17f118u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17f11c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x17f11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x17f120: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x17f120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f124: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x17f124u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f128: 0x45030014  bc1tl       . + 4 + (0x14 << 2)
    ctx->pc = 0x17F128u;
    {
        const bool branch_taken_0x17f128 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f128) {
            ctx->pc = 0x17F12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F128u;
            // 0x17f12c: 0xe48d0004  swc1        $f13, 0x4($a0) (Delay Slot)
            { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F17Cu;
            goto label_17f17c;
        }
    }
    ctx->pc = 0x17F130u;
    // 0x17f130: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17f130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f134: 0x3c02c019  lui         $v0, 0xC019
    ctx->pc = 0x17f134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49177 << 16));
    // 0x17f138: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x17f138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x17f13c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f13cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f140: 0x0  nop
    ctx->pc = 0x17f140u;
    // NOP
    // 0x17f144: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17f144u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f148: 0x45020030  bc1fl       . + 4 + (0x30 << 2)
    ctx->pc = 0x17F148u;
    {
        const bool branch_taken_0x17f148 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f148) {
            ctx->pc = 0x17F14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F148u;
            // 0x17f14c: 0x3c023ca3  lui         $v0, 0x3CA3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F20Cu;
            goto label_17f20c;
        }
    }
    ctx->pc = 0x17F150u;
label_17f150:
    // 0x17f150: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x17f150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f154: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17f154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f158: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x17f158u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x17f15c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x17f15cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x17f160: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x17f160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f164: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x17f164u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x17f168: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x17f168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x17f16c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x17f16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f170: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x17f170u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x17f174: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x17F174u;
    {
        const bool branch_taken_0x17f174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F174u;
        // 0x17f178: 0xe4a00008  swc1        $f0, 0x8($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f174) {
            ctx->pc = 0x17F224u;
            goto label_17f224;
        }
    }
    ctx->pc = 0x17F17Cu;
label_17f17c:
    // 0x17f17c: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x17f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x17f180: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17f180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f184: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17f184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x17f188: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f188u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f18c: 0x0  nop
    ctx->pc = 0x17f18cu;
    // NOP
    // 0x17f190: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x17f190u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f194: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x17F194u;
    {
        const bool branch_taken_0x17f194 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f194) {
            ctx->pc = 0x17F1CCu;
            goto label_17f1cc;
        }
    }
    ctx->pc = 0x17F19Cu;
    // 0x17f19c: 0x3c02bca3  lui         $v0, 0xBCA3
    ctx->pc = 0x17f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48291 << 16));
    // 0x17f1a0: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17f1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x17f1a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f1a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f1a8: 0x0  nop
    ctx->pc = 0x17f1a8u;
    // NOP
    // 0x17f1ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17f1acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f1b0: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x17F1B0u;
    {
        const bool branch_taken_0x17f1b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f1b0) {
            ctx->pc = 0x17F1CCu;
            goto label_17f1cc;
        }
    }
    ctx->pc = 0x17F1B8u;
    // 0x17f1b8: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x17f1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x17f1bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17f1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f1c0: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x17f1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x17f1c4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x17F1C4u;
    {
        const bool branch_taken_0x17f1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F1C4u;
        // 0x17f1c8: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f1c4) {
            ctx->pc = 0x17F224u;
            goto label_17f224;
        }
    }
    ctx->pc = 0x17F1CCu;
label_17f1cc:
    // 0x17f1cc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x17f1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f1d0: 0x3c033e80  lui         $v1, 0x3E80
    ctx->pc = 0x17f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16000 << 16));
    // 0x17f1d4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x17f1d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17f1d8: 0x3c02be23  lui         $v0, 0xBE23
    ctx->pc = 0x17f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48675 << 16));
    // 0x17f1dc: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17f1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x17f1e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17f1e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f1e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f1e8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x17f1e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x17f1ec: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x17f1ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x17f1f0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x17f1f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f1f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x17f1f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x17f1f8: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x17f1f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x17f1fc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x17f1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f200: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17f200u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x17f204: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17F204u;
    {
        const bool branch_taken_0x17f204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F204u;
        // 0x17f208: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f204) {
            ctx->pc = 0x17F224u;
            goto label_17f224;
        }
    }
    ctx->pc = 0x17F20Cu;
label_17f20c:
    // 0x17f20c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17f20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x17f210: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f214: 0x0  nop
    ctx->pc = 0x17f214u;
    // NOP
    // 0x17f218: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17f218u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17f21c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x17F21Cu;
    {
        const bool branch_taken_0x17f21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F21Cu;
        // 0x17f220: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f21c) {
            ctx->pc = 0x17F150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f150;
        }
    }
    ctx->pc = 0x17F224u;
label_17f224:
    // 0x17f224: 0x3e00008  jr          $ra
    ctx->pc = 0x17F224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F22Cu;
    // 0x17f22c: 0x0  nop
    ctx->pc = 0x17f22cu;
    // NOP
    ctx->pc = 0x17f230u;
}
