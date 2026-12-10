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

// Function: sub_00352310
// Address: 0x352310 - 0x3523e0
void sub_00352310_0x352310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352310_0x352310");
#endif

    switch (ctx->pc) {
        case 0x35236cu: goto label_35236c;
        case 0x352390u: goto label_352390;
        case 0x3523a8u: goto label_3523a8;
        case 0x3523b0u: goto label_3523b0;
        case 0x3523d0u: goto label_3523d0;
        default: break;
    }

    ctx->pc = 0x352310u;

    // 0x352310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352314: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352318: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x35231c: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x35231cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x352320: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x352324: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x352324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x352328: 0xc46196ac  lwc1        $f1, -0x6954($v1)
    ctx->pc = 0x352328u;
    { uint32_t bits = FAST_READ32(0x5F96ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x35232c: 0x8c8496a0  lw          $a0, -0x6960($a0)
    ctx->pc = 0x35232cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F96A0u));
    // 0x352330: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x352330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x352334: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x352334u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352338: 0x0  nop
    ctx->pc = 0x352338u;
    // NOP
    // 0x35233c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x35233cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x352340: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352344: 0xe4a096ac  swc1        $f0, -0x6954($a1)
    ctx->pc = 0x352344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5F96ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F96ACu, _value); } while (0); }
    // 0x352348: 0xc46096ac  lwc1        $f0, -0x6954($v1)
    ctx->pc = 0x352348u;
    { uint32_t bits = FAST_READ32(0x5F96ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x35234c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x35234cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x352350: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x352350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x352354: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x352354u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x352358: 0x0  nop
    ctx->pc = 0x352358u;
    // NOP
    // 0x35235c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x35235cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x352360: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x352360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352364: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x352364u;
    {
        const bool branch_taken_0x352364 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x352364) {
            ctx->pc = 0x3523B0u;
            goto label_3523b0;
        }
    }
    ctx->pc = 0x35236Cu;
label_35236c:
    // 0x35236c: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x35236cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352370: 0x8c6396a4  lw          $v1, -0x695C($v1)
    ctx->pc = 0x352370u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x352374: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x352374u;
    {
        const bool branch_taken_0x352374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x352374) {
            ctx->pc = 0x3523D0u;
            goto label_3523d0;
        }
    }
    ctx->pc = 0x35237Cu;
    // 0x35237c: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x35237cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352380: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x352380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x352384: 0xc44c96ac  lwc1        $f12, -0x6954($v0)
    ctx->pc = 0x352384u;
    { uint32_t bits = FAST_READ32(0x5F96ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x352388: 0xc04b408  jal         func_12D020
    ctx->pc = 0x352388u;
    SET_GPR_U32(ctx, 31, 0x352390u);
    ctx->pc = 0x35238Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352388u;
    // 0x35238c: 0x8c7096a0  lw          $s0, -0x6960($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294940320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x352388u, 0x352390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352390u;
label_352390:
    // 0x352390: 0x96030018  lhu         $v1, 0x18($s0)
    ctx->pc = 0x352390u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x352394: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x352394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x352398: 0x8c4496a4  lw          $a0, -0x695C($v0)
    ctx->pc = 0x352398u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x35239c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x35239cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x3523a0: 0xc05dedc  jal         func_177B70
    ctx->pc = 0x3523A0u;
    SET_GPR_U32(ctx, 31, 0x3523A8u);
    ctx->pc = 0x3523A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3523A0u;
    // 0x3523a4: 0x2032821  addu        $a1, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177B70u, 0x3523A0u, 0x3523A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3523A8u;
label_3523a8:
    // 0x3523a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3523A8u;
    {
        const bool branch_taken_0x3523a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3523ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523A8u;
        // 0x3523ac: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3523a8) {
            ctx->pc = 0x3523D4u;
            goto label_3523d4;
        }
    }
    ctx->pc = 0x3523B0u;
label_3523b0:
    // 0x3523b0: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x3523b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x3523b4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3523b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3523b8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x3523b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x3523bc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x3523bcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3523c0: 0x0  nop
    ctx->pc = 0x3523c0u;
    // NOP
    // 0x3523c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x3523c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3523c8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x3523C8u;
    {
        const bool branch_taken_0x3523c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3523CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523C8u;
        // 0x3523cc: 0xe46096ac  swc1        $f0, -0x6954($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294940332), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3523c8) {
            ctx->pc = 0x35236Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35236c;
        }
    }
    ctx->pc = 0x3523D0u;
label_3523d0:
    // 0x3523d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3523d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3523d4:
    // 0x3523d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3523d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3523d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3523D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3523DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3523D8u;
        // 0x3523dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3523D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3523E0u;
}
