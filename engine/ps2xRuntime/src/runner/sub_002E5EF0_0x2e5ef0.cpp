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

// Function: sub_002E5EF0
// Address: 0x2e5ef0 - 0x2e6020
void sub_002E5EF0_0x2e5ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5EF0_0x2e5ef0");
#endif

    switch (ctx->pc) {
        case 0x2e5f18u: goto label_2e5f18;
        case 0x2e5f64u: goto label_2e5f64;
        default: break;
    }

    ctx->pc = 0x2e5ef0u;

    // 0x2e5ef0: 0x8f848594  lw          $a0, -0x7A6C($gp)
    ctx->pc = 0x2e5ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2e5ef4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2e5ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e5ef8: 0x90840025  lbu         $a0, 0x25($a0)
    ctx->pc = 0x2e5ef8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 37)));
    // 0x2e5efc: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E5EFCu;
    {
        const bool branch_taken_0x2e5efc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5EFCu;
        // 0x2e5f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5efc) {
            ctx->pc = 0x2E5F64u;
            goto label_2e5f64;
        }
    }
    ctx->pc = 0x2E5F04u;
    // 0x2e5f04: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e5f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e5f08: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5F08u;
    {
        const bool branch_taken_0x2e5f08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e5f08) {
            ctx->pc = 0x2E5F18u;
            goto label_2e5f18;
        }
    }
    ctx->pc = 0x2E5F10u;
    // 0x2e5f10: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2E5F10u;
    {
        const bool branch_taken_0x2e5f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F10u;
        // 0x2e5f14: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5f10) {
            ctx->pc = 0x2E6014u;
            goto label_2e6014;
        }
    }
    ctx->pc = 0x2E5F18u;
label_2e5f18:
    // 0x2e5f18: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5f1c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e5f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5f20: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e5f20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e5f24: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E5F24u;
    {
        const bool branch_taken_0x2e5f24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5f24) {
            ctx->pc = 0x2E5F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5F24u;
            // 0x2e5f28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5F38u;
            goto label_2e5f38;
        }
    }
    ctx->pc = 0x2E5F2Cu;
    // 0x2e5f2c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e5f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5f30: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e5f30u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e5f34: 0x2010  mfhi        $a0
    ctx->pc = 0x2e5f34u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e5f38:
    // 0x2e5f38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e5f38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e5f3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5f40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e5f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e5f44: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e5f48: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e5f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e5f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5f50: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e5f50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e5f54: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x2E5F54u;
    {
        const bool branch_taken_0x2e5f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5f54) {
            ctx->pc = 0x2E5F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5F54u;
            // 0x2e5f58: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6014u;
            goto label_2e6014;
        }
    }
    ctx->pc = 0x2E5F5Cu;
    // 0x2e5f5c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2E5F5Cu;
    {
        const bool branch_taken_0x2e5f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5F5Cu;
        // 0x2e5f60: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5f5c) {
            ctx->pc = 0x2E6014u;
            goto label_2e6014;
        }
    }
    ctx->pc = 0x2E5F64u;
label_2e5f64:
    // 0x2e5f64: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e5f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e5f68: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2e5f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5f6c: 0x9065184c  lbu         $a1, 0x184C($v1)
    ctx->pc = 0x2e5f6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x2e5f70: 0x50a40004  beql        $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E5F70u;
    {
        const bool branch_taken_0x2e5f70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e5f70) {
            ctx->pc = 0x2E5F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5F70u;
            // 0x2e5f74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5F84u;
            goto label_2e5f84;
        }
    }
    ctx->pc = 0x2E5F78u;
    // 0x2e5f78: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2e5f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5f7c: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x2e5f7cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e5f80: 0x2810  mfhi        $a1
    ctx->pc = 0x2e5f80u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2e5f84:
    // 0x2e5f84: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2e5f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2e5f88: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2e5f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2e5f8c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2e5f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2e5f90: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x2e5f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x2e5f94: 0x33180  sll         $a2, $v1, 6
    ctx->pc = 0x2e5f94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e5f98: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x2e5f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e5f9c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2e5f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2e5fa0: 0x3c0345e7  lui         $v1, 0x45E7
    ctx->pc = 0x2e5fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17895 << 16));
    // 0x2e5fa4: 0x84840014  lh          $a0, 0x14($a0)
    ctx->pc = 0x2e5fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2e5fa8: 0x34630667  ori         $v1, $v1, 0x667
    ctx->pc = 0x2e5fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1639);
    // 0x2e5fac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2e5facu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5fb0: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x2e5fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e5fb4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2e5fb4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2e5fb8: 0x0  nop
    ctx->pc = 0x2e5fb8u;
    // NOP
    // 0x2e5fbc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2e5fbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2e5fc0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2e5fc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2e5fc4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2e5fc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5fc8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x2E5FC8u;
    {
        const bool branch_taken_0x2e5fc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5fc8) {
            ctx->pc = 0x2E6014u;
            goto label_2e6014;
        }
    }
    ctx->pc = 0x2E5FD0u;
    // 0x2e5fd0: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x2e5fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
    // 0x2e5fd4: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2e5fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2e5fd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2e5fd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5fdc: 0x0  nop
    ctx->pc = 0x2e5fdcu;
    // NOP
    // 0x2e5fe0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e5fe0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5fe4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x2E5FE4u;
    {
        const bool branch_taken_0x2e5fe4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5fe4) {
            ctx->pc = 0x2E6014u;
            goto label_2e6014;
        }
    }
    ctx->pc = 0x2E5FECu;
    // 0x2e5fec: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x2e5fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e5ff0: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2e5ff0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5ff4: 0x3c0345a1  lui         $v1, 0x45A1
    ctx->pc = 0x2e5ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17825 << 16));
    // 0x2e5ff8: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x2e5ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x2e5ffc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2e5ffcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e6000: 0x0  nop
    ctx->pc = 0x2e6000u;
    // NOP
    // 0x2e6004: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e6004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e6008: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6008u;
    {
        const bool branch_taken_0x2e6008 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e6008) {
            ctx->pc = 0x2E6014u;
            goto label_2e6014;
        }
    }
    ctx->pc = 0x2E6010u;
    // 0x2e6010: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2e6010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e6014:
    // 0x2e6014: 0x3e00008  jr          $ra
    ctx->pc = 0x2E6014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E601Cu;
    // 0x2e601c: 0x0  nop
    ctx->pc = 0x2e601cu;
    // NOP
    ctx->pc = 0x2e6020u;
}
