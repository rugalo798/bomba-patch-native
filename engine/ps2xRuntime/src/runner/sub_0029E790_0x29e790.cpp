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

// Function: sub_0029E790
// Address: 0x29e790 - 0x29ea70
void sub_0029E790_0x29e790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E790_0x29e790");
#endif

    switch (ctx->pc) {
        case 0x29e7e0u: goto label_29e7e0;
        case 0x29e83cu: goto label_29e83c;
        case 0x29e858u: goto label_29e858;
        case 0x29e878u: goto label_29e878;
        case 0x29e8a8u: goto label_29e8a8;
        case 0x29e8c8u: goto label_29e8c8;
        case 0x29e8d0u: goto label_29e8d0;
        case 0x29e904u: goto label_29e904;
        case 0x29e92cu: goto label_29e92c;
        case 0x29e93cu: goto label_29e93c;
        case 0x29e954u: goto label_29e954;
        case 0x29e95cu: goto label_29e95c;
        case 0x29e964u: goto label_29e964;
        case 0x29e96cu: goto label_29e96c;
        case 0x29e974u: goto label_29e974;
        case 0x29e988u: goto label_29e988;
        case 0x29e990u: goto label_29e990;
        case 0x29e9a0u: goto label_29e9a0;
        case 0x29e9e0u: goto label_29e9e0;
        case 0x29e9ecu: goto label_29e9ec;
        case 0x29ea44u: goto label_29ea44;
        default: break;
    }

    ctx->pc = 0x29e790u;

    // 0x29e790: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x29e790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x29e794: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x29e794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x29e798: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x29e798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x29e79c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e7a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x29e7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x29e7a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29e7a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29e7a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x29e7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x29e7ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x29e7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x29e7b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x29e7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x29e7b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x29e7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x29e7b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29e7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29e7bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29e7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x29e7c0: 0xc4411720  lwc1        $f1, 0x1720($v0)
    ctx->pc = 0x29e7c0u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29e7c4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29e7c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29e7c8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x29E7C8u;
    {
        const bool branch_taken_0x29e7c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29E7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E7C8u;
        // 0x29e7cc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e7c8) {
            ctx->pc = 0x29E7E0u;
            goto label_29e7e0;
        }
    }
    ctx->pc = 0x29E7D0u;
    // 0x29e7d0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29e7d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29e7d4: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x29e7d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x29e7d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E7D8u;
    {
        const bool branch_taken_0x29e7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e7d8) {
            ctx->pc = 0x29E7F8u;
            goto label_29e7f8;
        }
    }
    ctx->pc = 0x29E7E0u;
label_29e7e0:
    // 0x29e7e0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29e7e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29e7e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29e7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x29e7e8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29e7e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29e7ec: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x29e7ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x29e7f0: 0x0  nop
    ctx->pc = 0x29e7f0u;
    // NOP
    // 0x29e7f4: 0x2c2b025  or          $s6, $s6, $v0
    ctx->pc = 0x29e7f4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
label_29e7f8:
    // 0x29e7f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e7fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e800: 0x8c452028  lw          $a1, 0x2028($v0)
    ctx->pc = 0x29e800u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C2028u));
    // 0x29e804: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29e804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29e808: 0xa0601f20  sb          $zero, 0x1F20($v1)
    ctx->pc = 0x29e808u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1F20u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1F20u, _value); } while (0);
    // 0x29e80c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x29e80cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e810: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e814: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e818: 0xac85202c  sw          $a1, 0x202C($a0)
    ctx->pc = 0x29e818u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C202Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C202Cu, _value); } while (0);
    // 0x29e81c: 0xac402024  sw          $zero, 0x2024($v0)
    ctx->pc = 0x29e81cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2024u, _value); } while (0);
    // 0x29e820: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e824: 0x8c421f6c  lw          $v0, 0x1F6C($v0)
    ctx->pc = 0x29e824u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C1F6Cu));
    // 0x29e828: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x29e828u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x29e82c: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x29E82Cu;
    {
        const bool branch_taken_0x29e82c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E82Cu;
        // 0x29e830: 0xac602028  sw          $zero, 0x2028($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e82c) {
            ctx->pc = 0x29E8C0u;
            goto label_29e8c0;
        }
    }
    ctx->pc = 0x29E834u;
    // 0x29e834: 0x3c14005c  lui         $s4, 0x5C
    ctx->pc = 0x29e834u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)92 << 16));
    // 0x29e838: 0x26941f20  addiu       $s4, $s4, 0x1F20
    ctx->pc = 0x29e838u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 7968));
label_29e83c:
    // 0x29e83c: 0x92920004  lbu         $s2, 0x4($s4)
    ctx->pc = 0x29e83cu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x29e840: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x29e840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x29e844: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x29e844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x29e848: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x29e848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29e84c: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x29E84Cu;
    {
        const bool branch_taken_0x29e84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E84Cu;
        // 0x29e850: 0x26900004  addiu       $s0, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e84c) {
            ctx->pc = 0x29E974u;
            goto label_29e974;
        }
    }
    ctx->pc = 0x29E854u;
    // 0x29e854: 0x0  nop
    ctx->pc = 0x29e854u;
    // NOP
label_29e858:
    // 0x29e858: 0x6400009  bltz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x29E858u;
    {
        const bool branch_taken_0x29e858 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x29e858) {
            ctx->pc = 0x29E880u;
            goto label_29e880;
        }
    }
    ctx->pc = 0x29E860u;
    // 0x29e860: 0x92110002  lbu         $s1, 0x2($s0)
    ctx->pc = 0x29e860u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x29e864: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x29e864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x29e868: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x29e868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x29e86c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x29e86cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29e870: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x29E870u;
    {
        const bool branch_taken_0x29e870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29e870) {
            ctx->pc = 0x29E9C8u;
            goto label_29e9c8;
        }
    }
    ctx->pc = 0x29E878u;
label_29e878:
    // 0x29e878: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x29e878u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e87c: 0x0  nop
    ctx->pc = 0x29e87cu;
    // NOP
label_29e880:
    // 0x29e880: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x29e880u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x29e884: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e888: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x29e888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x29e88c: 0x24631f20  addiu       $v1, $v1, 0x1F20
    ctx->pc = 0x29e88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7968));
    // 0x29e890: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x29e890u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x29e894: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29e894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x29e898: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x29e898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x29e89c: 0x1062005e  beq         $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x29E89Cu;
    {
        const bool branch_taken_0x29e89c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x29e89c) {
            ctx->pc = 0x29EA18u;
            goto label_29ea18;
        }
    }
    ctx->pc = 0x29E8A4u;
    // 0x29e8a4: 0x0  nop
    ctx->pc = 0x29e8a4u;
    // NOP
label_29e8a8:
    // 0x29e8a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e8ac: 0x8c421f6c  lw          $v0, 0x1F6C($v0)
    ctx->pc = 0x29e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C1F6Cu));
    // 0x29e8b0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x29e8b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x29e8b4: 0x55082a  slt         $at, $v0, $s5
    ctx->pc = 0x29e8b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x29e8b8: 0x1020ffe0  beqz        $at, . + 4 + (-0x20 << 2)
    ctx->pc = 0x29E8B8u;
    {
        const bool branch_taken_0x29e8b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E8B8u;
        // 0x29e8bc: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e8b8) {
            ctx->pc = 0x29E83Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e83c;
        }
    }
    ctx->pc = 0x29E8C0u;
label_29e8c0:
    // 0x29e8c0: 0xc0a7a9c  jal         func_29EA70
    ctx->pc = 0x29E8C0u;
    SET_GPR_U32(ctx, 31, 0x29E8C8u);
    ctx->pc = 0x29EA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29EA70u, 0x29E8C0u, 0x29E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8C8u;
label_29e8c8:
    // 0x29e8c8: 0xc0a7814  jal         func_29E050
    ctx->pc = 0x29E8C8u;
    SET_GPR_U32(ctx, 31, 0x29E8D0u);
    ctx->pc = 0x29E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E050u, 0x29E8C8u, 0x29E8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8D0u;
label_29e8d0:
    // 0x29e8d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e8d4: 0xc4622090  lwc1        $f2, 0x2090($v1)
    ctx->pc = 0x29e8d4u;
    { uint32_t bits = FAST_READ32(0x5C2090u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29e8d8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29e8d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29e8dc: 0x0  nop
    ctx->pc = 0x29e8dcu;
    // NOP
    // 0x29e8e0: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x29e8e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29e8e4: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x29E8E4u;
    {
        const bool branch_taken_0x29e8e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29e8e4) {
            ctx->pc = 0x29E93Cu;
            goto label_29e93c;
        }
    }
    ctx->pc = 0x29E8ECu;
    // 0x29e8ec: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x29e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x29e8f0: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x29e8f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x29e8f4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x29e8f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29e8f8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x29e8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e8fc: 0x4501004a  bc1t        . + 4 + (0x4A << 2)
    ctx->pc = 0x29E8FCu;
    {
        const bool branch_taken_0x29e8fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E8FCu;
        // 0x29e900: 0x4600131c  madd.s      $f12, $f2, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e8fc) {
            ctx->pc = 0x29EA28u;
            goto label_29ea28;
        }
    }
    ctx->pc = 0x29E904u;
label_29e904:
    // 0x29e904: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29e904u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29e908: 0x0  nop
    ctx->pc = 0x29e908u;
    // NOP
    // 0x29e90c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x29e90cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29e910: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x29E910u;
    {
        const bool branch_taken_0x29e910 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29e910) {
            ctx->pc = 0x29E934u;
            goto label_29e934;
        }
    }
    ctx->pc = 0x29E918u;
    // 0x29e918: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e91c: 0xc440208c  lwc1        $f0, 0x208C($v0)
    ctx->pc = 0x29e91cu;
    { uint32_t bits = FAST_READ32(0x5C208Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e920: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x29e920u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29e924: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29E924u;
    {
        const bool branch_taken_0x29e924 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29e924) {
            ctx->pc = 0x29E934u;
            goto label_29e934;
        }
    }
    ctx->pc = 0x29E92Cu;
label_29e92c:
    // 0x29e92c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e930: 0xac402090  sw          $zero, 0x2090($v0)
    ctx->pc = 0x29e930u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2090u, _value); } while (0);
label_29e934:
    // 0x29e934: 0xc0a7818  jal         func_29E060
    ctx->pc = 0x29E934u;
    SET_GPR_U32(ctx, 31, 0x29E93Cu);
    ctx->pc = 0x29E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E060u, 0x29E934u, 0x29E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E93Cu;
label_29e93c:
    // 0x29e93c: 0x16c00041  bnez        $s6, . + 4 + (0x41 << 2)
    ctx->pc = 0x29E93Cu;
    {
        const bool branch_taken_0x29e93c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x29e93c) {
            ctx->pc = 0x29EA44u;
            goto label_29ea44;
        }
    }
    ctx->pc = 0x29E944u;
    // 0x29e944: 0x1260003f  beqz        $s3, . + 4 + (0x3F << 2)
    ctx->pc = 0x29E944u;
    {
        const bool branch_taken_0x29e944 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e944) {
            ctx->pc = 0x29EA44u;
            goto label_29ea44;
        }
    }
    ctx->pc = 0x29E94Cu;
    // 0x29e94c: 0xc0a4d70  jal         func_2935C0
    ctx->pc = 0x29E94Cu;
    SET_GPR_U32(ctx, 31, 0x29E954u);
    ctx->pc = 0x2935C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2935C0u, 0x29E94Cu, 0x29E954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E954u;
label_29e954:
    // 0x29e954: 0xc0a6ea8  jal         func_29BAA0
    ctx->pc = 0x29E954u;
    SET_GPR_U32(ctx, 31, 0x29E95Cu);
    ctx->pc = 0x29BAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BAA0u, 0x29E954u, 0x29E95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E95Cu;
label_29e95c:
    // 0x29e95c: 0xc0a54c0  jal         func_295300
    ctx->pc = 0x29E95Cu;
    SET_GPR_U32(ctx, 31, 0x29E964u);
    ctx->pc = 0x295300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295300u, 0x29E95Cu, 0x29E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E964u;
label_29e964:
    // 0x29e964: 0xc0a54b4  jal         func_2952D0
    ctx->pc = 0x29E964u;
    SET_GPR_U32(ctx, 31, 0x29E96Cu);
    ctx->pc = 0x2952D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2952D0u, 0x29E964u, 0x29E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E96Cu;
label_29e96c:
    // 0x29e96c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x29E96Cu;
    {
        const bool branch_taken_0x29e96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E96Cu;
        // 0x29e970: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e96c) {
            ctx->pc = 0x29EA48u;
            goto label_29ea48;
        }
    }
    ctx->pc = 0x29E974u;
label_29e974:
    // 0x29e974: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e978: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x29e978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x29e97c: 0x24421f20  addiu       $v0, $v0, 0x1F20
    ctx->pc = 0x29e97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
    // 0x29e980: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x29e980u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x29e984: 0x0  nop
    ctx->pc = 0x29e984u;
    // NOP
label_29e988:
    // 0x29e988: 0xc0a7e58  jal         func_29F960
    ctx->pc = 0x29E988u;
    SET_GPR_U32(ctx, 31, 0x29E990u);
    ctx->pc = 0x29E98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E988u;
    // 0x29e98c: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29F960u, 0x29E988u, 0x29E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E990u;
label_29e990:
    // 0x29e990: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E990u;
    {
        const bool branch_taken_0x29e990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29e990) {
            ctx->pc = 0x29E9A0u;
            goto label_29e9a0;
        }
    }
    ctx->pc = 0x29E998u;
    // 0x29e998: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x29E998u;
    {
        const bool branch_taken_0x29e998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E998u;
        // 0x29e99c: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e998) {
            ctx->pc = 0x29E858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e858;
        }
    }
    ctx->pc = 0x29E9A0u;
label_29e9a0:
    // 0x29e9a0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x29e9a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x29e9a4: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x29e9a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x29e9a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x29e9a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x29e9ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x29e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29e9b0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x29e9b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29e9b4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x29E9B4u;
    {
        const bool branch_taken_0x29e9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E9B4u;
        // 0x29e9b8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e9b4) {
            ctx->pc = 0x29E988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e988;
        }
    }
    ctx->pc = 0x29E9BCu;
    // 0x29e9bc: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x29E9BCu;
    {
        const bool branch_taken_0x29e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e9bc) {
            ctx->pc = 0x29E858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e858;
        }
    }
    ctx->pc = 0x29E9C4u;
    // 0x29e9c4: 0x0  nop
    ctx->pc = 0x29e9c4u;
    // NOP
label_29e9c8:
    // 0x29e9c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e9cc: 0x24421f20  addiu       $v0, $v0, 0x1F20
    ctx->pc = 0x29e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
    // 0x29e9d0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x29e9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x29e9d4: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x29e9d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x29e9d8: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x29e9d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x29e9dc: 0x0  nop
    ctx->pc = 0x29e9dcu;
    // NOP
label_29e9e0:
    // 0x29e9e0: 0xc66c00b4  lwc1        $f12, 0xB4($s3)
    ctx->pc = 0x29e9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29e9e4: 0xc0a7b50  jal         func_29ED40
    ctx->pc = 0x29E9E4u;
    SET_GPR_U32(ctx, 31, 0x29E9ECu);
    ctx->pc = 0x29E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E9E4u;
    // 0x29e9e8: 0x924400a0  lbu         $a0, 0xA0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29ED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29ED40u, 0x29E9E4u, 0x29E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E9ECu;
label_29e9ec:
    // 0x29e9ec: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x29e9ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x29e9f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x29e9f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x29e9f4: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x29e9f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x29e9f8: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x29e9f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x29e9fc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x29e9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29ea00: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x29ea00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29ea04: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x29EA04u;
    {
        const bool branch_taken_0x29ea04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EA04u;
        // 0x29ea08: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ea04) {
            ctx->pc = 0x29E9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e9e0;
        }
    }
    ctx->pc = 0x29EA0Cu;
    // 0x29ea0c: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x29EA0Cu;
    {
        const bool branch_taken_0x29ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ea0c) {
            ctx->pc = 0x29E878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e878;
        }
    }
    ctx->pc = 0x29EA14u;
    // 0x29ea14: 0x0  nop
    ctx->pc = 0x29ea14u;
    // NOP
label_29ea18:
    // 0x29ea18: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x29ea18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x29ea1c: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x29EA1Cu;
    {
        const bool branch_taken_0x29ea1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EA1Cu;
        // 0x29ea20: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ea1c) {
            ctx->pc = 0x29E8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e8a8;
        }
    }
    ctx->pc = 0x29EA24u;
    // 0x29ea24: 0x0  nop
    ctx->pc = 0x29ea24u;
    // NOP
label_29ea28:
    // 0x29ea28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ea28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ea2c: 0xc440208c  lwc1        $f0, 0x208C($v0)
    ctx->pc = 0x29ea2cu;
    { uint32_t bits = FAST_READ32(0x5C208Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ea30: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x29ea30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ea34: 0x4501ffbd  bc1t        . + 4 + (-0x43 << 2)
    ctx->pc = 0x29EA34u;
    {
        const bool branch_taken_0x29ea34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ea34) {
            ctx->pc = 0x29E92Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e92c;
        }
    }
    ctx->pc = 0x29EA3Cu;
    // 0x29ea3c: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x29EA3Cu;
    {
        const bool branch_taken_0x29ea3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ea3c) {
            ctx->pc = 0x29E904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e904;
        }
    }
    ctx->pc = 0x29EA44u;
label_29ea44:
    // 0x29ea44: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x29ea44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_29ea48:
    // 0x29ea48: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x29ea48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29ea4c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x29ea4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29ea50: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x29ea50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29ea54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x29ea54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29ea58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29ea58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29ea5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29ea5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29ea60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29ea60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ea64: 0x3e00008  jr          $ra
    ctx->pc = 0x29EA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EA64u;
        // 0x29ea68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29EA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29EA6Cu;
    // 0x29ea6c: 0x0  nop
    ctx->pc = 0x29ea6cu;
    // NOP
    ctx->pc = 0x29ea70u;
}
