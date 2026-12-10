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

// Function: sub_0026E690
// Address: 0x26e690 - 0x26e840
void sub_0026E690_0x26e690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E690_0x26e690");
#endif

    switch (ctx->pc) {
        case 0x26e6c0u: goto label_26e6c0;
        case 0x26e750u: goto label_26e750;
        case 0x26e764u: goto label_26e764;
        case 0x26e7a0u: goto label_26e7a0;
        case 0x26e7dcu: goto label_26e7dc;
        case 0x26e7f4u: goto label_26e7f4;
        case 0x26e810u: goto label_26e810;
        case 0x26e820u: goto label_26e820;
        default: break;
    }

    ctx->pc = 0x26e690u;

    // 0x26e690: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x26e690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26e694: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26e694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26e698: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26e698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26e69c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26e69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26e6a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26e6a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e6a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26e6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26e6a8: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x26e6a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x26e6ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26e6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26e6b0: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26E6B0u;
    {
        const bool branch_taken_0x26e6b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x26E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E6B0u;
        // 0x26e6b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e6b0) {
            ctx->pc = 0x26E6C0u;
            goto label_26e6c0;
        }
    }
    ctx->pc = 0x26E6B8u;
    // 0x26e6b8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x26E6B8u;
    {
        const bool branch_taken_0x26e6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E6B8u;
        // 0x26e6bc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e6b8) {
            ctx->pc = 0x26E7A0u;
            goto label_26e7a0;
        }
    }
    ctx->pc = 0x26E6C0u;
label_26e6c0:
    // 0x26e6c0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x26e6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26e6c4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x26e6c8: 0x90a5000a  lbu         $a1, 0xA($a1)
    ctx->pc = 0x26e6c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x26e6cc: 0x50a30043  beql        $a1, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x26E6CCu;
    {
        const bool branch_taken_0x26e6cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x26e6cc) {
            ctx->pc = 0x26E6D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E6CCu;
            // 0x26e6d0: 0x90830013  lbu         $v1, 0x13($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E7DCu;
            goto label_26e7dc;
        }
    }
    ctx->pc = 0x26E6D4u;
    // 0x26e6d4: 0x28a10017  slti        $at, $a1, 0x17
    ctx->pc = 0x26e6d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x26e6d8: 0x50200031  beql        $at, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x26E6D8u;
    {
        const bool branch_taken_0x26e6d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e6d8) {
            ctx->pc = 0x26E6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E6D8u;
            // 0x26e6dc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E7A0u;
            goto label_26e7a0;
        }
    }
    ctx->pc = 0x26E6E0u;
    // 0x26e6e0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x26e6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26e6e4: 0x50a30004  beql        $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26E6E4u;
    {
        const bool branch_taken_0x26e6e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x26e6e4) {
            ctx->pc = 0x26E6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E6E4u;
            // 0x26e6e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E6F8u;
            goto label_26e6f8;
        }
    }
    ctx->pc = 0x26E6ECu;
    // 0x26e6ec: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x26e6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26e6f0: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x26e6f0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x26e6f4: 0x2810  mfhi        $a1
    ctx->pc = 0x26e6f4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_26e6f8:
    // 0x26e6f8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x26e6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26e6fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26e6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26e700: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x26e700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x26e704: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x26e704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x26e708: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x26e708u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x26e70c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26e70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26e710: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x26e710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26e714: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x26e714u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x26e718: 0x50600021  beql        $v1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x26E718u;
    {
        const bool branch_taken_0x26e718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e718) {
            ctx->pc = 0x26E71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E718u;
            // 0x26e71c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E7A0u;
            goto label_26e7a0;
        }
    }
    ctx->pc = 0x26E720u;
    // 0x26e720: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x26e720u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26e724: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x26e724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x26e728: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x26E728u;
    {
        const bool branch_taken_0x26e728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e728) {
            ctx->pc = 0x26E810u;
            goto label_26e810;
        }
    }
    ctx->pc = 0x26E730u;
    // 0x26e730: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x26e730u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x26e734: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26e734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26e738: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x26E738u;
    {
        const bool branch_taken_0x26e738 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26e738) {
            ctx->pc = 0x26E810u;
            goto label_26e810;
        }
    }
    ctx->pc = 0x26E740u;
    // 0x26e740: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x26e740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26e744: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x26e744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x26e748: 0xc04f120  jal         func_13C480
    ctx->pc = 0x26E748u;
    SET_GPR_U32(ctx, 31, 0x26E750u);
    ctx->pc = 0x26E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E748u;
    // 0x26e74c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x26E748u, 0x26E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E750u;
label_26e750:
    // 0x26e750: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x26e750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26e754: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x26e754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26e758: 0x244602c0  addiu       $a2, $v0, 0x2C0
    ctx->pc = 0x26e758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 704));
    // 0x26e75c: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26E75Cu;
    SET_GPR_U32(ctx, 31, 0x26E764u);
    ctx->pc = 0x26E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E75Cu;
    // 0x26e760: 0x24650050  addiu       $a1, $v1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26E75Cu, 0x26E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E764u;
label_26e764:
    // 0x26e764: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x26e764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e768: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x26e768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x26e76c: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x26e76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x26e770: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26e770u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26e774: 0x0  nop
    ctx->pc = 0x26e774u;
    // NOP
    // 0x26e778: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x26e778u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x26e77c: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x26e77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e780: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x26e780u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x26e784: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x26e784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e788: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x26e788u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x26e78c: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x26e78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e790: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x26e790u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x26e794: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x26e794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e798: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x26e798u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x26e79c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x26e79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_26e7a0:
    // 0x26e7a0: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x26E7A0u;
    {
        const bool branch_taken_0x26e7a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e7a0) {
            ctx->pc = 0x26E828u;
            goto label_26e828;
        }
    }
    ctx->pc = 0x26E7A8u;
    // 0x26e7a8: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x26e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26e7ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x26e7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e7b0: 0x5060001b  beql        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x26E7B0u;
    {
        const bool branch_taken_0x26e7b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e7b0) {
            ctx->pc = 0x26E7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E7B0u;
            // 0x26e7b4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E820u;
            goto label_26e820;
        }
    }
    ctx->pc = 0x26E7B8u;
    // 0x26e7b8: 0xc4600080  lwc1        $f0, 0x80($v1)
    ctx->pc = 0x26e7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e7bc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x26e7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x26e7c0: 0xc4600084  lwc1        $f0, 0x84($v1)
    ctx->pc = 0x26e7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e7c4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x26e7c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x26e7c8: 0xc4600088  lwc1        $f0, 0x88($v1)
    ctx->pc = 0x26e7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e7cc: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x26e7ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x26e7d0: 0xc460008c  lwc1        $f0, 0x8C($v1)
    ctx->pc = 0x26e7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e7d4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x26E7D4u;
    {
        const bool branch_taken_0x26e7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7D4u;
        // 0x26e7d8: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7d4) {
            ctx->pc = 0x26E828u;
            goto label_26e828;
        }
    }
    ctx->pc = 0x26E7DCu;
label_26e7dc:
    // 0x26e7dc: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x26E7DCu;
    {
        const bool branch_taken_0x26e7dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e7dc) {
            ctx->pc = 0x26E7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E7DCu;
            // 0x26e7e0: 0x3c034535  lui         $v1, 0x4535 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17717 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E7F4u;
            goto label_26e7f4;
        }
    }
    ctx->pc = 0x26E7E4u;
    // 0x26e7e4: 0x3c03c535  lui         $v1, 0xC535
    ctx->pc = 0x26e7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50485 << 16));
    // 0x26e7e8: 0x34631ccd  ori         $v1, $v1, 0x1CCD
    ctx->pc = 0x26e7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7373);
    // 0x26e7ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26E7ECu;
    {
        const bool branch_taken_0x26e7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7ECu;
        // 0x26e7f0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7ec) {
            ctx->pc = 0x26E7FCu;
            goto label_26e7fc;
        }
    }
    ctx->pc = 0x26E7F4u;
label_26e7f4:
    // 0x26e7f4: 0x34631ccd  ori         $v1, $v1, 0x1CCD
    ctx->pc = 0x26e7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7373);
    // 0x26e7f8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x26e7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_26e7fc:
    // 0x26e7fc: 0x3c03424c  lui         $v1, 0x424C
    ctx->pc = 0x26e7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16972 << 16));
    // 0x26e800: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x26e800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x26e804: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x26e804u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x26e808: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x26E808u;
    {
        const bool branch_taken_0x26e808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E808u;
        // 0x26e80c: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e808) {
            ctx->pc = 0x26E7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26e7a0;
        }
    }
    ctx->pc = 0x26E810u;
label_26e810:
    // 0x26e810: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x26e810u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x26e814: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x26e814u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x26e818: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x26E818u;
    {
        const bool branch_taken_0x26e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E818u;
        // 0x26e81c: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e818) {
            ctx->pc = 0x26E7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26e7a0;
        }
    }
    ctx->pc = 0x26E820u;
label_26e820:
    // 0x26e820: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x26e820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x26e824: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26e824u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_26e828:
    // 0x26e828: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26e828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26e82c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26e82cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26e830: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26e830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26e834: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26e834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26e838: 0x3e00008  jr          $ra
    ctx->pc = 0x26E838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E838u;
        // 0x26e83c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E840u;
}
