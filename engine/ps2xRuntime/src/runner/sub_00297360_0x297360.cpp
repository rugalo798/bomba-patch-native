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

// Function: sub_00297360
// Address: 0x297360 - 0x2975c0
void sub_00297360_0x297360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00297360_0x297360");
#endif

    switch (ctx->pc) {
        case 0x297388u: goto label_297388;
        case 0x2973a4u: goto label_2973a4;
        case 0x2973acu: goto label_2973ac;
        case 0x2973fcu: goto label_2973fc;
        case 0x297428u: goto label_297428;
        case 0x297438u: goto label_297438;
        case 0x29747cu: goto label_29747c;
        case 0x29748cu: goto label_29748c;
        case 0x297504u: goto label_297504;
        case 0x297524u: goto label_297524;
        case 0x297550u: goto label_297550;
        case 0x297568u: goto label_297568;
        case 0x297588u: goto label_297588;
        case 0x297594u: goto label_297594;
        case 0x2975a0u: goto label_2975a0;
        default: break;
    }

    ctx->pc = 0x297360u;

    // 0x297360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x297360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x297364: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297368: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x297368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29736c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29736cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x297370: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x297370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x297374: 0xc4401720  lwc1        $f0, 0x1720($v0)
    ctx->pc = 0x297374u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297378: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x297378u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29737c: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x29737cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x297380: 0xc0a5d70  jal         func_2975C0
    ctx->pc = 0x297380u;
    SET_GPR_U32(ctx, 31, 0x297388u);
    ctx->pc = 0x2975C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2975C0u, 0x297380u, 0x297388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297388u;
label_297388:
    // 0x297388: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x297388u;
    {
        const bool branch_taken_0x297388 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x297388) {
            ctx->pc = 0x2973ACu;
            goto label_2973ac;
        }
    }
    ctx->pc = 0x297390u;
    // 0x297390: 0x8f839fcc  lw          $v1, -0x6034($gp)
    ctx->pc = 0x297390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942668)));
    // 0x297394: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x297394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x297398: 0x2c61003d  sltiu       $at, $v1, 0x3D
    ctx->pc = 0x297398u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x29739c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x29739Cu;
    {
        const bool branch_taken_0x29739c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29739c) {
            ctx->pc = 0x2973ACu;
            goto label_2973ac;
        }
    }
    ctx->pc = 0x2973A4u;
label_2973a4:
    // 0x2973a4: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x2973A4u;
    {
        const bool branch_taken_0x2973a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2973A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2973A4u;
        // 0x2973a8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2973a4) {
            ctx->pc = 0x2975A4u;
            goto label_2975a4;
        }
    }
    ctx->pc = 0x2973ACu;
label_2973ac:
    // 0x2973ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2973acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2973b0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2973b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2973b4: 0xc46113bc  lwc1        $f1, 0x13BC($v1)
    ctx->pc = 0x2973b4u;
    { uint32_t bits = FAST_READ32(0x5C13BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2973b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2973b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2973bc: 0x0  nop
    ctx->pc = 0x2973bcu;
    // NOP
    // 0x2973c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2973c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2973c4: 0x45010068  bc1t        . + 4 + (0x68 << 2)
    ctx->pc = 0x2973C4u;
    {
        const bool branch_taken_0x2973c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2973C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2973C4u;
        // 0x2973c8: 0x8c9013b8  lw          $s0, 0x13B8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2973c4) {
            ctx->pc = 0x297568u;
            goto label_297568;
        }
    }
    ctx->pc = 0x2973CCu;
    // 0x2973cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2973ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2973d0: 0x946513b6  lhu         $a1, 0x13B6($v1)
    ctx->pc = 0x2973d0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x2973d4: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x2973d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x2973d8: 0x10600063  beqz        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x2973D8u;
    {
        const bool branch_taken_0x2973d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2973d8) {
            ctx->pc = 0x297568u;
            goto label_297568;
        }
    }
    ctx->pc = 0x2973E0u;
    // 0x2973e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2973e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2973e4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2973e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2973e8: 0xac4013b8  sw          $zero, 0x13B8($v0)
    ctx->pc = 0x2973e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13B8u, _value); } while (0);
    // 0x2973ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2973ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2973f0: 0x904613b0  lbu         $a2, 0x13B0($v0)
    ctx->pc = 0x2973f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x2973f4: 0xc0a683c  jal         func_29A0F0
    ctx->pc = 0x2973F4u;
    SET_GPR_U32(ctx, 31, 0x2973FCu);
    ctx->pc = 0x2973F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2973F4u;
    // 0x2973f8: 0x248413b8  addiu       $a0, $a0, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A0F0u, 0x2973F4u, 0x2973FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2973FCu;
label_2973fc:
    // 0x2973fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2973fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297400: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297404: 0x904513b0  lbu         $a1, 0x13B0($v0)
    ctx->pc = 0x297404u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x297408: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x297408u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29740c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29740cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297410: 0xc4421c08  lwc1        $f2, 0x1C08($v0)
    ctx->pc = 0x297410u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297414: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x297414u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297418: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x297418u;
    {
        const bool branch_taken_0x297418 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297418u;
        // 0x29741c: 0xc46413bc  lwc1        $f4, 0x13BC($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297418) {
            ctx->pc = 0x297428u;
            goto label_297428;
        }
    }
    ctx->pc = 0x297420u;
    // 0x297420: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x297420u;
    {
        const bool branch_taken_0x297420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297420u;
        // 0x297424: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x297420) {
            ctx->pc = 0x297438u;
            goto label_297438;
        }
    }
    ctx->pc = 0x297428u;
label_297428:
    // 0x297428: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x297428u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29742c: 0x45010056  bc1t        . + 4 + (0x56 << 2)
    ctx->pc = 0x29742Cu;
    {
        const bool branch_taken_0x29742c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29742c) {
            ctx->pc = 0x297588u;
            goto label_297588;
        }
    }
    ctx->pc = 0x297434u;
    // 0x297434: 0x460010c7  neg.s       $f3, $f2
    ctx->pc = 0x297434u;
    ctx->f[3] = FPU_NEG_S(ctx->f[2]);
label_297438:
    // 0x297438: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x297438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x29743c: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x29743cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x297440: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x297440u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x297444: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x297444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x297448: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x297448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29744c: 0x0  nop
    ctx->pc = 0x29744cu;
    // NOP
    // 0x297450: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x297450u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x297454: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x297454u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x297458: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x297458u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29745c: 0x0  nop
    ctx->pc = 0x29745cu;
    // NOP
    // 0x297460: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x297460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297464: 0x0  nop
    ctx->pc = 0x297464u;
    // NOP
    // 0x297468: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x297468u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29746c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29746Cu;
    {
        const bool branch_taken_0x29746c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29746c) {
            ctx->pc = 0x29747Cu;
            goto label_29747c;
        }
    }
    ctx->pc = 0x297474u;
    // 0x297474: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x297474u;
    {
        const bool branch_taken_0x297474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297474u;
        // 0x297478: 0x3c034340  lui         $v1, 0x4340 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297474) {
            ctx->pc = 0x297490u;
            goto label_297490;
        }
    }
    ctx->pc = 0x29747Cu;
label_29747c:
    // 0x29747c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x29747cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297480: 0x45010044  bc1t        . + 4 + (0x44 << 2)
    ctx->pc = 0x297480u;
    {
        const bool branch_taken_0x297480 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297480) {
            ctx->pc = 0x297594u;
            goto label_297594;
        }
    }
    ctx->pc = 0x297488u;
    // 0x297488: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x297488u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_29748c:
    // 0x29748c: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x29748cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
label_297490:
    // 0x297490: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x297490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x297494: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x297494u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x297498: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x297498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x29749c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29749cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2974a0: 0x0  nop
    ctx->pc = 0x2974a0u;
    // NOP
    // 0x2974a4: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x2974a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x2974a8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2974a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2974ac: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2974acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2974b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2974b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2974b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2974b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2974b8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2974b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2974bc: 0x246314bc  addiu       $v1, $v1, 0x14BC
    ctx->pc = 0x2974bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5308));
    // 0x2974c0: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x2974c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x2974c4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2974c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2974c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2974c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2974cc: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x2974ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2974d0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2974d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2974d4: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x2974d4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2974d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2974d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2974dc: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x2974dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2974e0: 0x460c0382  mul.s       $f14, $f0, $f12
    ctx->pc = 0x2974e0u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x2974e4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2974e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2974e8: 0x0  nop
    ctx->pc = 0x2974e8u;
    // NOP
    // 0x2974ec: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x2974ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2974f0: 0x460e0036  c.le.s      $f0, $f14
    ctx->pc = 0x2974f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2974f4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2974F4u;
    {
        const bool branch_taken_0x2974f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2974f4) {
            ctx->pc = 0x297504u;
            goto label_297504;
        }
    }
    ctx->pc = 0x2974FCu;
    // 0x2974fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2974FCu;
    {
        const bool branch_taken_0x2974fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2974fc) {
            ctx->pc = 0x297518u;
            goto label_297518;
        }
    }
    ctx->pc = 0x297504u;
label_297504:
    // 0x297504: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x297504u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297508: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x297508u;
    {
        const bool branch_taken_0x297508 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x297508) {
            ctx->pc = 0x297514u;
            goto label_297514;
        }
    }
    ctx->pc = 0x297510u;
    // 0x297510: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x297510u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_297514:
    // 0x297514: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x297514u;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
label_297518:
    // 0x297518: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29751c: 0xc0a67b0  jal         func_299EC0
    ctx->pc = 0x29751Cu;
    SET_GPR_U32(ctx, 31, 0x297524u);
    ctx->pc = 0x297520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29751Cu;
    // 0x297520: 0x248413b8  addiu       $a0, $a0, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299EC0u, 0x29751Cu, 0x297524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297524u;
label_297524:
    // 0x297524: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297528: 0xc44c13c0  lwc1        $f12, 0x13C0($v0)
    ctx->pc = 0x297528u;
    { uint32_t bits = FAST_READ32(0x5C13C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29752c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29752cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297530: 0x0  nop
    ctx->pc = 0x297530u;
    // NOP
    // 0x297534: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x297534u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297538: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x297538u;
    {
        const bool branch_taken_0x297538 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297538) {
            ctx->pc = 0x297550u;
            goto label_297550;
        }
    }
    ctx->pc = 0x297540u;
    // 0x297540: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x297544: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x297544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x297548: 0xc0a6890  jal         func_29A240
    ctx->pc = 0x297548u;
    SET_GPR_U32(ctx, 31, 0x297550u);
    ctx->pc = 0x29754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297548u;
    // 0x29754c: 0x248413b8  addiu       $a0, $a0, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A240u, 0x297548u, 0x297550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297550u;
label_297550:
    // 0x297550: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297554: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x297558: 0x904513b0  lbu         $a1, 0x13B0($v0)
    ctx->pc = 0x297558u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x29755c: 0xc78c81a8  lwc1        $f12, -0x7E58($gp)
    ctx->pc = 0x29755cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x297560: 0xc0a66d4  jal         func_299B50
    ctx->pc = 0x297560u;
    SET_GPR_U32(ctx, 31, 0x297568u);
    ctx->pc = 0x297564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297560u;
    // 0x297564: 0x248413b8  addiu       $a0, $a0, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299B50u, 0x297560u, 0x297568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297568u;
label_297568:
    // 0x297568: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x297568u;
    {
        const bool branch_taken_0x297568 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x297568) {
            ctx->pc = 0x297580u;
            goto label_297580;
        }
    }
    ctx->pc = 0x297570u;
    // 0x297570: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297574: 0x8c6313b8  lw          $v1, 0x13B8($v1)
    ctx->pc = 0x297574u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13B8u));
    // 0x297578: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x297578u;
    {
        const bool branch_taken_0x297578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x297578) {
            ctx->pc = 0x2975A0u;
            goto label_2975a0;
        }
    }
    ctx->pc = 0x297580u;
label_297580:
    // 0x297580: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x297580u;
    {
        const bool branch_taken_0x297580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297580u;
        // 0x297584: 0xaf919fcc  sw          $s1, -0x6034($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942668), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297580) {
            ctx->pc = 0x2973A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2973a4;
        }
    }
    ctx->pc = 0x297588u;
label_297588:
    // 0x297588: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29758c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x29758Cu;
    {
        const bool branch_taken_0x29758c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29758Cu;
        // 0x297590: 0xc4431c00  lwc1        $f3, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29758c) {
            ctx->pc = 0x297438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_297438;
        }
    }
    ctx->pc = 0x297594u;
label_297594:
    // 0x297594: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297598: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x297598u;
    {
        const bool branch_taken_0x297598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297598u;
        // 0x29759c: 0xc4421c00  lwc1        $f2, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297598) {
            ctx->pc = 0x29748Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29748c;
        }
    }
    ctx->pc = 0x2975A0u;
label_2975a0:
    // 0x2975a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2975a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2975a4:
    // 0x2975a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2975a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2975a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2975a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2975ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2975ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2975B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2975ACu;
        // 0x2975b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2975ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2975B4u;
    // 0x2975b4: 0x0  nop
    ctx->pc = 0x2975b4u;
    // NOP
    // 0x2975b8: 0x0  nop
    ctx->pc = 0x2975b8u;
    // NOP
    // 0x2975bc: 0x0  nop
    ctx->pc = 0x2975bcu;
    // NOP
    ctx->pc = 0x2975c0u;
}
