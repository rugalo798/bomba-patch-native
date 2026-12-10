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

// Function: sub_0033BCA0
// Address: 0x33bca0 - 0x33bf30
void sub_0033BCA0_0x33bca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033BCA0_0x33bca0");
#endif

    switch (ctx->pc) {
        case 0x33bcf4u: goto label_33bcf4;
        case 0x33bd04u: goto label_33bd04;
        case 0x33bd28u: goto label_33bd28;
        case 0x33bd40u: goto label_33bd40;
        case 0x33bd54u: goto label_33bd54;
        case 0x33bd5cu: goto label_33bd5c;
        case 0x33bd80u: goto label_33bd80;
        case 0x33bd9cu: goto label_33bd9c;
        case 0x33bdfcu: goto label_33bdfc;
        case 0x33be18u: goto label_33be18;
        case 0x33be3cu: goto label_33be3c;
        case 0x33be48u: goto label_33be48;
        case 0x33be50u: goto label_33be50;
        case 0x33be68u: goto label_33be68;
        case 0x33be80u: goto label_33be80;
        case 0x33be94u: goto label_33be94;
        case 0x33be9cu: goto label_33be9c;
        case 0x33bea8u: goto label_33bea8;
        case 0x33bec0u: goto label_33bec0;
        case 0x33bee4u: goto label_33bee4;
        case 0x33befcu: goto label_33befc;
        case 0x33bf10u: goto label_33bf10;
        case 0x33bf18u: goto label_33bf18;
        default: break;
    }

    ctx->pc = 0x33bca0u;

    // 0x33bca0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33bca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33bca4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33bca8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x33bca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x33bcac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x33bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33bcb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33bcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33bcb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33bcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33bcb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33bcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33bcbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33bcbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33bcc0: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x33bcc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x33bcc4: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x33BCC4u;
    {
        const bool branch_taken_0x33bcc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x33bcc4) {
            ctx->pc = 0x33BCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BCC4u;
            // 0x33bcc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BCD8u;
            goto label_33bcd8;
        }
    }
    ctx->pc = 0x33BCCCu;
    // 0x33bccc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x33bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33bcd0: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x33bcd0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x33bcd4: 0x2010  mfhi        $a0
    ctx->pc = 0x33bcd4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_33bcd8:
    // 0x33bcd8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x33bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x33bcdc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33bcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33bce0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33bce4: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x33bce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x33bce8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x33bce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x33bcec: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x33BCECu;
    SET_GPR_U32(ctx, 31, 0x33BCF4u);
    ctx->pc = 0x33BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BCECu;
    // 0x33bcf0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x33BCECu, 0x33BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BCF4u;
label_33bcf4:
    // 0x33bcf4: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x33BCF4u;
    {
        const bool branch_taken_0x33bcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bcf4) {
            ctx->pc = 0x33BE50u;
            goto label_33be50;
        }
    }
    ctx->pc = 0x33BCFCu;
    // 0x33bcfc: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x33BCFCu;
    SET_GPR_U32(ctx, 31, 0x33BD04u);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x33BCFCu, 0x33BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BD04u;
label_33bd04:
    // 0x33bd04: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x33BD04u;
    {
        const bool branch_taken_0x33bd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bd04) {
            ctx->pc = 0x33BE50u;
            goto label_33be50;
        }
    }
    ctx->pc = 0x33BD0Cu;
    // 0x33bd0c: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x33bd0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x33bd10: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x33bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x33bd14: 0x54620064  bnel        $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x33BD14u;
    {
        const bool branch_taken_0x33bd14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33bd14) {
            ctx->pc = 0x33BD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BD14u;
            // 0x33bd18: 0x8e230038  lw          $v1, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BEA8u;
            goto label_33bea8;
        }
    }
    ctx->pc = 0x33BD1Cu;
    // 0x33bd1c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x33bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x33bd20: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x33BD20u;
    {
        const bool branch_taken_0x33bd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bd20) {
            ctx->pc = 0x33BD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BD20u;
            // 0x33bd24: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BE9Cu;
            goto label_33be9c;
        }
    }
    ctx->pc = 0x33BD28u;
label_33bd28:
    // 0x33bd28: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x33bd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x33bd2c: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x33bd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x33bd30: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33bd30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33bd34: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x33bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x33bd38: 0xc0c9160  jal         func_324580
    ctx->pc = 0x33BD38u;
    SET_GPR_U32(ctx, 31, 0x33BD40u);
    ctx->pc = 0x33BD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BD38u;
    // 0x33bd3c: 0x629023  subu        $s2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x33BD38u, 0x33BD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BD40u;
label_33bd40:
    // 0x33bd40: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x33bd40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33bd44: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x33BD44u;
    {
        const bool branch_taken_0x33bd44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bd44) {
            ctx->pc = 0x33BE48u;
            goto label_33be48;
        }
    }
    ctx->pc = 0x33BD4Cu;
    // 0x33bd4c: 0xc0bcdec  jal         func_2F37B0
    ctx->pc = 0x33BD4Cu;
    SET_GPR_U32(ctx, 31, 0x33BD54u);
    ctx->pc = 0x33BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BD4Cu;
    // 0x33bd50: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x33BD4Cu, 0x33BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BD54u;
label_33bd54:
    // 0x33bd54: 0xc0bcefc  jal         func_2F3BF0
    ctx->pc = 0x33BD54u;
    SET_GPR_U32(ctx, 31, 0x33BD5Cu);
    ctx->pc = 0x33BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BD54u;
    // 0x33bd58: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BF0u, 0x33BD54u, 0x33BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BD5Cu;
label_33bd5c:
    // 0x33bd5c: 0x86120014  lh          $s2, 0x14($s0)
    ctx->pc = 0x33bd5cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x33bd60: 0xc60100e0  lwc1        $f1, 0xE0($s0)
    ctx->pc = 0x33bd60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33bd64: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x33bd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33bd68: 0x44921000  mtc1        $s2, $f2
    ctx->pc = 0x33bd68u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x33bd6c: 0x0  nop
    ctx->pc = 0x33bd6cu;
    // NOP
    // 0x33bd70: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x33bd70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x33bd74: 0x46011302  mul.s       $f12, $f2, $f1
    ctx->pc = 0x33bd74u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x33bd78: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x33BD78u;
    SET_GPR_U32(ctx, 31, 0x33BD80u);
    ctx->pc = 0x33BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BD78u;
    // 0x33bd7c: 0x46001342  mul.s       $f13, $f2, $f0 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x33BD78u, 0x33BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BD80u;
label_33bd80:
    // 0x33bd80: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x33BD80u;
    {
        const bool branch_taken_0x33bd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bd80) {
            ctx->pc = 0x33BE48u;
            goto label_33be48;
        }
    }
    ctx->pc = 0x33BD88u;
    // 0x33bd88: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x33bd88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x33bd8c: 0x24063000  addiu       $a2, $zero, 0x3000
    ctx->pc = 0x33bd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x33bd90: 0x96050028  lhu         $a1, 0x28($s0)
    ctx->pc = 0x33bd90u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x33bd94: 0xc0bd548  jal         func_2F5520
    ctx->pc = 0x33BD94u;
    SET_GPR_U32(ctx, 31, 0x33BD9Cu);
    ctx->pc = 0x33BD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BD94u;
    // 0x33bd98: 0x3c070019  lui         $a3, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5520u, 0x33BD94u, 0x33BD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BD9Cu;
label_33bd9c:
    // 0x33bd9c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x33BD9Cu;
    {
        const bool branch_taken_0x33bd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bd9c) {
            ctx->pc = 0x33BDD0u;
            goto label_33bdd0;
        }
    }
    ctx->pc = 0x33BDA4u;
    // 0x33bda4: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x33bda4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x33bda8: 0x3c0245fc  lui         $v0, 0x45FC
    ctx->pc = 0x33bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17916 << 16));
    // 0x33bdac: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x33bdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33bdb0: 0x34427801  ori         $v0, $v0, 0x7801
    ctx->pc = 0x33bdb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30721);
    // 0x33bdb4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x33bdb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x33bdb8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x33bdb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x33bdbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33bdbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33bdc0: 0x0  nop
    ctx->pc = 0x33bdc0u;
    // NOP
    // 0x33bdc4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x33bdc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33bdc8: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x33BDC8u;
    {
        const bool branch_taken_0x33bdc8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33bdc8) {
            ctx->pc = 0x33BE48u;
            goto label_33be48;
        }
    }
    ctx->pc = 0x33BDD0u;
label_33bdd0:
    // 0x33bdd0: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x33bdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33bdd4: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x33bdd4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x33bdd8: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x33bdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x33bddc: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x33bddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x33bde0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33bde0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33bde4: 0x0  nop
    ctx->pc = 0x33bde4u;
    // NOP
    // 0x33bde8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x33bde8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33bdec: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x33BDECu;
    {
        const bool branch_taken_0x33bdec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x33bdec) {
            ctx->pc = 0x33BE48u;
            goto label_33be48;
        }
    }
    ctx->pc = 0x33BDF4u;
    // 0x33bdf4: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x33BDF4u;
    SET_GPR_U32(ctx, 31, 0x33BDFCu);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x33BDF4u, 0x33BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BDFCu;
label_33bdfc:
    // 0x33bdfc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x33BDFCu;
    {
        const bool branch_taken_0x33bdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bdfc) {
            ctx->pc = 0x33BE48u;
            goto label_33be48;
        }
    }
    ctx->pc = 0x33BE04u;
    // 0x33be04: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x33be04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x33be08: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x33be08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x33be0c: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x33be0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x33be10: 0xc0c7460  jal         func_31D180
    ctx->pc = 0x33BE10u;
    SET_GPR_U32(ctx, 31, 0x33BE18u);
    ctx->pc = 0x33BE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BE10u;
    // 0x33be14: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D180u, 0x33BE10u, 0x33BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BE18u;
label_33be18:
    // 0x33be18: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x33be18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x33be1c: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33be1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33be20: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x33be20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x33be24: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33be24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33be28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33be28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33be2c: 0x24a5ba00  addiu       $a1, $a1, -0x4600
    ctx->pc = 0x33be2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949376));
    // 0x33be30: 0x24c66d48  addiu       $a2, $a2, 0x6D48
    ctx->pc = 0x33be30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
    // 0x33be34: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33BE34u;
    SET_GPR_U32(ctx, 31, 0x33BE3Cu);
    ctx->pc = 0x33BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BE34u;
    // 0x33be38: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33BE34u, 0x33BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BE3Cu;
label_33be3c:
    // 0x33be3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33be3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33be40: 0xc0c70f0  jal         func_31C3C0
    ctx->pc = 0x33BE40u;
    SET_GPR_U32(ctx, 31, 0x33BE48u);
    ctx->pc = 0x33BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BE40u;
    // 0x33be44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33BE40u, 0x33BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BE48u;
label_33be48:
    // 0x33be48: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x33BE48u;
    {
        const bool branch_taken_0x33be48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE48u;
        // 0x33be4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33be48) {
            ctx->pc = 0x33BF18u;
            goto label_33bf18;
        }
    }
    ctx->pc = 0x33BE50u;
label_33be50:
    // 0x33be50: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33be50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x33be54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33be54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33be58: 0x24846ed8  addiu       $a0, $a0, 0x6ED8
    ctx->pc = 0x33be58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28376));
    // 0x33be5c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33be5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x33be60: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x33BE60u;
    SET_GPR_U32(ctx, 31, 0x33BE68u);
    ctx->pc = 0x33BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BE60u;
    // 0x33be64: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33BE60u, 0x33BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BE68u;
label_33be68:
    // 0x33be68: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33be68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33be6c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33be6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33be70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33be70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33be74: 0x24a5bf30  addiu       $a1, $a1, -0x40D0
    ctx->pc = 0x33be74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950704));
    // 0x33be78: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33BE78u;
    SET_GPR_U32(ctx, 31, 0x33BE80u);
    ctx->pc = 0x33BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BE78u;
    // 0x33be7c: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33BE78u, 0x33BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BE80u;
label_33be80:
    // 0x33be80: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33be80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33be84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33be84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33be88: 0xa0406edd  sb          $zero, 0x6EDD($v0)
    ctx->pc = 0x33be88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F6EDDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F6EDDu, _value); } while (0);
    // 0x33be8c: 0xc0c70f0  jal         func_31C3C0
    ctx->pc = 0x33BE8Cu;
    SET_GPR_U32(ctx, 31, 0x33BE94u);
    ctx->pc = 0x33BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BE8Cu;
    // 0x33be90: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33BE8Cu, 0x33BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BE94u;
label_33be94:
    // 0x33be94: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x33BE94u;
    {
        const bool branch_taken_0x33be94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33be94) {
            ctx->pc = 0x33BE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33be48;
        }
    }
    ctx->pc = 0x33BE9Cu;
label_33be9c:
    // 0x33be9c: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x33be9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    // 0x33bea0: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x33BEA0u;
    {
        const bool branch_taken_0x33bea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEA0u;
        // 0x33bea4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bea0) {
            ctx->pc = 0x33BD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33bd28;
        }
    }
    ctx->pc = 0x33BEA8u;
label_33bea8:
    // 0x33bea8: 0x3c023f40  lui         $v0, 0x3F40
    ctx->pc = 0x33bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16192 << 16));
    // 0x33beac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33beacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33beb0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x33beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x33beb4: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x33beb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x33beb8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x33BEB8u;
    SET_GPR_U32(ctx, 31, 0x33BEC0u);
    ctx->pc = 0x33BEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BEB8u;
    // 0x33bebc: 0x8e300038  lw          $s0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x33BEB8u, 0x33BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BEC0u;
label_33bec0:
    // 0x33bec0: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x33bec0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33bec4: 0x1020ffe0  beqz        $at, . + 4 + (-0x20 << 2)
    ctx->pc = 0x33BEC4u;
    {
        const bool branch_taken_0x33bec4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bec4) {
            ctx->pc = 0x33BE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33be48;
        }
    }
    ctx->pc = 0x33BECCu;
    // 0x33becc: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33beccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x33bed0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33bed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33bed4: 0x24846ed8  addiu       $a0, $a0, 0x6ED8
    ctx->pc = 0x33bed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28376));
    // 0x33bed8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33bed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x33bedc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x33BEDCu;
    SET_GPR_U32(ctx, 31, 0x33BEE4u);
    ctx->pc = 0x33BEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BEDCu;
    // 0x33bee0: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33BEDCu, 0x33BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BEE4u;
label_33bee4:
    // 0x33bee4: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33bee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33bee8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33bee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33beec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33beecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33bef0: 0x24a5bf30  addiu       $a1, $a1, -0x40D0
    ctx->pc = 0x33bef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950704));
    // 0x33bef4: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33BEF4u;
    SET_GPR_U32(ctx, 31, 0x33BEFCu);
    ctx->pc = 0x33BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BEF4u;
    // 0x33bef8: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33BEF4u, 0x33BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BEFCu;
label_33befc:
    // 0x33befc: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33befcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33bf00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33bf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33bf04: 0xa0406edd  sb          $zero, 0x6EDD($v0)
    ctx->pc = 0x33bf04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F6EDDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F6EDDu, _value); } while (0);
    // 0x33bf08: 0xc0c70f0  jal         func_31C3C0
    ctx->pc = 0x33BF08u;
    SET_GPR_U32(ctx, 31, 0x33BF10u);
    ctx->pc = 0x33BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BF08u;
    // 0x33bf0c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33BF08u, 0x33BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BF10u;
label_33bf10:
    // 0x33bf10: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x33BF10u;
    {
        const bool branch_taken_0x33bf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bf10) {
            ctx->pc = 0x33BE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33be48;
        }
    }
    ctx->pc = 0x33BF18u;
label_33bf18:
    // 0x33bf18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x33bf18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33bf1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33bf1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33bf20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33bf20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33bf24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33bf24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33bf28: 0x3e00008  jr          $ra
    ctx->pc = 0x33BF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF28u;
        // 0x33bf2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33BF30u;
}
