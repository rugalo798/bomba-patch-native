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

// Function: sub_002D97E0
// Address: 0x2d97e0 - 0x2d98c0
void sub_002D97E0_0x2d97e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D97E0_0x2d97e0");
#endif

    switch (ctx->pc) {
        case 0x2d98a8u: goto label_2d98a8;
        default: break;
    }

    ctx->pc = 0x2d97e0u;

    // 0x2d97e0: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2D97E0u;
    {
        const bool branch_taken_0x2d97e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97E0u;
        // 0x2d97e4: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d97e0) {
            ctx->pc = 0x2D98A8u;
            goto label_2d98a8;
        }
    }
    ctx->pc = 0x2D97E8u;
    // 0x2d97e8: 0x10a0002f  beqz        $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x2D97E8u;
    {
        const bool branch_taken_0x2d97e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d97e8) {
            ctx->pc = 0x2D98A8u;
            goto label_2d98a8;
        }
    }
    ctx->pc = 0x2D97F0u;
    // 0x2d97f0: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2d97f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2d97f4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2d97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2d97f8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2d97f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2d97fc: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2d97fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2d9800: 0xc4820010  lwc1        $f2, 0x10($a0)
    ctx->pc = 0x2d9800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d9804: 0x24c65fc0  addiu       $a2, $a2, 0x5FC0
    ctx->pc = 0x2d9804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24512));
    // 0x2d9808: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2d9808u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d980c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2d980cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2d9810: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x2d9810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9814: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2d9814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d9818: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2d9818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d981c: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x2d981cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2d9820: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2d9820u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2d9824: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x2d9824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d9828: 0xe7a40008  swc1        $f4, 0x8($sp)
    ctx->pc = 0x2d9828u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2d982c: 0x4604191d  msub.s      $f4, $f3, $f4
    ctx->pc = 0x2d982cu;
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x2d9830: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2d9830u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2d9834: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x2d9834u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x2d9838: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2d9838u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2d983c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2d983cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2d9840: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x2d9840u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2d9844: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2d9844u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d9848: 0x1010  mfhi        $v0
    ctx->pc = 0x2d9848u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2d984c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2D984Cu;
    {
        const bool branch_taken_0x2d984c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d984c) {
            ctx->pc = 0x2D9898u;
            goto label_2d9898;
        }
    }
    ctx->pc = 0x2D9854u;
    // 0x2d9854: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x2d9854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x2d9858: 0x3442a2e9  ori         $v0, $v0, 0xA2E9
    ctx->pc = 0x2d9858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x2d985c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2d985cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2d9860: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2d9860u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2d9864: 0x0  nop
    ctx->pc = 0x2d9864u;
    // NOP
    // 0x2d9868: 0x1010  mfhi        $v0
    ctx->pc = 0x2d9868u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2d986c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2d986cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2d9870: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d9870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d9874: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2d9874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d9878: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2d9878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d987c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d987cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d9880: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2d9880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2d9884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d9884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d9888: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2d9888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2d988c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d988cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d9890: 0x0  nop
    ctx->pc = 0x2d9890u;
    // NOP
    // 0x2d9894: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2d9894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2d9898:
    // 0x2d9898: 0xe4a40000  swc1        $f4, 0x0($a1)
    ctx->pc = 0x2d9898u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2d989c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2d989cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d98a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D98A0u;
    {
        const bool branch_taken_0x2d98a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D98A0u;
        // 0x2d98a4: 0xe4a10004  swc1        $f1, 0x4($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d98a0) {
            ctx->pc = 0x2D98ACu;
            goto label_2d98ac;
        }
    }
    ctx->pc = 0x2D98A8u;
label_2d98a8:
    // 0x2d98a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d98a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d98ac:
    // 0x2d98ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2D98ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D98B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D98ACu;
        // 0x2d98b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D98ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D98B4u;
    // 0x2d98b4: 0x0  nop
    ctx->pc = 0x2d98b4u;
    // NOP
    // 0x2d98b8: 0x0  nop
    ctx->pc = 0x2d98b8u;
    // NOP
    // 0x2d98bc: 0x0  nop
    ctx->pc = 0x2d98bcu;
    // NOP
    ctx->pc = 0x2d98c0u;
}
