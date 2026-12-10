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

// Function: sub_0031A9F0
// Address: 0x31a9f0 - 0x31aaf0
void sub_0031A9F0_0x31a9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A9F0_0x31a9f0");
#endif

    switch (ctx->pc) {
        case 0x31aa14u: goto label_31aa14;
        case 0x31aa20u: goto label_31aa20;
        case 0x31aa30u: goto label_31aa30;
        case 0x31aa84u: goto label_31aa84;
        case 0x31aab4u: goto label_31aab4;
        default: break;
    }

    ctx->pc = 0x31a9f0u;

    // 0x31a9f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31a9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x31a9f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x31a9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x31a9f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31a9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x31a9fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31a9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x31aa00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31aa00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31aa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31aa08: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x31aa08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x31aa0c: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x31AA0Cu;
    SET_GPR_U32(ctx, 31, 0x31AA14u);
    ctx->pc = 0x31AA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA0Cu;
    // 0x31aa10: 0x90840034  lbu         $a0, 0x34($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x31AA0Cu, 0x31AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA14u;
label_31aa14:
    // 0x31aa14: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x31aa14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31aa18: 0xa2400040  sb          $zero, 0x40($s2)
    ctx->pc = 0x31aa18u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x31aa1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31aa1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31aa20:
    // 0x31aa20: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x31aa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x31aa24: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x31aa24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x31aa28: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x31AA28u;
    SET_GPR_U32(ctx, 31, 0x31AA30u);
    ctx->pc = 0x31AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA28u;
    // 0x31aa2c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x31AA28u, 0x31AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA30u;
label_31aa30:
    // 0x31aa30: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x31aa30u;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    // 0x31aa34: 0x3c02460c  lui         $v0, 0x460C
    ctx->pc = 0x31aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17932 << 16));
    // 0x31aa38: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    ctx->pc = 0x31aa38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31aa3c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31aa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31aa40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31aa40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31aa44: 0x0  nop
    ctx->pc = 0x31aa44u;
    // NOP
    // 0x31aa48: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31aa48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31aa4c: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x31AA4Cu;
    {
        const bool branch_taken_0x31aa4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31aa4c) {
            ctx->pc = 0x31AAB4u;
            goto label_31aab4;
        }
    }
    ctx->pc = 0x31AA54u;
    // 0x31aa54: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x31aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x31aa58: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x31aa58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x31aa5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31aa5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31aa60: 0x0  nop
    ctx->pc = 0x31aa60u;
    // NOP
    // 0x31aa64: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x31aa64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31aa68: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x31AA68u;
    {
        const bool branch_taken_0x31aa68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31aa68) {
            ctx->pc = 0x31AAB4u;
            goto label_31aab4;
        }
    }
    ctx->pc = 0x31AA70u;
    // 0x31aa70: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x31aa70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31aa74: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x31AA74u;
    {
        const bool branch_taken_0x31aa74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31aa74) {
            ctx->pc = 0x31AAB4u;
            goto label_31aab4;
        }
    }
    ctx->pc = 0x31AA7Cu;
    // 0x31aa7c: 0xc0bd558  jal         func_2F5560
    ctx->pc = 0x31AA7Cu;
    SET_GPR_U32(ctx, 31, 0x31AA84u);
    ctx->pc = 0x31AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA7Cu;
    // 0x31aa80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5560u, 0x31AA7Cu, 0x31AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA84u;
label_31aa84:
    // 0x31aa84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x31aa84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31aa88: 0x0  nop
    ctx->pc = 0x31aa88u;
    // NOP
    // 0x31aa8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x31aa8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x31aa90: 0x3c024a80  lui         $v0, 0x4A80
    ctx->pc = 0x31aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19072 << 16));
    // 0x31aa94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31aa94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31aa98: 0x0  nop
    ctx->pc = 0x31aa98u;
    // NOP
    // 0x31aa9c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31aa9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31aaa0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x31AAA0u;
    {
        const bool branch_taken_0x31aaa0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31aaa0) {
            ctx->pc = 0x31AAB4u;
            goto label_31aab4;
        }
    }
    ctx->pc = 0x31AAA8u;
    // 0x31aaa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31aaac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x31AAACu;
    {
        const bool branch_taken_0x31aaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAACu;
        // 0x31aab0: 0xa2420040  sb          $v0, 0x40($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 64), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aaac) {
            ctx->pc = 0x31AAD0u;
            goto label_31aad0;
        }
    }
    ctx->pc = 0x31AAB4u;
label_31aab4:
    // 0x31aab4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x31aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x31aab8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31aab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x31aabc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x31aabcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31aac0: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x31aac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x31aac4: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x31AAC4u;
    {
        const bool branch_taken_0x31aac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31aac4) {
            ctx->pc = 0x31AA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31aa20;
        }
    }
    ctx->pc = 0x31AACCu;
    // 0x31aacc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31aaccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31aad0:
    // 0x31aad0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x31aad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31aad4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x31aad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x31aad8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31aad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31aadc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31aadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31aae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31aae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31aae4: 0x3e00008  jr          $ra
    ctx->pc = 0x31AAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAE4u;
        // 0x31aae8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31AAECu;
    // 0x31aaec: 0x0  nop
    ctx->pc = 0x31aaecu;
    // NOP
    ctx->pc = 0x31aaf0u;
}
