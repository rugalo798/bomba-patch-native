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

// Function: sub_0013E000
// Address: 0x13e000 - 0x13e230
void sub_0013E000_0x13e000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E000_0x13e000");
#endif

    switch (ctx->pc) {
        case 0x13e010u: goto label_13e010;
        case 0x13e1b4u: goto label_13e1b4;
        default: break;
    }

    ctx->pc = 0x13e000u;

    // 0x13e000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e008: 0xc049418  jal         func_125060
    ctx->pc = 0x13E008u;
    SET_GPR_U32(ctx, 31, 0x13E010u);
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x13E008u, 0x13E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E010u;
label_13e010:
    // 0x13e010: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13e010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x13e014: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x13e014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x13e018: 0xc46cab50  lwc1        $f12, -0x54B0($v1)
    ctx->pc = 0x13e018u;
    { uint32_t bits = FAST_READ32(0x3DAB50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13e01c: 0x3c0f004e  lui         $t7, 0x4E
    ctx->pc = 0x13e01cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)78 << 16));
    // 0x13e020: 0xc48dab4c  lwc1        $f13, -0x54B4($a0)
    ctx->pc = 0x13e020u;
    { uint32_t bits = FAST_READ32(0x3DAB4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x13e024: 0x3c0e004e  lui         $t6, 0x4E
    ctx->pc = 0x13e024u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)78 << 16));
    // 0x13e028: 0x3c0c004e  lui         $t4, 0x4E
    ctx->pc = 0x13e028u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)78 << 16));
    // 0x13e02c: 0x3c0b004e  lui         $t3, 0x4E
    ctx->pc = 0x13e02cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)78 << 16));
    // 0x13e030: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13e030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e034: 0x3c0a004e  lui         $t2, 0x4E
    ctx->pc = 0x13e034u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)78 << 16));
    // 0x13e038: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x13e038u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x13e03c: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x13e03cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x13e040: 0x3c0d3f80  lui         $t5, 0x3F80
    ctx->pc = 0x13e040u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16256 << 16));
    // 0x13e044: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13e044u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x13e048: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13e048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x13e04c: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13e04cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13e050: 0xc46aaafc  lwc1        $f10, -0x5504($v1)
    ctx->pc = 0x13e050u;
    { uint32_t bits = FAST_READ32(0x3DAAFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x13e054: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13e054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13e058: 0x460d6141  sub.s       $f5, $f12, $f13
    ctx->pc = 0x13e058u;
    ctx->f[5] = FPU_SUB_S(ctx->f[12], ctx->f[13]);
    // 0x13e05c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13e060: 0x25efdab0  addiu       $t7, $t7, -0x2550
    ctx->pc = 0x13e060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957744));
    // 0x13e064: 0x25ceda70  addiu       $t6, $t6, -0x2590
    ctx->pc = 0x13e064u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957680));
    // 0x13e068: 0x258cda90  addiu       $t4, $t4, -0x2570
    ctx->pc = 0x13e068u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294957712));
    // 0x13e06c: 0xe560da50  swc1        $f0, -0x25B0($t3)
    ctx->pc = 0x13e06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA50u, _value); } while (0); }
    // 0x13e070: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13e070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x13e074: 0x3c0b457f  lui         $t3, 0x457F
    ctx->pc = 0x13e074u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17791 << 16));
    // 0x13e078: 0xc469aaf8  lwc1        $f9, -0x5508($v1)
    ctx->pc = 0x13e078u;
    { uint32_t bits = FAST_READ32(0x3DAAF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x13e07c: 0xc4430014  lwc1        $f3, 0x14($v0)
    ctx->pc = 0x13e07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13e080: 0x460d6100  add.s       $f4, $f12, $f13
    ctx->pc = 0x13e080u;
    ctx->f[4] = FPU_ADD_S(ctx->f[12], ctx->f[13]);
    // 0x13e084: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x13e084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x13e088: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x13e088u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x13e08c: 0xe543da54  swc1        $f3, -0x25AC($t2)
    ctx->pc = 0x13e08cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA54u, _value); } while (0); }
    // 0x13e090: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13e090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x13e094: 0xc461ab3c  lwc1        $f1, -0x54C4($v1)
    ctx->pc = 0x13e094u;
    { uint32_t bits = FAST_READ32(0x3DAB3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13e098: 0xc44b0038  lwc1        $f11, 0x38($v0)
    ctx->pc = 0x13e098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x13e09c: 0x460d60c2  mul.s       $f3, $f12, $f13
    ctx->pc = 0x13e09cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[13]);
    // 0x13e0a0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13e0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x13e0a4: 0xc460ab40  lwc1        $f0, -0x54C0($v1)
    ctx->pc = 0x13e0a4u;
    { uint32_t bits = FAST_READ32(0x3DAB40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e0a8: 0x468009e0  cvt.s.w     $f7, $f1
    ctx->pc = 0x13e0a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x13e0ac: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x13e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x13e0b0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x13e0b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x13e0b4: 0x46052103  div.s       $f4, $f4, $f5
    ctx->pc = 0x13e0b4u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[5]); }
    // 0x13e0b8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x13e0bc: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x13e0bcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x13e0c0: 0x460510c3  div.s       $f3, $f2, $f5
    ctx->pc = 0x13e0c0u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x13e0c4: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x13e0c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x13e0c8: 0xc460ab30  lwc1        $f0, -0x54D0($v1)
    ctx->pc = 0x13e0c8u;
    { uint32_t bits = FAST_READ32(0x3DAB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e0cc: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x13e0ccu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x13e0d0: 0xe52bda58  swc1        $f11, -0x25A8($t1)
    ctx->pc = 0x13e0d0u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA58u, _value); } while (0); }
    // 0x13e0d4: 0xe50ada5c  swc1        $f10, -0x25A4($t0)
    ctx->pc = 0x13e0d4u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA5Cu, _value); } while (0); }
    // 0x13e0d8: 0xc4450020  lwc1        $f5, 0x20($v0)
    ctx->pc = 0x13e0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x13e0dc: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x13e0dcu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13e0e0: 0x0  nop
    ctx->pc = 0x13e0e0u;
    // NOP
    // 0x13e0e4: 0x46001302  mul.s       $f12, $f2, $f0
    ctx->pc = 0x13e0e4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x13e0e8: 0xe4e5da60  swc1        $f5, -0x25A0($a3)
    ctx->pc = 0x13e0e8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA60u, _value); } while (0); }
    // 0x13e0ec: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x13e0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e0f0: 0xe4c0da64  swc1        $f0, -0x259C($a2)
    ctx->pc = 0x13e0f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA64u, _value); } while (0); }
    // 0x13e0f4: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x13e0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e0f8: 0xe4a0da68  swc1        $f0, -0x2598($a1)
    ctx->pc = 0x13e0f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA68u, _value); } while (0); }
    // 0x13e0fc: 0xe489da6c  swc1        $f9, -0x2594($a0)
    ctx->pc = 0x13e0fcu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA6Cu, _value); } while (0); }
    // 0x13e100: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x13e100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13e104: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x13e104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e108: 0x46024082  mul.s       $f2, $f8, $f2
    ctx->pc = 0x13e108u;
    ctx->f[2] = FPU_MUL_S(ctx->f[8], ctx->f[2]);
    // 0x13e10c: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x13e10cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAC0u, _value); } while (0);
    // 0x13e110: 0xade00020  sw          $zero, 0x20($t7)
    ctx->pc = 0x13e110u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAD0u, _value); } while (0);
    // 0x13e114: 0xade00030  sw          $zero, 0x30($t7)
    ctx->pc = 0x13e114u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAE0u, _value); } while (0);
    // 0x13e118: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x13e118u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAB4u, _value); } while (0);
    // 0x13e11c: 0x46071083  div.s       $f2, $f2, $f7
    ctx->pc = 0x13e11cu;
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[7]); }
    // 0x13e120: 0xade00024  sw          $zero, 0x24($t7)
    ctx->pc = 0x13e120u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAD4u, _value); } while (0);
    // 0x13e124: 0xade00034  sw          $zero, 0x34($t7)
    ctx->pc = 0x13e124u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAE4u, _value); } while (0);
    // 0x13e128: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x13e128u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAB8u, _value); } while (0);
    // 0x13e12c: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x13e12cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAC8u, _value); } while (0);
    // 0x13e130: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x13e130u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDABCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDABCu, _value); } while (0);
    // 0x13e134: 0xade0001c  sw          $zero, 0x1C($t7)
    ctx->pc = 0x13e134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDACCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDACCu, _value); } while (0);
    // 0x13e138: 0xaded002c  sw          $t5, 0x2C($t7)
    ctx->pc = 0x13e138u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x4DDADCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDADCu, _value); } while (0);
    // 0x13e13c: 0xade0003c  sw          $zero, 0x3C($t7)
    ctx->pc = 0x13e13cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAECu, _value); } while (0);
    // 0x13e140: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x13e140u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA80u, _value); } while (0);
    // 0x13e144: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x13e144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA84u, _value); } while (0);
    // 0x13e148: 0xadcd000c  sw          $t5, 0xC($t6)
    ctx->pc = 0x13e148u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x4DDA7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA7Cu, _value); } while (0);
    // 0x13e14c: 0xadc0001c  sw          $zero, 0x1C($t6)
    ctx->pc = 0x13e14cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA8Cu, _value); } while (0);
    // 0x13e150: 0x46004002  mul.s       $f0, $f8, $f0
    ctx->pc = 0x13e150u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x13e154: 0x46060003  div.s       $f0, $f0, $f6
    ctx->pc = 0x13e154u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[6]); }
    // 0x13e158: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x13e158u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDAB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAB0u, _value); } while (0); }
    // 0x13e15c: 0xe5c20000  swc1        $f2, 0x0($t6)
    ctx->pc = 0x13e15cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA70u, _value); } while (0); }
    // 0x13e160: 0xe5e00014  swc1        $f0, 0x14($t7)
    ctx->pc = 0x13e160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDAC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAC4u, _value); } while (0); }
    // 0x13e164: 0xe5c00004  swc1        $f0, 0x4($t6)
    ctx->pc = 0x13e164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA74u, _value); } while (0); }
    // 0x13e168: 0xe5e40028  swc1        $f4, 0x28($t7)
    ctx->pc = 0x13e168u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDAD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAD8u, _value); } while (0); }
    // 0x13e16c: 0xe5e30038  swc1        $f3, 0x38($t7)
    ctx->pc = 0x13e16cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDAE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAE8u, _value); } while (0); }
    // 0x13e170: 0xe5c40008  swc1        $f4, 0x8($t6)
    ctx->pc = 0x13e170u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA78u, _value); } while (0); }
    // 0x13e174: 0xe5c30018  swc1        $f3, 0x18($t6)
    ctx->pc = 0x13e174u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA88u, _value); } while (0); }
    // 0x13e178: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13e178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e17c: 0x46004002  mul.s       $f0, $f8, $f0
    ctx->pc = 0x13e17cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x13e180: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x13e180u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x13e184: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x13e184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA90u, _value); } while (0); }
    // 0x13e188: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x13e188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e18c: 0x46004002  mul.s       $f0, $f8, $f0
    ctx->pc = 0x13e18cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x13e190: 0xad8d000c  sw          $t5, 0xC($t4)
    ctx->pc = 0x13e190u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x4DDA9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA9Cu, _value); } while (0);
    // 0x13e194: 0xad800010  sw          $zero, 0x10($t4)
    ctx->pc = 0x13e194u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAA0u, _value); } while (0);
    // 0x13e198: 0xad800014  sw          $zero, 0x14($t4)
    ctx->pc = 0x13e198u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAA4u, _value); } while (0);
    // 0x13e19c: 0xad80001c  sw          $zero, 0x1C($t4)
    ctx->pc = 0x13e19cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDAACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDAACu, _value); } while (0);
    // 0x13e1a0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x13e1a0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x13e1a4: 0xe5800004  swc1        $f0, 0x4($t4)
    ctx->pc = 0x13e1a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA94u, _value); } while (0); }
    // 0x13e1a8: 0xe5840008  swc1        $f4, 0x8($t4)
    ctx->pc = 0x13e1a8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DDA98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA98u, _value); } while (0); }
    // 0x13e1ac: 0xc0474dc  jal         func_11D370
    ctx->pc = 0x13E1ACu;
    SET_GPR_U32(ctx, 31, 0x13E1B4u);
    ctx->pc = 0x13E1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E1ACu;
    // 0x13e1b0: 0xe5830018  swc1        $f3, 0x18($t4) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D370u, 0x13E1ACu, 0x13E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E1B4u;
label_13e1b4:
    // 0x13e1b4: 0x3c043fb8  lui         $a0, 0x3FB8
    ctx->pc = 0x13e1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16312 << 16));
    // 0x13e1b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x13e1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x13e1bc: 0x3484aa3b  ori         $a0, $a0, 0xAA3B
    ctx->pc = 0x13e1bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43579);
    // 0x13e1c0: 0x3c054180  lui         $a1, 0x4180
    ctx->pc = 0x13e1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16768 << 16));
    // 0x13e1c4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x13e1c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x13e1c8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13e1c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13e1cc: 0x0  nop
    ctx->pc = 0x13e1ccu;
    // NOP
    // 0x13e1d0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x13e1d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x13e1d4: 0x8f848044  lw          $a0, -0x7FBC($gp)
    ctx->pc = 0x13e1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934596)));
    // 0x13e1d8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13e1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13e1dc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x13e1dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x13e1e0: 0x421b8  dsll        $a0, $a0, 6
    ctx->pc = 0x13e1e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 6);
    // 0x13e1e4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13e1e4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13e1e8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x13e1e8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13e1ec: 0x0  nop
    ctx->pc = 0x13e1ecu;
    // NOP
    // 0x13e1f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x13e1f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x13e1f4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13e1f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13e1f8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x13e1f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x13e1fc: 0x0  nop
    ctx->pc = 0x13e1fcu;
    // NOP
    // 0x13e200: 0x30a50fff  andi        $a1, $a1, 0xFFF
    ctx->pc = 0x13e200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4095);
    // 0x13e204: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x13e204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x13e208: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x13e208u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x13e20c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x13e20cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x13e210: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x13e210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x13e214: 0xfc64daf0  sd          $a0, -0x2510($v1)
    ctx->pc = 0x13e214u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294957808), GPR_U64(ctx, 4));
    // 0x13e218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e21c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E21Cu;
        // 0x13e220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E224u;
    // 0x13e224: 0x0  nop
    ctx->pc = 0x13e224u;
    // NOP
    // 0x13e228: 0x0  nop
    ctx->pc = 0x13e228u;
    // NOP
    // 0x13e22c: 0x0  nop
    ctx->pc = 0x13e22cu;
    // NOP
    ctx->pc = 0x13e230u;
}
