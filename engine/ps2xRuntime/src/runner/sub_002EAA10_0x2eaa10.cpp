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

// Function: sub_002EAA10
// Address: 0x2eaa10 - 0x2eab90
void sub_002EAA10_0x2eaa10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EAA10_0x2eaa10");
#endif

    switch (ctx->pc) {
        case 0x2eaa28u: goto label_2eaa28;
        case 0x2eaa3cu: goto label_2eaa3c;
        case 0x2eaa84u: goto label_2eaa84;
        case 0x2eaa98u: goto label_2eaa98;
        case 0x2eab20u: goto label_2eab20;
        case 0x2eab34u: goto label_2eab34;
        case 0x2eab40u: goto label_2eab40;
        case 0x2eab48u: goto label_2eab48;
        case 0x2eab54u: goto label_2eab54;
        case 0x2eab5cu: goto label_2eab5c;
        case 0x2eab6cu: goto label_2eab6c;
        default: break;
    }

    ctx->pc = 0x2eaa10u;

    // 0x2eaa10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eaa10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eaa14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2eaa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eaa18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eaa18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2eaa1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eaa1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eaa20: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EAA20u;
    SET_GPR_U32(ctx, 31, 0x2EAA28u);
    ctx->pc = 0x2EAA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAA20u;
    // 0x2eaa24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EAA20u, 0x2EAA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAA28u;
label_2eaa28:
    // 0x2eaa28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2eaa28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2eaa2c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2eaa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2eaa30: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2EAA30u;
    {
        const bool branch_taken_0x2eaa30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eaa30) {
            ctx->pc = 0x2EAB54u;
            goto label_2eab54;
        }
    }
    ctx->pc = 0x2EAA38u;
    // 0x2eaa38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2eaa38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eaa3c:
    // 0x2eaa3c: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x2EAA3Cu;
    {
        const bool branch_taken_0x2eaa3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eaa3c) {
            ctx->pc = 0x2EAA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAA3Cu;
            // 0x2eaa40: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAB70u;
            goto label_2eab70;
        }
    }
    ctx->pc = 0x2EAA44u;
    // 0x2eaa44: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eaa44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eaa48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2eaa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eaa4c: 0x9044f753  lbu         $a0, -0x8AD($v0)
    ctx->pc = 0x2eaa4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7F753u));
    // 0x2eaa50: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EAA50u;
    {
        const bool branch_taken_0x2eaa50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eaa50) {
            ctx->pc = 0x2EAA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAA50u;
            // 0x2eaa54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAA64u;
            goto label_2eaa64;
        }
    }
    ctx->pc = 0x2EAA58u;
    // 0x2eaa58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2eaa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2eaa5c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2eaa5cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2eaa60: 0x2010  mfhi        $a0
    ctx->pc = 0x2eaa60u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2eaa64:
    // 0x2eaa64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2eaa64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2eaa68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2eaa68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2eaa6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2eaa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2eaa70: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2eaa70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2eaa74: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2eaa74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2eaa78: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2eaa78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eaa7c: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EAA7Cu;
    SET_GPR_U32(ctx, 31, 0x2EAA84u);
    ctx->pc = 0x2EAA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAA7Cu;
    // 0x2eaa80: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EAA7Cu, 0x2EAA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAA84u;
label_2eaa84:
    // 0x2eaa84: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2eaa84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2eaa88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eaa88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eaa8c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2eaa8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2eaa90: 0xc259060  jal         func_964180
    ctx->pc = 0x2EAA90u;
    SET_GPR_U32(ctx, 31, 0x2EAA98u);
    ctx->pc = 0x2EAA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAA90u;
    // 0x2eaa94: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x964180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x964180u, 0x2EAA90u, 0x2EAA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAA98u;
label_2eaa98:
    // 0x2eaa98: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x2EAA98u;
    {
        const bool branch_taken_0x2eaa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eaa98) {
            ctx->pc = 0x2EAA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAA98u;
            // 0x2eaa9c: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAB6Cu;
            goto label_2eab6c;
        }
    }
    ctx->pc = 0x2EAAA0u;
    // 0x2eaaa0: 0x86230014  lh          $v1, 0x14($s1)
    ctx->pc = 0x2eaaa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2eaaa4: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x2eaaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x2eaaa8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2eaaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2eaaac: 0xc62100e0  lwc1        $f1, 0xE0($s1)
    ctx->pc = 0x2eaaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2eaab0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eaab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eaab4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2eaab4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2eaab8: 0x0  nop
    ctx->pc = 0x2eaab8u;
    // NOP
    // 0x2eaabc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2eaabcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2eaac0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2eaac0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2eaac4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2eaac4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eaac8: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x2EAAC8u;
    {
        const bool branch_taken_0x2eaac8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eaac8) {
            ctx->pc = 0x2EAB20u;
            goto label_2eab20;
        }
    }
    ctx->pc = 0x2EAAD0u;
    // 0x2eaad0: 0xc62000e8  lwc1        $f0, 0xE8($s1)
    ctx->pc = 0x2eaad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2eaad4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2eaad4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2eaad8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2eaad8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2eaadc: 0x0  nop
    ctx->pc = 0x2eaadcu;
    // NOP
    // 0x2eaae0: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EAAE0u;
    {
        const bool branch_taken_0x2eaae0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2eaae0) {
            ctx->pc = 0x2EAAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAAE0u;
            // 0x2eaae4: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAAE8u;
            goto label_2eaae8;
        }
    }
    ctx->pc = 0x2EAAE8u;
label_2eaae8:
    // 0x2eaae8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eaae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eaaec: 0x0  nop
    ctx->pc = 0x2eaaecu;
    // NOP
    // 0x2eaaf0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2eaaf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2eaaf4: 0x3c0245b9  lui         $v0, 0x45B9
    ctx->pc = 0x2eaaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17849 << 16));
    // 0x2eaaf8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2eaaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2eaafc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eaafcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eab00: 0x0  nop
    ctx->pc = 0x2eab00u;
    // NOP
    // 0x2eab04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2eab04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eab08: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2EAB08u;
    {
        const bool branch_taken_0x2eab08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eab08) {
            ctx->pc = 0x2EAB20u;
            goto label_2eab20;
        }
    }
    ctx->pc = 0x2EAB10u;
    // 0x2eab10: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2eab10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2eab14: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2eab14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2eab18: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2EAB18u;
    {
        const bool branch_taken_0x2eab18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB18u;
        // 0x2eab1c: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eab18) {
            ctx->pc = 0x2EAB70u;
            goto label_2eab70;
        }
    }
    ctx->pc = 0x2EAB20u;
label_2eab20:
    // 0x2eab20: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2eab20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2eab24: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EAB24u;
    {
        const bool branch_taken_0x2eab24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eab24) {
            ctx->pc = 0x2EAB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAB24u;
            // 0x2eab28: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAB40u;
            goto label_2eab40;
        }
    }
    ctx->pc = 0x2EAB2Cu;
    // 0x2eab2c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2EAB2Cu;
    SET_GPR_U32(ctx, 31, 0x2EAB34u);
    ctx->pc = 0x2EAB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAB2Cu;
    // 0x2eab30: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EAB2Cu, 0x2EAB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAB34u;
label_2eab34:
    // 0x2eab34: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2eab34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2eab38: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2EAB38u;
    {
        const bool branch_taken_0x2eab38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB38u;
        // 0x2eab3c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eab38) {
            ctx->pc = 0x2EAB70u;
            goto label_2eab70;
        }
    }
    ctx->pc = 0x2EAB40u;
label_2eab40:
    // 0x2eab40: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2EAB40u;
    SET_GPR_U32(ctx, 31, 0x2EAB48u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EAB40u, 0x2EAB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAB48u;
label_2eab48:
    // 0x2eab48: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2eab48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2eab4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2EAB4Cu;
    {
        const bool branch_taken_0x2eab4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB4Cu;
        // 0x2eab50: 0x24420007  addiu       $v0, $v0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eab4c) {
            ctx->pc = 0x2EAB70u;
            goto label_2eab70;
        }
    }
    ctx->pc = 0x2EAB54u;
label_2eab54:
    // 0x2eab54: 0xc2e922c  jal         func_BA48B0
    ctx->pc = 0x2EAB54u;
    SET_GPR_U32(ctx, 31, 0x2EAB5Cu);
    ctx->pc = 0xBA48B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA48B0u, 0x2EAB54u, 0x2EAB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAB5Cu;
label_2eab5c:
    // 0x2eab5c: 0x5040ffb7  beql        $v0, $zero, . + 4 + (-0x49 << 2)
    ctx->pc = 0x2EAB5Cu;
    {
        const bool branch_taken_0x2eab5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eab5c) {
            ctx->pc = 0x2EAB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAB5Cu;
            // 0x2eab60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eaa3c;
        }
    }
    ctx->pc = 0x2EAB64u;
    // 0x2eab64: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x2EAB64u;
    {
        const bool branch_taken_0x2eab64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB64u;
        // 0x2eab68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eab64) {
            ctx->pc = 0x2EAA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eaa3c;
        }
    }
    ctx->pc = 0x2EAB6Cu;
label_2eab6c:
    // 0x2eab6c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2eab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2eab70:
    // 0x2eab70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eab70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eab74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eab74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eab78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eab78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eab7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EAB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB7Cu;
        // 0x2eab80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EAB84u;
    // 0x2eab84: 0x0  nop
    ctx->pc = 0x2eab84u;
    // NOP
    // 0x2eab88: 0x0  nop
    ctx->pc = 0x2eab88u;
    // NOP
    // 0x2eab8c: 0x0  nop
    ctx->pc = 0x2eab8cu;
    // NOP
    ctx->pc = 0x2eab90u;
}
