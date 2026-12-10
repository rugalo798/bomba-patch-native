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

// Function: sub_0029CB40
// Address: 0x29cb40 - 0x29ce00
void sub_0029CB40_0x29cb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CB40_0x29cb40");
#endif

    switch (ctx->pc) {
        case 0x29cb98u: goto label_29cb98;
        case 0x29cba0u: goto label_29cba0;
        case 0x29cba8u: goto label_29cba8;
        case 0x29cbb4u: goto label_29cbb4;
        case 0x29cbc8u: goto label_29cbc8;
        case 0x29cbfcu: goto label_29cbfc;
        case 0x29cc08u: goto label_29cc08;
        case 0x29cc38u: goto label_29cc38;
        case 0x29cc4cu: goto label_29cc4c;
        case 0x29cc80u: goto label_29cc80;
        case 0x29cc88u: goto label_29cc88;
        case 0x29cc90u: goto label_29cc90;
        case 0x29ccdcu: goto label_29ccdc;
        case 0x29cce4u: goto label_29cce4;
        case 0x29ccf0u: goto label_29ccf0;
        case 0x29cd08u: goto label_29cd08;
        case 0x29cd10u: goto label_29cd10;
        case 0x29cd6cu: goto label_29cd6c;
        case 0x29cd74u: goto label_29cd74;
        case 0x29cd7cu: goto label_29cd7c;
        case 0x29cd9cu: goto label_29cd9c;
        case 0x29cda4u: goto label_29cda4;
        case 0x29cdb4u: goto label_29cdb4;
        case 0x29cdc0u: goto label_29cdc0;
        case 0x29cdccu: goto label_29cdcc;
        case 0x29cdd8u: goto label_29cdd8;
        case 0x29cde0u: goto label_29cde0;
        default: break;
    }

    ctx->pc = 0x29cb40u;

    // 0x29cb40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29cb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29cb44: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cb48: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x29cb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x29cb4c: 0x2403fbff  addiu       $v1, $zero, -0x401
    ctx->pc = 0x29cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x29cb50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x29cb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x29cb54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x29cb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x29cb58: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x29cb58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x29cb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x29cb60: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x29cb60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29cb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29cb68: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29cb68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29cb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x29cb70: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x29cb70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cb74: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x29cb74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29cb78: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cb7c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x29cb7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x29cb80: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29cb80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29cb84: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29cb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29cb88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29CB88u;
    {
        const bool branch_taken_0x29cb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CB88u;
        // 0x29cb8c: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cb88) {
            ctx->pc = 0x29CBA0u;
            goto label_29cba0;
        }
    }
    ctx->pc = 0x29CB90u;
    // 0x29cb90: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29CB90u;
    SET_GPR_U32(ctx, 31, 0x29CB98u);
    ctx->pc = 0x29CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CB90u;
    // 0x29cb94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29CB90u, 0x29CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CB98u;
label_29cb98:
    // 0x29cb98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29CB98u;
    {
        const bool branch_taken_0x29cb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CB98u;
        // 0x29cb9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cb98) {
            ctx->pc = 0x29CBACu;
            goto label_29cbac;
        }
    }
    ctx->pc = 0x29CBA0u;
label_29cba0:
    // 0x29cba0: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29CBA0u;
    SET_GPR_U32(ctx, 31, 0x29CBA8u);
    ctx->pc = 0x29CBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CBA0u;
    // 0x29cba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29CBA0u, 0x29CBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CBA8u;
label_29cba8:
    // 0x29cba8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29cba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_29cbac:
    // 0x29cbac: 0xc0a784c  jal         func_29E130
    ctx->pc = 0x29CBACu;
    SET_GPR_U32(ctx, 31, 0x29CBB4u);
    ctx->pc = 0x29E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E130u, 0x29CBACu, 0x29CBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CBB4u;
label_29cbb4:
    // 0x29cbb4: 0x6020004  bltzl       $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29CBB4u;
    {
        const bool branch_taken_0x29cbb4 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x29cbb4) {
            ctx->pc = 0x29CBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29CBB4u;
            // 0x29cbb8: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29CBC8u;
            goto label_29cbc8;
        }
    }
    ctx->pc = 0x29CBBCu;
    // 0x29cbbc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x29cbbcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29cbc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29CBC0u;
    {
        const bool branch_taken_0x29cbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CBC0u;
        // 0x29cbc4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cbc0) {
            ctx->pc = 0x29CBE0u;
            goto label_29cbe0;
        }
    }
    ctx->pc = 0x29CBC8u;
label_29cbc8:
    // 0x29cbc8: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x29cbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x29cbcc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x29cbccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x29cbd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29cbd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29cbd4: 0x0  nop
    ctx->pc = 0x29cbd4u;
    // NOP
    // 0x29cbd8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x29cbd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29cbdc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x29cbdcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_29cbe0:
    // 0x29cbe0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29cbe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29cbe4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cbe8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cbec: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x29cbecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29cbf0: 0xac401934  sw          $zero, 0x1934($v0)
    ctx->pc = 0x29cbf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1934u, _value); } while (0);
    // 0x29cbf4: 0x4501006b  bc1t        . + 4 + (0x6B << 2)
    ctx->pc = 0x29CBF4u;
    {
        const bool branch_taken_0x29cbf4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CBF4u;
        // 0x29cbf8: 0xe4611938  swc1        $f1, 0x1938($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cbf4) {
            ctx->pc = 0x29CDA4u;
            goto label_29cda4;
        }
    }
    ctx->pc = 0x29CBFCu;
label_29cbfc:
    // 0x29cbfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29cbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cc00: 0xc0a7380  jal         func_29CE00
    ctx->pc = 0x29CC00u;
    SET_GPR_U32(ctx, 31, 0x29CC08u);
    ctx->pc = 0x29CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CC00u;
    // 0x29cc04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CE00u, 0x29CC00u, 0x29CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CC08u;
label_29cc08:
    // 0x29cc08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cc0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x29cc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29cc10: 0xa0511735  sb          $s1, 0x1735($v0)
    ctx->pc = 0x29cc10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x5C1735u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1735u, _value); } while (0);
    // 0x29cc14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29cc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29cc18: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cc1c: 0xa0431733  sb          $v1, 0x1733($v0)
    ctx->pc = 0x29cc1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C1733u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1733u, _value); } while (0);
    // 0x29cc20: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cc24: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cc28: 0x904213dc  lbu         $v0, 0x13DC($v0)
    ctx->pc = 0x29cc28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13DCu));
    // 0x29cc2c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x29cc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x29cc30: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x29CC30u;
    {
        const bool branch_taken_0x29cc30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CC30u;
        // 0x29cc34: 0xa0641734  sb          $a0, 0x1734($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5940), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cc30) {
            ctx->pc = 0x29CDB4u;
            goto label_29cdb4;
        }
    }
    ctx->pc = 0x29CC38u;
label_29cc38:
    // 0x29cc38: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cc3c: 0x904213dc  lbu         $v0, 0x13DC($v0)
    ctx->pc = 0x29cc3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13DCu));
    // 0x29cc40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29cc40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29cc44: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x29CC44u;
    {
        const bool branch_taken_0x29cc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cc44) {
            ctx->pc = 0x29CDCCu;
            goto label_29cdcc;
        }
    }
    ctx->pc = 0x29CC4Cu;
label_29cc4c:
    // 0x29cc4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cc50: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cc54: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x29cc54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29cc58: 0xac6017f4  sw          $zero, 0x17F4($v1)
    ctx->pc = 0x29cc58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C17F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C17F4u, _value); } while (0);
    // 0x29cc5c: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x29cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x29cc60: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cc64: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x29cc64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x29cc68: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29cc68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29cc6c: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29cc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29cc70: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29CC70u;
    {
        const bool branch_taken_0x29cc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cc70) {
            ctx->pc = 0x29CC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29CC70u;
            // 0x29cc74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29CC88u;
            goto label_29cc88;
        }
    }
    ctx->pc = 0x29CC78u;
    // 0x29cc78: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29CC78u;
    SET_GPR_U32(ctx, 31, 0x29CC80u);
    ctx->pc = 0x29CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CC78u;
    // 0x29cc7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29CC78u, 0x29CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CC80u;
label_29cc80:
    // 0x29cc80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29CC80u;
    {
        const bool branch_taken_0x29cc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cc80) {
            ctx->pc = 0x29CC90u;
            goto label_29cc90;
        }
    }
    ctx->pc = 0x29CC88u;
label_29cc88:
    // 0x29cc88: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29CC88u;
    SET_GPR_U32(ctx, 31, 0x29CC90u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29CC88u, 0x29CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CC90u;
label_29cc90:
    // 0x29cc90: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cc94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cc98: 0xac601720  sw          $zero, 0x1720($v1)
    ctx->pc = 0x29cc98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1720u, _value); } while (0);
    // 0x29cc9c: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x29cc9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x29cca0: 0xa0401b30  sb          $zero, 0x1B30($v0)
    ctx->pc = 0x29cca0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B30u, _value); } while (0);
    // 0x29cca4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cca8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ccac: 0xa0601b31  sb          $zero, 0x1B31($v1)
    ctx->pc = 0x29ccacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B31u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B31u, _value); } while (0);
    // 0x29ccb0: 0xa0401b32  sb          $zero, 0x1B32($v0)
    ctx->pc = 0x29ccb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B32u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B32u, _value); } while (0);
    // 0x29ccb4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ccb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ccb8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ccbc: 0xa0601b33  sb          $zero, 0x1B33($v1)
    ctx->pc = 0x29ccbcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B33u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B33u, _value); } while (0);
    // 0x29ccc0: 0xac401ba0  sw          $zero, 0x1BA0($v0)
    ctx->pc = 0x29ccc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1BA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1BA0u, _value); } while (0);
    // 0x29ccc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ccc8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cccc: 0xac601c08  sw          $zero, 0x1C08($v1)
    ctx->pc = 0x29ccccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C08u, _value); } while (0);
    // 0x29ccd0: 0x2610dfb0  addiu       $s0, $s0, -0x2050
    ctx->pc = 0x29ccd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
    // 0x29ccd4: 0xac4013e0  sw          $zero, 0x13E0($v0)
    ctx->pc = 0x29ccd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13E0u, _value); } while (0);
    // 0x29ccd8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x29ccd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29ccdc:
    // 0x29ccdc: 0xc07fc28  jal         func_1FF0A0
    ctx->pc = 0x29CCDCu;
    SET_GPR_U32(ctx, 31, 0x29CCE4u);
    ctx->pc = 0x29CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CCDCu;
    // 0x29cce0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0A0u, 0x29CCDCu, 0x29CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CCE4u;
label_29cce4:
    // 0x29cce4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x29cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x29cce8: 0xc06ac3c  jal         func_1AB0F0
    ctx->pc = 0x29CCE8u;
    SET_GPR_U32(ctx, 31, 0x29CCF0u);
    ctx->pc = 0x29CCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CCE8u;
    // 0x29ccec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB0F0u, 0x29CCE8u, 0x29CCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CCF0u;
label_29ccf0:
    // 0x29ccf0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x29ccf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x29ccf4: 0x2a220017  slti        $v0, $s1, 0x17
    ctx->pc = 0x29ccf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x29ccf8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x29CCF8u;
    {
        const bool branch_taken_0x29ccf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CCF8u;
        // 0x29ccfc: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ccf8) {
            ctx->pc = 0x29CCDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29ccdc;
        }
    }
    ctx->pc = 0x29CD00u;
    // 0x29cd00: 0xc0a9a78  jal         func_2A69E0
    ctx->pc = 0x29CD00u;
    SET_GPR_U32(ctx, 31, 0x29CD08u);
    ctx->pc = 0x2A69E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A69E0u, 0x29CD00u, 0x29CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CD08u;
label_29cd08:
    // 0x29cd08: 0xc09bda4  jal         func_26F690
    ctx->pc = 0x29CD08u;
    SET_GPR_U32(ctx, 31, 0x29CD10u);
    ctx->pc = 0x26F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F690u, 0x29CD08u, 0x29CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CD10u;
label_29cd10:
    // 0x29cd10: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cd10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cd14: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cd14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cd18: 0xa4401700  sh          $zero, 0x1700($v0)
    ctx->pc = 0x29cd18u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1700u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1700u, _value); } while (0);
    // 0x29cd1c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cd20: 0xa4601702  sh          $zero, 0x1702($v1)
    ctx->pc = 0x29cd20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1702u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1702u, _value); } while (0);
    // 0x29cd24: 0xac401710  sw          $zero, 0x1710($v0)
    ctx->pc = 0x29cd24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1710u, _value); } while (0);
    // 0x29cd28: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cd28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cd2c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cd30: 0xac601714  sw          $zero, 0x1714($v1)
    ctx->pc = 0x29cd30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1714u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1714u, _value); } while (0);
    // 0x29cd34: 0xac401718  sw          $zero, 0x1718($v0)
    ctx->pc = 0x29cd34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1718u, _value); } while (0);
    // 0x29cd38: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cd38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cd3c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cd40: 0xac60171c  sw          $zero, 0x171C($v1)
    ctx->pc = 0x29cd40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C171Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C171Cu, _value); } while (0);
    // 0x29cd44: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x29cd44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29cd48: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x29cd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x29cd4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cd50: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x29cd50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x29cd54: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29cd54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29cd58: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29cd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29cd5c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29CD5Cu;
    {
        const bool branch_taken_0x29cd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cd5c) {
            ctx->pc = 0x29CD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29CD5Cu;
            // 0x29cd60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29CD74u;
            goto label_29cd74;
        }
    }
    ctx->pc = 0x29CD64u;
    // 0x29cd64: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29CD64u;
    SET_GPR_U32(ctx, 31, 0x29CD6Cu);
    ctx->pc = 0x29CD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CD64u;
    // 0x29cd68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29CD64u, 0x29CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CD6Cu;
label_29cd6c:
    // 0x29cd6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29CD6Cu;
    {
        const bool branch_taken_0x29cd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cd6c) {
            ctx->pc = 0x29CD7Cu;
            goto label_29cd7c;
        }
    }
    ctx->pc = 0x29CD74u;
label_29cd74:
    // 0x29cd74: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29CD74u;
    SET_GPR_U32(ctx, 31, 0x29CD7Cu);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29CD74u, 0x29CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CD7Cu;
label_29cd7c:
    // 0x29cd7c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cd80: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x29cd80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x29cd84: 0xac4013a4  sw          $zero, 0x13A4($v0)
    ctx->pc = 0x29cd84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A4u, _value); } while (0);
    // 0x29cd88: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29cd88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29cd8c: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x29cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x29cd90: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x29cd90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x29cd94: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x29CD94u;
    SET_GPR_U32(ctx, 31, 0x29CD9Cu);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x29CD94u, 0x29CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CD9Cu;
label_29cd9c:
    // 0x29cd9c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x29CD9Cu;
    {
        const bool branch_taken_0x29cd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CD9Cu;
        // 0x29cda0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cd9c) {
            ctx->pc = 0x29CDE0u;
            goto label_29cde0;
        }
    }
    ctx->pc = 0x29CDA4u;
label_29cda4:
    // 0x29cda4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29cda4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29cda8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cdac: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x29CDACu;
    {
        const bool branch_taken_0x29cdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDACu;
        // 0x29cdb0: 0xac431938  sw          $v1, 0x1938($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6456), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cdac) {
            ctx->pc = 0x29CBFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29cbfc;
        }
    }
    ctx->pc = 0x29CDB4u;
label_29cdb4:
    // 0x29cdb4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29cdb8: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x29CDB8u;
    SET_GPR_U32(ctx, 31, 0x29CDC0u);
    ctx->pc = 0x29CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CDB8u;
    // 0x29cdbc: 0x904413b2  lbu         $a0, 0x13B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5042)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x29CDB8u, 0x29CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CDC0u;
label_29cdc0:
    // 0x29cdc0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29cdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29cdc4: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x29CDC4u;
    {
        const bool branch_taken_0x29cdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDC4u;
        // 0x29cdc8: 0xa4621430  sh          $v0, 0x1430($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 5168), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cdc4) {
            ctx->pc = 0x29CC38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29cc38;
        }
    }
    ctx->pc = 0x29CDCCu;
label_29cdcc:
    // 0x29cdcc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x29cdccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29cdd0: 0xc0a7604  jal         func_29D810
    ctx->pc = 0x29CDD0u;
    SET_GPR_U32(ctx, 31, 0x29CDD8u);
    ctx->pc = 0x29D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D810u, 0x29CDD0u, 0x29CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CDD8u;
label_29cdd8:
    // 0x29cdd8: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x29CDD8u;
    {
        const bool branch_taken_0x29cdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cdd8) {
            ctx->pc = 0x29CC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29cc4c;
        }
    }
    ctx->pc = 0x29CDE0u;
label_29cde0:
    // 0x29cde0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x29cde0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29cde4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x29cde4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29cde8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29cde8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29cdec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29cdecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29cdf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29cdf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29cdf4: 0x3e00008  jr          $ra
    ctx->pc = 0x29CDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDF4u;
        // 0x29cdf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CDFCu;
    // 0x29cdfc: 0x0  nop
    ctx->pc = 0x29cdfcu;
    // NOP
    ctx->pc = 0x29ce00u;
}
