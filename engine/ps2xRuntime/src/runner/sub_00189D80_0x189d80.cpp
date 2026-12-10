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

// Function: sub_00189D80
// Address: 0x189d80 - 0x189f20
void sub_00189D80_0x189d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189D80_0x189d80");
#endif

    switch (ctx->pc) {
        case 0x189db0u: goto label_189db0;
        case 0x189df8u: goto label_189df8;
        case 0x189e30u: goto label_189e30;
        case 0x189e8cu: goto label_189e8c;
        case 0x189e94u: goto label_189e94;
        case 0x189e9cu: goto label_189e9c;
        case 0x189efcu: goto label_189efc;
        case 0x189f04u: goto label_189f04;
        default: break;
    }

    ctx->pc = 0x189d80u;

    // 0x189d80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x189d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x189d84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x189d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x189d88: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x189d88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189d8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x189d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x189d90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x189d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x189d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x189d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189d98: 0xc4800440  lwc1        $f0, 0x440($a0)
    ctx->pc = 0x189d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189d9c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x189d9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189da0: 0x45010058  bc1t        . + 4 + (0x58 << 2)
    ctx->pc = 0x189DA0u;
    {
        const bool branch_taken_0x189da0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x189DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DA0u;
        // 0x189da4: 0x26300440  addiu       $s0, $s1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189da0) {
            ctx->pc = 0x189F04u;
            goto label_189f04;
        }
    }
    ctx->pc = 0x189DA8u;
    // 0x189da8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x189DA8u;
    SET_GPR_U32(ctx, 31, 0x189DB0u);
    ctx->pc = 0x189DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189DA8u;
    // 0x189dac: 0x240401f4  addiu       $a0, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x189DA8u, 0x189DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189DB0u;
label_189db0:
    // 0x189db0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x189db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x189db4: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x189db4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x189db8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x189DB8u;
    {
        const bool branch_taken_0x189db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DB8u;
        // 0x189dbc: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189db8) {
            ctx->pc = 0x189DF8u;
            goto label_189df8;
        }
    }
    ctx->pc = 0x189DC0u;
    // 0x189dc0: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x189dc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x189dc4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x189dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x189dc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x189dc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x189dcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x189dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x189dd0: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x189dd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x189dd4: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x189dd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x189dd8: 0x286103e9  slti        $at, $v1, 0x3E9
    ctx->pc = 0x189dd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1001) ? 1 : 0);
    // 0x189ddc: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x189DDCu;
    {
        const bool branch_taken_0x189ddc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x189ddc) {
            ctx->pc = 0x189E28u;
            goto label_189e28;
        }
    }
    ctx->pc = 0x189DE4u;
    // 0x189de4: 0x240207d0  addiu       $v0, $zero, 0x7D0
    ctx->pc = 0x189de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x189de8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x189de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x189dec: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x189decu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x189df0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x189DF0u;
    {
        const bool branch_taken_0x189df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DF0u;
        // 0x189df4: 0xa2000006  sb          $zero, 0x6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189df0) {
            ctx->pc = 0x189E28u;
            goto label_189e28;
        }
    }
    ctx->pc = 0x189DF8u;
label_189df8:
    // 0x189df8: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x189df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x189dfc: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x189dfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x189e00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x189e00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x189e04: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x189e04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x189e08: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x189e08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x189e0c: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x189e0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x189e10: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x189E10u;
    {
        const bool branch_taken_0x189e10 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x189e10) {
            ctx->pc = 0x189E28u;
            goto label_189e28;
        }
    }
    ctx->pc = 0x189E18u;
    // 0x189e18: 0x21823  negu        $v1, $v0
    ctx->pc = 0x189e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x189e1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189e20: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x189e20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x189e24: 0xa2020006  sb          $v0, 0x6($s0)
    ctx->pc = 0x189e24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
label_189e28:
    // 0x189e28: 0xc071448  jal         func_1C5120
    ctx->pc = 0x189E28u;
    SET_GPR_U32(ctx, 31, 0x189E30u);
    ctx->pc = 0x189E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189E28u;
    // 0x189e2c: 0x24040238  addiu       $a0, $zero, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x189E28u, 0x189E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E30u;
label_189e30:
    // 0x189e30: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x189e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x189e34: 0x3c023da9  lui         $v0, 0x3DA9
    ctx->pc = 0x189e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15785 << 16));
    // 0x189e38: 0x3442fbe7  ori         $v0, $v0, 0xFBE7
    ctx->pc = 0x189e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64487);
    // 0x189e3c: 0x240300fa  addiu       $v1, $zero, 0xFA
    ctx->pc = 0x189e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x189e40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189e44: 0x240200aa  addiu       $v0, $zero, 0xAA
    ctx->pc = 0x189e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x189e48: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x189e48u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189e4c: 0xa3a2005f  sb          $v0, 0x5F($sp)
    ctx->pc = 0x189e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x189e50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x189e50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x189e54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x189e54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x189e58: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x189e58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x189e5c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x189e5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x189e60: 0x0  nop
    ctx->pc = 0x189e60u;
    // NOP
    // 0x189e64: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x189e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x189e68: 0xa3a2005c  sb          $v0, 0x5C($sp)
    ctx->pc = 0x189e68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 2));
    // 0x189e6c: 0xa3a2005d  sb          $v0, 0x5D($sp)
    ctx->pc = 0x189e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 2));
    // 0x189e70: 0xa3a2005e  sb          $v0, 0x5E($sp)
    ctx->pc = 0x189e70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 2));
    // 0x189e74: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x189e74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x189e78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x189E78u;
    {
        const bool branch_taken_0x189e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x189e78) {
            ctx->pc = 0x189E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189E78u;
            // 0x189e7c: 0x24042afa  addiu       $a0, $zero, 0x2AFA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11002));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189E94u;
            goto label_189e94;
        }
    }
    ctx->pc = 0x189E80u;
    // 0x189e80: 0x24042afa  addiu       $a0, $zero, 0x2AFA
    ctx->pc = 0x189e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11002));
    // 0x189e84: 0xc07139c  jal         func_1C4E70
    ctx->pc = 0x189E84u;
    SET_GPR_U32(ctx, 31, 0x189E8Cu);
    ctx->pc = 0x189E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189E84u;
    // 0x189e88: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E70u, 0x189E84u, 0x189E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E8Cu;
label_189e8c:
    // 0x189e8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x189E8Cu;
    {
        const bool branch_taken_0x189e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189E8Cu;
        // 0x189e90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189e8c) {
            ctx->pc = 0x189EA0u;
            goto label_189ea0;
        }
    }
    ctx->pc = 0x189E94u;
label_189e94:
    // 0x189e94: 0xc07139c  jal         func_1C4E70
    ctx->pc = 0x189E94u;
    SET_GPR_U32(ctx, 31, 0x189E9Cu);
    ctx->pc = 0x189E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189E94u;
    // 0x189e98: 0x24052afb  addiu       $a1, $zero, 0x2AFB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11003));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E70u, 0x189E94u, 0x189E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E9Cu;
label_189e9c:
    // 0x189e9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189ea0:
    // 0x189ea0: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x189ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x189ea4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x189ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x189ea8: 0x27a3005c  addiu       $v1, $sp, 0x5C
    ctx->pc = 0x189ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x189eac: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x189eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189eb0: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x189eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x189eb4: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x189eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189eb8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x189eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x189ebc: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x189ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189ec0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189ec0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189ec4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x189ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x189ec8: 0x24429d40  addiu       $v0, $v0, -0x62C0
    ctx->pc = 0x189ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942016));
    // 0x189ecc: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x189eccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x189ed0: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x189ed0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x189ed4: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x189ed4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x189ed8: 0xc622001c  lwc1        $f2, 0x1C($s1)
    ctx->pc = 0x189ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189edc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x189edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189ee0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x189ee0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x189ee4: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x189ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x189ee8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x189ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x189eec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x189eecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x189ef0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x189ef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x189ef4: 0xc072914  jal         func_1CA450
    ctx->pc = 0x189EF4u;
    SET_GPR_U32(ctx, 31, 0x189EFCu);
    ctx->pc = 0x189EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189EF4u;
    // 0x189ef8: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x189EF4u, 0x189EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EFCu;
label_189efc:
    // 0x189efc: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x189EFCu;
    SET_GPR_U32(ctx, 31, 0x189F04u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x189EFCu, 0x189F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F04u;
label_189f04:
    // 0x189f04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x189f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189f08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x189f08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189f0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189f10: 0x3e00008  jr          $ra
    ctx->pc = 0x189F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189F10u;
        // 0x189f14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189F18u;
    // 0x189f18: 0x0  nop
    ctx->pc = 0x189f18u;
    // NOP
    // 0x189f1c: 0x0  nop
    ctx->pc = 0x189f1cu;
    // NOP
    ctx->pc = 0x189f20u;
}
