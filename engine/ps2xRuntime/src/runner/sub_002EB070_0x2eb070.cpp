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

// Function: sub_002EB070
// Address: 0x2eb070 - 0x2eb3e0
void sub_002EB070_0x2eb070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EB070_0x2eb070");
#endif

    switch (ctx->pc) {
        case 0x2eb0ecu: goto label_2eb0ec;
        case 0x2eb104u: goto label_2eb104;
        case 0x2eb118u: goto label_2eb118;
        case 0x2eb190u: goto label_2eb190;
        case 0x2eb1a4u: goto label_2eb1a4;
        case 0x2eb1acu: goto label_2eb1ac;
        case 0x2eb1bcu: goto label_2eb1bc;
        case 0x2eb1dcu: goto label_2eb1dc;
        case 0x2eb1e4u: goto label_2eb1e4;
        case 0x2eb250u: goto label_2eb250;
        case 0x2eb274u: goto label_2eb274;
        case 0x2eb27cu: goto label_2eb27c;
        case 0x2eb2e0u: goto label_2eb2e0;
        case 0x2eb308u: goto label_2eb308;
        case 0x2eb324u: goto label_2eb324;
        case 0x2eb358u: goto label_2eb358;
        case 0x2eb36cu: goto label_2eb36c;
        case 0x2eb390u: goto label_2eb390;
        case 0x2eb398u: goto label_2eb398;
        case 0x2eb3acu: goto label_2eb3ac;
        case 0x2eb3b4u: goto label_2eb3b4;
        default: break;
    }

    ctx->pc = 0x2eb070u;

    // 0x2eb070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eb070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eb074: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eb078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2eb07c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eb07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eb080: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eb080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eb084: 0x904388a8  lbu         $v1, -0x7758($v0)
    ctx->pc = 0x2eb084u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2eb088: 0x506000ce  beql        $v1, $zero, . + 4 + (0xCE << 2)
    ctx->pc = 0x2EB088u;
    {
        const bool branch_taken_0x2eb088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb088) {
            ctx->pc = 0x2EB08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB088u;
            // 0x2eb08c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB090u;
    // 0x2eb090: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb094: 0x904288e8  lbu         $v0, -0x7718($v0)
    ctx->pc = 0x2eb094u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788E8u));
    // 0x2eb098: 0x504000ca  beql        $v0, $zero, . + 4 + (0xCA << 2)
    ctx->pc = 0x2EB098u;
    {
        const bool branch_taken_0x2eb098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb098) {
            ctx->pc = 0x2EB09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB098u;
            // 0x2eb09c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB0A0u;
    // 0x2eb0a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2eb0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eb0a4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EB0A4u;
    {
        const bool branch_taken_0x2eb0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb0a4) {
            ctx->pc = 0x2EB0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB0A4u;
            // 0x2eb0a8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB0B8u;
            goto label_2eb0b8;
        }
    }
    ctx->pc = 0x2EB0ACu;
    // 0x2eb0ac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2eb0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2eb0b0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2eb0b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2eb0b4: 0x1810  mfhi        $v1
    ctx->pc = 0x2eb0b4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2eb0b8:
    // 0x2eb0b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2eb0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2eb0bc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2eb0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2eb0c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2eb0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eb0c4: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x2eb0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x2eb0c8: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x2eb0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2eb0cc: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb0d0: 0x8c4388a4  lw          $v1, -0x775C($v0)
    ctx->pc = 0x2eb0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2eb0d4: 0x858821  addu        $s1, $a0, $a1
    ctx->pc = 0x2eb0d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2eb0d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2eb0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2eb0dc: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2EB0DCu;
    {
        const bool branch_taken_0x2eb0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB0DCu;
        // 0x2eb0e0: 0x86300014  lh          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb0dc) {
            ctx->pc = 0x2EB1BCu;
            goto label_2eb1bc;
        }
    }
    ctx->pc = 0x2EB0E4u;
    // 0x2eb0e4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EB0E4u;
    SET_GPR_U32(ctx, 31, 0x2EB0ECu);
    ctx->pc = 0x2EB0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB0E4u;
    // 0x2eb0e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EB0E4u, 0x2EB0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB0ECu;
label_2eb0ec:
    // 0x2eb0ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2eb0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2eb0f0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2eb0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2eb0f4: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2EB0F4u;
    {
        const bool branch_taken_0x2eb0f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2eb0f4) {
            ctx->pc = 0x2EB1BCu;
            goto label_2eb1bc;
        }
    }
    ctx->pc = 0x2EB0FCu;
    // 0x2eb0fc: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EB0FCu;
    SET_GPR_U32(ctx, 31, 0x2EB104u);
    ctx->pc = 0x2EB100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB0FCu;
    // 0x2eb100: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EB0FCu, 0x2EB104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB104u;
label_2eb104:
    // 0x2eb104: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2eb104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2eb108: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2EB108u;
    {
        const bool branch_taken_0x2eb108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb108) {
            ctx->pc = 0x2EB1BCu;
            goto label_2eb1bc;
        }
    }
    ctx->pc = 0x2EB110u;
    // 0x2eb110: 0xc2e924c  jal         func_BA4930
    ctx->pc = 0x2EB110u;
    SET_GPR_U32(ctx, 31, 0x2EB118u);
    ctx->pc = 0xBA4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4930u, 0x2EB110u, 0x2EB118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB118u;
label_2eb118:
    // 0x2eb118: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2EB118u;
    {
        const bool branch_taken_0x2eb118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb118) {
            ctx->pc = 0x2EB1BCu;
            goto label_2eb1bc;
        }
    }
    ctx->pc = 0x2EB120u;
    // 0x2eb120: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2eb120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2eb124: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x2eb124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2eb128: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2eb128u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2eb12c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2eb12cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2eb130: 0x0  nop
    ctx->pc = 0x2eb130u;
    // NOP
    // 0x2eb134: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EB134u;
    {
        const bool branch_taken_0x2eb134 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2eb134) {
            ctx->pc = 0x2EB138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB134u;
            // 0x2eb138: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB13Cu;
            goto label_2eb13c;
        }
    }
    ctx->pc = 0x2EB13Cu;
label_2eb13c:
    // 0x2eb13c: 0x28410571  slti        $at, $v0, 0x571
    ctx->pc = 0x2eb13cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1393) ? 1 : 0);
    // 0x2eb140: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x2EB140u;
    {
        const bool branch_taken_0x2eb140 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb140) {
            ctx->pc = 0x2EB1A4u;
            goto label_2eb1a4;
        }
    }
    ctx->pc = 0x2EB148u;
    // 0x2eb148: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x2eb148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2eb14c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2eb14cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2eb150: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2eb150u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2eb154: 0x0  nop
    ctx->pc = 0x2eb154u;
    // NOP
    // 0x2eb158: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EB158u;
    {
        const bool branch_taken_0x2eb158 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2eb158) {
            ctx->pc = 0x2EB15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB158u;
            // 0x2eb15c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB160u;
            goto label_2eb160;
        }
    }
    ctx->pc = 0x2EB160u;
label_2eb160:
    // 0x2eb160: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eb160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb164: 0x0  nop
    ctx->pc = 0x2eb164u;
    // NOP
    // 0x2eb168: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2eb168u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2eb16c: 0x3c0244f5  lui         $v0, 0x44F5
    ctx->pc = 0x2eb16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17653 << 16));
    // 0x2eb170: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x2eb170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2eb174: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eb174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb178: 0x0  nop
    ctx->pc = 0x2eb178u;
    // NOP
    // 0x2eb17c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2eb17cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eb180: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2EB180u;
    {
        const bool branch_taken_0x2eb180 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eb180) {
            ctx->pc = 0x2EB1A4u;
            goto label_2eb1a4;
        }
    }
    ctx->pc = 0x2EB188u;
    // 0x2eb188: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EB188u;
    SET_GPR_U32(ctx, 31, 0x2EB190u);
    ctx->pc = 0x2EB18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB188u;
    // 0x2eb18c: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EB188u, 0x2EB190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB190u;
label_2eb190:
    // 0x2eb190: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2eb190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2eb194: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2eb194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2eb198: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2eb198u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2eb19c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2EB19Cu;
    {
        const bool branch_taken_0x2eb19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB19Cu;
        // 0x2eb1a0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb19c) {
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB1A4u;
label_2eb1a4:
    // 0x2eb1a4: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EB1A4u;
    SET_GPR_U32(ctx, 31, 0x2EB1ACu);
    ctx->pc = 0x2EB1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB1A4u;
    // 0x2eb1a8: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EB1A4u, 0x2EB1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB1ACu;
label_2eb1ac:
    // 0x2eb1ac: 0x50400085  beql        $v0, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x2EB1ACu;
    {
        const bool branch_taken_0x2eb1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb1ac) {
            ctx->pc = 0x2EB1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB1ACu;
            // 0x2eb1b0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB1B4u;
    // 0x2eb1b4: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x2EB1B4u;
    {
        const bool branch_taken_0x2eb1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB1B4u;
        // 0x2eb1b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb1b4) {
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB1BCu;
label_2eb1bc:
    // 0x2eb1bc: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb1c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2eb1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2eb1c4: 0x8c4488e4  lw          $a0, -0x771C($v0)
    ctx->pc = 0x2eb1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xC788E4u));
    // 0x2eb1c8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EB1C8u;
    {
        const bool branch_taken_0x2eb1c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eb1c8) {
            ctx->pc = 0x2EB1E4u;
            goto label_2eb1e4;
        }
    }
    ctx->pc = 0x2EB1D0u;
    // 0x2eb1d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eb1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb1d4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB1D4u;
    {
        const bool branch_taken_0x2eb1d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb1d4) {
            ctx->pc = 0x2EB1E4u;
            goto label_2eb1e4;
        }
    }
    ctx->pc = 0x2EB1DCu;
label_2eb1dc:
    // 0x2eb1dc: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x2EB1DCu;
    {
        const bool branch_taken_0x2eb1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB1DCu;
        // 0x2eb1e0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb1dc) {
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB1E4u;
label_2eb1e4:
    // 0x2eb1e4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb1e8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2eb1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2eb1ec: 0x8c4588a4  lw          $a1, -0x775C($v0)
    ctx->pc = 0x2eb1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2eb1f0: 0x14a30022  bne         $a1, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2EB1F0u;
    {
        const bool branch_taken_0x2eb1f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2eb1f0) {
            ctx->pc = 0x2EB27Cu;
            goto label_2eb27c;
        }
    }
    ctx->pc = 0x2EB1F8u;
    // 0x2eb1f8: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2eb1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2eb1fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2eb1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2eb200: 0x8c6388bc  lw          $v1, -0x7744($v1)
    ctx->pc = 0x2eb200u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788BCu));
    // 0x2eb204: 0x8c4217c4  lw          $v0, 0x17C4($v0)
    ctx->pc = 0x2eb204u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5717C4u));
    // 0x2eb208: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2eb208u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2eb20c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EB20Cu;
    {
        const bool branch_taken_0x2eb20c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2eb20c) {
            ctx->pc = 0x2EB210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB20Cu;
            // 0x2eb210: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB214u;
            goto label_2eb214;
        }
    }
    ctx->pc = 0x2EB214u;
label_2eb214:
    // 0x2eb214: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2EB214u;
    {
        const bool branch_taken_0x2eb214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb214) {
            ctx->pc = 0x2EB27Cu;
            goto label_2eb27c;
        }
    }
    ctx->pc = 0x2EB21Cu;
    // 0x2eb21c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb220: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2eb220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2eb224: 0x904488c4  lbu         $a0, -0x773C($v0)
    ctx->pc = 0x2eb224u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788C4u));
    // 0x2eb228: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EB228u;
    {
        const bool branch_taken_0x2eb228 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eb228) {
            ctx->pc = 0x2EB250u;
            goto label_2eb250;
        }
    }
    ctx->pc = 0x2EB230u;
    // 0x2eb230: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2eb230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2eb234: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EB234u;
    {
        const bool branch_taken_0x2eb234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb234) {
            ctx->pc = 0x2EB250u;
            goto label_2eb250;
        }
    }
    ctx->pc = 0x2EB23Cu;
    // 0x2eb23c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eb23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb240: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB240u;
    {
        const bool branch_taken_0x2eb240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb240) {
            ctx->pc = 0x2EB250u;
            goto label_2eb250;
        }
    }
    ctx->pc = 0x2EB248u;
    // 0x2eb248: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2EB248u;
    {
        const bool branch_taken_0x2eb248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB248u;
        // 0x2eb24c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb248) {
            ctx->pc = 0x2EB280u;
            goto label_2eb280;
        }
    }
    ctx->pc = 0x2EB250u;
label_2eb250:
    // 0x2eb250: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb254: 0x3c010009  lui         $at, 0x9
    ctx->pc = 0x2eb254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)9 << 16));
    // 0x2eb258: 0x8c428910  lw          $v0, -0x76F0($v0)
    ctx->pc = 0x2eb258u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC78910u));
    // 0x2eb25c: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x2eb25cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x2eb260: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x2eb260u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x2eb264: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EB264u;
    {
        const bool branch_taken_0x2eb264 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb264) {
            ctx->pc = 0x2EB27Cu;
            goto label_2eb27c;
        }
    }
    ctx->pc = 0x2EB26Cu;
    // 0x2eb26c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2EB26Cu;
    SET_GPR_U32(ctx, 31, 0x2EB274u);
    ctx->pc = 0x2EB270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB26Cu;
    // 0x2eb270: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EB26Cu, 0x2EB274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB274u;
label_2eb274:
    // 0x2eb274: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2EB274u;
    {
        const bool branch_taken_0x2eb274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB274u;
        // 0x2eb278: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb274) {
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB27Cu;
label_2eb27c:
    // 0x2eb27c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2eb27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2eb280:
    // 0x2eb280: 0x14a2ffd6  bne         $a1, $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x2EB280u;
    {
        const bool branch_taken_0x2eb280 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2eb280) {
            ctx->pc = 0x2EB1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb1dc;
        }
    }
    ctx->pc = 0x2EB288u;
    // 0x2eb288: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2eb288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2eb28c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2eb28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2eb290: 0x8c6388bc  lw          $v1, -0x7744($v1)
    ctx->pc = 0x2eb290u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788BCu));
    // 0x2eb294: 0x8c4217c4  lw          $v0, 0x17C4($v0)
    ctx->pc = 0x2eb294u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5717C4u));
    // 0x2eb298: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2eb298u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2eb29c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EB29Cu;
    {
        const bool branch_taken_0x2eb29c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2eb29c) {
            ctx->pc = 0x2EB2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB29Cu;
            // 0x2eb2a0: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB2A4u;
            goto label_2eb2a4;
        }
    }
    ctx->pc = 0x2EB2A4u;
label_2eb2a4:
    // 0x2eb2a4: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2EB2A4u;
    {
        const bool branch_taken_0x2eb2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb2a4) {
            ctx->pc = 0x2EB1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb1dc;
        }
    }
    ctx->pc = 0x2EB2ACu;
    // 0x2eb2ac: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb2b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2eb2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2eb2b4: 0x904288c4  lbu         $v0, -0x773C($v0)
    ctx->pc = 0x2eb2b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788C4u));
    // 0x2eb2b8: 0x1045002c  beq         $v0, $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2EB2B8u;
    {
        const bool branch_taken_0x2eb2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2EB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2B8u;
        // 0x2eb2bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb2b8) {
            ctx->pc = 0x2EB36Cu;
            goto label_2eb36c;
        }
    }
    ctx->pc = 0x2EB2C0u;
    // 0x2eb2c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2eb2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2eb2c4: 0x50440017  beql        $v0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2EB2C4u;
    {
        const bool branch_taken_0x2eb2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2eb2c4) {
            ctx->pc = 0x2EB2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB2C4u;
            // 0x2eb2c8: 0x8f838178  lw          $v1, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB324u;
            goto label_2eb324;
        }
    }
    ctx->pc = 0x2EB2CCu;
    // 0x2eb2cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eb2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb2d0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB2D0u;
    {
        const bool branch_taken_0x2eb2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eb2d0) {
            ctx->pc = 0x2EB2E0u;
            goto label_2eb2e0;
        }
    }
    ctx->pc = 0x2EB2D8u;
    // 0x2eb2d8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2EB2D8u;
    {
        const bool branch_taken_0x2eb2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2D8u;
        // 0x2eb2dc: 0x30c300ff  andi        $v1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb2d8) {
            ctx->pc = 0x2EB370u;
            goto label_2eb370;
        }
    }
    ctx->pc = 0x2EB2E0u;
label_2eb2e0:
    // 0x2eb2e0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb2e4: 0x904288c5  lbu         $v0, -0x773B($v0)
    ctx->pc = 0x2eb2e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788C5u));
    // 0x2eb2e8: 0x50450020  beql        $v0, $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2EB2E8u;
    {
        const bool branch_taken_0x2eb2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2eb2e8) {
            ctx->pc = 0x2EB2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB2E8u;
            // 0x2eb2ec: 0x306600ff  andi        $a2, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB36Cu;
            goto label_2eb36c;
        }
    }
    ctx->pc = 0x2EB2F0u;
    // 0x2eb2f0: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EB2F0u;
    {
        const bool branch_taken_0x2eb2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2eb2f0) {
            ctx->pc = 0x2EB308u;
            goto label_2eb308;
        }
    }
    ctx->pc = 0x2EB2F8u;
    // 0x2eb2f8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB2F8u;
    {
        const bool branch_taken_0x2eb2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eb2f8) {
            ctx->pc = 0x2EB308u;
            goto label_2eb308;
        }
    }
    ctx->pc = 0x2EB300u;
    // 0x2eb300: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2EB300u;
    {
        const bool branch_taken_0x2eb300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb300) {
            ctx->pc = 0x2EB36Cu;
            goto label_2eb36c;
        }
    }
    ctx->pc = 0x2EB308u;
label_2eb308:
    // 0x2eb308: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb30c: 0x8c4288c8  lw          $v0, -0x7738($v0)
    ctx->pc = 0x2eb30cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC788C8u));
    // 0x2eb310: 0x28414001  slti        $at, $v0, 0x4001
    ctx->pc = 0x2eb310u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16385) ? 1 : 0);
    // 0x2eb314: 0x54200015  bnel        $at, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2EB314u;
    {
        const bool branch_taken_0x2eb314 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb314) {
            ctx->pc = 0x2EB318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB314u;
            // 0x2eb318: 0x64060002  daddiu      $a2, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB36Cu;
            goto label_2eb36c;
        }
    }
    ctx->pc = 0x2EB31Cu;
    // 0x2eb31c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2EB31Cu;
    {
        const bool branch_taken_0x2eb31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB31Cu;
        // 0x2eb320: 0x64060001  daddiu      $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb31c) {
            ctx->pc = 0x2EB36Cu;
            goto label_2eb36c;
        }
    }
    ctx->pc = 0x2EB324u;
label_2eb324:
    // 0x2eb324: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x2eb324u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb328: 0x3c02c610  lui         $v0, 0xC610
    ctx->pc = 0x2eb328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50704 << 16));
    // 0x2eb32c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2eb32cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2eb330: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2eb330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2eb334: 0xc46104f4  lwc1        $f1, 0x4F4($v1)
    ctx->pc = 0x2eb334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2eb338: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eb338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb33c: 0x0  nop
    ctx->pc = 0x2eb33cu;
    // NOP
    // 0x2eb340: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2eb340u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2eb344: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2eb344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eb348: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2EB348u;
    {
        const bool branch_taken_0x2eb348 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eb348) {
            ctx->pc = 0x2EB36Cu;
            goto label_2eb36c;
        }
    }
    ctx->pc = 0x2EB350u;
    // 0x2eb350: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EB350u;
    SET_GPR_U32(ctx, 31, 0x2EB358u);
    ctx->pc = 0x2EB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB350u;
    // 0x2eb354: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EB350u, 0x2EB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB358u;
label_2eb358:
    // 0x2eb358: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2eb358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2eb35c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2eb35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2eb360: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2eb360u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2eb364: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2EB364u;
    {
        const bool branch_taken_0x2eb364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB364u;
        // 0x2eb368: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb364) {
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB36Cu;
label_2eb36c:
    // 0x2eb36c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2eb36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2eb370:
    // 0x2eb370: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2eb370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2eb374: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2EB374u;
    {
        const bool branch_taken_0x2eb374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb374) {
            ctx->pc = 0x2EB378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB374u;
            // 0x2eb378: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB3ACu;
            goto label_2eb3ac;
        }
    }
    ctx->pc = 0x2EB37Cu;
    // 0x2eb37c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eb37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb380: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB380u;
    {
        const bool branch_taken_0x2eb380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb380) {
            ctx->pc = 0x2EB384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB380u;
            // 0x2eb384: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB390u;
            goto label_2eb390;
        }
    }
    ctx->pc = 0x2EB388u;
    // 0x2eb388: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x2EB388u;
    {
        const bool branch_taken_0x2eb388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb388) {
            ctx->pc = 0x2EB1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb1dc;
        }
    }
    ctx->pc = 0x2EB390u;
label_2eb390:
    // 0x2eb390: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EB390u;
    SET_GPR_U32(ctx, 31, 0x2EB398u);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EB390u, 0x2EB398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB398u;
label_2eb398:
    // 0x2eb398: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2eb398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2eb39c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2eb39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2eb3a0: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2eb3a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2eb3a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2EB3A4u;
    {
        const bool branch_taken_0x2eb3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB3A4u;
        // 0x2eb3a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb3a4) {
            ctx->pc = 0x2EB3C4u;
            goto label_2eb3c4;
        }
    }
    ctx->pc = 0x2EB3ACu;
label_2eb3ac:
    // 0x2eb3ac: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EB3ACu;
    SET_GPR_U32(ctx, 31, 0x2EB3B4u);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EB3ACu, 0x2EB3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB3B4u;
label_2eb3b4:
    // 0x2eb3b4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2eb3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2eb3b8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2eb3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2eb3bc: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2eb3bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2eb3c0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2eb3c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eb3c4:
    // 0x2eb3c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eb3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eb3c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eb3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eb3cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eb3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eb3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EB3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB3D0u;
        // 0x2eb3d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EB3D8u;
    // 0x2eb3d8: 0x0  nop
    ctx->pc = 0x2eb3d8u;
    // NOP
    // 0x2eb3dc: 0x0  nop
    ctx->pc = 0x2eb3dcu;
    // NOP
    ctx->pc = 0x2eb3e0u;
}
