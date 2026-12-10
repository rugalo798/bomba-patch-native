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

// Function: sub_002975C0
// Address: 0x2975c0 - 0x298540
void sub_002975C0_0x2975c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002975C0_0x2975c0");
#endif

    switch (ctx->pc) {
        case 0x297660u: goto label_297660;
        case 0x297668u: goto label_297668;
        case 0x297688u: goto label_297688;
        case 0x2976fcu: goto label_2976fc;
        case 0x297724u: goto label_297724;
        case 0x2977ccu: goto label_2977cc;
        case 0x297814u: goto label_297814;
        case 0x297820u: goto label_297820;
        case 0x297844u: goto label_297844;
        case 0x297894u: goto label_297894;
        case 0x297900u: goto label_297900;
        case 0x297918u: goto label_297918;
        case 0x297a2cu: goto label_297a2c;
        case 0x297b64u: goto label_297b64;
        case 0x297bacu: goto label_297bac;
        case 0x297c88u: goto label_297c88;
        case 0x297c98u: goto label_297c98;
        case 0x297cacu: goto label_297cac;
        case 0x297cc8u: goto label_297cc8;
        case 0x297ce4u: goto label_297ce4;
        case 0x297d0cu: goto label_297d0c;
        case 0x297d14u: goto label_297d14;
        case 0x297d30u: goto label_297d30;
        case 0x297da0u: goto label_297da0;
        case 0x297dccu: goto label_297dcc;
        case 0x297f6cu: goto label_297f6c;
        case 0x2980b8u: goto label_2980b8;
        case 0x29815cu: goto label_29815c;
        case 0x29818cu: goto label_29818c;
        case 0x2981a8u: goto label_2981a8;
        case 0x2981c8u: goto label_2981c8;
        case 0x298214u: goto label_298214;
        case 0x298244u: goto label_298244;
        case 0x298260u: goto label_298260;
        case 0x298280u: goto label_298280;
        case 0x2982d4u: goto label_2982d4;
        case 0x2982f8u: goto label_2982f8;
        case 0x29834cu: goto label_29834c;
        case 0x298378u: goto label_298378;
        case 0x2983e8u: goto label_2983e8;
        case 0x2984bcu: goto label_2984bc;
        default: break;
    }

    ctx->pc = 0x2975c0u;

    // 0x2975c0: 0x27bdfcb0  addiu       $sp, $sp, -0x350
    ctx->pc = 0x2975c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966448));
    // 0x2975c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2975c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2975c8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x2975c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x2975cc: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x2975ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x2975d0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x2975d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x2975d4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x2975d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x2975d8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2975d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2975dc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2975dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2975e0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2975e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2975e4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2975e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2975e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2975e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2975ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2975ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2975f0: 0x3c11005c  lui         $s1, 0x5C
    ctx->pc = 0x2975f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)92 << 16));
    // 0x2975f4: 0xe7bf002c  swc1        $f31, 0x2C($sp)
    ctx->pc = 0x2975f4u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x2975f8: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x2975f8u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2975fc: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x2975fcu;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x297600: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x297600u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x297604: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x297604u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x297608: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x297608u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x29760c: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x29760cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x297610: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x297610u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x297614: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x297614u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x297618: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x297618u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x29761c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x29761cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x297620: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x297620u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x297624: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x297624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x297628: 0xc4411720  lwc1        $f1, 0x1720($v0)
    ctx->pc = 0x297628u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29762c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x29762cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297630: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297634: 0x905613b0  lbu         $s6, 0x13B0($v0)
    ctx->pc = 0x297634u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x297638: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x297638u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29763c: 0x2ac1001b  slti        $at, $s6, 0x1B
    ctx->pc = 0x29763cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x297640: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x297640u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x297644: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x297644u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x297648: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x297648u;
    {
        const bool branch_taken_0x297648 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297648u;
        // 0x29764c: 0x263113b0  addiu       $s1, $s1, 0x13B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297648) {
            ctx->pc = 0x297668u;
            goto label_297668;
        }
    }
    ctx->pc = 0x297650u;
    // 0x297650: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x297650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x297654: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x297654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297658: 0xc0a6480  jal         func_299200
    ctx->pc = 0x297658u;
    SET_GPR_U32(ctx, 31, 0x297660u);
    ctx->pc = 0x29765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297658u;
    // 0x29765c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299200u, 0x297658u, 0x297660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297660u;
label_297660:
    // 0x297660: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x297660u;
    {
        const bool branch_taken_0x297660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297660u;
        // 0x297664: 0x7ba70190  lq          $a3, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297660) {
            ctx->pc = 0x2977A4u;
            goto label_2977a4;
        }
    }
    ctx->pc = 0x297668u;
label_297668:
    // 0x297668: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x297668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x29766c: 0x12c20023  beq         $s6, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x29766Cu;
    {
        const bool branch_taken_0x29766c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x29766c) {
            ctx->pc = 0x2976FCu;
            goto label_2976fc;
        }
    }
    ctx->pc = 0x297674u;
    // 0x297674: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x297674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x297678: 0x52c20003  beql        $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x297678u;
    {
        const bool branch_taken_0x297678 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x297678) {
            ctx->pc = 0x29767Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297678u;
            // 0x29767c: 0x8f878178  lw          $a3, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297688u;
            goto label_297688;
        }
    }
    ctx->pc = 0x297680u;
    // 0x297680: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x297680u;
    {
        const bool branch_taken_0x297680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297680u;
        // 0x297684: 0x3c02005c  lui         $v0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297680) {
            ctx->pc = 0x297724u;
            goto label_297724;
        }
    }
    ctx->pc = 0x297688u;
label_297688:
    // 0x297688: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x297688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x29768c: 0x27a60194  addiu       $a2, $sp, 0x194
    ctx->pc = 0x29768cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x297690: 0x27a50198  addiu       $a1, $sp, 0x198
    ctx->pc = 0x297690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x297694: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x297694u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x297698: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x297698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x29769c: 0x27a4019c  addiu       $a0, $sp, 0x19C
    ctx->pc = 0x29769cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x2976a0: 0xc4e00010  lwc1        $f0, 0x10($a3)
    ctx->pc = 0x2976a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2976a4: 0xe7a00190  swc1        $f0, 0x190($sp)
    ctx->pc = 0x2976a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x2976a8: 0xc4e00014  lwc1        $f0, 0x14($a3)
    ctx->pc = 0x2976a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2976ac: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x2976acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2976b0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2976b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2976b4: 0xc4e20018  lwc1        $f2, 0x18($a3)
    ctx->pc = 0x2976b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2976b8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2976b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2976bc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2976bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2976c0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2976C0u;
    {
        const bool branch_taken_0x2976c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2976C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2976C0u;
        // 0x2976c4: 0xe4a20000  swc1        $f2, 0x0($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2976c0) {
            ctx->pc = 0x2976CCu;
            goto label_2976cc;
        }
    }
    ctx->pc = 0x2976C8u;
    // 0x2976c8: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x2976c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_2976cc:
    // 0x2976cc: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x2976ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2976d0: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x2976d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x2976d4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2976d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2976d8: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x2976d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x2976dc: 0xc7a30190  lwc1        $f3, 0x190($sp)
    ctx->pc = 0x2976dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2976e0: 0xafa201b0  sw          $v0, 0x1B0($sp)
    ctx->pc = 0x2976e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
    // 0x2976e4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x2976e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2976e8: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x2976e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x2976ec: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x2976ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x2976f0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x2976f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2976f4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2976F4u;
    {
        const bool branch_taken_0x2976f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2976F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2976F4u;
        // 0x2976f8: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2976f4) {
            ctx->pc = 0x2977A0u;
            goto label_2977a0;
        }
    }
    ctx->pc = 0x2976FCu;
label_2976fc:
    // 0x2976fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2976fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297700: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297704: 0x784413f0  lq          $a0, 0x13F0($v0)
    ctx->pc = 0x297704u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x5C13F0u));
    // 0x297708: 0x78631400  lq          $v1, 0x1400($v1)
    ctx->pc = 0x297708u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x5C1400u));
    // 0x29770c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29770cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297710: 0x7fa40190  sq          $a0, 0x190($sp)
    ctx->pc = 0x297710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 4));
    // 0x297714: 0xc4401410  lwc1        $f0, 0x1410($v0)
    ctx->pc = 0x297714u;
    { uint32_t bits = FAST_READ32(0x5C1410u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297718: 0x7fa301a0  sq          $v1, 0x1A0($sp)
    ctx->pc = 0x297718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
    // 0x29771c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x29771Cu;
    {
        const bool branch_taken_0x29771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29771Cu;
        // 0x297720: 0xe7a001b0  swc1        $f0, 0x1B0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29771c) {
            ctx->pc = 0x2977A0u;
            goto label_2977a0;
        }
    }
    ctx->pc = 0x297724u;
label_297724:
    // 0x297724: 0x27a60194  addiu       $a2, $sp, 0x194
    ctx->pc = 0x297724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x297728: 0xc4431d00  lwc1        $f3, 0x1D00($v0)
    ctx->pc = 0x297728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29772c: 0x27a50198  addiu       $a1, $sp, 0x198
    ctx->pc = 0x29772cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x297730: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x297730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x297734: 0x27a4019c  addiu       $a0, $sp, 0x19C
    ctx->pc = 0x297734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x297738: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x297738u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x29773c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29773cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297740: 0xc4421d04  lwc1        $f2, 0x1D04($v0)
    ctx->pc = 0x297740u;
    { uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297744: 0xe7a30190  swc1        $f3, 0x190($sp)
    ctx->pc = 0x297744u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x297748: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29774c: 0xc4411d08  lwc1        $f1, 0x1D08($v0)
    ctx->pc = 0x29774cu;
    { uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297750: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x297750u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x297754: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x297754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x297758: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x297758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29775c: 0x0  nop
    ctx->pc = 0x29775cu;
    // NOP
    // 0x297760: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x297760u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297764: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x297764u;
    {
        const bool branch_taken_0x297764 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x297768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297764u;
        // 0x297768: 0xe4a10000  swc1        $f1, 0x0($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297764) {
            ctx->pc = 0x297774u;
            goto label_297774;
        }
    }
    ctx->pc = 0x29776Cu;
    // 0x29776c: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x29776cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x297770: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x297770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_297774:
    // 0x297774: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x297774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297778: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x297778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x29777c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x29777cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297780: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x297780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x297784: 0xc7a30190  lwc1        $f3, 0x190($sp)
    ctx->pc = 0x297784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x297788: 0xafa201b0  sw          $v0, 0x1B0($sp)
    ctx->pc = 0x297788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
    // 0x29778c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x29778cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297790: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x297790u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x297794: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x297794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x297798: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x297798u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29779c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x29779cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
label_2977a0:
    // 0x2977a0: 0x7ba70190  lq          $a3, 0x190($sp)
    ctx->pc = 0x2977a0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_2977a4:
    // 0x2977a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2977a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2977a8: 0x7ba601a0  lq          $a2, 0x1A0($sp)
    ctx->pc = 0x2977a8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2977ac: 0xc44c1434  lwc1        $f12, 0x1434($v0)
    ctx->pc = 0x2977acu;
    { uint32_t bits = FAST_READ32(0x5C1434u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2977b0: 0x7ba301b0  lq          $v1, 0x1B0($sp)
    ctx->pc = 0x2977b0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2977b4: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x2977b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x2977b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2977b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2977bc: 0x7e270090  sq          $a3, 0x90($s1)
    ctx->pc = 0x2977bcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 144), GPR_VEC(ctx, 7));
    // 0x2977c0: 0x7e2600a0  sq          $a2, 0xA0($s1)
    ctx->pc = 0x2977c0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 160), GPR_VEC(ctx, 6));
    // 0x2977c4: 0xc0a6428  jal         func_2990A0
    ctx->pc = 0x2977C4u;
    SET_GPR_U32(ctx, 31, 0x2977CCu);
    ctx->pc = 0x2977C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2977C4u;
    // 0x2977c8: 0x7e2300b0  sq          $v1, 0xB0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 176), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2990A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2990A0u, 0x2977C4u, 0x2977CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2977CCu;
label_2977cc:
    // 0x2977cc: 0x27a20190  addiu       $v0, $sp, 0x190
    ctx->pc = 0x2977ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x2977d0: 0x27a50330  addiu       $a1, $sp, 0x330
    ctx->pc = 0x2977d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x2977d4: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2977d4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2977d8: 0x27a201a0  addiu       $v0, $sp, 0x1A0
    ctx->pc = 0x2977d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x2977dc: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x2977dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2977e0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2977e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2977e4: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x2977e4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2977e8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2977e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2977ec: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x2977ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x2977f0: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x2977f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2977f4: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x2977f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x2977f8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2977f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2977fc: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x2977fcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x297800: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x297804: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x297804u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x297808: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x297808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x29780c: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x29780Cu;
    SET_GPR_U32(ctx, 31, 0x297814u);
    ctx->pc = 0x297810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29780Cu;
    // 0x297810: 0x24c61d10  addiu       $a2, $a2, 0x1D10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x29780Cu, 0x297814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297814u;
label_297814:
    // 0x297814: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297818: 0xc0a4174  jal         func_2905D0
    ctx->pc = 0x297818u;
    SET_GPR_U32(ctx, 31, 0x297820u);
    ctx->pc = 0x29781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297818u;
    // 0x29781c: 0xc44c1c5c  lwc1        $f12, 0x1C5C($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2905D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2905D0u, 0x297818u, 0x297820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297820u;
label_297820:
    // 0x297820: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297824: 0xc4431c08  lwc1        $f3, 0x1C08($v0)
    ctx->pc = 0x297824u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x297828: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x297828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29782c: 0x0  nop
    ctx->pc = 0x29782cu;
    // NOP
    // 0x297830: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x297830u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297834: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x297834u;
    {
        const bool branch_taken_0x297834 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297834) {
            ctx->pc = 0x297844u;
            goto label_297844;
        }
    }
    ctx->pc = 0x29783Cu;
    // 0x29783c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29783Cu;
    {
        const bool branch_taken_0x29783c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29783Cu;
        // 0x297840: 0x46001906  mov.s       $f4, $f3 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29783c) {
            ctx->pc = 0x297858u;
            goto label_297858;
        }
    }
    ctx->pc = 0x297844u;
label_297844:
    // 0x297844: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x297844u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297848: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x297848u;
    {
        const bool branch_taken_0x297848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x297848) {
            ctx->pc = 0x29784Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297848u;
            // 0x29784c: 0x46001907  neg.s       $f4, $f3 (Delay Slot)
            ctx->f[4] = FPU_NEG_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x297858u;
            goto label_297858;
        }
    }
    ctx->pc = 0x297850u;
    // 0x297850: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297854: 0xc4441c00  lwc1        $f4, 0x1C00($v0)
    ctx->pc = 0x297854u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_297858:
    // 0x297858: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x297858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x29785c: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x29785cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x297860: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x297860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x297864: 0x3463e000  ori         $v1, $v1, 0xE000
    ctx->pc = 0x297864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x297868: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x297868u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29786c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x29786cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x297870: 0x46020f83  div.s       $f30, $f1, $f2
    ctx->pc = 0x297870u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[30] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x297874: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x297874u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297878: 0x0  nop
    ctx->pc = 0x297878u;
    // NOP
    // 0x29787c: 0x0  nop
    ctx->pc = 0x29787cu;
    // NOP
    // 0x297880: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x297880u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297884: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x297884u;
    {
        const bool branch_taken_0x297884 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297884) {
            ctx->pc = 0x297894u;
            goto label_297894;
        }
    }
    ctx->pc = 0x29788Cu;
    // 0x29788c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29788Cu;
    {
        const bool branch_taken_0x29788c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29788Cu;
        // 0x297890: 0x3c034380  lui         $v1, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29788c) {
            ctx->pc = 0x2978ACu;
            goto label_2978ac;
        }
    }
    ctx->pc = 0x297894u;
label_297894:
    // 0x297894: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x297894u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297898: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x297898u;
    {
        const bool branch_taken_0x297898 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x297898) {
            ctx->pc = 0x29789Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297898u;
            // 0x29789c: 0x460018c7  neg.s       $f3, $f3 (Delay Slot)
            ctx->f[3] = FPU_NEG_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2978A8u;
            goto label_2978a8;
        }
    }
    ctx->pc = 0x2978A0u;
    // 0x2978a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2978a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2978a4: 0xc4431c00  lwc1        $f3, 0x1C00($v0)
    ctx->pc = 0x2978a4u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2978a8:
    // 0x2978a8: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x2978a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
label_2978ac:
    // 0x2978ac: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x2978acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x2978b0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2978b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2978b4: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x2978b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x2978b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2978b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2978bc: 0x8e3e0008  lw          $fp, 0x8($s1)
    ctx->pc = 0x2978bcu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2978c0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x2978c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x2978c4: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x2978c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x2978c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2978c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2978cc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2978ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2978d0: 0x904713b4  lbu         $a3, 0x13B4($v0)
    ctx->pc = 0x2978d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C13B4u));
    // 0x2978d4: 0x46000fc3  div.s       $f31, $f1, $f0
    ctx->pc = 0x2978d4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[31] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2978d8: 0x28e10002  slti        $at, $a3, 0x2
    ctx->pc = 0x2978d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2978dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2978dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2978e0: 0x0  nop
    ctx->pc = 0x2978e0u;
    // NOP
    // 0x2978e4: 0x461e0702  mul.s       $f28, $f0, $f30
    ctx->pc = 0x2978e4u;
    ctx->f[28] = FPU_MUL_S(ctx->f[0], ctx->f[30]);
    // 0x2978e8: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2978E8u;
    {
        const bool branch_taken_0x2978e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2978ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2978E8u;
        // 0x2978ec: 0x461f0742  mul.s       $f29, $f0, $f31 (Delay Slot)
        ctx->f[29] = FPU_MUL_S(ctx->f[0], ctx->f[31]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2978e8) {
            ctx->pc = 0x297934u;
            goto label_297934;
        }
    }
    ctx->pc = 0x2978F0u;
    // 0x2978f0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2978f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2978f4: 0x2406001d  addiu       $a2, $zero, 0x1D
    ctx->pc = 0x2978f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2978f8: 0x24a513a0  addiu       $a1, $a1, 0x13A0
    ctx->pc = 0x2978f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5024));
    // 0x2978fc: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2978fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_297900:
    // 0x297900: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x297900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x297904: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x297904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x297908: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x297908u;
    {
        const bool branch_taken_0x297908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x297908) {
            ctx->pc = 0x29790Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297908u;
            // 0x29790c: 0xa31021  addu        $v0, $a1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297918u;
            goto label_297918;
        }
    }
    ctx->pc = 0x297910u;
    // 0x297910: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x297910u;
    {
        const bool branch_taken_0x297910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297910u;
        // 0x297914: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297910) {
            ctx->pc = 0x29791Cu;
            goto label_29791c;
        }
    }
    ctx->pc = 0x297918u;
label_297918:
    // 0x297918: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x297918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
label_29791c:
    // 0x29791c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x29791cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x297920: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x297920u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x297924: 0x441804  sllv        $v1, $a0, $v0
    ctx->pc = 0x297924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x297928: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x297928u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x29792c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x29792Cu;
    {
        const bool branch_taken_0x29792c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29792Cu;
        // 0x297930: 0x3c3f025  or          $fp, $fp, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29792c) {
            ctx->pc = 0x297900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_297900;
        }
    }
    ctx->pc = 0x297934u;
label_297934:
    // 0x297934: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x297934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x297938: 0x27a20324  addiu       $v0, $sp, 0x324
    ctx->pc = 0x297938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
    // 0x29793c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29793cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x297940: 0x27a7032c  addiu       $a3, $sp, 0x32C
    ctx->pc = 0x297940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 812));
    // 0x297944: 0x27a20328  addiu       $v0, $sp, 0x328
    ctx->pc = 0x297944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x297948: 0xafa00320  sw          $zero, 0x320($sp)
    ctx->pc = 0x297948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 800), GPR_U32(ctx, 0));
    // 0x29794c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x29794cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x297950: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x297950u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x297954: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297958: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x297958u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x29795c: 0x24421c50  addiu       $v0, $v0, 0x1C50
    ctx->pc = 0x29795cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
    // 0x297960: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x297960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x297964: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x297964u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x297968: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x297968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29796c: 0x0  nop
    ctx->pc = 0x29796cu;
    // NOP
    // 0x297970: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x297970u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x297974: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x297974u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x297978: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x297978u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29797c: 0x27a20320  addiu       $v0, $sp, 0x320
    ctx->pc = 0x29797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x297980: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x297980u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x297984: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x297984u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x297988: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x297988u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29798c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x29798cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x297990: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x297990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x297994: 0x24421c30  addiu       $v0, $v0, 0x1C30
    ctx->pc = 0x297994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7216));
    // 0x297998: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x297998u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29799c: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x29799cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x2979a0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2979a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2979a4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2979a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2979a8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2979a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2979ac: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x2979acu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2979b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2979b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2979b4: 0x24421c40  addiu       $v0, $v0, 0x1C40
    ctx->pc = 0x2979b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7232));
    // 0x2979b8: 0xafa30320  sw          $v1, 0x320($sp)
    ctx->pc = 0x2979b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 800), GPR_U32(ctx, 3));
    // 0x2979bc: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2979bcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2979c0: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x2979c0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x2979c4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2979c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2979c8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2979c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2979cc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2979ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2979d0: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x2979d0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2979d4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2979d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2979d8: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x2979d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x2979dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2979dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2979e0: 0x0  nop
    ctx->pc = 0x2979e0u;
    // NOP
    // 0x2979e4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2979e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2979e8: 0x27a20324  addiu       $v0, $sp, 0x324
    ctx->pc = 0x2979e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
    // 0x2979ec: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2979ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2979f0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2979f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2979f4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x2979f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x2979f8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2979f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2979fc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2979fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297a00: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x297a00u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297a04: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x297a04u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x297a08: 0xc7a0018c  lwc1        $f0, 0x18C($sp)
    ctx->pc = 0x297a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297a0c: 0x27a20328  addiu       $v0, $sp, 0x328
    ctx->pc = 0x297a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x297a10: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x297a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x297a14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x297a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297a18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x297a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x297a1c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x297a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x297a20: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x297a20u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x297a24: 0xc0a6480  jal         func_299200
    ctx->pc = 0x297A24u;
    SET_GPR_U32(ctx, 31, 0x297A2Cu);
    ctx->pc = 0x297A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297A24u;
    // 0x297a28: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x299200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299200u, 0x297A24u, 0x297A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297A2Cu;
label_297a2c:
    // 0x297a2c: 0x27b40194  addiu       $s4, $sp, 0x194
    ctx->pc = 0x297a2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x297a30: 0x27a301a4  addiu       $v1, $sp, 0x1A4
    ctx->pc = 0x297a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x297a34: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x297a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297a38: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x297a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297a3c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x297a3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x297a40: 0x460000c5  abs.s       $f3, $f0
    ctx->pc = 0x297a40u;
    ctx->f[3] = FPU_ABS_S(ctx->f[0]);
    // 0x297a44: 0x27b3019c  addiu       $s3, $sp, 0x19C
    ctx->pc = 0x297a44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x297a48: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x297a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297a4c: 0x27a301ac  addiu       $v1, $sp, 0x1AC
    ctx->pc = 0x297a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
    // 0x297a50: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x297a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297a54: 0x27a40164  addiu       $a0, $sp, 0x164
    ctx->pc = 0x297a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x297a58: 0xc7a00320  lwc1        $f0, 0x320($sp)
    ctx->pc = 0x297a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297a5c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x297a5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x297a60: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x297a60u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x297a64: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x297a64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x297a68: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x297a68u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x297a6c: 0x27a30324  addiu       $v1, $sp, 0x324
    ctx->pc = 0x297a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
    // 0x297a70: 0xe7a00150  swc1        $f0, 0x150($sp)
    ctx->pc = 0x297a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x297a74: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x297a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297a78: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x297a78u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x297a7c: 0x27a50154  addiu       $a1, $sp, 0x154
    ctx->pc = 0x297a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x297a80: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x297a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x297a84: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x297a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x297a88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x297a88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297a8c: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x297a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x297a90: 0x27a30328  addiu       $v1, $sp, 0x328
    ctx->pc = 0x297a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x297a94: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x297a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297a98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x297a98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x297a9c: 0x27a30150  addiu       $v1, $sp, 0x150
    ctx->pc = 0x297a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x297aa0: 0xe7a10158  swc1        $f1, 0x158($sp)
    ctx->pc = 0x297aa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x297aa4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x297aa4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x297aa8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x297aa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x297aac: 0x0  nop
    ctx->pc = 0x297aacu;
    // NOP
    // 0x297ab0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x297ab0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x297ab4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x297ab4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x297ab8: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x297ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x297abc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x297abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297ac0: 0xc7a40150  lwc1        $f4, 0x150($sp)
    ctx->pc = 0x297ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x297ac4: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x297ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x297ac8: 0xc4650000  lwc1        $f5, 0x0($v1)
    ctx->pc = 0x297ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x297acc: 0x32b70003  andi        $s7, $s5, 0x3
    ctx->pc = 0x297accu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)3);
    // 0x297ad0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x297ad0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x297ad4: 0xc7a30170  lwc1        $f3, 0x170($sp)
    ctx->pc = 0x297ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x297ad8: 0x4600a841  sub.s       $f1, $f21, $f0
    ctx->pc = 0x297ad8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x297adc: 0xc7a00174  lwc1        $f0, 0x174($sp)
    ctx->pc = 0x297adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297ae0: 0x4604a901  sub.s       $f4, $f21, $f4
    ctx->pc = 0x297ae0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[21], ctx->f[4]);
    // 0x297ae4: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x297ae4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x297ae8: 0x460428dc  madd.s      $f3, $f5, $f4
    ctx->pc = 0x297ae8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x297aec: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x297aecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x297af0: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x297af0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x297af4: 0xe7a30348  swc1        $f3, 0x348($sp)
    ctx->pc = 0x297af4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 840), bits); }
    // 0x297af8: 0x6a10004  bgez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x297AF8u;
    {
        const bool branch_taken_0x297af8 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x297AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297AF8u;
        // 0x297afc: 0xe7a0034c  swc1        $f0, 0x34C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 844), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297af8) {
            ctx->pc = 0x297B0Cu;
            goto label_297b0c;
        }
    }
    ctx->pc = 0x297B00u;
    // 0x297b00: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x297B00u;
    {
        const bool branch_taken_0x297b00 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x297b00) {
            ctx->pc = 0x297B0Cu;
            goto label_297b0c;
        }
    }
    ctx->pc = 0x297B08u;
    // 0x297b08: 0x26f7fffc  addiu       $s7, $s7, -0x4
    ctx->pc = 0x297b08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967292));
label_297b0c:
    // 0x297b0c: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x297b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x297b10: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x297b10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x297b14: 0x4483d000  mtc1        $v1, $f26
    ctx->pc = 0x297b14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x297b18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x297b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297b1c: 0x4480d800  mtc1        $zero, $f27
    ctx->pc = 0x297b1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x297b20: 0x3c03c248  lui         $v1, 0xC248
    ctx->pc = 0x297b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49736 << 16));
    // 0x297b24: 0x4483c800  mtc1        $v1, $f25
    ctx->pc = 0x297b24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x297b28: 0x4484c000  mtc1        $a0, $f24
    ctx->pc = 0x297b28u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x297b2c: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x297b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x297b30: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x297b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x297b34: 0x7fa30100  sq          $v1, 0x100($sp)
    ctx->pc = 0x297b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 3));
    // 0x297b38: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x297b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x297b3c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x297b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x297b40: 0x7fa300f0  sq          $v1, 0xF0($sp)
    ctx->pc = 0x297b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 3));
    // 0x297b44: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x297b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x297b48: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x297b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x297b4c: 0x7fa300e0  sq          $v1, 0xE0($sp)
    ctx->pc = 0x297b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 3));
    // 0x297b50: 0x3c03c2c8  lui         $v1, 0xC2C8
    ctx->pc = 0x297b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49864 << 16));
    // 0x297b54: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x297b54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x297b58: 0x3c03471c  lui         $v1, 0x471C
    ctx->pc = 0x297b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18204 << 16));
    // 0x297b5c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x297b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x297b60: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x297b60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_297b64:
    // 0x297b64: 0x16160011  bne         $s0, $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x297B64u;
    {
        const bool branch_taken_0x297b64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        if (branch_taken_0x297b64) {
            ctx->pc = 0x297BACu;
            goto label_297bac;
        }
    }
    ctx->pc = 0x297B6Cu;
    // 0x297b6c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x297b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x297b70: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x297b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x297b74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x297b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x297b78: 0x2242821  addu        $a1, $s1, $a0
    ctx->pc = 0x297b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x297b7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297b80: 0xe4bb0104  swc1        $f27, 0x104($a1)
    ctx->pc = 0x297b80u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 260), bits); }
    // 0x297b84: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x297b84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x297b88: 0xe4bb0108  swc1        $f27, 0x108($a1)
    ctx->pc = 0x297b88u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 264), bits); }
    // 0x297b8c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x297b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x297b90: 0xc4621c5c  lwc1        $f2, 0x1C5C($v1)
    ctx->pc = 0x297b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297b94: 0xc7a10348  lwc1        $f1, 0x348($sp)
    ctx->pc = 0x297b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297b98: 0xc7a0034c  lwc1        $f0, 0x34C($sp)
    ctx->pc = 0x297b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297b9c: 0xe4a2010c  swc1        $f2, 0x10C($a1)
    ctx->pc = 0x297b9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 268), bits); }
    // 0x297ba0: 0xe4810260  swc1        $f1, 0x260($a0)
    ctx->pc = 0x297ba0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 608), bits); }
    // 0x297ba4: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x297BA4u;
    {
        const bool branch_taken_0x297ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297BA4u;
        // 0x297ba8: 0xe4800264  swc1        $f0, 0x264($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 612), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297ba4) {
            ctx->pc = 0x2980E0u;
            goto label_2980e0;
        }
    }
    ctx->pc = 0x297BACu;
label_297bac:
    // 0x297bac: 0x1aa0000d  blez        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x297BACu;
    {
        const bool branch_taken_0x297bac = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x297bac) {
            ctx->pc = 0x297BE4u;
            goto label_297be4;
        }
    }
    ctx->pc = 0x297BB4u;
    // 0x297bb4: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x297BB4u;
    {
        const bool branch_taken_0x297bb4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x297BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297BB4u;
        // 0x297bb8: 0x32030003  andi        $v1, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x297bb4) {
            ctx->pc = 0x297BC8u;
            goto label_297bc8;
        }
    }
    ctx->pc = 0x297BBCu;
    // 0x297bbc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x297BBCu;
    {
        const bool branch_taken_0x297bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x297bbc) {
            ctx->pc = 0x297BC8u;
            goto label_297bc8;
        }
    }
    ctx->pc = 0x297BC4u;
    // 0x297bc4: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x297bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_297bc8:
    // 0x297bc8: 0x10770006  beq         $v1, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x297BC8u;
    {
        const bool branch_taken_0x297bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        if (branch_taken_0x297bc8) {
            ctx->pc = 0x297BE4u;
            goto label_297be4;
        }
    }
    ctx->pc = 0x297BD0u;
    // 0x297bd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x297bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x297bd4: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x297bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x297bd8: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x297bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
    // 0x297bdc: 0x10600140  beqz        $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x297BDCu;
    {
        const bool branch_taken_0x297bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x297bdc) {
            ctx->pc = 0x2980E0u;
            goto label_2980e0;
        }
    }
    ctx->pc = 0x297BE4u;
label_297be4:
    // 0x297be4: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x297be4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x297be8: 0x2a410017  slti        $at, $s2, 0x17
    ctx->pc = 0x297be8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x297bec: 0x50200026  beql        $at, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x297BECu;
    {
        const bool branch_taken_0x297bec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x297bec) {
            ctx->pc = 0x297BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297BECu;
            // 0x297bf0: 0x2a41001b  slti        $at, $s2, 0x1B (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)27) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x297C88u;
            goto label_297c88;
        }
    }
    ctx->pc = 0x297BF4u;
    // 0x297bf4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x297bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x297bf8: 0x52430004  beql        $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x297BF8u;
    {
        const bool branch_taken_0x297bf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x297bf8) {
            ctx->pc = 0x297BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297BF8u;
            // 0x297bfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297C0Cu;
            goto label_297c0c;
        }
    }
    ctx->pc = 0x297C00u;
    // 0x297c00: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x297c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x297c04: 0x243001a  div         $zero, $s2, $v1
    ctx->pc = 0x297c04u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x297c08: 0x2810  mfhi        $a1
    ctx->pc = 0x297c08u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_297c0c:
    // 0x297c0c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x297c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x297c10: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x297c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x297c14: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x297c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x297c18: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x297c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x297c1c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x297c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x297c20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x297c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x297c24: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x297c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x297c28: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x297c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x297c2c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x297c2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x297c30: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x297C30u;
    {
        const bool branch_taken_0x297c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x297c30) {
            ctx->pc = 0x297C80u;
            goto label_297c80;
        }
    }
    ctx->pc = 0x297C38u;
    // 0x297c38: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x297c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x297c3c: 0x52430004  beql        $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x297C3Cu;
    {
        const bool branch_taken_0x297c3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x297c3c) {
            ctx->pc = 0x297C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297C3Cu;
            // 0x297c40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297C50u;
            goto label_297c50;
        }
    }
    ctx->pc = 0x297C44u;
    // 0x297c44: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x297c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x297c48: 0x243001a  div         $zero, $s2, $v1
    ctx->pc = 0x297c48u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x297c4c: 0x2810  mfhi        $a1
    ctx->pc = 0x297c4cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_297c50:
    // 0x297c50: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x297c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x297c54: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x297c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x297c58: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x297c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x297c5c: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x297c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x297c60: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x297c60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x297c64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x297c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x297c68: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x297c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x297c6c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x297c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x297c70: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x297c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x297c74: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x297c74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x297c78: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x297C78u;
    {
        const bool branch_taken_0x297c78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x297c78) {
            ctx->pc = 0x297CE4u;
            goto label_297ce4;
        }
    }
    ctx->pc = 0x297C80u;
label_297c80:
    // 0x297c80: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x297C80u;
    {
        const bool branch_taken_0x297c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297C80u;
        // 0x297c84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297c80) {
            ctx->pc = 0x297CE8u;
            goto label_297ce8;
        }
    }
    ctx->pc = 0x297C88u;
label_297c88:
    // 0x297c88: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x297C88u;
    {
        const bool branch_taken_0x297c88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x297c88) {
            ctx->pc = 0x297C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297C88u;
            // 0x297c8c: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297CACu;
            goto label_297cac;
        }
    }
    ctx->pc = 0x297C90u;
    // 0x297c90: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x297C90u;
    SET_GPR_U32(ctx, 31, 0x297C98u);
    ctx->pc = 0x297C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297C90u;
    // 0x297c94: 0x2644ffe9  addiu       $a0, $s2, -0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967273));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x297C90u, 0x297C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297C98u;
label_297c98:
    // 0x297c98: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x297c98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x297c9c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x297C9Cu;
    {
        const bool branch_taken_0x297c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x297c9c) {
            ctx->pc = 0x297CE4u;
            goto label_297ce4;
        }
    }
    ctx->pc = 0x297CA4u;
    // 0x297ca4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x297CA4u;
    {
        const bool branch_taken_0x297ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297CA4u;
        // 0x297ca8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297ca4) {
            ctx->pc = 0x297CE8u;
            goto label_297ce8;
        }
    }
    ctx->pc = 0x297CACu;
label_297cac:
    // 0x297cac: 0x12430006  beq         $s2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x297CACu;
    {
        const bool branch_taken_0x297cac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x297cac) {
            ctx->pc = 0x297CC8u;
            goto label_297cc8;
        }
    }
    ctx->pc = 0x297CB4u;
    // 0x297cb4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x297cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x297cb8: 0x1243000a  beq         $s2, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x297CB8u;
    {
        const bool branch_taken_0x297cb8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x297cb8) {
            ctx->pc = 0x297CE4u;
            goto label_297ce4;
        }
    }
    ctx->pc = 0x297CC0u;
    // 0x297cc0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x297CC0u;
    {
        const bool branch_taken_0x297cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297CC0u;
        // 0x297cc4: 0x64030001  daddiu      $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x297cc0) {
            ctx->pc = 0x297CE8u;
            goto label_297ce8;
        }
    }
    ctx->pc = 0x297CC8u;
label_297cc8:
    // 0x297cc8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297ccc: 0xc4601410  lwc1        $f0, 0x1410($v1)
    ctx->pc = 0x297cccu;
    { uint32_t bits = FAST_READ32(0x5C1410u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297cd0: 0x4600d832  c.eq.s      $f27, $f0
    ctx->pc = 0x297cd0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297cd4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x297CD4u;
    {
        const bool branch_taken_0x297cd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x297cd4) {
            ctx->pc = 0x297CE4u;
            goto label_297ce4;
        }
    }
    ctx->pc = 0x297CDCu;
    // 0x297cdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x297CDCu;
    {
        const bool branch_taken_0x297cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297CDCu;
        // 0x297ce0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297cdc) {
            ctx->pc = 0x297CE8u;
            goto label_297ce8;
        }
    }
    ctx->pc = 0x297CE4u;
label_297ce4:
    // 0x297ce4: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x297ce4u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_297ce8:
    // 0x297ce8: 0x506000f3  beql        $v1, $zero, . + 4 + (0xF3 << 2)
    ctx->pc = 0x297CE8u;
    {
        const bool branch_taken_0x297ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x297ce8) {
            ctx->pc = 0x297CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297CE8u;
            // 0x297cec: 0x102040  sll         $a0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2980B8u;
            goto label_2980b8;
        }
    }
    ctx->pc = 0x297CF0u;
    // 0x297cf0: 0x2a41001b  slti        $at, $s2, 0x1B
    ctx->pc = 0x297cf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x297cf4: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x297CF4u;
    {
        const bool branch_taken_0x297cf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x297cf4) {
            ctx->pc = 0x297CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297CF4u;
            // 0x297cf8: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297D14u;
            goto label_297d14;
        }
    }
    ctx->pc = 0x297CFCu;
    // 0x297cfc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x297cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x297d00: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x297d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x297d04: 0xc0a6480  jal         func_299200
    ctx->pc = 0x297D04u;
    SET_GPR_U32(ctx, 31, 0x297D0Cu);
    ctx->pc = 0x297D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297D04u;
    // 0x297d08: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299200u, 0x297D04u, 0x297D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297D0Cu;
label_297d0c:
    // 0x297d0c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x297D0Cu;
    {
        const bool branch_taken_0x297d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297D0Cu;
        // 0x297d10: 0x27a30190  addiu       $v1, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297d0c) {
            ctx->pc = 0x297E44u;
            goto label_297e44;
        }
    }
    ctx->pc = 0x297D14u;
label_297d14:
    // 0x297d14: 0x12430022  beq         $s2, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x297D14u;
    {
        const bool branch_taken_0x297d14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x297d14) {
            ctx->pc = 0x297DA0u;
            goto label_297da0;
        }
    }
    ctx->pc = 0x297D1Cu;
    // 0x297d1c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x297d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x297d20: 0x52430003  beql        $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x297D20u;
    {
        const bool branch_taken_0x297d20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x297d20) {
            ctx->pc = 0x297D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297D20u;
            // 0x297d24: 0x8f838178  lw          $v1, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297D30u;
            goto label_297d30;
        }
    }
    ctx->pc = 0x297D28u;
    // 0x297d28: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x297D28u;
    {
        const bool branch_taken_0x297d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297D28u;
        // 0x297d2c: 0x3c03005c  lui         $v1, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297d28) {
            ctx->pc = 0x297DCCu;
            goto label_297dcc;
        }
    }
    ctx->pc = 0x297D30u;
label_297d30:
    // 0x297d30: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x297d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297d34: 0xe7a00190  swc1        $f0, 0x190($sp)
    ctx->pc = 0x297d34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x297d38: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x297d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297d3c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x297d3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x297d40: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x297d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297d44: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x297d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297d48: 0x46190036  c.le.s      $f0, $f25
    ctx->pc = 0x297d48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297d4c: 0x27a30198  addiu       $v1, $sp, 0x198
    ctx->pc = 0x297d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x297d50: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x297d50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297d54: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x297D54u;
    {
        const bool branch_taken_0x297d54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x297D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297D54u;
        // 0x297d58: 0xe67a0000  swc1        $f26, 0x0($s3) (Delay Slot)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297d54) {
            ctx->pc = 0x297D60u;
            goto label_297d60;
        }
    }
    ctx->pc = 0x297D5Cu;
    // 0x297d5c: 0xe6990000  swc1        $f25, 0x0($s4)
    ctx->pc = 0x297d5cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_297d60:
    // 0x297d60: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x297d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x297d64: 0xe47a0000  swc1        $f26, 0x0($v1)
    ctx->pc = 0x297d64u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297d68: 0x27a30198  addiu       $v1, $sp, 0x198
    ctx->pc = 0x297d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x297d6c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x297d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297d70: 0xc7a30190  lwc1        $f3, 0x190($sp)
    ctx->pc = 0x297d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x297d74: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x297d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297d78: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x297d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297d7c: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x297d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x297d80: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x297d80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297d84: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x297d84u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x297d88: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x297d88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297d8c: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x297d8cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x297d90: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x297d90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297d94: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x297d94u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x297d98: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x297D98u;
    {
        const bool branch_taken_0x297d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297D98u;
        // 0x297d9c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297d98) {
            ctx->pc = 0x297E40u;
            goto label_297e40;
        }
    }
    ctx->pc = 0x297DA0u;
label_297da0:
    // 0x297da0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297da4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x297da8: 0x786513f0  lq          $a1, 0x13F0($v1)
    ctx->pc = 0x297da8u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x5C13F0u));
    // 0x297dac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297db0: 0x7fa50190  sq          $a1, 0x190($sp)
    ctx->pc = 0x297db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 5));
    // 0x297db4: 0xc4601410  lwc1        $f0, 0x1410($v1)
    ctx->pc = 0x297db4u;
    { uint32_t bits = FAST_READ32(0x5C1410u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297db8: 0x78831400  lq          $v1, 0x1400($a0)
    ctx->pc = 0x297db8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x5C1400u));
    // 0x297dbc: 0x7fa301a0  sq          $v1, 0x1A0($sp)
    ctx->pc = 0x297dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
    // 0x297dc0: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x297dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x297dc4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x297DC4u;
    {
        const bool branch_taken_0x297dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297DC4u;
        // 0x297dc8: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297dc4) {
            ctx->pc = 0x297E40u;
            goto label_297e40;
        }
    }
    ctx->pc = 0x297DCCu;
label_297dcc:
    // 0x297dcc: 0xc4621d00  lwc1        $f2, 0x1D00($v1)
    ctx->pc = 0x297dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297dd0: 0xe6780000  swc1        $f24, 0x0($s3)
    ctx->pc = 0x297dd0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x297dd4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297dd8: 0xc4611d04  lwc1        $f1, 0x1D04($v1)
    ctx->pc = 0x297dd8u;
    { uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297ddc: 0xe7a20190  swc1        $f2, 0x190($sp)
    ctx->pc = 0x297ddcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x297de0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297de4: 0xc4601d08  lwc1        $f0, 0x1D08($v1)
    ctx->pc = 0x297de4u;
    { uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297de8: 0x46170836  c.le.s      $f1, $f23
    ctx->pc = 0x297de8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297dec: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x297decu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x297df0: 0x27a30198  addiu       $v1, $sp, 0x198
    ctx->pc = 0x297df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x297df4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x297DF4u;
    {
        const bool branch_taken_0x297df4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x297DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297DF4u;
        // 0x297df8: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297df4) {
            ctx->pc = 0x297E04u;
            goto label_297e04;
        }
    }
    ctx->pc = 0x297DFCu;
    // 0x297dfc: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x297dfcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x297e00: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x297e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_297e04:
    // 0x297e04: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x297e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x297e08: 0xe4780000  swc1        $f24, 0x0($v1)
    ctx->pc = 0x297e08u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297e0c: 0x27a30198  addiu       $v1, $sp, 0x198
    ctx->pc = 0x297e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x297e10: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x297e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297e14: 0xc7a30190  lwc1        $f3, 0x190($sp)
    ctx->pc = 0x297e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x297e18: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x297e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297e1c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x297e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297e20: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x297e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x297e24: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x297e24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297e28: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x297e28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x297e2c: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x297e2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297e30: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x297e30u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x297e34: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x297e34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297e38: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x297e38u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x297e3c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x297e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_297e40:
    // 0x297e40: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x297e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_297e44:
    // 0x297e44: 0x27a60330  addiu       $a2, $sp, 0x330
    ctx->pc = 0x297e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x297e48: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x297e48u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x297e4c: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x297e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x297e50: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x297e50u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x297e54: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x297e54u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x297e58: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x297e58u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x297e5c: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x297e5cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x297e60: 0x4403b000  mfc1        $v1, $f22
    ctx->pc = 0x297e60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[22], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x297e64: 0x0  nop
    ctx->pc = 0x297e64u;
    // NOP
    // 0x297e68: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x297e68u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x297e6c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x297e6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x297e70: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x297e70u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x297e74: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297e74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x297e78: 0x27a3033c  addiu       $v1, $sp, 0x33C
    ctx->pc = 0x297e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 828));
    // 0x297e7c: 0x24841c50  addiu       $a0, $a0, 0x1C50
    ctx->pc = 0x297e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7248));
    // 0x297e80: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x297e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x297e84: 0xe4750000  swc1        $f21, 0x0($v1)
    ctx->pc = 0x297e84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297e88: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x297e88u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x297e8c: 0x4403a800  mfc1        $v1, $f21
    ctx->pc = 0x297e8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x297e90: 0x0  nop
    ctx->pc = 0x297e90u;
    // NOP
    // 0x297e94: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x297e94u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x297e98: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x297e98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x297e9c: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x297e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x297ea0: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x297ea0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x297ea4: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x297ea4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x297ea8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x297ea8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x297eac: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x297eacu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x297eb0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297eb4: 0x24631c30  addiu       $v1, $v1, 0x1C30
    ctx->pc = 0x297eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
    // 0x297eb8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x297eb8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x297ebc: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x297ebcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x297ec0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x297ec0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297ec4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x297ec4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297ec8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x297ec8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297ecc: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x297eccu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x297ed0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297ed4: 0x24631c40  addiu       $v1, $v1, 0x1C40
    ctx->pc = 0x297ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
    // 0x297ed8: 0xafa40330  sw          $a0, 0x330($sp)
    ctx->pc = 0x297ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 816), GPR_U32(ctx, 4));
    // 0x297edc: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x297edcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x297ee0: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x297ee0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x297ee4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x297ee4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297ee8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x297ee8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297eec: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x297eecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297ef0: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x297ef0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x297ef4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x297ef8: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x297ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x297efc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x297efcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297f00: 0x0  nop
    ctx->pc = 0x297f00u;
    // NOP
    // 0x297f04: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x297f04u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x297f08: 0x27a30334  addiu       $v1, $sp, 0x334
    ctx->pc = 0x297f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x297f0c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x297f0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297f10: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x297f10u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x297f14: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x297f14u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x297f18: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x297f18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297f1c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x297f1cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297f20: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x297f20u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297f24: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x297f24u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x297f28: 0x27a3014c  addiu       $v1, $sp, 0x14C
    ctx->pc = 0x297f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x297f2c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x297f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297f30: 0x2a01001b  slti        $at, $s0, 0x1B
    ctx->pc = 0x297f30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x297f34: 0x27a30338  addiu       $v1, $sp, 0x338
    ctx->pc = 0x297f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 824));
    // 0x297f38: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x297f38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x297f3c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x297f3cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x297f40: 0x27a3033c  addiu       $v1, $sp, 0x33C
    ctx->pc = 0x297f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 828));
    // 0x297f44: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x297F44u;
    {
        const bool branch_taken_0x297f44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x297F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F44u;
        // 0x297f48: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f44) {
            ctx->pc = 0x297F6Cu;
            goto label_297f6c;
        }
    }
    ctx->pc = 0x297F4Cu;
    // 0x297f4c: 0xc7a10348  lwc1        $f1, 0x348($sp)
    ctx->pc = 0x297f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297f50: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x297f50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x297f54: 0xc7a0034c  lwc1        $f0, 0x34C($sp)
    ctx->pc = 0x297f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297f58: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x297f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x297f5c: 0x24670260  addiu       $a3, $v1, 0x260
    ctx->pc = 0x297f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 608));
    // 0x297f60: 0xe4610260  swc1        $f1, 0x260($v1)
    ctx->pc = 0x297f60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 608), bits); }
    // 0x297f64: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x297F64u;
    {
        const bool branch_taken_0x297f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F64u;
        // 0x297f68: 0xe4600264  swc1        $f0, 0x264($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 612), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f64) {
            ctx->pc = 0x298040u;
            goto label_298040;
        }
    }
    ctx->pc = 0x297F6Cu;
label_297f6c:
    // 0x297f6c: 0x27a301a4  addiu       $v1, $sp, 0x1A4
    ctx->pc = 0x297f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x297f70: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x297f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297f74: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x297f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297f78: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x297f78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x297f7c: 0x460000c5  abs.s       $f3, $f0
    ctx->pc = 0x297f7cu;
    ctx->f[3] = FPU_ABS_S(ctx->f[0]);
    // 0x297f80: 0x27a301ac  addiu       $v1, $sp, 0x1AC
    ctx->pc = 0x297f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
    // 0x297f84: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x297f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297f88: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x297f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297f8c: 0xc7a00320  lwc1        $f0, 0x320($sp)
    ctx->pc = 0x297f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297f90: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x297f90u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x297f94: 0x27a30124  addiu       $v1, $sp, 0x124
    ctx->pc = 0x297f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x297f98: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x297f98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x297f9c: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x297f9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297fa0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x297fa0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x297fa4: 0x27a30324  addiu       $v1, $sp, 0x324
    ctx->pc = 0x297fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
    // 0x297fa8: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x297fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x297fac: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x297facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297fb0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x297fb0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x297fb4: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x297fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x297fb8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x297fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297fbc: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x297fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x297fc0: 0x4601b002  mul.s       $f0, $f22, $f1
    ctx->pc = 0x297fc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x297fc4: 0x27a30328  addiu       $v1, $sp, 0x328
    ctx->pc = 0x297fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x297fc8: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x297fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x297fcc: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x297fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297fd0: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x297fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x297fd4: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x297fd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x297fd8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x297fd8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x297fdc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x297fdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x297fe0: 0x0  nop
    ctx->pc = 0x297fe0u;
    // NOP
    // 0x297fe4: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x297fe4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x297fe8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x297fe8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x297fec: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x297fecu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x297ff0: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x297ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x297ff4: 0xc4650000  lwc1        $f5, 0x0($v1)
    ctx->pc = 0x297ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x297ff8: 0xc7a40110  lwc1        $f4, 0x110($sp)
    ctx->pc = 0x297ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x297ffc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x297ffcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x298000: 0xc7a30130  lwc1        $f3, 0x130($sp)
    ctx->pc = 0x298000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298004: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x298004u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x298008: 0x2252021  addu        $a0, $s1, $a1
    ctx->pc = 0x298008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x29800c: 0x24870260  addiu       $a3, $a0, 0x260
    ctx->pc = 0x29800cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 608));
    // 0x298010: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x298010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x298014: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x298014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298018: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x298018u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x29801c: 0x4604a8c1  sub.s       $f3, $f21, $f4
    ctx->pc = 0x29801cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[4]);
    // 0x298020: 0x27a30134  addiu       $v1, $sp, 0x134
    ctx->pc = 0x298020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x298024: 0x460328dc  madd.s      $f3, $f5, $f3
    ctx->pc = 0x298024u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3]));
    // 0x298028: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x298028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29802c: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x29802cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x298030: 0xe4830260  swc1        $f3, 0x260($a0)
    ctx->pc = 0x298030u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 608), bits); }
    // 0x298034: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x298034u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x298038: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x298038u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x29803c: 0xe4800264  swc1        $f0, 0x264($a0)
    ctx->pc = 0x29803cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 612), bits); }
label_298040:
    // 0x298040: 0x27a30334  addiu       $v1, $sp, 0x334
    ctx->pc = 0x298040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x298044: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x298044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x298048: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x298048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29804c: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x29804cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x298050: 0xc7a20330  lwc1        $f2, 0x330($sp)
    ctx->pc = 0x298050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298054: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x298054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x298058: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x298058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x29805c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29805cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x298060: 0x2233021  addu        $a2, $s1, $v1
    ctx->pc = 0x298060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x298064: 0x27a30338  addiu       $v1, $sp, 0x338
    ctx->pc = 0x298064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 824));
    // 0x298068: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x298068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29806c: 0xe4c20104  swc1        $f2, 0x104($a2)
    ctx->pc = 0x29806cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 260), bits); }
    // 0x298070: 0xe4c10108  swc1        $f1, 0x108($a2)
    ctx->pc = 0x298070u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 264), bits); }
    // 0x298074: 0xe4c0010c  swc1        $f0, 0x10C($a2)
    ctx->pc = 0x298074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 268), bits); }
    // 0x298078: 0xc4821c5c  lwc1        $f2, 0x1C5C($a0)
    ctx->pc = 0x298078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 7260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29807c: 0xc4c1010c  lwc1        $f1, 0x10C($a2)
    ctx->pc = 0x29807cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298080: 0xc4c00104  lwc1        $f0, 0x104($a2)
    ctx->pc = 0x298080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298084: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x298084u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x298088: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x298088u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x29808c: 0xe4c00104  swc1        $f0, 0x104($a2)
    ctx->pc = 0x29808cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 260), bits); }
    // 0x298090: 0xc4c00108  lwc1        $f0, 0x108($a2)
    ctx->pc = 0x298090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298094: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x298094u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x298098: 0xe4c00108  swc1        $f0, 0x108($a2)
    ctx->pc = 0x298098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 264), bits); }
    // 0x29809c: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x29809cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2980a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2980a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2980a4: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x2980a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x2980a8: 0xc4a00264  lwc1        $f0, 0x264($a1)
    ctx->pc = 0x2980a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2980ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2980acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2980b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2980B0u;
    {
        const bool branch_taken_0x2980b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2980B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2980B0u;
        // 0x2980b4: 0xe4a00264  swc1        $f0, 0x264($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 612), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2980b0) {
            ctx->pc = 0x2980E0u;
            goto label_2980e0;
        }
    }
    ctx->pc = 0x2980B8u;
label_2980b8:
    // 0x2980b8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2980b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2980bc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2980bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2980c0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2980c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2980c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2980c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2980c8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2980c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2980cc: 0xe4940104  swc1        $f20, 0x104($a0)
    ctx->pc = 0x2980ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 260), bits); }
    // 0x2980d0: 0xe4940108  swc1        $f20, 0x108($a0)
    ctx->pc = 0x2980d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 264), bits); }
    // 0x2980d4: 0xe494010c  swc1        $f20, 0x10C($a0)
    ctx->pc = 0x2980d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 268), bits); }
    // 0x2980d8: 0xe47b0260  swc1        $f27, 0x260($v1)
    ctx->pc = 0x2980d8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 608), bits); }
    // 0x2980dc: 0xe47b0264  swc1        $f27, 0x264($v1)
    ctx->pc = 0x2980dcu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 612), bits); }
label_2980e0:
    // 0x2980e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2980e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2980e4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2980e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2980e8: 0xc4601c5c  lwc1        $f0, 0x1C5C($v1)
    ctx->pc = 0x2980e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2980ec: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x2980ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2980f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2980f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2980f4: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x2980f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2980f8: 0xc481010c  lwc1        $f1, 0x10C($a0)
    ctx->pc = 0x2980f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2980fc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2980fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x298100: 0xc4830108  lwc1        $f3, 0x108($a0)
    ctx->pc = 0x298100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298104: 0x246301c0  addiu       $v1, $v1, 0x1C0
    ctx->pc = 0x298104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
    // 0x298108: 0xc4820104  lwc1        $f2, 0x104($a0)
    ctx->pc = 0x298108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29810c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29810cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x298110: 0x4603181a  mula.s      $f3, $f3
    ctx->pc = 0x298110u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x298114: 0x4602109c  madd.s      $f2, $f2, $f2
    ctx->pc = 0x298114u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x298118: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x298118u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29811c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x29811cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x298120: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x298120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x298124: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x298124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x298128: 0x2a03001d  slti        $v1, $s0, 0x1D
    ctx->pc = 0x298128u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x29812c: 0x1460fe8d  bnez        $v1, . + 4 + (-0x173 << 2)
    ctx->pc = 0x29812Cu;
    {
        const bool branch_taken_0x29812c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29812c) {
            ctx->pc = 0x297B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_297b64;
        }
    }
    ctx->pc = 0x298134u;
    // 0x298134: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x298134u;
    {
        const bool branch_taken_0x298134 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x298134) {
            ctx->pc = 0x298158u;
            goto label_298158;
        }
    }
    ctx->pc = 0x29813Cu;
    // 0x29813c: 0x6a10004  bgez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x29813Cu;
    {
        const bool branch_taken_0x29813c = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x298140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29813Cu;
        // 0x298140: 0x32a30001  andi        $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29813c) {
            ctx->pc = 0x298150u;
            goto label_298150;
        }
    }
    ctx->pc = 0x298144u;
    // 0x298144: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x298144u;
    {
        const bool branch_taken_0x298144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x298144) {
            ctx->pc = 0x298150u;
            goto label_298150;
        }
    }
    ctx->pc = 0x29814Cu;
    // 0x29814c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x29814cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_298150:
    // 0x298150: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x298150u;
    {
        const bool branch_taken_0x298150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x298150) {
            ctx->pc = 0x2981E8u;
            goto label_2981e8;
        }
    }
    ctx->pc = 0x298158u;
label_298158:
    // 0x298158: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x298158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29815c:
    // 0x29815c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x29815cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x298160: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x298160u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x298164: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x298164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x298168: 0x27a501c0  addiu       $a1, $sp, 0x1C0
    ctx->pc = 0x298168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x29816c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29816cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x298170: 0x262600ca  addiu       $a2, $s1, 0xCA
    ctx->pc = 0x298170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 202));
    // 0x298174: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x298174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x298178: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x298178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29817c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x29817cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x298180: 0x2508a4c0  addiu       $t0, $t0, -0x5B40
    ctx->pc = 0x298180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943936));
    // 0x298184: 0xc0a8a94  jal         func_2A2A50
    ctx->pc = 0x298184u;
    SET_GPR_U32(ctx, 31, 0x29818Cu);
    ctx->pc = 0x298188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298184u;
    // 0x298188: 0x244401c0  addiu       $a0, $v0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2A50u, 0x298184u, 0x29818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29818Cu;
label_29818c:
    // 0x29818c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x29818cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x298190: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x298190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x298194: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x298194u;
    {
        const bool branch_taken_0x298194 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x298194) {
            ctx->pc = 0x2981A8u;
            goto label_2981a8;
        }
    }
    ctx->pc = 0x29819Cu;
    // 0x29819c: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x29819cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2981a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2981A0u;
    {
        const bool branch_taken_0x2981a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2981A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2981A0u;
        // 0x2981a4: 0xa07200ca  sb          $s2, 0xCA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 202), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2981a0) {
            ctx->pc = 0x2981D0u;
            goto label_2981d0;
        }
    }
    ctx->pc = 0x2981A8u;
label_2981a8:
    // 0x2981a8: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x2981a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2981ac: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x2981acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2981b0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x2981b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2981b4: 0x247000ca  addiu       $s0, $v1, 0xCA
    ctx->pc = 0x2981b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 202));
    // 0x2981b8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2981b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2981bc: 0x244400ca  addiu       $a0, $v0, 0xCA
    ctx->pc = 0x2981bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 202));
    // 0x2981c0: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x2981C0u;
    SET_GPR_U32(ctx, 31, 0x2981C8u);
    ctx->pc = 0x2981C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2981C0u;
    // 0x2981c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x2981C0u, 0x2981C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2981C8u;
label_2981c8:
    // 0x2981c8: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x2981c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x2981cc: 0x0  nop
    ctx->pc = 0x2981ccu;
    // NOP
label_2981d0:
    // 0x2981d0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x2981d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2981d4: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x2981d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2981d8: 0x2a43001d  slti        $v1, $s2, 0x1D
    ctx->pc = 0x2981d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x2981dc: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2981DCu;
    {
        const bool branch_taken_0x2981dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2981dc) {
            ctx->pc = 0x29815Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29815c;
        }
    }
    ctx->pc = 0x2981E4u;
    // 0x2981e4: 0x0  nop
    ctx->pc = 0x2981e4u;
    // NOP
label_2981e8:
    // 0x2981e8: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x2981E8u;
    {
        const bool branch_taken_0x2981e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2981e8) {
            ctx->pc = 0x298210u;
            goto label_298210;
        }
    }
    ctx->pc = 0x2981F0u;
    // 0x2981f0: 0x6a10004  bgez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2981F0u;
    {
        const bool branch_taken_0x2981f0 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x2981F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2981F0u;
        // 0x2981f4: 0x32a40001  andi        $a0, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2981f0) {
            ctx->pc = 0x298204u;
            goto label_298204;
        }
    }
    ctx->pc = 0x2981F8u;
    // 0x2981f8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2981F8u;
    {
        const bool branch_taken_0x2981f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2981f8) {
            ctx->pc = 0x298204u;
            goto label_298204;
        }
    }
    ctx->pc = 0x298200u;
    // 0x298200: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x298200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_298204:
    // 0x298204: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x298204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x298208: 0x14830025  bne         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x298208u;
    {
        const bool branch_taken_0x298208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x298208) {
            ctx->pc = 0x2982A0u;
            goto label_2982a0;
        }
    }
    ctx->pc = 0x298210u;
label_298210:
    // 0x298210: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x298210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_298214:
    // 0x298214: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x298214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x298218: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x298218u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x29821c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x29821cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x298220: 0x27a501c0  addiu       $a1, $sp, 0x1C0
    ctx->pc = 0x298220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x298224: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x298224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x298228: 0x262600e7  addiu       $a2, $s1, 0xE7
    ctx->pc = 0x298228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 231));
    // 0x29822c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29822cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x298230: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x298230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298234: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x298234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x298238: 0x2508a490  addiu       $t0, $t0, -0x5B70
    ctx->pc = 0x298238u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943888));
    // 0x29823c: 0xc0a8a94  jal         func_2A2A50
    ctx->pc = 0x29823Cu;
    SET_GPR_U32(ctx, 31, 0x298244u);
    ctx->pc = 0x298240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29823Cu;
    // 0x298240: 0x244401c0  addiu       $a0, $v0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2A50u, 0x29823Cu, 0x298244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298244u;
label_298244:
    // 0x298244: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x298244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x298248: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x298248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x29824c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29824Cu;
    {
        const bool branch_taken_0x29824c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x29824c) {
            ctx->pc = 0x298260u;
            goto label_298260;
        }
    }
    ctx->pc = 0x298254u;
    // 0x298254: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x298254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x298258: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x298258u;
    {
        const bool branch_taken_0x298258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298258u;
        // 0x29825c: 0xa07200e7  sb          $s2, 0xE7($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 231), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298258) {
            ctx->pc = 0x298288u;
            goto label_298288;
        }
    }
    ctx->pc = 0x298260u;
label_298260:
    // 0x298260: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x298260u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x298264: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x298264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x298268: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x298268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x29826c: 0x247000e7  addiu       $s0, $v1, 0xE7
    ctx->pc = 0x29826cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 231));
    // 0x298270: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x298270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x298274: 0x244400e7  addiu       $a0, $v0, 0xE7
    ctx->pc = 0x298274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 231));
    // 0x298278: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x298278u;
    SET_GPR_U32(ctx, 31, 0x298280u);
    ctx->pc = 0x29827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298278u;
    // 0x29827c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x298278u, 0x298280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298280u;
label_298280:
    // 0x298280: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x298280u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x298284: 0x0  nop
    ctx->pc = 0x298284u;
    // NOP
label_298288:
    // 0x298288: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x298288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x29828c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x29828cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x298290: 0x2a43001d  slti        $v1, $s2, 0x1D
    ctx->pc = 0x298290u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x298294: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x298294u;
    {
        const bool branch_taken_0x298294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x298294) {
            ctx->pc = 0x298214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_298214;
        }
    }
    ctx->pc = 0x29829Cu;
    // 0x29829c: 0x0  nop
    ctx->pc = 0x29829cu;
    // NOP
label_2982a0:
    // 0x2982a0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2982a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2982a4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2982a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2982a8: 0x461ef01a  mula.s      $f30, $f30
    ctx->pc = 0x2982a8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[30], ctx->f[30]));
    // 0x2982ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2982acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2982b0: 0xc4601c5c  lwc1        $f0, 0x1C5C($v1)
    ctx->pc = 0x2982b0u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2982b4: 0x461ff89c  madd.s      $f2, $f31, $f31
    ctx->pc = 0x2982b4u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[31], ctx->f[31]));
    // 0x2982b8: 0x461e0d42  mul.s       $f21, $f1, $f30
    ctx->pc = 0x2982b8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[30]);
    // 0x2982bc: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x2982bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x2982c0: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x2982c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2982c4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2982C4u;
    {
        const bool branch_taken_0x2982c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2982C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2982C4u;
        // 0x2982c8: 0x46020d02  mul.s       $f20, $f1, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2982c4) {
            ctx->pc = 0x2982D4u;
            goto label_2982d4;
        }
    }
    ctx->pc = 0x2982CCu;
    // 0x2982cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2982CCu;
    {
        const bool branch_taken_0x2982cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2982D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2982CCu;
        // 0x2982d0: 0x27a301a0  addiu       $v1, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2982cc) {
            ctx->pc = 0x2982DCu;
            goto label_2982dc;
        }
    }
    ctx->pc = 0x2982D4u;
label_2982d4:
    // 0x2982d4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x2982d4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x2982d8: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x2982d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
label_2982dc:
    // 0x2982dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2982dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2982e0: 0x24770004  addiu       $s7, $v1, 0x4
    ctx->pc = 0x2982e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2982e4: 0x247e0008  addiu       $fp, $v1, 0x8
    ctx->pc = 0x2982e4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2982e8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x2982e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x2982ec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2982ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2982f0: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x2982F0u;
    {
        const bool branch_taken_0x2982f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2982F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2982F0u;
        // 0x2982f4: 0x7fa300d0  sq          $v1, 0xD0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2982f0) {
            ctx->pc = 0x2984C8u;
            goto label_2984c8;
        }
    }
    ctx->pc = 0x2982F8u;
label_2982f8:
    // 0x2982f8: 0x907000ca  lbu         $s0, 0xCA($v1)
    ctx->pc = 0x2982f8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 202)));
    // 0x2982fc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2982fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x298300: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x298300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x298304: 0x3b080  sll         $s6, $v1, 2
    ctx->pc = 0x298304u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x298308: 0x2dd1821  addu        $v1, $s6, $sp
    ctx->pc = 0x298308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x29830c: 0x246301c0  addiu       $v1, $v1, 0x1C0
    ctx->pc = 0x29830cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
    // 0x298310: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x298310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298314: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x298314u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298318: 0x45000069  bc1f        . + 4 + (0x69 << 2)
    ctx->pc = 0x298318u;
    {
        const bool branch_taken_0x298318 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x298318) {
            ctx->pc = 0x2984C0u;
            goto label_2984c0;
        }
    }
    ctx->pc = 0x298320u;
    // 0x298320: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x298320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298324: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x298324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298328: 0x45000065  bc1f        . + 4 + (0x65 << 2)
    ctx->pc = 0x298328u;
    {
        const bool branch_taken_0x298328 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x298328) {
            ctx->pc = 0x2984C0u;
            goto label_2984c0;
        }
    }
    ctx->pc = 0x298330u;
    // 0x298330: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x298330u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x298334: 0x28a1001b  slti        $at, $a1, 0x1B
    ctx->pc = 0x298334u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x298338: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x298338u;
    {
        const bool branch_taken_0x298338 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x298338) {
            ctx->pc = 0x298358u;
            goto label_298358;
        }
    }
    ctx->pc = 0x298340u;
    // 0x298340: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x298340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x298344: 0xc0a6480  jal         func_299200
    ctx->pc = 0x298344u;
    SET_GPR_U32(ctx, 31, 0x29834Cu);
    ctx->pc = 0x298348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298344u;
    // 0x298348: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299200u, 0x298344u, 0x29834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29834Cu;
label_29834c:
    // 0x29834c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x29834Cu;
    {
        const bool branch_taken_0x29834c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29834c) {
            ctx->pc = 0x298490u;
            goto label_298490;
        }
    }
    ctx->pc = 0x298354u;
    // 0x298354: 0x0  nop
    ctx->pc = 0x298354u;
    // NOP
label_298358:
    // 0x298358: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x298358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x29835c: 0x10a20022  beq         $a1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x29835Cu;
    {
        const bool branch_taken_0x29835c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x29835c) {
            ctx->pc = 0x2983E8u;
            goto label_2983e8;
        }
    }
    ctx->pc = 0x298364u;
    // 0x298364: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x298364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x298368: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x298368u;
    {
        const bool branch_taken_0x298368 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x298368) {
            ctx->pc = 0x298378u;
            goto label_298378;
        }
    }
    ctx->pc = 0x298370u;
    // 0x298370: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x298370u;
    {
        const bool branch_taken_0x298370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x298370) {
            ctx->pc = 0x298418u;
            goto label_298418;
        }
    }
    ctx->pc = 0x298378u;
label_298378:
    // 0x298378: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x298378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x29837c: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x29837cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298380: 0xe7a00190  swc1        $f0, 0x190($sp)
    ctx->pc = 0x298380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x298384: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x298384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298388: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x298388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x29838c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x29838cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298390: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x298390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298394: 0x46190036  c.le.s      $f0, $f25
    ctx->pc = 0x298394u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298398: 0x27a20198  addiu       $v0, $sp, 0x198
    ctx->pc = 0x298398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x29839c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x29839cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2983a0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2983A0u;
    {
        const bool branch_taken_0x2983a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2983A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2983A0u;
        // 0x2983a4: 0xe67a0000  swc1        $f26, 0x0($s3) (Delay Slot)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2983a0) {
            ctx->pc = 0x2983B0u;
            goto label_2983b0;
        }
    }
    ctx->pc = 0x2983A8u;
    // 0x2983a8: 0xe6990000  swc1        $f25, 0x0($s4)
    ctx->pc = 0x2983a8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x2983ac: 0x0  nop
    ctx->pc = 0x2983acu;
    // NOP
label_2983b0:
    // 0x2983b0: 0x27a201b0  addiu       $v0, $sp, 0x1B0
    ctx->pc = 0x2983b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x2983b4: 0xe45a0000  swc1        $f26, 0x0($v0)
    ctx->pc = 0x2983b4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2983b8: 0x27a20198  addiu       $v0, $sp, 0x198
    ctx->pc = 0x2983b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x2983bc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2983bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2983c0: 0xc7a30190  lwc1        $f3, 0x190($sp)
    ctx->pc = 0x2983c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2983c4: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x2983c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2983c8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x2983c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2983cc: 0x27a201a0  addiu       $v0, $sp, 0x1A0
    ctx->pc = 0x2983ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x2983d0: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x2983d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2983d4: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2983d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2983d8: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x2983d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x2983dc: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x2983dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x2983e0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2983E0u;
    {
        const bool branch_taken_0x2983e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2983E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2983E0u;
        // 0x2983e4: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2983e0) {
            ctx->pc = 0x298490u;
            goto label_298490;
        }
    }
    ctx->pc = 0x2983E8u;
label_2983e8:
    // 0x2983e8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2983e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2983ec: 0x784413f0  lq          $a0, 0x13F0($v0)
    ctx->pc = 0x2983ecu;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x5C13F0u));
    // 0x2983f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2983f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2983f4: 0x7fa40190  sq          $a0, 0x190($sp)
    ctx->pc = 0x2983f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 4));
    // 0x2983f8: 0x78431400  lq          $v1, 0x1400($v0)
    ctx->pc = 0x2983f8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x5C1400u));
    // 0x2983fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2983fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x298400: 0x7fa301a0  sq          $v1, 0x1A0($sp)
    ctx->pc = 0x298400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
    // 0x298404: 0xc4401410  lwc1        $f0, 0x1410($v0)
    ctx->pc = 0x298404u;
    { uint32_t bits = FAST_READ32(0x5C1410u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298408: 0x27a201b0  addiu       $v0, $sp, 0x1B0
    ctx->pc = 0x298408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x29840c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x29840Cu;
    {
        const bool branch_taken_0x29840c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29840Cu;
        // 0x298410: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29840c) {
            ctx->pc = 0x298490u;
            goto label_298490;
        }
    }
    ctx->pc = 0x298414u;
    // 0x298414: 0x0  nop
    ctx->pc = 0x298414u;
    // NOP
label_298418:
    // 0x298418: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x298418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29841c: 0xc4421d00  lwc1        $f2, 0x1D00($v0)
    ctx->pc = 0x29841cu;
    { uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298420: 0xe6780000  swc1        $f24, 0x0($s3)
    ctx->pc = 0x298420u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x298424: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x298424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x298428: 0xc4411d04  lwc1        $f1, 0x1D04($v0)
    ctx->pc = 0x298428u;
    { uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29842c: 0xe7a20190  swc1        $f2, 0x190($sp)
    ctx->pc = 0x29842cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x298430: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x298430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x298434: 0xc4401d08  lwc1        $f0, 0x1D08($v0)
    ctx->pc = 0x298434u;
    { uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298438: 0x46170836  c.le.s      $f1, $f23
    ctx->pc = 0x298438u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29843c: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x29843cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x298440: 0x27a20198  addiu       $v0, $sp, 0x198
    ctx->pc = 0x298440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x298444: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x298444u;
    {
        const bool branch_taken_0x298444 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x298448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298444u;
        // 0x298448: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298444) {
            ctx->pc = 0x298458u;
            goto label_298458;
        }
    }
    ctx->pc = 0x29844Cu;
    // 0x29844c: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x29844cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x298450: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x298450u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x298454: 0x0  nop
    ctx->pc = 0x298454u;
    // NOP
label_298458:
    // 0x298458: 0x27a201b0  addiu       $v0, $sp, 0x1B0
    ctx->pc = 0x298458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x29845c: 0xe4580000  swc1        $f24, 0x0($v0)
    ctx->pc = 0x29845cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x298460: 0x27a20198  addiu       $v0, $sp, 0x198
    ctx->pc = 0x298460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x298464: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x298464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298468: 0xc7a30190  lwc1        $f3, 0x190($sp)
    ctx->pc = 0x298468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29846c: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x29846cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298470: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x298470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298474: 0x27a201a0  addiu       $v0, $sp, 0x1A0
    ctx->pc = 0x298474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x298478: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x298478u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x29847c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x29847cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x298480: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x298480u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x298484: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x298484u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x298488: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x298488u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x29848c: 0x0  nop
    ctx->pc = 0x29848cu;
    // NOP
label_298490:
    // 0x298490: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x298490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x298494: 0xc62e0084  lwc1        $f14, 0x84($s1)
    ctx->pc = 0x298494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x298498: 0x2361821  addu        $v1, $s1, $s6
    ctx->pc = 0x298498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x29849c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x29849cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2984a0: 0x24640104  addiu       $a0, $v1, 0x104
    ctx->pc = 0x2984a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 260));
    // 0x2984a4: 0x4600eb06  mov.s       $f12, $f29
    ctx->pc = 0x2984a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[29]);
    // 0x2984a8: 0x24450260  addiu       $a1, $v0, 0x260
    ctx->pc = 0x2984a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 608));
    // 0x2984ac: 0x4600e346  mov.s       $f13, $f28
    ctx->pc = 0x2984acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[28]);
    // 0x2984b0: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x2984b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x2984b4: 0xc0a6150  jal         func_298540
    ctx->pc = 0x2984B4u;
    SET_GPR_U32(ctx, 31, 0x2984BCu);
    ctx->pc = 0x2984B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2984B4u;
    // 0x2984b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298540u, 0x2984B4u, 0x2984BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2984BCu;
label_2984bc:
    // 0x2984bc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2984bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_2984c0:
    // 0x2984c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2984c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2984c4: 0x0  nop
    ctx->pc = 0x2984c4u;
    // NOP
label_2984c8:
    // 0x2984c8: 0x2a41000c  slti        $at, $s2, 0xC
    ctx->pc = 0x2984c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2984cc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2984CCu;
    {
        const bool branch_taken_0x2984cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2984cc) {
            ctx->pc = 0x2984E0u;
            goto label_2984e0;
        }
    }
    ctx->pc = 0x2984D4u;
    // 0x2984d4: 0x2aa30007  slti        $v1, $s5, 0x7
    ctx->pc = 0x2984d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2984d8: 0x5460ff87  bnel        $v1, $zero, . + 4 + (-0x79 << 2)
    ctx->pc = 0x2984D8u;
    {
        const bool branch_taken_0x2984d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2984d8) {
            ctx->pc = 0x2984DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2984D8u;
            // 0x2984dc: 0x2321821  addu        $v1, $s1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2982F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2982f8;
        }
    }
    ctx->pc = 0x2984E0u;
label_2984e0:
    // 0x2984e0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x2984e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2984e4: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x2984e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2984e8: 0xc7bf002c  lwc1        $f31, 0x2C($sp)
    ctx->pc = 0x2984e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x2984ec: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x2984ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2984f0: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x2984f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x2984f4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x2984f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2984f8: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x2984f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x2984fc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2984fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x298500: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x298500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x298504: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x298504u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x298508: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x298508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x29850c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x29850cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x298510: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x298510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x298514: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x298514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x298518: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x298518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x29851c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29851cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x298520: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x298520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x298524: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x298524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x298528: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x298528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x29852c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x29852cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x298530: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x298530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x298534: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x298534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x298538: 0x3e00008  jr          $ra
    ctx->pc = 0x298538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298538u;
        // 0x29853c: 0x27bd0350  addiu       $sp, $sp, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298540u;
}
