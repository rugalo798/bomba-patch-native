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

// Function: sub_00184E30
// Address: 0x184e30 - 0x185050
void sub_00184E30_0x184e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184E30_0x184e30");
#endif

    switch (ctx->pc) {
        case 0x184e44u: goto label_184e44;
        case 0x184e64u: goto label_184e64;
        case 0x184eacu: goto label_184eac;
        case 0x184eb8u: goto label_184eb8;
        case 0x184ee8u: goto label_184ee8;
        case 0x184fa0u: goto label_184fa0;
        case 0x184fe4u: goto label_184fe4;
        case 0x184ff8u: goto label_184ff8;
        case 0x185000u: goto label_185000;
        case 0x185014u: goto label_185014;
        case 0x185024u: goto label_185024;
        case 0x185034u: goto label_185034;
        default: break;
    }

    ctx->pc = 0x184e30u;

    // 0x184e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184e34: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x184e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184e38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x184e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x184e3c: 0xc05f4d0  jal         func_17D340
    ctx->pc = 0x184E3Cu;
    SET_GPR_U32(ctx, 31, 0x184E44u);
    ctx->pc = 0x184E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184E3Cu;
    // 0x184e40: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D340u, 0x184E3Cu, 0x184E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184E44u;
label_184e44:
    // 0x184e44: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x184E44u;
    {
        const bool branch_taken_0x184e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184e44) {
            ctx->pc = 0x185034u;
            goto label_185034;
        }
    }
    ctx->pc = 0x184E4Cu;
    // 0x184e4c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184e50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184e50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184e54: 0x9085fb81  lbu         $a1, -0x47F($a0)
    ctx->pc = 0x184e54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x4FFB81u));
    // 0x184e58: 0x9063fb80  lbu         $v1, -0x480($v1)
    ctx->pc = 0x184e58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FFB80u));
    // 0x184e5c: 0x14650061  bne         $v1, $a1, . + 4 + (0x61 << 2)
    ctx->pc = 0x184E5Cu;
    {
        const bool branch_taken_0x184e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x184e5c) {
            ctx->pc = 0x184FE4u;
            goto label_184fe4;
        }
    }
    ctx->pc = 0x184E64u;
label_184e64:
    // 0x184e64: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184e68: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x184e68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x184e6c: 0x9067fb80  lbu         $a3, -0x480($v1)
    ctx->pc = 0x184e6cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x4FFB80u));
    // 0x184e70: 0x24c69a40  addiu       $a2, $a2, -0x65C0
    ctx->pc = 0x184e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941248));
    // 0x184e74: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x184e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184e78: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184e7c: 0x9065fb82  lbu         $a1, -0x47E($v1)
    ctx->pc = 0x184e7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x4FFB82u));
    // 0x184e80: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x184e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x184e84: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x184e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x184e88: 0x10a4003a  beq         $a1, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x184E88u;
    {
        const bool branch_taken_0x184e88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x184E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184E88u;
        // 0x184e8c: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184e88) {
            ctx->pc = 0x184F74u;
            goto label_184f74;
        }
    }
    ctx->pc = 0x184E90u;
    // 0x184e90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184e94: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x184E94u;
    {
        const bool branch_taken_0x184e94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x184e94) {
            ctx->pc = 0x184ECCu;
            goto label_184ecc;
        }
    }
    ctx->pc = 0x184E9Cu;
    // 0x184e9c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x184E9Cu;
    {
        const bool branch_taken_0x184e9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x184e9c) {
            ctx->pc = 0x184EACu;
            goto label_184eac;
        }
    }
    ctx->pc = 0x184EA4u;
    // 0x184ea4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x184EA4u;
    {
        const bool branch_taken_0x184ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184ea4) {
            ctx->pc = 0x184FDCu;
            goto label_184fdc;
        }
    }
    ctx->pc = 0x184EACu;
label_184eac:
    // 0x184eac: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184eb0: 0x10e40051  beq         $a3, $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x184EB0u;
    {
        const bool branch_taken_0x184eb0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        ctx->pc = 0x184EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184EB0u;
        // 0x184eb4: 0xa060fb83  sb          $zero, -0x47D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294966147), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184eb0) {
            ctx->pc = 0x184FF8u;
            goto label_184ff8;
        }
    }
    ctx->pc = 0x184EB8u;
label_184eb8:
    // 0x184eb8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184ebc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184ec0: 0x9084fb82  lbu         $a0, -0x47E($a0)
    ctx->pc = 0x184ec0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x4FFB82u));
    // 0x184ec4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x184ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x184ec8: 0xa064fb82  sb          $a0, -0x47E($v1)
    ctx->pc = 0x184ec8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB82u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB82u, _value); } while (0);
label_184ecc:
    // 0x184ecc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184ed0: 0x9063fb83  lbu         $v1, -0x47D($v1)
    ctx->pc = 0x184ed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FFB83u));
    // 0x184ed4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x184ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184ed8: 0x2034021  addu        $t0, $s0, $v1
    ctx->pc = 0x184ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x184edc: 0x95030000  lhu         $v1, 0x0($t0)
    ctx->pc = 0x184edcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x184ee0: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x184EE0u;
    {
        const bool branch_taken_0x184ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x184ee0) {
            ctx->pc = 0x185014u;
            goto label_185014;
        }
    }
    ctx->pc = 0x184EE8u;
label_184ee8:
    // 0x184ee8: 0x95040002  lhu         $a0, 0x2($t0)
    ctx->pc = 0x184ee8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x184eec: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x184eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x184ef0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184ef0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184ef4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184ef8: 0x3086000f  andi        $a2, $a0, 0xF
    ctx->pc = 0x184ef8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x184efc: 0x30c50001  andi        $a1, $a2, 0x1
    ctx->pc = 0x184efcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x184f00: 0x62043  sra         $a0, $a2, 1
    ctx->pc = 0x184f00u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 1));
    // 0x184f04: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x184f04u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184f08: 0x0  nop
    ctx->pc = 0x184f08u;
    // NOP
    // 0x184f0c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x184f0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x184f10: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x184f10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x184f14: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x184F14u;
    {
        const bool branch_taken_0x184f14 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x184F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184F14u;
        // 0x184f18: 0xe460fb8c  swc1        $f0, -0x474($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966156), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184f14) {
            ctx->pc = 0x184F24u;
            goto label_184f24;
        }
    }
    ctx->pc = 0x184F1Cu;
    // 0x184f1c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x184f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x184f20: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x184f20u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_184f24:
    // 0x184f24: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x184f24u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184f28: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x184f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x184f2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184f2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184f30: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x184f30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x184f34: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x184f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x184f38: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x184f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x184f3c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184f40: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184f40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184f44: 0xa460fb84  sh          $zero, -0x47C($v1)
    ctx->pc = 0x184f44u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFB84u, _value); } while (0);
    // 0x184f48: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184f4c: 0x9067fb82  lbu         $a3, -0x47E($v1)
    ctx->pc = 0x184f4cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x4FFB82u));
    // 0x184f50: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x184f50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x184f54: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184f58: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x184f58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x184f5c: 0xe4c0fb90  swc1        $f0, -0x470($a2)
    ctx->pc = 0x184f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFB90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB90u, _value); } while (0); }
    // 0x184f60: 0x95060000  lhu         $a2, 0x0($t0)
    ctx->pc = 0x184f60u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x184f64: 0xa4a6fb86  sh          $a2, -0x47A($a1)
    ctx->pc = 0x184f64u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFB86u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFB86u, _value); } while (0);
    // 0x184f68: 0x95050002  lhu         $a1, 0x2($t0)
    ctx->pc = 0x184f68u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x184f6c: 0xa485fb88  sh          $a1, -0x478($a0)
    ctx->pc = 0x184f6cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFB88u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFB88u, _value); } while (0);
    // 0x184f70: 0xa067fb82  sb          $a3, -0x47E($v1)
    ctx->pc = 0x184f70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4FFB82u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB82u, _value); } while (0);
label_184f74:
    // 0x184f74: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184f78: 0x9063f9cd  lbu         $v1, -0x633($v1)
    ctx->pc = 0x184f78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CDu));
    // 0x184f7c: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x184F7Cu;
    {
        const bool branch_taken_0x184f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x184f7c) {
            ctx->pc = 0x185034u;
            goto label_185034;
        }
    }
    ctx->pc = 0x184F84u;
    // 0x184f84: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184f88: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184f8c: 0x9484fb84  lhu         $a0, -0x47C($a0)
    ctx->pc = 0x184f8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x184f90: 0x9463fb86  lhu         $v1, -0x47A($v1)
    ctx->pc = 0x184f90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x184f94: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x184f94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x184f98: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x184F98u;
    {
        const bool branch_taken_0x184f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x184f98) {
            ctx->pc = 0x185024u;
            goto label_185024;
        }
    }
    ctx->pc = 0x184FA0u;
label_184fa0:
    // 0x184fa0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184fa4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184fa8: 0x9484fb84  lhu         $a0, -0x47C($a0)
    ctx->pc = 0x184fa8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x4FFB84u));
    // 0x184fac: 0x9463fb86  lhu         $v1, -0x47A($v1)
    ctx->pc = 0x184facu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x4FFB86u));
    // 0x184fb0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x184fb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x184fb4: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x184FB4u;
    {
        const bool branch_taken_0x184fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x184fb4) {
            ctx->pc = 0x185034u;
            goto label_185034;
        }
    }
    ctx->pc = 0x184FBCu;
    // 0x184fbc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184fc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x184fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184fc4: 0x9066fb83  lbu         $a2, -0x47D($v1)
    ctx->pc = 0x184fc4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x4FFB83u));
    // 0x184fc8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184fcc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184fd0: 0xa065fb82  sb          $a1, -0x47E($v1)
    ctx->pc = 0x184fd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFB82u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB82u, _value); } while (0);
    // 0x184fd4: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x184fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x184fd8: 0xa083fb83  sb          $v1, -0x47D($a0)
    ctx->pc = 0x184fd8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFB83u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB83u, _value); } while (0);
label_184fdc:
    // 0x184fdc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x184FDCu;
    {
        const bool branch_taken_0x184fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184FDCu;
        // 0x184fe0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184fdc) {
            ctx->pc = 0x185038u;
            goto label_185038;
        }
    }
    ctx->pc = 0x184FE4u;
label_184fe4:
    // 0x184fe4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184fe8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184fec: 0xa085fb80  sb          $a1, -0x480($a0)
    ctx->pc = 0x184fecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFB80u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB80u, _value); } while (0);
    // 0x184ff0: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x184FF0u;
    {
        const bool branch_taken_0x184ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184FF0u;
        // 0x184ff4: 0xa060fb82  sb          $zero, -0x47E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294966146), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184ff0) {
            ctx->pc = 0x184E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184e64;
        }
    }
    ctx->pc = 0x184FF8u;
label_184ff8:
    // 0x184ff8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x184FF8u;
    SET_GPR_U32(ctx, 31, 0x185000u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x184FF8u, 0x185000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185000u;
label_185000:
    // 0x185000: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x185000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185004: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185008: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x185008u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x18500c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x18500Cu;
    {
        const bool branch_taken_0x18500c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18500Cu;
        // 0x185010: 0xa064fb83  sb          $a0, -0x47D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294966147), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18500c) {
            ctx->pc = 0x184EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184eb8;
        }
    }
    ctx->pc = 0x185014u;
label_185014:
    // 0x185014: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185018: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x185018u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18501c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x18501Cu;
    {
        const bool branch_taken_0x18501c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18501Cu;
        // 0x185020: 0xa060fb83  sb          $zero, -0x47D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294966147), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18501c) {
            ctx->pc = 0x184EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184ee8;
        }
    }
    ctx->pc = 0x185024u;
label_185024:
    // 0x185024: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x185024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x185028: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18502c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x18502Cu;
    {
        const bool branch_taken_0x18502c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18502Cu;
        // 0x185030: 0xa464fb84  sh          $a0, -0x47C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294966148), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18502c) {
            ctx->pc = 0x184FA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184fa0;
        }
    }
    ctx->pc = 0x185034u;
label_185034:
    // 0x185034: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x185034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_185038:
    // 0x185038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18503c: 0x3e00008  jr          $ra
    ctx->pc = 0x18503Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18503Cu;
        // 0x185040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18503Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185044u;
    // 0x185044: 0x0  nop
    ctx->pc = 0x185044u;
    // NOP
    // 0x185048: 0x0  nop
    ctx->pc = 0x185048u;
    // NOP
    // 0x18504c: 0x0  nop
    ctx->pc = 0x18504cu;
    // NOP
    ctx->pc = 0x185050u;
}
