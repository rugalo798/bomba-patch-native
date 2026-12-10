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

// Function: sub_0026FA70
// Address: 0x26fa70 - 0x26fcc0
void sub_0026FA70_0x26fa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FA70_0x26fa70");
#endif

    switch (ctx->pc) {
        case 0x26fac0u: goto label_26fac0;
        case 0x26fad4u: goto label_26fad4;
        case 0x26fafcu: goto label_26fafc;
        case 0x26fb40u: goto label_26fb40;
        case 0x26fb68u: goto label_26fb68;
        case 0x26fbe0u: goto label_26fbe0;
        case 0x26fbf4u: goto label_26fbf4;
        case 0x26fc1cu: goto label_26fc1c;
        case 0x26fc48u: goto label_26fc48;
        case 0x26fc50u: goto label_26fc50;
        case 0x26fc58u: goto label_26fc58;
        case 0x26fc98u: goto label_26fc98;
        default: break;
    }

    ctx->pc = 0x26fa70u;

    // 0x26fa70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26fa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26fa74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26fa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26fa78: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x26fa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x26fa7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26fa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26fa80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x26fa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x26fa84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26fa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26fa88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26fa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26fa8c: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x26fa8cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x26fa90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26fa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26fa94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26fa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26fa98: 0x90432143  lbu         $v1, 0x2143($v0)
    ctx->pc = 0x26fa98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x26fa9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26faa0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26FAA0u;
    {
        const bool branch_taken_0x26faa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FAA0u;
        // 0x26faa4: 0x2673dfb0  addiu       $s3, $s3, -0x2050 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26faa0) {
            ctx->pc = 0x26FAB8u;
            goto label_26fab8;
        }
    }
    ctx->pc = 0x26FAA8u;
    // 0x26faa8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x26faa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x26faac: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x26FAACu;
    {
        const bool branch_taken_0x26faac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26faac) {
            ctx->pc = 0x26FAB8u;
            goto label_26fab8;
        }
    }
    ctx->pc = 0x26FAB4u;
    // 0x26fab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26fab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26fab8:
    // 0x26fab8: 0x4902b  sltu        $s2, $zero, $a0
    ctx->pc = 0x26fab8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x26fabc: 0x24140017  addiu       $s4, $zero, 0x17
    ctx->pc = 0x26fabcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_26fac0:
    // 0x26fac0: 0x8e710004  lw          $s1, 0x4($s3)
    ctx->pc = 0x26fac0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x26fac4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26fac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fac8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x26fac8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26facc: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x26FACCu;
    SET_GPR_U32(ctx, 31, 0x26FAD4u);
    ctx->pc = 0x26FAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FACCu;
    // 0x26fad0: 0x260501e0  addiu       $a1, $s0, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x26FACCu, 0x26FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FAD4u;
label_26fad4:
    // 0x26fad4: 0x9223002c  lbu         $v1, 0x2C($s1)
    ctx->pc = 0x26fad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x26fad8: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x26FAD8u;
    {
        const bool branch_taken_0x26fad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fad8) {
            ctx->pc = 0x26FC70u;
            goto label_26fc70;
        }
    }
    ctx->pc = 0x26FAE0u;
    // 0x26fae0: 0x12000063  beqz        $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x26FAE0u;
    {
        const bool branch_taken_0x26fae0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fae0) {
            ctx->pc = 0x26FC70u;
            goto label_26fc70;
        }
    }
    ctx->pc = 0x26FAE8u;
    // 0x26fae8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x26fae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26faec: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x26FAECu;
    {
        const bool branch_taken_0x26faec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26faec) {
            ctx->pc = 0x26FC70u;
            goto label_26fc70;
        }
    }
    ctx->pc = 0x26FAF4u;
    // 0x26faf4: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x26FAF4u;
    SET_GPR_U32(ctx, 31, 0x26FAFCu);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x26FAF4u, 0x26FAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FAFCu;
label_26fafc:
    // 0x26fafc: 0x5040003d  beql        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x26FAFCu;
    {
        const bool branch_taken_0x26fafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fafc) {
            ctx->pc = 0x26FB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26FAFCu;
            // 0x26fb00: 0xc6200038  lwc1        $f0, 0x38($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FBF4u;
            goto label_26fbf4;
        }
    }
    ctx->pc = 0x26FB04u;
    // 0x26fb04: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x26fb04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x26fb08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26fb0c: 0x10830034  beq         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x26FB0Cu;
    {
        const bool branch_taken_0x26fb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x26fb0c) {
            ctx->pc = 0x26FBE0u;
            goto label_26fbe0;
        }
    }
    ctx->pc = 0x26FB14u;
    // 0x26fb14: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x26fb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26fb18: 0x96230030  lhu         $v1, 0x30($s1)
    ctx->pc = 0x26fb18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x26fb1c: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x26fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x26fb20: 0x9227002d  lbu         $a3, 0x2D($s1)
    ctx->pc = 0x26fb20u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 45)));
    // 0x26fb24: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26fb24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26fb28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26fb2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26fb30: 0x8c45178c  lw          $a1, 0x178C($v0)
    ctx->pc = 0x26fb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x26fb34: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x26fb34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x26fb38: 0xc06bae4  jal         func_1AEB90
    ctx->pc = 0x26FB38u;
    SET_GPR_U32(ctx, 31, 0x26FB40u);
    ctx->pc = 0x26FB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FB38u;
    // 0x26fb3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEB90u, 0x26FB38u, 0x26FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FB40u;
label_26fb40:
    // 0x26fb40: 0xa60001f0  sh          $zero, 0x1F0($s0)
    ctx->pc = 0x26fb40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 496), (uint16_t)GPR_U32(ctx, 0));
    // 0x26fb44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26fb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fb48: 0xa220005c  sb          $zero, 0x5C($s1)
    ctx->pc = 0x26fb48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x26fb4c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x26fb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26fb50: 0x80a30009  lb          $v1, 0x9($a1)
    ctx->pc = 0x26fb50u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x26fb54: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x26fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x26fb58: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26fb5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26fb60: 0xc245510  jal         func_915440
    ctx->pc = 0x26FB60u;
    SET_GPR_U32(ctx, 31, 0x26FB68u);
    ctx->pc = 0x26FB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FB60u;
    // 0x26fb64: 0xaca20024  sw          $v0, 0x24($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x915440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x915440u, 0x26FB60u, 0x26FB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FB68u;
label_26fb68:
    // 0x26fb68: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x26fb68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26fb6c: 0x10a0003e  beqz        $a1, . + 4 + (0x3E << 2)
    ctx->pc = 0x26FB6Cu;
    {
        const bool branch_taken_0x26fb6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fb6c) {
            ctx->pc = 0x26FC68u;
            goto label_26fc68;
        }
    }
    ctx->pc = 0x26FB74u;
    // 0x26fb74: 0x90a4000d  lbu         $a0, 0xD($a1)
    ctx->pc = 0x26fb74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x26fb78: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x26fb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26fb7c: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x26fb7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x26fb80: 0x4267e  dsrl32      $a0, $a0, 25
    ctx->pc = 0x26fb80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 25));
    // 0x26fb84: 0x10830034  beq         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x26FB84u;
    {
        const bool branch_taken_0x26fb84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x26fb84) {
            ctx->pc = 0x26FC58u;
            goto label_26fc58;
        }
    }
    ctx->pc = 0x26FB8Cu;
    // 0x26fb8c: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x26fb8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x26fb90: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x26fb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x26fb94: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x26FB94u;
    {
        const bool branch_taken_0x26fb94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fb94) {
            ctx->pc = 0x26FC58u;
            goto label_26fc58;
        }
    }
    ctx->pc = 0x26FB9Cu;
    // 0x26fb9c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x26fb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26fba0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26FBA0u;
    {
        const bool branch_taken_0x26fba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26fba0) {
            ctx->pc = 0x26FBB0u;
            goto label_26fbb0;
        }
    }
    ctx->pc = 0x26FBA8u;
    // 0x26fba8: 0x1640002b  bnez        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x26FBA8u;
    {
        const bool branch_taken_0x26fba8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fba8) {
            ctx->pc = 0x26FC58u;
            goto label_26fc58;
        }
    }
    ctx->pc = 0x26FBB0u;
label_26fbb0:
    // 0x26fbb0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x26fbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x26fbb4: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x26FBB4u;
    {
        const bool branch_taken_0x26fbb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fbb4) {
            ctx->pc = 0x26FC68u;
            goto label_26fc68;
        }
    }
    ctx->pc = 0x26FBBCu;
    // 0x26fbbc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26fbc0: 0x90631914  lbu         $v1, 0x1914($v1)
    ctx->pc = 0x26fbc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571914u));
    // 0x26fbc4: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x26FBC4u;
    {
        const bool branch_taken_0x26fbc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fbc4) {
            ctx->pc = 0x26FC68u;
            goto label_26fc68;
        }
    }
    ctx->pc = 0x26FBCCu;
    // 0x26fbcc: 0x12400026  beqz        $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x26FBCCu;
    {
        const bool branch_taken_0x26fbcc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fbcc) {
            ctx->pc = 0x26FC68u;
            goto label_26fc68;
        }
    }
    ctx->pc = 0x26FBD4u;
    // 0x26fbd4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x26FBD4u;
    {
        const bool branch_taken_0x26fbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fbd4) {
            ctx->pc = 0x26FC58u;
            goto label_26fc58;
        }
    }
    ctx->pc = 0x26FBDCu;
    // 0x26fbdc: 0x0  nop
    ctx->pc = 0x26fbdcu;
    // NOP
label_26fbe0:
    // 0x26fbe0: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x26fbe0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x26fbe4: 0x1e80ffb6  bgtz        $s4, . + 4 + (-0x4A << 2)
    ctx->pc = 0x26FBE4u;
    {
        const bool branch_taken_0x26fbe4 = (GPR_S64(ctx, 20) > 0);
        ctx->pc = 0x26FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FBE4u;
        // 0x26fbe8: 0x26730240  addiu       $s3, $s3, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fbe4) {
            ctx->pc = 0x26FAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fac0;
        }
    }
    ctx->pc = 0x26FBECu;
    // 0x26fbec: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x26FBECu;
    {
        const bool branch_taken_0x26fbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fbec) {
            ctx->pc = 0x26FC98u;
            goto label_26fc98;
        }
    }
    ctx->pc = 0x26FBF4u;
label_26fbf4:
    // 0x26fbf4: 0x96230030  lhu         $v1, 0x30($s1)
    ctx->pc = 0x26fbf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x26fbf8: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x26fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x26fbfc: 0x9227002d  lbu         $a3, 0x2D($s1)
    ctx->pc = 0x26fbfcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 45)));
    // 0x26fc00: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26fc00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26fc04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26fc04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26fc08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26fc0c: 0x8c45178c  lw          $a1, 0x178C($v0)
    ctx->pc = 0x26fc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x26fc10: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x26fc10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x26fc14: 0xc06ba84  jal         func_1AEA10
    ctx->pc = 0x26FC14u;
    SET_GPR_U32(ctx, 31, 0x26FC1Cu);
    ctx->pc = 0x26FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FC14u;
    // 0x26fc18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEA10u, 0x26FC14u, 0x26FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FC1Cu;
label_26fc1c:
    // 0x26fc1c: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x26fc1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x26fc20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26fc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26fc24: 0x1083ffee  beq         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x26FC24u;
    {
        const bool branch_taken_0x26fc24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x26fc24) {
            ctx->pc = 0x26FBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fbe0;
        }
    }
    ctx->pc = 0x26FC2Cu;
    // 0x26fc2c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x26fc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26fc30: 0x80630003  lb          $v1, 0x3($v1)
    ctx->pc = 0x26fc30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x26fc34: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26FC34u;
    {
        const bool branch_taken_0x26fc34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fc34) {
            ctx->pc = 0x26FC48u;
            goto label_26fc48;
        }
    }
    ctx->pc = 0x26FC3Cu;
    // 0x26fc3c: 0x96630026  lhu         $v1, 0x26($s3)
    ctx->pc = 0x26fc3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x26fc40: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x26FC40u;
    {
        const bool branch_taken_0x26fc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC40u;
        // 0x26fc44: 0xa60301f0  sh          $v1, 0x1F0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 496), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc40) {
            ctx->pc = 0x26FB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fb68;
        }
    }
    ctx->pc = 0x26FC48u;
label_26fc48:
    // 0x26fc48: 0xc09bf34  jal         func_26FCD0
    ctx->pc = 0x26FC48u;
    SET_GPR_U32(ctx, 31, 0x26FC50u);
    ctx->pc = 0x26FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FC48u;
    // 0x26fc4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FCD0u, 0x26FC48u, 0x26FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FC50u;
label_26fc50:
    // 0x26fc50: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x26FC50u;
    {
        const bool branch_taken_0x26fc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fc50) {
            ctx->pc = 0x26FB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fb68;
        }
    }
    ctx->pc = 0x26FC58u;
label_26fc58:
    // 0x26fc58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26fc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26fc5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26FC5Cu;
    {
        const bool branch_taken_0x26fc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC5Cu;
        // 0x26fc60: 0xa20301f4  sb          $v1, 0x1F4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 500), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc5c) {
            ctx->pc = 0x26FC70u;
            goto label_26fc70;
        }
    }
    ctx->pc = 0x26FC64u;
    // 0x26fc64: 0x0  nop
    ctx->pc = 0x26fc64u;
    // NOP
label_26fc68:
    // 0x26fc68: 0xa20001f4  sb          $zero, 0x1F4($s0)
    ctx->pc = 0x26fc68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 500), (uint8_t)GPR_U32(ctx, 0));
    // 0x26fc6c: 0x0  nop
    ctx->pc = 0x26fc6cu;
    // NOP
label_26fc70:
    // 0x26fc70: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x26fc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26fc74: 0xe6200054  swc1        $f0, 0x54($s1)
    ctx->pc = 0x26fc74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x26fc78: 0x9223002d  lbu         $v1, 0x2D($s1)
    ctx->pc = 0x26fc78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 45)));
    // 0x26fc7c: 0xa223005a  sb          $v1, 0x5A($s1)
    ctx->pc = 0x26fc7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x26fc80: 0x96630026  lhu         $v1, 0x26($s3)
    ctx->pc = 0x26fc80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x26fc84: 0xa6230058  sh          $v1, 0x58($s1)
    ctx->pc = 0x26fc84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x26fc88: 0x96230030  lhu         $v1, 0x30($s1)
    ctx->pc = 0x26fc88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x26fc8c: 0xa6230052  sh          $v1, 0x52($s1)
    ctx->pc = 0x26fc8cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x26fc90: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x26FC90u;
    {
        const bool branch_taken_0x26fc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC90u;
        // 0x26fc94: 0xa220005d  sb          $zero, 0x5D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 93), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc90) {
            ctx->pc = 0x26FBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26fbe0;
        }
    }
    ctx->pc = 0x26FC98u;
label_26fc98:
    // 0x26fc98: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x26fc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26fc9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x26fc9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26fca0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26fca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26fca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26fca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26fca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26fca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26fcac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26fcacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x26FCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FCB0u;
        // 0x26fcb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FCB8u;
    // 0x26fcb8: 0x0  nop
    ctx->pc = 0x26fcb8u;
    // NOP
    // 0x26fcbc: 0x0  nop
    ctx->pc = 0x26fcbcu;
    // NOP
    ctx->pc = 0x26fcc0u;
}
