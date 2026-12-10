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

// Function: sub_0031BA00
// Address: 0x31ba00 - 0x31bc60
void sub_0031BA00_0x31ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031BA00_0x31ba00");
#endif

    switch (ctx->pc) {
        case 0x31ba40u: goto label_31ba40;
        case 0x31ba5cu: goto label_31ba5c;
        case 0x31bab4u: goto label_31bab4;
        case 0x31bac4u: goto label_31bac4;
        case 0x31bad0u: goto label_31bad0;
        case 0x31bae0u: goto label_31bae0;
        case 0x31bb88u: goto label_31bb88;
        case 0x31bb94u: goto label_31bb94;
        case 0x31bba4u: goto label_31bba4;
        case 0x31bc18u: goto label_31bc18;
        case 0x31bc24u: goto label_31bc24;
        case 0x31bc34u: goto label_31bc34;
        case 0x31bc48u: goto label_31bc48;
        default: break;
    }

    ctx->pc = 0x31ba00u;

    // 0x31ba00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31ba04: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x31ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31ba08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x31ba08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x31ba0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31ba10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31ba14: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x31ba14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31ba18: 0x50620031  beql        $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x31BA18u;
    {
        const bool branch_taken_0x31ba18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31ba18) {
            ctx->pc = 0x31BA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA18u;
            // 0x31ba1c: 0x90830004  lbu         $v1, 0x4($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BAE0u;
            goto label_31bae0;
        }
    }
    ctx->pc = 0x31BA20u;
    // 0x31ba20: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x31ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31ba24: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31BA24u;
    {
        const bool branch_taken_0x31ba24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31ba24) {
            ctx->pc = 0x31BA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA24u;
            // 0x31ba28: 0x90820022  lbu         $v0, 0x22($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 34)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BA40u;
            goto label_31ba40;
        }
    }
    ctx->pc = 0x31BA2Cu;
    // 0x31ba2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31ba30: 0x50620085  beql        $v1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x31BA30u;
    {
        const bool branch_taken_0x31ba30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31ba30) {
            ctx->pc = 0x31BA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA30u;
            // 0x31ba34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BC48u;
            goto label_31bc48;
        }
    }
    ctx->pc = 0x31BA38u;
    // 0x31ba38: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x31BA38u;
    {
        const bool branch_taken_0x31ba38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA38u;
        // 0x31ba3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ba38) {
            ctx->pc = 0x31BC1Cu;
            goto label_31bc1c;
        }
    }
    ctx->pc = 0x31BA40u;
label_31ba40:
    // 0x31ba40: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x31ba40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x31ba44: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x31ba44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x31ba48: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x31BA48u;
    {
        const bool branch_taken_0x31ba48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ba48) {
            ctx->pc = 0x31BC18u;
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BA50u;
    // 0x31ba50: 0x90850004  lbu         $a1, 0x4($a0)
    ctx->pc = 0x31ba50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x31ba54: 0xc0bcbe8  jal         func_2F2FA0
    ctx->pc = 0x31BA54u;
    SET_GPR_U32(ctx, 31, 0x31BA5Cu);
    ctx->pc = 0x31BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BA54u;
    // 0x31ba58: 0x27a4003f  addiu       $a0, $sp, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2FA0u, 0x31BA54u, 0x31BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BA5Cu;
label_31ba5c:
    // 0x31ba5c: 0x93a3003f  lbu         $v1, 0x3F($sp)
    ctx->pc = 0x31ba5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x31ba60: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31ba60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31ba64: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31BA64u;
    {
        const bool branch_taken_0x31ba64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31ba64) {
            ctx->pc = 0x31BA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA64u;
            // 0x31ba68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BA78u;
            goto label_31ba78;
        }
    }
    ctx->pc = 0x31BA6Cu;
    // 0x31ba6c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x31ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x31ba70: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x31ba70u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x31ba74: 0x2010  mfhi        $a0
    ctx->pc = 0x31ba74u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_31ba78:
    // 0x31ba78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x31ba78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x31ba7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31ba80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31ba80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31ba84: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x31ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x31ba88: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x31ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x31ba8c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x31ba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31ba90: 0x84620014  lh          $v0, 0x14($v1)
    ctx->pc = 0x31ba90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x31ba94: 0xc46100e0  lwc1        $f1, 0xE0($v1)
    ctx->pc = 0x31ba94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31ba98: 0xc46000e8  lwc1        $f0, 0xE8($v1)
    ctx->pc = 0x31ba98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31ba9c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x31ba9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x31baa0: 0x0  nop
    ctx->pc = 0x31baa0u;
    // NOP
    // 0x31baa4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x31baa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x31baa8: 0x46020b02  mul.s       $f12, $f1, $f2
    ctx->pc = 0x31baa8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x31baac: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x31BAACu;
    SET_GPR_U32(ctx, 31, 0x31BAB4u);
    ctx->pc = 0x31BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BAACu;
    // 0x31bab0: 0x46020342  mul.s       $f13, $f0, $f2 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x31BAACu, 0x31BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BAB4u;
label_31bab4:
    // 0x31bab4: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x31BAB4u;
    {
        const bool branch_taken_0x31bab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bab4) {
            ctx->pc = 0x31BC18u;
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BABCu;
    // 0x31babc: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x31BABCu;
    SET_GPR_U32(ctx, 31, 0x31BAC4u);
    ctx->pc = 0x31BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BABCu;
    // 0x31bac0: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x31BABCu, 0x31BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BAC4u;
label_31bac4:
    // 0x31bac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31bac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bac8: 0xc0c9444  jal         func_325110
    ctx->pc = 0x31BAC8u;
    SET_GPR_U32(ctx, 31, 0x31BAD0u);
    ctx->pc = 0x31BACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BAC8u;
    // 0x31bacc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325110u, 0x31BAC8u, 0x31BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BAD0u;
label_31bad0:
    // 0x31bad0: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x31BAD0u;
    {
        const bool branch_taken_0x31bad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bad0) {
            ctx->pc = 0x31BC18u;
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BAD8u;
    // 0x31bad8: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x31BAD8u;
    {
        const bool branch_taken_0x31bad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAD8u;
        // 0x31badc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bad8) {
            ctx->pc = 0x31BC48u;
            goto label_31bc48;
        }
    }
    ctx->pc = 0x31BAE0u;
label_31bae0:
    // 0x31bae0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31bae4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31BAE4u;
    {
        const bool branch_taken_0x31bae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31bae4) {
            ctx->pc = 0x31BAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BAE4u;
            // 0x31bae8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BAF8u;
            goto label_31baf8;
        }
    }
    ctx->pc = 0x31BAECu;
    // 0x31baec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x31baecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x31baf0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x31baf0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x31baf4: 0x2810  mfhi        $a1
    ctx->pc = 0x31baf4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_31baf8:
    // 0x31baf8: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x31baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x31bafc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x31bafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x31bb00: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x31bb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x31bb04: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x31bb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x31bb08: 0x3c02463c  lui         $v0, 0x463C
    ctx->pc = 0x31bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17980 << 16));
    // 0x31bb0c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x31bb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x31bb10: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31bb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31bb14: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x31bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x31bb18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31bb18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31bb1c: 0xc46100e0  lwc1        $f1, 0xE0($v1)
    ctx->pc = 0x31bb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31bb20: 0x84620014  lh          $v0, 0x14($v1)
    ctx->pc = 0x31bb20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x31bb24: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x31bb24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x31bb28: 0x0  nop
    ctx->pc = 0x31bb28u;
    // NOP
    // 0x31bb2c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x31bb2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x31bb30: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x31bb30u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x31bb34: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31bb34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31bb38: 0x45010037  bc1t        . + 4 + (0x37 << 2)
    ctx->pc = 0x31BB38u;
    {
        const bool branch_taken_0x31bb38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31bb38) {
            ctx->pc = 0x31BC18u;
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BB40u;
    // 0x31bb40: 0xc46000e8  lwc1        $f0, 0xE8($v1)
    ctx->pc = 0x31bb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31bb44: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x31bb44u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x31bb48: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x31bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x31bb4c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x31bb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x31bb50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31bb50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31bb54: 0x0  nop
    ctx->pc = 0x31bb54u;
    // NOP
    // 0x31bb58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x31bb58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31bb5c: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x31BB5Cu;
    {
        const bool branch_taken_0x31bb5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31bb5c) {
            ctx->pc = 0x31BC18u;
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BB64u;
    // 0x31bb64: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x31bb64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x31bb68: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x31bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31bb6c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31BB6Cu;
    {
        const bool branch_taken_0x31bb6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31bb6c) {
            ctx->pc = 0x31BB88u;
            goto label_31bb88;
        }
    }
    ctx->pc = 0x31BB74u;
    // 0x31bb74: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x31bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31bb78: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31BB78u;
    {
        const bool branch_taken_0x31bb78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31bb78) {
            ctx->pc = 0x31BB88u;
            goto label_31bb88;
        }
    }
    ctx->pc = 0x31BB80u;
    // 0x31bb80: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x31BB80u;
    {
        const bool branch_taken_0x31bb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bb80) {
            ctx->pc = 0x31BC18u;
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BB88u;
label_31bb88:
    // 0x31bb88: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x31bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x31bb8c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x31BB8Cu;
    SET_GPR_U32(ctx, 31, 0x31BB94u);
    ctx->pc = 0x31BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BB8Cu;
    // 0x31bb90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x31BB8Cu, 0x31BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BB94u;
label_31bb94:
    // 0x31bb94: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x31bb94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31bb98: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x31BB98u;
    {
        const bool branch_taken_0x31bb98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bb98) {
            ctx->pc = 0x31BC18u;
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BBA0u;
    // 0x31bba0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31bba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31bba4:
    // 0x31bba4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x31bba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x31bba8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x31bba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x31bbac: 0xc460047c  lwc1        $f0, 0x47C($v1)
    ctx->pc = 0x31bbacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31bbb0: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x31bbb0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x31bbb4: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x31bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x31bbb8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31bbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31bbbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31bbbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31bbc0: 0x0  nop
    ctx->pc = 0x31bbc0u;
    // NOP
    // 0x31bbc4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31bbc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31bbc8: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x31BBC8u;
    {
        const bool branch_taken_0x31bbc8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31bbc8) {
            ctx->pc = 0x31BC24u;
            goto label_31bc24;
        }
    }
    ctx->pc = 0x31BBD0u;
    // 0x31bbd0: 0xc4600b7c  lwc1        $f0, 0xB7C($v1)
    ctx->pc = 0x31bbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31bbd4: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x31bbd4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x31bbd8: 0x3c0244d8  lui         $v0, 0x44D8
    ctx->pc = 0x31bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17624 << 16));
    // 0x31bbdc: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x31bbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x31bbe0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31bbe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31bbe4: 0x0  nop
    ctx->pc = 0x31bbe4u;
    // NOP
    // 0x31bbe8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x31bbe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31bbec: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x31BBECu;
    {
        const bool branch_taken_0x31bbec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31bbec) {
            ctx->pc = 0x31BC24u;
            goto label_31bc24;
        }
    }
    ctx->pc = 0x31BBF4u;
    // 0x31bbf4: 0xc46107fc  lwc1        $f1, 0x7FC($v1)
    ctx->pc = 0x31bbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31bbf8: 0x3c02c422  lui         $v0, 0xC422
    ctx->pc = 0x31bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50210 << 16));
    // 0x31bbfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31bbfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31bc00: 0x0  nop
    ctx->pc = 0x31bc00u;
    // NOP
    // 0x31bc04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31bc04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31bc08: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x31BC08u;
    {
        const bool branch_taken_0x31bc08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31bc08) {
            ctx->pc = 0x31BC24u;
            goto label_31bc24;
        }
    }
    ctx->pc = 0x31BC10u;
    // 0x31bc10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x31BC10u;
    {
        const bool branch_taken_0x31bc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC10u;
        // 0x31bc14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bc10) {
            ctx->pc = 0x31BC48u;
            goto label_31bc48;
        }
    }
    ctx->pc = 0x31BC18u;
label_31bc18:
    // 0x31bc18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31bc18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31bc1c:
    // 0x31bc1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x31BC1Cu;
    {
        const bool branch_taken_0x31bc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC1Cu;
        // 0x31bc20: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bc1c) {
            ctx->pc = 0x31BC4Cu;
            goto label_31bc4c;
        }
    }
    ctx->pc = 0x31BC24u;
label_31bc24:
    // 0x31bc24: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x31bc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x31bc28: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x31bc28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x31bc2c: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x31BC2Cu;
    SET_GPR_U32(ctx, 31, 0x31BC34u);
    ctx->pc = 0x31BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BC2Cu;
    // 0x31bc30: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x31BC2Cu, 0x31BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BC34u;
label_31bc34:
    // 0x31bc34: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x31bc34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31bc38: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x31BC38u;
    {
        const bool branch_taken_0x31bc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31bc38) {
            ctx->pc = 0x31BBA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31bba4;
        }
    }
    ctx->pc = 0x31BC40u;
    // 0x31bc40: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x31BC40u;
    {
        const bool branch_taken_0x31bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bc40) {
            ctx->pc = 0x31BC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BC48u;
label_31bc48:
    // 0x31bc48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31bc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_31bc4c:
    // 0x31bc4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31bc4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31bc50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31bc50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31bc54: 0x3e00008  jr          $ra
    ctx->pc = 0x31BC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC54u;
        // 0x31bc58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BC5Cu;
    // 0x31bc5c: 0x0  nop
    ctx->pc = 0x31bc5cu;
    // NOP
    ctx->pc = 0x31bc60u;
}
