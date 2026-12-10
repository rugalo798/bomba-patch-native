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

// Function: sub_00256A10
// Address: 0x256a10 - 0x2572b0
void sub_00256A10_0x256a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256A10_0x256a10");
#endif

    switch (ctx->pc) {
        case 0x256a68u: goto label_256a68;
        case 0x256b00u: goto label_256b00;
        case 0x256b0cu: goto label_256b0c;
        case 0x256b50u: goto label_256b50;
        case 0x256b84u: goto label_256b84;
        case 0x256b98u: goto label_256b98;
        case 0x256ba4u: goto label_256ba4;
        case 0x256be8u: goto label_256be8;
        case 0x256c30u: goto label_256c30;
        case 0x256c58u: goto label_256c58;
        case 0x256c78u: goto label_256c78;
        case 0x256e28u: goto label_256e28;
        case 0x256ed8u: goto label_256ed8;
        case 0x256ee8u: goto label_256ee8;
        case 0x256f40u: goto label_256f40;
        case 0x256f64u: goto label_256f64;
        case 0x256fa8u: goto label_256fa8;
        case 0x257010u: goto label_257010;
        case 0x25702cu: goto label_25702c;
        case 0x257044u: goto label_257044;
        case 0x257058u: goto label_257058;
        case 0x25706cu: goto label_25706c;
        case 0x257074u: goto label_257074;
        case 0x25708cu: goto label_25708c;
        case 0x2570b8u: goto label_2570b8;
        case 0x2570ecu: goto label_2570ec;
        case 0x257110u: goto label_257110;
        case 0x257154u: goto label_257154;
        case 0x257170u: goto label_257170;
        case 0x2571a0u: goto label_2571a0;
        case 0x2571b8u: goto label_2571b8;
        case 0x257208u: goto label_257208;
        case 0x257220u: goto label_257220;
        case 0x257250u: goto label_257250;
        case 0x257270u: goto label_257270;
        case 0x25729cu: goto label_25729c;
        default: break;
    }

    ctx->pc = 0x256a10u;

    // 0x256a10: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x256a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x256a14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256a18: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x256a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x256a1c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x256a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x256a20: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x256a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x256a24: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x256a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x256a28: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x256a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x256a2c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x256a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x256a30: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x256a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x256a34: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x256a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x256a38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x256a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x256a3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x256a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x256a40: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x256a40u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x256a44: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x256a44u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x256a48: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x256a48u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x256a4c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x256a4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x256a50: 0x8443cd54  lh          $v1, -0x32AC($v0)
    ctx->pc = 0x256a50u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD54u));
    // 0x256a54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256a58: 0x8442cd56  lh          $v0, -0x32AA($v0)
    ctx->pc = 0x256a58u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CD56u));
    // 0x256a5c: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x256a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x256a60: 0xc053d10  jal         func_14F440
    ctx->pc = 0x256A60u;
    SET_GPR_U32(ctx, 31, 0x256A68u);
    ctx->pc = 0x256A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256A60u;
    // 0x256a64: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x256A60u, 0x256A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A68u;
label_256a68:
    // 0x256a68: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x256a68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x256a6c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256a70: 0xac82cd78  sw          $v0, -0x3288($a0)
    ctx->pc = 0x256a70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CD78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD78u, _value); } while (0);
    // 0x256a74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x256a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256a78: 0x8c62cd28  lw          $v0, -0x32D8($v1)
    ctx->pc = 0x256a78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CD28u));
    // 0x256a7c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x256a7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x256a80: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x256a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x256a84: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x256a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x256a88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256a8c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x256a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x256a90: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x256a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x256a94: 0xc461cd70  lwc1        $f1, -0x3290($v1)
    ctx->pc = 0x256a94u;
    { uint32_t bits = FAST_READ32(0x56CD70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x256a98: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256a9c: 0xc440cd74  lwc1        $f0, -0x328C($v0)
    ctx->pc = 0x256a9cu;
    { uint32_t bits = FAST_READ32(0x56CD74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x256aa0: 0x46011543  div.s       $f21, $f2, $f1
    ctx->pc = 0x256aa0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x256aa4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256aa8: 0x8442cd56  lh          $v0, -0x32AA($v0)
    ctx->pc = 0x256aa8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CD56u));
    // 0x256aac: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x256aacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x256ab0: 0x46001583  div.s       $f22, $f2, $f0
    ctx->pc = 0x256ab0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x256ab4: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256ab4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x256ab8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x256ab8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256abc: 0x0  nop
    ctx->pc = 0x256abcu;
    // NOP
    // 0x256ac0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x256ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x256ac4: 0x4600b024  .word       0x4600B024                   # cvt.w.s     $f0, $f22 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256ac4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[22]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x256ac8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x256ac8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x256acc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x256accu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256ad0: 0x0  nop
    ctx->pc = 0x256ad0u;
    // NOP
    // 0x256ad4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x256ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x256ad8: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x256AD8u;
    {
        const bool branch_taken_0x256ad8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x256ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AD8u;
        // 0x256adc: 0x31c3f  dsra32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ad8) {
            ctx->pc = 0x256B78u;
            goto label_256b78;
        }
    }
    ctx->pc = 0x256AE0u;
    // 0x256ae0: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x256ae0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x256ae4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x256ae4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x256ae8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x256ae8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x256aec: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x256aecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x256af0: 0x2622fff8  addiu       $v0, $s1, -0x8
    ctx->pc = 0x256af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x256af4: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x256af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x256af8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x256af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x256afc: 0x222f024  and         $fp, $s1, $v0
    ctx->pc = 0x256afcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
label_256b00:
    // 0x256b00: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x256b00u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x256b04: 0xc047410  jal         func_11D040
    ctx->pc = 0x256B04u;
    SET_GPR_U32(ctx, 31, 0x256B0Cu);
    ctx->pc = 0x256B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256B04u;
    // 0x256b08: 0x27a4010c  addiu       $a0, $sp, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D040u, 0x256B04u, 0x256B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256B0Cu;
label_256b0c:
    // 0x256b0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256b10: 0x8443cd4c  lh          $v1, -0x32B4($v0)
    ctx->pc = 0x256b10u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD4Cu));
    // 0x256b14: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x256b14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x256b18: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x256b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x256b1c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x256b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x256b20: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256b20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x256b24: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x256b24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x256b28: 0x0  nop
    ctx->pc = 0x256b28u;
    // NOP
    // 0x256b2c: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x256b2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x256b30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256b34: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x256b34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x256b38: 0x8443cd54  lh          $v1, -0x32AC($v0)
    ctx->pc = 0x256b38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294954324)));
    // 0x256b3c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x256b3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x256b40: 0x44b821  addu        $s7, $v0, $a0
    ctx->pc = 0x256b40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x256b44: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x256b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x256b48: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x256B48u;
    {
        const bool branch_taken_0x256b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B48u;
        // 0x256b4c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b48) {
            ctx->pc = 0x256B98u;
            goto label_256b98;
        }
    }
    ctx->pc = 0x256B50u;
label_256b50:
    // 0x256b50: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x256b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x256b54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x256b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x256b58: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x256b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x256b5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256b60: 0x8443cd56  lh          $v1, -0x32AA($v0)
    ctx->pc = 0x256b60u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CD56u));
    // 0x256b64: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x256b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x256b68: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x256b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x256b6c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x256B6Cu;
    {
        const bool branch_taken_0x256b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B6Cu;
        // 0x256b70: 0x4616a500  add.s       $f20, $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b6c) {
            ctx->pc = 0x256B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256b00;
        }
    }
    ctx->pc = 0x256B74u;
    // 0x256b74: 0x0  nop
    ctx->pc = 0x256b74u;
    // NOP
label_256b78:
    // 0x256b78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256b7c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x256B7Cu;
    SET_GPR_U32(ctx, 31, 0x256B84u);
    ctx->pc = 0x256B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256B7Cu;
    // 0x256b80: 0x8c44cd28  lw          $a0, -0x32D8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x256B7Cu, 0x256B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256B84u;
label_256b84:
    // 0x256b84: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x256b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x256b88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256b8c: 0x8c84cd78  lw          $a0, -0x3288($a0)
    ctx->pc = 0x256b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD78u));
    // 0x256b90: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x256B90u;
    {
        const bool branch_taken_0x256b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B90u;
        // 0x256b94: 0xac64cd28  sw          $a0, -0x32D8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954280), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b90) {
            ctx->pc = 0x256EE8u;
            goto label_256ee8;
        }
    }
    ctx->pc = 0x256B98u;
label_256b98:
    // 0x256b98: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x256b98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x256b9c: 0xc047410  jal         func_11D040
    ctx->pc = 0x256B9Cu;
    SET_GPR_U32(ctx, 31, 0x256BA4u);
    ctx->pc = 0x256BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256B9Cu;
    // 0x256ba0: 0x27a40108  addiu       $a0, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D040u, 0x256B9Cu, 0x256BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BA4u;
label_256ba4:
    // 0x256ba4: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x256ba4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x256ba8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x256ba8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x256bacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bb0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x256bb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x256bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bb8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x256bb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bbc: 0x102000ae  beqz        $at, . + 4 + (0xAE << 2)
    ctx->pc = 0x256BBCu;
    {
        const bool branch_taken_0x256bbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x256BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BBCu;
        // 0x256bc0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256bbc) {
            ctx->pc = 0x256E78u;
            goto label_256e78;
        }
    }
    ctx->pc = 0x256BC4u;
    // 0x256bc4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x256bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x256bc8: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x256bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x256bcc: 0xc7a00108  lwc1        $f0, 0x108($sp)
    ctx->pc = 0x256bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x256bd0: 0x8484cd4c  lh          $a0, -0x32B4($a0)
    ctx->pc = 0x256bd0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD4Cu));
    // 0x256bd4: 0x7fa400c0  sq          $a0, 0xC0($sp)
    ctx->pc = 0x256bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 4));
    // 0x256bd8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256bd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x256bdc: 0x84c4cd4c  lh          $a0, -0x32B4($a2)
    ctx->pc = 0x256bdcu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CD4Cu));
    // 0x256be0: 0x44180000  mfc1        $t8, $f0
    ctx->pc = 0x256be0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x256be4: 0x7fa400b0  sq          $a0, 0xB0($sp)
    ctx->pc = 0x256be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 4));
label_256be8:
    // 0x256be8: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x256be8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x256bec: 0x1020009e  beqz        $at, . + 4 + (0x9E << 2)
    ctx->pc = 0x256BECu;
    {
        const bool branch_taken_0x256bec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x256BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BECu;
        // 0x256bf0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256bec) {
            ctx->pc = 0x256E68u;
            goto label_256e68;
        }
    }
    ctx->pc = 0x256BF4u;
    // 0x256bf4: 0x2a210009  slti        $at, $s1, 0x9
    ctx->pc = 0x256bf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x256bf8: 0x14200083  bnez        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x256BF8u;
    {
        const bool branch_taken_0x256bf8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x256bf8) {
            ctx->pc = 0x256E08u;
            goto label_256e08;
        }
    }
    ctx->pc = 0x256C00u;
    // 0x256c00: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x256c00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x256c04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x256c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c08: 0x142000b3  bnez        $at, . + 4 + (0xB3 << 2)
    ctx->pc = 0x256C08u;
    {
        const bool branch_taken_0x256c08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x256C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C08u;
        // 0x256c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c08) {
            ctx->pc = 0x256ED8u;
            goto label_256ed8;
        }
    }
    ctx->pc = 0x256C10u;
    // 0x256c10: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x256c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x256c14: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x256c14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x256c18: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x256c18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x256c1c: 0x102000ae  beqz        $at, . + 4 + (0xAE << 2)
    ctx->pc = 0x256C1Cu;
    {
        const bool branch_taken_0x256c1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x256c1c) {
            ctx->pc = 0x256ED8u;
            goto label_256ed8;
        }
    }
    ctx->pc = 0x256C24u;
    // 0x256c24: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x256C24u;
    {
        const bool branch_taken_0x256c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C24u;
        // 0x256c28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c24) {
            ctx->pc = 0x256ED8u;
            goto label_256ed8;
        }
    }
    ctx->pc = 0x256C2Cu;
    // 0x256c2c: 0x0  nop
    ctx->pc = 0x256c2cu;
    // NOP
label_256c30:
    // 0x256c30: 0x17c00005  bnez        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x256C30u;
    {
        const bool branch_taken_0x256c30 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x256C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C30u;
        // 0x256c34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c30) {
            ctx->pc = 0x256C48u;
            goto label_256c48;
        }
    }
    ctx->pc = 0x256C38u;
    // 0x256c38: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x256C38u;
    {
        const bool branch_taken_0x256c38 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x256c38) {
            ctx->pc = 0x256C48u;
            goto label_256c48;
        }
    }
    ctx->pc = 0x256C40u;
    // 0x256c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c44: 0x0  nop
    ctx->pc = 0x256c44u;
    // NOP
label_256c48:
    // 0x256c48: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x256C48u;
    {
        const bool branch_taken_0x256c48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x256c48) {
            ctx->pc = 0x256C58u;
            goto label_256c58;
        }
    }
    ctx->pc = 0x256C50u;
    // 0x256c50: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x256c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x256c54: 0x0  nop
    ctx->pc = 0x256c54u;
    // NOP
label_256c58:
    // 0x256c58: 0x10c0006b  beqz        $a2, . + 4 + (0x6B << 2)
    ctx->pc = 0x256C58u;
    {
        const bool branch_taken_0x256c58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x256c58) {
            ctx->pc = 0x256E08u;
            goto label_256e08;
        }
    }
    ctx->pc = 0x256C60u;
    // 0x256c60: 0x7ba400c0  lq          $a0, 0xC0($sp)
    ctx->pc = 0x256c60u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x256c64: 0x300c82d  daddu       $t9, $t8, $zero
    ctx->pc = 0x256c64u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c68: 0x952018  mult        $a0, $a0, $s5
    ctx->pc = 0x256c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x256c6c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x256c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x256c70: 0x2e47821  addu        $t7, $s7, $a0
    ctx->pc = 0x256c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x256c74: 0x0  nop
    ctx->pc = 0x256c74u;
    // NOP
label_256c78:
    // 0x256c78: 0x192080  sll         $a0, $t9, 2
    ctx->pc = 0x256c78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 25), 2));
    // 0x256c7c: 0x1e42021  addu        $a0, $t7, $a0
    ctx->pc = 0x256c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x256c80: 0x26c60001  addiu       $a2, $s6, 0x1
    ctx->pc = 0x256c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x256c84: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x256c84u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x256c88: 0x3063021  addu        $a2, $t8, $a2
    ctx->pc = 0x256c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 6)));
    // 0x256c8c: 0x908c0001  lbu         $t4, 0x1($a0)
    ctx->pc = 0x256c8cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x256c90: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x256c90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x256c94: 0x90890002  lbu         $t1, 0x2($a0)
    ctx->pc = 0x256c94u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x256c98: 0x1e63821  addu        $a3, $t7, $a2
    ctx->pc = 0x256c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x256c9c: 0x90880003  lbu         $t0, 0x3($a0)
    ctx->pc = 0x256c9cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x256ca0: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x256ca0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x256ca4: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x256ca4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x256ca8: 0x27390008  addiu       $t9, $t9, 0x8
    ctx->pc = 0x256ca8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 8));
    // 0x256cac: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x256cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x256cb0: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x256cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x256cb4: 0x494821  addu        $t1, $v0, $t1
    ctx->pc = 0x256cb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x256cb8: 0x90ec0002  lbu         $t4, 0x2($a3)
    ctx->pc = 0x256cb8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x256cbc: 0x26c40002  addiu       $a0, $s6, 0x2
    ctx->pc = 0x256cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x256cc0: 0x90e20003  lbu         $v0, 0x3($a3)
    ctx->pc = 0x256cc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x256cc4: 0x3042021  addu        $a0, $t8, $a0
    ctx->pc = 0x256cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x256cc8: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x256cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x256ccc: 0x45880  sll         $t3, $a0, 2
    ctx->pc = 0x256cccu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x256cd0: 0x90e40001  lbu         $a0, 0x1($a3)
    ctx->pc = 0x256cd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x256cd4: 0x1eb5821  addu        $t3, $t7, $t3
    ctx->pc = 0x256cd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x256cd8: 0x91650001  lbu         $a1, 0x1($t3)
    ctx->pc = 0x256cd8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x256cdc: 0x12c4821  addu        $t1, $t1, $t4
    ctx->pc = 0x256cdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x256ce0: 0x1483821  addu        $a3, $t2, $t0
    ctx->pc = 0x256ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x256ce4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x256ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x256ce8: 0x91680000  lbu         $t0, 0x0($t3)
    ctx->pc = 0x256ce8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x256cec: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x256cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x256cf0: 0x916a0002  lbu         $t2, 0x2($t3)
    ctx->pc = 0x256cf0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x256cf4: 0x91640003  lbu         $a0, 0x3($t3)
    ctx->pc = 0x256cf4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x256cf8: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x256cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x256cfc: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x256cfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x256d00: 0x26cb0003  addiu       $t3, $s6, 0x3
    ctx->pc = 0x256d00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), 3));
    // 0x256d04: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x256d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x256d08: 0x30b5821  addu        $t3, $t8, $t3
    ctx->pc = 0x256d08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 11)));
    // 0x256d0c: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x256d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x256d10: 0x1e24021  addu        $t0, $t7, $v0
    ctx->pc = 0x256d10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x256d14: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x256d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x256d18: 0x910a0002  lbu         $t2, 0x2($t0)
    ctx->pc = 0x256d18u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x256d1c: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x256d1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x256d20: 0x91050001  lbu         $a1, 0x1($t0)
    ctx->pc = 0x256d20u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x256d24: 0x91070003  lbu         $a3, 0x3($t0)
    ctx->pc = 0x256d24u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x256d28: 0x12a6021  addu        $t4, $t1, $t2
    ctx->pc = 0x256d28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x256d2c: 0xc37021  addu        $t6, $a2, $v1
    ctx->pc = 0x256d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x256d30: 0x456821  addu        $t5, $v0, $a1
    ctx->pc = 0x256d30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x256d34: 0x26c80004  addiu       $t0, $s6, 0x4
    ctx->pc = 0x256d34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x256d38: 0x3085821  addu        $t3, $t8, $t0
    ctx->pc = 0x256d38u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 8)));
    // 0x256d3c: 0x26c80005  addiu       $t0, $s6, 0x5
    ctx->pc = 0x256d3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 5));
    // 0x256d40: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x256d40u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x256d44: 0x1eb1821  addu        $v1, $t7, $t3
    ctx->pc = 0x256d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x256d48: 0x3084021  addu        $t0, $t8, $t0
    ctx->pc = 0x256d48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 8)));
    // 0x256d4c: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x256d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x256d50: 0x875821  addu        $t3, $a0, $a3
    ctx->pc = 0x256d50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x256d54: 0x1e23021  addu        $a2, $t7, $v0
    ctx->pc = 0x256d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x256d58: 0x906a0000  lbu         $t2, 0x0($v1)
    ctx->pc = 0x256d58u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x256d5c: 0x90690001  lbu         $t1, 0x1($v1)
    ctx->pc = 0x256d5cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x256d60: 0x26c20006  addiu       $v0, $s6, 0x6
    ctx->pc = 0x256d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x256d64: 0x90680002  lbu         $t0, 0x2($v1)
    ctx->pc = 0x256d64u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x256d68: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x256d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x256d6c: 0x90670003  lbu         $a3, 0x3($v1)
    ctx->pc = 0x256d6cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x256d70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x256d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x256d74: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x256d74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x256d78: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x256d78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x256d7c: 0x1ca5021  addu        $t2, $t6, $t2
    ctx->pc = 0x256d7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x256d80: 0x1a94821  addu        $t1, $t5, $t1
    ctx->pc = 0x256d80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
    // 0x256d84: 0x1884021  addu        $t0, $t4, $t0
    ctx->pc = 0x256d84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x256d88: 0x1e21821  addu        $v1, $t7, $v0
    ctx->pc = 0x256d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x256d8c: 0x26c20007  addiu       $v0, $s6, 0x7
    ctx->pc = 0x256d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 7));
    // 0x256d90: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x256d90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x256d94: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x256d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x256d98: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x256d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x256d9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x256d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x256da0: 0x90690001  lbu         $t1, 0x1($v1)
    ctx->pc = 0x256da0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x256da4: 0x1e26021  addu        $t4, $t7, $v0
    ctx->pc = 0x256da4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x256da8: 0x90c50003  lbu         $a1, 0x3($a2)
    ctx->pc = 0x256da8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x256dac: 0x1671021  addu        $v0, $t3, $a3
    ctx->pc = 0x256dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x256db0: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x256db0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x256db4: 0x90c70002  lbu         $a3, 0x2($a2)
    ctx->pc = 0x256db4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x256db8: 0x906b0000  lbu         $t3, 0x0($v1)
    ctx->pc = 0x256db8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x256dbc: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x256dbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x256dc0: 0x456821  addu        $t5, $v0, $a1
    ctx->pc = 0x256dc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x256dc4: 0x91840003  lbu         $a0, 0x3($t4)
    ctx->pc = 0x256dc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x256dc8: 0x91820001  lbu         $v0, 0x1($t4)
    ctx->pc = 0x256dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x256dcc: 0x90660002  lbu         $a2, 0x2($v1)
    ctx->pc = 0x256dccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x256dd0: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x256dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x256dd4: 0x14b2821  addu        $a1, $t2, $t3
    ctx->pc = 0x256dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x256dd8: 0x91880000  lbu         $t0, 0x0($t4)
    ctx->pc = 0x256dd8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x256ddc: 0x918a0002  lbu         $t2, 0x2($t4)
    ctx->pc = 0x256ddcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x256de0: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x256de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x256de4: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x256de4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x256de8: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x256de8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x256dec: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x256decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x256df0: 0x1a35821  addu        $t3, $t5, $v1
    ctx->pc = 0x256df0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x256df4: 0x1221821  addu        $v1, $t1, $v0
    ctx->pc = 0x256df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x256df8: 0x2c6302a  slt         $a2, $s6, $a2
    ctx->pc = 0x256df8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x256dfc: 0xea1021  addu        $v0, $a3, $t2
    ctx->pc = 0x256dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x256e00: 0x14c0ff9d  bnez        $a2, . + 4 + (-0x63 << 2)
    ctx->pc = 0x256E00u;
    {
        const bool branch_taken_0x256e00 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x256E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E00u;
        // 0x256e04: 0x1645021  addu        $t2, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e00) {
            ctx->pc = 0x256C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256c78;
        }
    }
    ctx->pc = 0x256E08u;
label_256e08:
    // 0x256e08: 0x2d1082a  slt         $at, $s6, $s1
    ctx->pc = 0x256e08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x256e0c: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x256E0Cu;
    {
        const bool branch_taken_0x256e0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x256e0c) {
            ctx->pc = 0x256E68u;
            goto label_256e68;
        }
    }
    ctx->pc = 0x256E14u;
    // 0x256e14: 0x7ba600b0  lq          $a2, 0xB0($sp)
    ctx->pc = 0x256e14u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x256e18: 0x3162021  addu        $a0, $t8, $s6
    ctx->pc = 0x256e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 22)));
    // 0x256e1c: 0xd53018  mult        $a2, $a2, $s5
    ctx->pc = 0x256e1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x256e20: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x256e20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x256e24: 0x2e66021  addu        $t4, $s7, $a2
    ctx->pc = 0x256e24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
label_256e28:
    // 0x256e28: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x256e28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x256e2c: 0x1863821  addu        $a3, $t4, $a2
    ctx->pc = 0x256e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x256e30: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x256e30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x256e34: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x256e34u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x256e38: 0x2d1302a  slt         $a2, $s6, $s1
    ctx->pc = 0x256e38u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x256e3c: 0x90e90001  lbu         $t1, 0x1($a3)
    ctx->pc = 0x256e3cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x256e40: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x256e40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x256e44: 0x90e80002  lbu         $t0, 0x2($a3)
    ctx->pc = 0x256e44u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x256e48: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x256e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x256e4c: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x256e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x256e50: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x256e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x256e54: 0x90e70003  lbu         $a3, 0x3($a3)
    ctx->pc = 0x256e54u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x256e58: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x256e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x256e5c: 0x14c0fff2  bnez        $a2, . + 4 + (-0xE << 2)
    ctx->pc = 0x256E5Cu;
    {
        const bool branch_taken_0x256e5c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x256E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E5Cu;
        // 0x256e60: 0x1475021  addu        $t2, $t2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e5c) {
            ctx->pc = 0x256E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256e28;
        }
    }
    ctx->pc = 0x256E64u;
    // 0x256e64: 0x0  nop
    ctx->pc = 0x256e64u;
    // NOP
label_256e68:
    // 0x256e68: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x256e68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x256e6c: 0x2b0202a  slt         $a0, $s5, $s0
    ctx->pc = 0x256e6cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x256e70: 0x1480ff5d  bnez        $a0, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x256E70u;
    {
        const bool branch_taken_0x256e70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x256e70) {
            ctx->pc = 0x256BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256be8;
        }
    }
    ctx->pc = 0x256E78u;
label_256e78:
    // 0x256e78: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x256e78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x256e7c: 0xb4001a  div         $zero, $a1, $s4
    ctx->pc = 0x256e7cu;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x256e80: 0x4615bdc0  add.s       $f23, $f23, $f21
    ctx->pc = 0x256e80u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[21]);
    // 0x256e84: 0x0  nop
    ctx->pc = 0x256e84u;
    // NOP
    // 0x256e88: 0x2012  mflo        $a0
    ctx->pc = 0x256e88u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x256e8c: 0x7074001a  div1        $zero, $v1, $s4
    ctx->pc = 0x256e8cu;
    { int32_t divisor = GPR_S32(ctx, 20); int32_t dividend = GPR_S32(ctx, 3); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x256e90: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x256e90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x256e94: 0x0  nop
    ctx->pc = 0x256e94u;
    // NOP
    // 0x256e98: 0x70001812  mflo1       $v1
    ctx->pc = 0x256e98u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x256e9c: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x256e9cu;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x256ea0: 0xa2430001  sb          $v1, 0x1($s2)
    ctx->pc = 0x256ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x256ea4: 0x0  nop
    ctx->pc = 0x256ea4u;
    // NOP
    // 0x256ea8: 0x1012  mflo        $v0
    ctx->pc = 0x256ea8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x256eac: 0x7154001a  div1        $zero, $t2, $s4
    ctx->pc = 0x256eacu;
    { int32_t divisor = GPR_S32(ctx, 20); int32_t dividend = GPR_S32(ctx, 10); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x256eb0: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x256eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x256eb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256eb8: 0x70001812  mflo1       $v1
    ctx->pc = 0x256eb8u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x256ebc: 0xa2430003  sb          $v1, 0x3($s2)
    ctx->pc = 0x256ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x256ec0: 0x8442cd54  lh          $v0, -0x32AC($v0)
    ctx->pc = 0x256ec0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294954324)));
    // 0x256ec4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x256ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x256ec8: 0x1440ff33  bnez        $v0, . + 4 + (-0xCD << 2)
    ctx->pc = 0x256EC8u;
    {
        const bool branch_taken_0x256ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EC8u;
        // 0x256ecc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ec8) {
            ctx->pc = 0x256B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256b98;
        }
    }
    ctx->pc = 0x256ED0u;
    // 0x256ed0: 0x1000ff1f  b           . + 4 + (-0xE1 << 2)
    ctx->pc = 0x256ED0u;
    {
        const bool branch_taken_0x256ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x256ed0) {
            ctx->pc = 0x256B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256b50;
        }
    }
    ctx->pc = 0x256ED8u;
label_256ed8:
    // 0x256ed8: 0x1080ff5f  beqz        $a0, . + 4 + (-0xA1 << 2)
    ctx->pc = 0x256ED8u;
    {
        const bool branch_taken_0x256ed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x256ed8) {
            ctx->pc = 0x256C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256c58;
        }
    }
    ctx->pc = 0x256EE0u;
    // 0x256ee0: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x256EE0u;
    {
        const bool branch_taken_0x256ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x256ee0) {
            ctx->pc = 0x256C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256c30;
        }
    }
    ctx->pc = 0x256EE8u;
label_256ee8:
    // 0x256ee8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x256ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x256eec: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x256eecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x256ef0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x256ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x256ef4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x256ef4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x256ef8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x256ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x256efc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x256efcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x256f00: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x256f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x256f04: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x256f04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x256f08: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x256f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x256f0c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x256f0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x256f10: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x256f10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x256f14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x256f14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x256f18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x256f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256f1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x256f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256f20: 0x3e00008  jr          $ra
    ctx->pc = 0x256F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F20u;
        // 0x256f24: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256F28u;
    // 0x256f28: 0x0  nop
    ctx->pc = 0x256f28u;
    // NOP
    // 0x256f2c: 0x0  nop
    ctx->pc = 0x256f2cu;
    // NOP
    // 0x256f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x256f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x256f34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256f38: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x256F38u;
    SET_GPR_U32(ctx, 31, 0x256F40u);
    ctx->pc = 0x256F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F38u;
    // 0x256f3c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x256F38u, 0x256F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F40u;
label_256f40:
    // 0x256f40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x256f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x256f44: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x256F44u;
    {
        const bool branch_taken_0x256f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x256f44) {
            ctx->pc = 0x256FA8u;
            goto label_256fa8;
        }
    }
    ctx->pc = 0x256F4Cu;
    // 0x256f4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256f50: 0x8c44cda4  lw          $a0, -0x325C($v0)
    ctx->pc = 0x256f50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CDA4u));
    // 0x256f54: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x256F54u;
    {
        const bool branch_taken_0x256f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x256f54) {
            ctx->pc = 0x256F7Cu;
            goto label_256f7c;
        }
    }
    ctx->pc = 0x256F5Cu;
    // 0x256f5c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x256F5Cu;
    SET_GPR_U32(ctx, 31, 0x256F64u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x256F5Cu, 0x256F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F64u;
label_256f64:
    // 0x256f64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256f68: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256f6c: 0xac40cda4  sw          $zero, -0x325C($v0)
    ctx->pc = 0x256f6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDA4u, _value); } while (0);
    // 0x256f70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256f74: 0xac60cda8  sw          $zero, -0x3258($v1)
    ctx->pc = 0x256f74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDA8u, _value); } while (0);
    // 0x256f78: 0xac40cdac  sw          $zero, -0x3254($v0)
    ctx->pc = 0x256f78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDACu, _value); } while (0);
label_256f7c:
    // 0x256f7c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256f80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256f84: 0xa460cd80  sh          $zero, -0x3280($v1)
    ctx->pc = 0x256f84u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD80u, _value); } while (0);
    // 0x256f88: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x256f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x256f8c: 0xa440cd82  sh          $zero, -0x327E($v0)
    ctx->pc = 0x256f8cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD82u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD82u, _value); } while (0);
    // 0x256f90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256f94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256f98: 0xa460cd84  sh          $zero, -0x327C($v1)
    ctx->pc = 0x256f98u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD84u, _value); } while (0);
    // 0x256f9c: 0xa440cd86  sh          $zero, -0x327A($v0)
    ctx->pc = 0x256f9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD86u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD86u, _value); } while (0);
    // 0x256fa0: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x256FA0u;
    SET_GPR_U32(ctx, 31, 0x256FA8u);
    ctx->pc = 0x256FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256FA0u;
    // 0x256fa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x256FA0u, 0x256FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256FA8u;
label_256fa8:
    // 0x256fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256fac: 0x3e00008  jr          $ra
    ctx->pc = 0x256FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FACu;
        // 0x256fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256FB4u;
    // 0x256fb4: 0x0  nop
    ctx->pc = 0x256fb4u;
    // NOP
    // 0x256fb8: 0x0  nop
    ctx->pc = 0x256fb8u;
    // NOP
    // 0x256fbc: 0x0  nop
    ctx->pc = 0x256fbcu;
    // NOP
    // 0x256fc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x256FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FC4u;
        // 0x256fc8: 0xa064cdbc  sb          $a0, -0x3244($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294954428), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256FCCu;
    // 0x256fcc: 0x0  nop
    ctx->pc = 0x256fccu;
    // NOP
    // 0x256fd0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x256FD0u;
    {
        const bool branch_taken_0x256fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x256fd0) {
            ctx->pc = 0x257008u;
            goto label_257008;
        }
    }
    ctx->pc = 0x256FD8u;
    // 0x256fd8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x256fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x256fdc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256fe0: 0x84a7cd9c  lh          $a3, -0x3264($a1)
    ctx->pc = 0x256fe0u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CD9Cu));
    // 0x256fe4: 0x8466cd9e  lh          $a2, -0x3262($v1)
    ctx->pc = 0x256fe4u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CD9Eu));
    // 0x256fe8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x256fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x256fec: 0xa4870000  sh          $a3, 0x0($a0)
    ctx->pc = 0x256fecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x256ff0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256ff4: 0xa4860002  sh          $a2, 0x2($a0)
    ctx->pc = 0x256ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x256ff8: 0x84a5cda0  lh          $a1, -0x3260($a1)
    ctx->pc = 0x256ff8u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56CDA0u));
    // 0x256ffc: 0x8463cda2  lh          $v1, -0x325E($v1)
    ctx->pc = 0x256ffcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CDA2u));
    // 0x257000: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x257000u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x257004: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x257004u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
label_257008:
    // 0x257008: 0x3e00008  jr          $ra
    ctx->pc = 0x257008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257010u;
label_257010:
    // 0x257010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x257010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x257014: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x257014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x257018: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x257018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25701c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25701cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x257020: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257024: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x257024u;
    SET_GPR_U32(ctx, 31, 0x25702Cu);
    ctx->pc = 0x257028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257024u;
    // 0x257028: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x257024u, 0x25702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25702Cu;
label_25702c:
    // 0x25702c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25702cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x257030: 0x1443007b  bne         $v0, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x257030u;
    {
        const bool branch_taken_0x257030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x257030) {
            ctx->pc = 0x257220u;
            goto label_257220;
        }
    }
    ctx->pc = 0x257038u;
    // 0x257038: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257038u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25703c: 0xc093d68  jal         func_24F5A0
    ctx->pc = 0x25703Cu;
    SET_GPR_U32(ctx, 31, 0x257044u);
    ctx->pc = 0x257040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25703Cu;
    // 0x257040: 0x2484cd84  addiu       $a0, $a0, -0x327C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F5A0u, 0x25703Cu, 0x257044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257044u;
label_257044:
    // 0x257044: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x257048: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x257048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25704c: 0x2484cd80  addiu       $a0, $a0, -0x3280
    ctx->pc = 0x25704cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954368));
    // 0x257050: 0xc093d50  jal         func_24F540
    ctx->pc = 0x257050u;
    SET_GPR_U32(ctx, 31, 0x257058u);
    ctx->pc = 0x257054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257050u;
    // 0x257054: 0x24a5cd84  addiu       $a1, $a1, -0x327C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F540u, 0x257050u, 0x257058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257058u;
label_257058:
    // 0x257058: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25705c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25705cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x257060: 0x2484cd88  addiu       $a0, $a0, -0x3278
    ctx->pc = 0x257060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954376));
    // 0x257064: 0xc093d34  jal         func_24F4D0
    ctx->pc = 0x257064u;
    SET_GPR_U32(ctx, 31, 0x25706Cu);
    ctx->pc = 0x257068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257064u;
    // 0x257068: 0x24a5cd8c  addiu       $a1, $a1, -0x3274 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F4D0u, 0x257064u, 0x25706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25706Cu;
label_25706c:
    // 0x25706c: 0xc095ebc  jal         func_257AF0
    ctx->pc = 0x25706Cu;
    SET_GPR_U32(ctx, 31, 0x257074u);
    ctx->pc = 0x257AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257AF0u, 0x25706Cu, 0x257074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257074u;
label_257074:
    // 0x257074: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x257074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257078: 0x8c44cda4  lw          $a0, -0x325C($v0)
    ctx->pc = 0x257078u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CDA4u));
    // 0x25707c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25707Cu;
    {
        const bool branch_taken_0x25707c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25707c) {
            ctx->pc = 0x2570A4u;
            goto label_2570a4;
        }
    }
    ctx->pc = 0x257084u;
    // 0x257084: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x257084u;
    SET_GPR_U32(ctx, 31, 0x25708Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x257084u, 0x25708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25708Cu;
label_25708c:
    // 0x25708c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25708cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257090: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257094: 0xac40cda4  sw          $zero, -0x325C($v0)
    ctx->pc = 0x257094u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDA4u, _value); } while (0);
    // 0x257098: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x257098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25709c: 0xac60cda8  sw          $zero, -0x3258($v1)
    ctx->pc = 0x25709cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDA8u, _value); } while (0);
    // 0x2570a0: 0xac40cdac  sw          $zero, -0x3254($v0)
    ctx->pc = 0x2570a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDACu, _value); } while (0);
label_2570a4:
    // 0x2570a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2570a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2570a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2570a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2570ac: 0x8c42cdb8  lw          $v0, -0x3248($v0)
    ctx->pc = 0x2570acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CDB8u));
    // 0x2570b0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2570B0u;
    SET_GPR_U32(ctx, 31, 0x2570B8u);
    ctx->pc = 0x2570B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2570B0u;
    // 0x2570b4: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2570B0u, 0x2570B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2570B8u;
label_2570b8:
    // 0x2570b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2570b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2570bc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2570bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2570c0: 0xac62cda4  sw          $v0, -0x325C($v1)
    ctx->pc = 0x2570c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CDA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDA4u, _value); } while (0);
    // 0x2570c4: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2570c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2570c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2570c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2570cc: 0xac82cda8  sw          $v0, -0x3258($a0)
    ctx->pc = 0x2570ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CDA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDA8u, _value); } while (0);
    // 0x2570d0: 0x8c66cdb8  lw          $a2, -0x3248($v1)
    ctx->pc = 0x2570d0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CDB8u));
    // 0x2570d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2570d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2570d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2570d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2570dc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2570dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2570e0: 0x8c65cdb0  lw          $a1, -0x3250($v1)
    ctx->pc = 0x2570e0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56CDB0u));
    // 0x2570e4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2570E4u;
    SET_GPR_U32(ctx, 31, 0x2570ECu);
    ctx->pc = 0x2570E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2570E4u;
    // 0x2570e8: 0xace2cdac  sw          $v0, -0x3254($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294954412), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2570E4u, 0x2570ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2570ECu;
label_2570ec:
    // 0x2570ec: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2570ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2570f0: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2570f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2570f4: 0x2631cd88  addiu       $s1, $s1, -0x3278
    ctx->pc = 0x2570f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954376));
    // 0x2570f8: 0x2610cd8c  addiu       $s0, $s0, -0x3274
    ctx->pc = 0x2570f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954380));
    // 0x2570fc: 0x86320002  lh          $s2, 0x2($s1)
    ctx->pc = 0x2570fcu;
    SET_GPR_S32(ctx, 18, (int16_t)FAST_READ16(0x56CD8Au));
    // 0x257100: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x257100u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CD8Eu));
    // 0x257104: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x257104u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x257108: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x257108u;
    {
        const bool branch_taken_0x257108 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x257108) {
            ctx->pc = 0x257168u;
            goto label_257168;
        }
    }
    ctx->pc = 0x257110u;
label_257110:
    // 0x257110: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x257110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257114: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x257114u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x257118: 0x8446cd90  lh          $a2, -0x3270($v0)
    ctx->pc = 0x257118u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CD90u));
    // 0x25711c: 0x2431023  subu        $v0, $s2, $v1
    ctx->pc = 0x25711cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x257120: 0xc22018  mult        $a0, $a2, $v0
    ctx->pc = 0x257120u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x257124: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x257124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257128: 0x8c43cdac  lw          $v1, -0x3254($v0)
    ctx->pc = 0x257128u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CDACu));
    // 0x25712c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25712cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257130: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x257130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x257134: 0x8442cdb4  lh          $v0, -0x324C($v0)
    ctx->pc = 0x257134u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CDB4u));
    // 0x257138: 0x70522818  mult1       $a1, $v0, $s2
    ctx->pc = 0x257138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x25713c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25713cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257140: 0x8c43cdb0  lw          $v1, -0x3250($v0)
    ctx->pc = 0x257140u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CDB0u));
    // 0x257144: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x257144u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x257148: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x257148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x25714c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25714Cu;
    SET_GPR_U32(ctx, 31, 0x257154u);
    ctx->pc = 0x257150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25714Cu;
    // 0x257150: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25714Cu, 0x257154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257154u;
label_257154:
    // 0x257154: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x257154u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x257158: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x257158u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25715c: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x25715cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x257160: 0x1020ffeb  beqz        $at, . + 4 + (-0x15 << 2)
    ctx->pc = 0x257160u;
    {
        const bool branch_taken_0x257160 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x257160) {
            ctx->pc = 0x257110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257110;
        }
    }
    ctx->pc = 0x257168u;
label_257168:
    // 0x257168: 0xc09541c  jal         func_255070
    ctx->pc = 0x257168u;
    SET_GPR_U32(ctx, 31, 0x257170u);
    ctx->pc = 0x255070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255070u, 0x257168u, 0x257170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257170u;
label_257170:
    // 0x257170: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x257170u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x257174: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x257174u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x257178: 0x24e7cd88  addiu       $a3, $a3, -0x3278
    ctx->pc = 0x257178u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954376));
    // 0x25717c: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x25717cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x257180: 0x24c6cd8c  addiu       $a2, $a2, -0x3274
    ctx->pc = 0x257180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954380));
    // 0x257184: 0x84e90002  lh          $t1, 0x2($a3)
    ctx->pc = 0x257184u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56CD8Au));
    // 0x257188: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x257188u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CD8Eu));
    // 0x25718c: 0x49082a  slt         $at, $v0, $t1
    ctx->pc = 0x25718cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x257190: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x257190u;
    {
        const bool branch_taken_0x257190 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x257190) {
            ctx->pc = 0x257200u;
            goto label_257200;
        }
    }
    ctx->pc = 0x257198u;
    // 0x257198: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25719c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25719cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2571a0:
    // 0x2571a0: 0x84ea0000  lh          $t2, 0x0($a3)
    ctx->pc = 0x2571a0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2571a4: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x2571a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2571a8: 0x8a082a  slt         $at, $a0, $t2
    ctx->pc = 0x2571a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2571ac: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2571ACu;
    {
        const bool branch_taken_0x2571ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2571ac) {
            ctx->pc = 0x2571E8u;
            goto label_2571e8;
        }
    }
    ctx->pc = 0x2571B4u;
    // 0x2571b4: 0x0  nop
    ctx->pc = 0x2571b4u;
    // NOP
label_2571b8:
    // 0x2571b8: 0x8464cdb4  lh          $a0, -0x324C($v1)
    ctx->pc = 0x2571b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294954420)));
    // 0x2571bc: 0x892818  mult        $a1, $a0, $t1
    ctx->pc = 0x2571bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2571c0: 0x8c44cda8  lw          $a0, -0x3258($v0)
    ctx->pc = 0x2571c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954408)));
    // 0x2571c4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2571c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2571c8: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x2571c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x2571cc: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x2571ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x2571d0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2571d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2571d4: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x2571d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2571d8: 0x8a082a  slt         $at, $a0, $t2
    ctx->pc = 0x2571d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2571dc: 0x1020fff6  beqz        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x2571DCu;
    {
        const bool branch_taken_0x2571dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2571dc) {
            ctx->pc = 0x2571B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2571b8;
        }
    }
    ctx->pc = 0x2571E4u;
    // 0x2571e4: 0x0  nop
    ctx->pc = 0x2571e4u;
    // NOP
label_2571e8:
    // 0x2571e8: 0x84c40002  lh          $a0, 0x2($a2)
    ctx->pc = 0x2571e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x2571ec: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2571ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2571f0: 0x89082a  slt         $at, $a0, $t1
    ctx->pc = 0x2571f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x2571f4: 0x1020ffea  beqz        $at, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2571F4u;
    {
        const bool branch_taken_0x2571f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2571f4) {
            ctx->pc = 0x2571A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2571a0;
        }
    }
    ctx->pc = 0x2571FCu;
    // 0x2571fc: 0x0  nop
    ctx->pc = 0x2571fcu;
    // NOP
label_257200:
    // 0x257200: 0xc095138  jal         func_2544E0
    ctx->pc = 0x257200u;
    SET_GPR_U32(ctx, 31, 0x257208u);
    ctx->pc = 0x257204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257200u;
    // 0x257204: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x257200u, 0x257208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257208u;
label_257208:
    // 0x257208: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x257208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x25720c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25720cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257210: 0xa043cdbd  sb          $v1, -0x3243($v0)
    ctx->pc = 0x257210u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56CDBDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CDBDu, _value); } while (0);
    // 0x257214: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x257214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x257218: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x257218u;
    SET_GPR_U32(ctx, 31, 0x257220u);
    ctx->pc = 0x25721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257218u;
    // 0x25721c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x257218u, 0x257220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257220u;
label_257220:
    // 0x257220: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x257220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257224: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x257224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257228: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25722c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25722cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257230: 0x3e00008  jr          $ra
    ctx->pc = 0x257230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257230u;
        // 0x257234: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257238u;
    // 0x257238: 0x0  nop
    ctx->pc = 0x257238u;
    // NOP
    // 0x25723c: 0x0  nop
    ctx->pc = 0x25723cu;
    // NOP
    // 0x257240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257248: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x257248u;
    SET_GPR_U32(ctx, 31, 0x257250u);
    ctx->pc = 0x25724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257248u;
    // 0x25724c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x257248u, 0x257250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257250u;
label_257250:
    // 0x257250: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257250u;
    {
        const bool branch_taken_0x257250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257250) {
            ctx->pc = 0x257264u;
            goto label_257264;
        }
    }
    ctx->pc = 0x257258u;
    // 0x257258: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x257258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25725c: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x25725Cu;
    {
        const bool branch_taken_0x25725c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25725c) {
            ctx->pc = 0x25729Cu;
            goto label_25729c;
        }
    }
    ctx->pc = 0x257264u;
label_257264:
    // 0x257264: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x257268: 0xc093d68  jal         func_24F5A0
    ctx->pc = 0x257268u;
    SET_GPR_U32(ctx, 31, 0x257270u);
    ctx->pc = 0x25726Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257268u;
    // 0x25726c: 0x2484cd80  addiu       $a0, $a0, -0x3280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F5A0u, 0x257268u, 0x257270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257270u;
label_257270:
    // 0x257270: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x257270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257274: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257278: 0x8447cd80  lh          $a3, -0x3280($v0)
    ctx->pc = 0x257278u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CD80u));
    // 0x25727c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x25727cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x257280: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x257280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x257284: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x257284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257288: 0xa467cd84  sh          $a3, -0x327C($v1)
    ctx->pc = 0x257288u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56CD84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD84u, _value); } while (0);
    // 0x25728c: 0x8446cd82  lh          $a2, -0x327E($v0)
    ctx->pc = 0x25728cu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CD82u));
    // 0x257290: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x257290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x257294: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x257294u;
    SET_GPR_U32(ctx, 31, 0x25729Cu);
    ctx->pc = 0x257298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257294u;
    // 0x257298: 0xa446cd86  sh          $a2, -0x327A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294954374), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x257294u, 0x25729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25729Cu;
label_25729c:
    // 0x25729c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25729cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2572a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2572A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2572A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572A0u;
        // 0x2572a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2572A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2572A8u;
    // 0x2572a8: 0x0  nop
    ctx->pc = 0x2572a8u;
    // NOP
    // 0x2572ac: 0x0  nop
    ctx->pc = 0x2572acu;
    // NOP
    ctx->pc = 0x2572b0u;
}
