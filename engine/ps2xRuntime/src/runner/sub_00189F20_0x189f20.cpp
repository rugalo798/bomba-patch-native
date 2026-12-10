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

// Function: sub_00189F20
// Address: 0x189f20 - 0x18a190
void sub_00189F20_0x189f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189F20_0x189f20");
#endif

    switch (ctx->pc) {
        case 0x189f48u: goto label_189f48;
        case 0x189fbcu: goto label_189fbc;
        case 0x18a044u: goto label_18a044;
        case 0x18a14cu: goto label_18a14c;
        default: break;
    }

    ctx->pc = 0x189f20u;

    // 0x189f20: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x189f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x189f24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x189f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x189f28: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x189f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x189f2c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x189f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x189f30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x189f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x189f34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x189f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x189f38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x189f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x189f3c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x189f3cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x189f40: 0xc049448  jal         func_125120
    ctx->pc = 0x189F40u;
    SET_GPR_U32(ctx, 31, 0x189F48u);
    ctx->pc = 0x189F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189F40u;
    // 0x189f44: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x189F40u, 0x189F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F48u;
label_189f48:
    // 0x189f48: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x189f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x189f4c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x189f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x189f50: 0x788b8250  lq          $t3, -0x7DB0($a0)
    ctx->pc = 0x189f50u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x358250u));
    // 0x189f54: 0x3c07c1a0  lui         $a3, 0xC1A0
    ctx->pc = 0x189f54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49568 << 16));
    // 0x189f58: 0x786a8260  lq          $t2, -0x7DA0($v1)
    ctx->pc = 0x189f58u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x358260u));
    // 0x189f5c: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x189f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x189f60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x189f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f64: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x189f64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x189f68: 0x7fab0150  sq          $t3, 0x150($sp)
    ctx->pc = 0x189f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 11));
    // 0x189f6c: 0x78898270  lq          $t1, -0x7D90($a0)
    ctx->pc = 0x189f6cu;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x358270u));
    // 0x189f70: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x189f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x189f74: 0x78688280  lq          $t0, -0x7D80($v1)
    ctx->pc = 0x189f74u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358280u));
    // 0x189f78: 0x7faa0160  sq          $t2, 0x160($sp)
    ctx->pc = 0x189f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 10));
    // 0x189f7c: 0x7fab0070  sq          $t3, 0x70($sp)
    ctx->pc = 0x189f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 11));
    // 0x189f80: 0x7faa0080  sq          $t2, 0x80($sp)
    ctx->pc = 0x189f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 10));
    // 0x189f84: 0x7fab00b0  sq          $t3, 0xB0($sp)
    ctx->pc = 0x189f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 11));
    // 0x189f88: 0x7fa90170  sq          $t1, 0x170($sp)
    ctx->pc = 0x189f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 9));
    // 0x189f8c: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x189f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x189f90: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x189f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x189f94: 0x7fa90090  sq          $t1, 0x90($sp)
    ctx->pc = 0x189f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 9));
    // 0x189f98: 0x7fa800a0  sq          $t0, 0xA0($sp)
    ctx->pc = 0x189f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 8));
    // 0x189f9c: 0x7faa00c0  sq          $t2, 0xC0($sp)
    ctx->pc = 0x189f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 10));
    // 0x189fa0: 0x7fa900d0  sq          $t1, 0xD0($sp)
    ctx->pc = 0x189fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 9));
    // 0x189fa4: 0xafa30178  sw          $v1, 0x178($sp)
    ctx->pc = 0x189fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 3));
    // 0x189fa8: 0x7fa800e0  sq          $t0, 0xE0($sp)
    ctx->pc = 0x189fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 8));
    // 0x189fac: 0x7fa80180  sq          $t0, 0x180($sp)
    ctx->pc = 0x189facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 8));
    // 0x189fb0: 0xafa70150  sw          $a3, 0x150($sp)
    ctx->pc = 0x189fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 7));
    // 0x189fb4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x189FB4u;
    SET_GPR_U32(ctx, 31, 0x189FBCu);
    ctx->pc = 0x189FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189FB4u;
    // 0x189fb8: 0xafa70164  sw          $a3, 0x164($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x189FB4u, 0x189FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189FBCu;
label_189fbc:
    // 0x189fbc: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x189fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x189fc0: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x189fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x189fc4: 0x786a0000  lq          $t2, 0x0($v1)
    ctx->pc = 0x189fc4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x189fc8: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x189fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x189fcc: 0x7bab0110  lq          $t3, 0x110($sp)
    ctx->pc = 0x189fccu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x189fd0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x189fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x189fd4: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x189fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x189fd8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x189fd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189fdc: 0x27b20104  addiu       $s2, $sp, 0x104
    ctx->pc = 0x189fdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x189fe0: 0x27b10108  addiu       $s1, $sp, 0x108
    ctx->pc = 0x189fe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x189fe4: 0x27b000f8  addiu       $s0, $sp, 0xF8
    ctx->pc = 0x189fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x189fe8: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x189fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x189fec: 0x7ceaaab0  sq          $t2, -0x5550($a3)
    ctx->pc = 0x189fecu;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x189ff0: 0x78690000  lq          $t1, 0x0($v1)
    ctx->pc = 0x189ff0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x189ff4: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x189ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x189ff8: 0xafa7010c  sw          $a3, 0x10C($sp)
    ctx->pc = 0x189ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 7));
    // 0x189ffc: 0x8ca7fca0  lw          $a3, -0x360($a1)
    ctx->pc = 0x189ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a000: 0x7c8baaa0  sq          $t3, -0x5560($a0)
    ctx->pc = 0x18a000u;
    do { __m128i _value = (GPR_VEC(ctx, 11)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x18a004: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18a004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18a008: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x18a008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x18a00c: 0x78680000  lq          $t0, 0x0($v1)
    ctx->pc = 0x18a00cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18a010: 0x3c0542b4  lui         $a1, 0x42B4
    ctx->pc = 0x18a010u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17076 << 16));
    // 0x18a014: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x18a014u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x18a018: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x18a018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x18a01c: 0x7cc8aad0  sq          $t0, -0x5530($a2)
    ctx->pc = 0x18a01cu;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAD0u, _value); } while (0);
    // 0x18a020: 0x7c69aac0  sq          $t1, -0x5540($v1)
    ctx->pc = 0x18a020u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x18a024: 0x3c06430c  lui         $a2, 0x430C
    ctx->pc = 0x18a024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17164 << 16));
    // 0x18a028: 0xace03384  sw          $zero, 0x3384($a3)
    ctx->pc = 0x18a028u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 13188), GPR_U32(ctx, 0));
    // 0x18a02c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a030: 0x8c84fca0  lw          $a0, -0x360($a0)
    ctx->pc = 0x18a030u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a034: 0x4486a800  mtc1        $a2, $f21
    ctx->pc = 0x18a034u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18a038: 0xac803388  sw          $zero, 0x3388($a0)
    ctx->pc = 0x18a038u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13192), GPR_U32(ctx, 0));
    // 0x18a03c: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a03cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a040: 0x2474001c  addiu       $s4, $v1, 0x1C
    ctx->pc = 0x18a040u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_18a044:
    // 0x18a044: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x18a044u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x18a048: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x18A048u;
    {
        const bool branch_taken_0x18a048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a048) {
            ctx->pc = 0x18A150u;
            goto label_18a150;
        }
    }
    ctx->pc = 0x18A050u;
    // 0x18a050: 0x92830003  lbu         $v1, 0x3($s4)
    ctx->pc = 0x18a050u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x18a054: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x18A054u;
    {
        const bool branch_taken_0x18a054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a054) {
            ctx->pc = 0x18A150u;
            goto label_18a150;
        }
    }
    ctx->pc = 0x18A05Cu;
    // 0x18a05c: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x18a05cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x18a060: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x18A060u;
    {
        const bool branch_taken_0x18a060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a060) {
            ctx->pc = 0x18A150u;
            goto label_18a150;
        }
    }
    ctx->pc = 0x18A068u;
    // 0x18a068: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x18a068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18a06c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x18a06cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x18a070: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x18a070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a074: 0x2484aaa0  addiu       $a0, $a0, -0x5560
    ctx->pc = 0x18a074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945440));
    // 0x18a078: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x18a078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a07c: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x18a07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x18a080: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x18a080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x18a084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a088: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x18a088u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x18a08c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x18a08cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18a090: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x18a090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18a094: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x18a094u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18a098: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x18a098u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x3DAAA0u));
    // 0x18a09c: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x18a09cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x3DAAB0u));
    // 0x18a0a0: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x18a0a0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x3DAAC0u));
    // 0x18a0a4: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x18a0a4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x3DAAD0u));
    // 0x18a0a8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x18a0a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18a0ac: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x18a0acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18a0b0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x18a0b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18a0b4: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x18a0b4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x18a0b8: 0x4be803bc  vdiv        $Q, $vf0w, $vf8w
    ctx->pc = 0x18a0b8u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x18a0bc: 0x4a0003bf  vwaitq
    ctx->pc = 0x18a0bcu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x18a0c0: 0x4bc0421c  vmulq.xyz   $vf8, $vf8, $Q
    ctx->pc = 0x18a0c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x18a0c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18A0C4u;
    {
        const bool branch_taken_0x18a0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A0C4u;
        // 0x18a0c8: 0x4be9417d  vftoi4.xyzw $vf9, $vf8 (Delay Slot)
        { __m128 src = ctx->vu0_vf[8]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a0c4) {
            ctx->pc = 0x18A0D0u;
            goto label_18a0d0;
        }
    }
    ctx->pc = 0x18A0CCu;
    // 0x18a0cc: 0x4a69417c  vftoi0.zw   $vf9, $vf8
    ctx->pc = 0x18a0ccu;
    { __m128 src = ctx->vu0_vf[8]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
label_18a0d0:
    // 0x18a0d0: 0xf8a90000  sqc2        $vf9, 0x0($a1)
    ctx->pc = 0x18a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x18a0d4: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x18a0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a0d8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x18a0d8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x18a0dc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x18a0dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18a0e0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x18A0E0u;
    {
        const bool branch_taken_0x18a0e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18a0e0) {
            ctx->pc = 0x18A108u;
            goto label_18a108;
        }
    }
    ctx->pc = 0x18A0E8u;
    // 0x18a0e8: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x18a0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a0ec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x18a0ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x18a0f0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x18a0f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18a0f4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x18A0F4u;
    {
        const bool branch_taken_0x18a0f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18a0f4) {
            ctx->pc = 0x18A108u;
            goto label_18a108;
        }
    }
    ctx->pc = 0x18A0FCu;
    // 0x18a0fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18A0FCu;
    {
        const bool branch_taken_0x18a0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A0FCu;
        // 0x18a100: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a0fc) {
            ctx->pc = 0x18A110u;
            goto label_18a110;
        }
    }
    ctx->pc = 0x18A104u;
    // 0x18a104: 0x0  nop
    ctx->pc = 0x18a104u;
    // NOP
label_18a108:
    // 0x18a108: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18a108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a10c: 0x0  nop
    ctx->pc = 0x18a10cu;
    // NOP
label_18a110:
    // 0x18a110: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18a110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18a114: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18a114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a118: 0x8c44fca0  lw          $a0, -0x360($v0)
    ctx->pc = 0x18a118u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a11c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x18a11cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a120: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x18a120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18a124: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x18a124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x18a128: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x18a128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x18a12c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x18a12cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x18a130: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x18a130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18a134: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x18a134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18a138: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x18a138u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x18a13c: 0x24463384  addiu       $a2, $v0, 0x3384
    ctx->pc = 0x18a13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 13188));
    // 0x18a140: 0x2464338c  addiu       $a0, $v1, 0x338C
    ctx->pc = 0x18a140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 13196));
    // 0x18a144: 0xc05f984  jal         func_17E610
    ctx->pc = 0x18A144u;
    SET_GPR_U32(ctx, 31, 0x18A14Cu);
    ctx->pc = 0x18A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A144u;
    // 0x18a148: 0x246533ec  addiu       $a1, $v1, 0x33EC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 13292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E610u, 0x18A144u, 0x18A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A14Cu;
label_18a14c:
    // 0x18a14c: 0x0  nop
    ctx->pc = 0x18a14cu;
    // NOP
label_18a150:
    // 0x18a150: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x18a150u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18a154: 0x2a63000c  slti        $v1, $s3, 0xC
    ctx->pc = 0x18a154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x18a158: 0x1460ffba  bnez        $v1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x18A158u;
    {
        const bool branch_taken_0x18a158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A158u;
        // 0x18a15c: 0x26940448  addiu       $s4, $s4, 0x448 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a158) {
            ctx->pc = 0x18A044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a044;
        }
    }
    ctx->pc = 0x18A160u;
    // 0x18a160: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x18a160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18a164: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18a164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18a168: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18a168u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18a16c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18a16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18a170: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18a170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a174: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18a174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a178: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18a178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a17c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18a17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a180: 0x3e00008  jr          $ra
    ctx->pc = 0x18A180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A180u;
        // 0x18a184: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A188u;
    // 0x18a188: 0x0  nop
    ctx->pc = 0x18a188u;
    // NOP
    // 0x18a18c: 0x0  nop
    ctx->pc = 0x18a18cu;
    // NOP
    ctx->pc = 0x18a190u;
}
