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

// Function: sub_0025EA30
// Address: 0x25ea30 - 0x25ed20
void sub_0025EA30_0x25ea30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EA30_0x25ea30");
#endif

    switch (ctx->pc) {
        case 0x25eab8u: goto label_25eab8;
        case 0x25eaccu: goto label_25eacc;
        case 0x25eae4u: goto label_25eae4;
        case 0x25eaecu: goto label_25eaec;
        case 0x25eafcu: goto label_25eafc;
        case 0x25eb38u: goto label_25eb38;
        case 0x25eb48u: goto label_25eb48;
        case 0x25eb64u: goto label_25eb64;
        case 0x25eba0u: goto label_25eba0;
        case 0x25ebb0u: goto label_25ebb0;
        case 0x25ebccu: goto label_25ebcc;
        case 0x25ebe4u: goto label_25ebe4;
        case 0x25ec78u: goto label_25ec78;
        case 0x25ec84u: goto label_25ec84;
        case 0x25ed04u: goto label_25ed04;
        case 0x25ed10u: goto label_25ed10;
        default: break;
    }

    ctx->pc = 0x25ea30u;

    // 0x25ea30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25ea30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x25ea34: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x25ea34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x25ea38: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x25ea38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x25ea3c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x25ea3cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25ea40: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x25ea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x25ea44: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x25ea44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x25ea48: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x25ea48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25ea4c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x25ea4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x25ea50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25ea50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25ea54: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25ea54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ea58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25ea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25ea5c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25ea5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ea60: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x25ea60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ea64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25ea64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25ea68: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x25ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x25ea6c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x25ea6cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x25ea70: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x25ea70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x25ea74: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x25ea74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x25ea78: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x25ea78u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x25ea7c: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x25ea7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x25ea80: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x25ea80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x25ea84: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x25ea84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x25ea88: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x25ea88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x25ea8c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x25ea8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25ea90: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x25ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x25ea94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25ea94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25ea98: 0x0  nop
    ctx->pc = 0x25ea98u;
    // NOP
    // 0x25ea9c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x25ea9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x25eaa0: 0xa012  mflo        $s4
    ctx->pc = 0x25eaa0u;
    SET_GPR_U64(ctx, 20, ctx->lo);
    // 0x25eaa4: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x25eaa4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25eaa8: 0x0  nop
    ctx->pc = 0x25eaa8u;
    // NOP
    // 0x25eaac: 0x0  nop
    ctx->pc = 0x25eaacu;
    // NOP
    // 0x25eab0: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x25EAB0u;
    SET_GPR_U32(ctx, 31, 0x25EAB8u);
    ctx->pc = 0x25EAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EAB0u;
    // 0x25eab4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x25EAB0u, 0x25EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EAB8u;
label_25eab8:
    // 0x25eab8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x25eab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x25eabc: 0x27b50084  addiu       $s5, $sp, 0x84
    ctx->pc = 0x25eabcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x25eac0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x25eac0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x25eac4: 0xc047466  jal         func_11D198
    ctx->pc = 0x25EAC4u;
    SET_GPR_U32(ctx, 31, 0x25EACCu);
    ctx->pc = 0x25EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EAC4u;
    // 0x25eac8: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x25EAC4u, 0x25EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EACCu;
label_25eacc:
    // 0x25eacc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x25eaccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x25ead0: 0x11182a  slt         $v1, $zero, $s1
    ctx->pc = 0x25ead0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x25ead4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25ead4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ead8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x25ead8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x25eadc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25EADCu;
    {
        const bool branch_taken_0x25eadc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EADCu;
        // 0x25eae0: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eadc) {
            ctx->pc = 0x25EAECu;
            goto label_25eaec;
        }
    }
    ctx->pc = 0x25EAE4u;
label_25eae4:
    // 0x25eae4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x25EAE4u;
    {
        const bool branch_taken_0x25eae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAE4u;
        // 0x25eae8: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eae4) {
            ctx->pc = 0x25EBE4u;
            goto label_25ebe4;
        }
    }
    ctx->pc = 0x25EAECu;
label_25eaec:
    // 0x25eaec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25eaecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25eaf0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25eaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25eaf4: 0xc079760  jal         func_1E5D80
    ctx->pc = 0x25EAF4u;
    SET_GPR_U32(ctx, 31, 0x25EAFCu);
    ctx->pc = 0x25EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EAF4u;
    // 0x25eaf8: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5D80u, 0x25EAF4u, 0x25EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EAFCu;
label_25eafc:
    // 0x25eafc: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x25eafcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x25eb00: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x25eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x25eb04: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x25eb04u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25eb08: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x25eb08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x25eb0c: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x25eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x25eb10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x25eb10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25eb14: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x25eb14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25eb18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25eb18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25eb1c: 0x0  nop
    ctx->pc = 0x25eb1cu;
    // NOP
    // 0x25eb20: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x25eb20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x25eb24: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x25eb24u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25eb28: 0x0  nop
    ctx->pc = 0x25eb28u;
    // NOP
    // 0x25eb2c: 0x0  nop
    ctx->pc = 0x25eb2cu;
    // NOP
    // 0x25eb30: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x25EB30u;
    SET_GPR_U32(ctx, 31, 0x25EB38u);
    ctx->pc = 0x25EB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB30u;
    // 0x25eb34: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x25EB30u, 0x25EB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB38u;
label_25eb38:
    // 0x25eb38: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x25eb38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x25eb3c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x25eb3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x25eb40: 0xc047466  jal         func_11D198
    ctx->pc = 0x25EB40u;
    SET_GPR_U32(ctx, 31, 0x25EB48u);
    ctx->pc = 0x25EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB40u;
    // 0x25eb44: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x25EB40u, 0x25EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB48u;
label_25eb48:
    // 0x25eb48: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x25eb48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x25eb4c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x25eb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25eb50: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x25eb50u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x25eb54: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x25eb54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x25eb58: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25eb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25eb5c: 0xc079760  jal         func_1E5D80
    ctx->pc = 0x25EB5Cu;
    SET_GPR_U32(ctx, 31, 0x25EB64u);
    ctx->pc = 0x25EB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB5Cu;
    // 0x25eb60: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5D80u, 0x25EB5Cu, 0x25EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB64u;
label_25eb64:
    // 0x25eb64: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x25eb64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x25eb68: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x25eb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x25eb6c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x25eb6cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25eb70: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x25eb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x25eb74: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x25eb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x25eb78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x25eb78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25eb7c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x25eb7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25eb80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25eb80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25eb84: 0x0  nop
    ctx->pc = 0x25eb84u;
    // NOP
    // 0x25eb88: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x25eb88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x25eb8c: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x25eb8cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x25eb90: 0x0  nop
    ctx->pc = 0x25eb90u;
    // NOP
    // 0x25eb94: 0x0  nop
    ctx->pc = 0x25eb94u;
    // NOP
    // 0x25eb98: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x25EB98u;
    SET_GPR_U32(ctx, 31, 0x25EBA0u);
    ctx->pc = 0x25EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB98u;
    // 0x25eb9c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x25EB98u, 0x25EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EBA0u;
label_25eba0:
    // 0x25eba0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x25eba0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x25eba4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x25eba4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x25eba8: 0xc047466  jal         func_11D198
    ctx->pc = 0x25EBA8u;
    SET_GPR_U32(ctx, 31, 0x25EBB0u);
    ctx->pc = 0x25EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EBA8u;
    // 0x25ebac: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x25EBA8u, 0x25EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EBB0u;
label_25ebb0:
    // 0x25ebb0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x25ebb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x25ebb4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25ebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ebb8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x25ebb8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x25ebbc: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x25ebbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x25ebc0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25ebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25ebc4: 0xc079760  jal         func_1E5D80
    ctx->pc = 0x25EBC4u;
    SET_GPR_U32(ctx, 31, 0x25EBCCu);
    ctx->pc = 0x25EBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EBC4u;
    // 0x25ebc8: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5D80u, 0x25EBC4u, 0x25EBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EBCCu;
label_25ebcc:
    // 0x25ebcc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25ebccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25ebd0: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x25ebd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x25ebd4: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x25EBD4u;
    {
        const bool branch_taken_0x25ebd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBD4u;
        // 0x25ebd8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ebd4) {
            ctx->pc = 0x25EAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25eaec;
        }
    }
    ctx->pc = 0x25EBDCu;
    // 0x25ebdc: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x25EBDCu;
    {
        const bool branch_taken_0x25ebdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ebdc) {
            ctx->pc = 0x25EAE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25eae4;
        }
    }
    ctx->pc = 0x25EBE4u;
label_25ebe4:
    // 0x25ebe4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x25ebe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x25ebe8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x25ebe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25ebec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x25ebecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25ebf0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x25ebf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25ebf4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x25ebf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ebf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25ebf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ebfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25ebfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ec00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25ec00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ec04: 0x3e00008  jr          $ra
    ctx->pc = 0x25EC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC04u;
        // 0x25ec08: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EC0Cu;
    // 0x25ec0c: 0x0  nop
    ctx->pc = 0x25ec0cu;
    // NOP
    // 0x25ec10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ec10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25ec14: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ec14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ec18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ec18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ec1c: 0x8043122a  lb          $v1, 0x122A($v0)
    ctx->pc = 0x25ec1cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x39122Au));
    // 0x25ec20: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ec24: 0x2442dcc8  addiu       $v0, $v0, -0x2338
    ctx->pc = 0x25ec24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958280));
    // 0x25ec28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25ec28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25ec2c: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x25ec2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25ec30: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x25EC30u;
    {
        const bool branch_taken_0x25ec30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ec30) {
            ctx->pc = 0x25EC84u;
            goto label_25ec84;
        }
    }
    ctx->pc = 0x25EC38u;
    // 0x25ec38: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ec38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ec3c: 0x8042122c  lb          $v0, 0x122C($v0)
    ctx->pc = 0x25ec3cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25ec40: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x25ec40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x25ec44: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x25EC44u;
    {
        const bool branch_taken_0x25ec44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ec44) {
            ctx->pc = 0x25EC84u;
            goto label_25ec84;
        }
    }
    ctx->pc = 0x25EC4Cu;
    // 0x25ec4c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x25ec4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25ec50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25ec50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ec54: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ec58: 0xa043122c  sb          $v1, 0x122C($v0)
    ctx->pc = 0x25ec58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x39122Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Cu, _value); } while (0);
    // 0x25ec5c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ec60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ec64: 0x8c441270  lw          $a0, 0x1270($v0)
    ctx->pc = 0x25ec64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25ec68: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ec6c: 0xa08500c5  sb          $a1, 0xC5($a0)
    ctx->pc = 0x25ec6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 197), (uint8_t)GPR_U32(ctx, 5));
    // 0x25ec70: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x25EC70u;
    SET_GPR_U32(ctx, 31, 0x25EC78u);
    ctx->pc = 0x25EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC70u;
    // 0x25ec74: 0xa043122d  sb          $v1, 0x122D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4653), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F870u, 0x25EC70u, 0x25EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC78u;
label_25ec78:
    // 0x25ec78: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x25ec78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x25ec7c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x25EC7Cu;
    SET_GPR_U32(ctx, 31, 0x25EC84u);
    ctx->pc = 0x25EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC7Cu;
    // 0x25ec80: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x25EC7Cu, 0x25EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC84u;
label_25ec84:
    // 0x25ec84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ec84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ec88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25ec88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec8c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC8Cu;
        // 0x25ec90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EC94u;
    // 0x25ec94: 0x0  nop
    ctx->pc = 0x25ec94u;
    // NOP
    // 0x25ec98: 0x0  nop
    ctx->pc = 0x25ec98u;
    // NOP
    // 0x25ec9c: 0x0  nop
    ctx->pc = 0x25ec9cu;
    // NOP
    // 0x25eca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25eca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25eca4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25eca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25eca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ecac: 0x8043122a  lb          $v1, 0x122A($v0)
    ctx->pc = 0x25ecacu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x39122Au));
    // 0x25ecb0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ecb4: 0x2442dcc8  addiu       $v0, $v0, -0x2338
    ctx->pc = 0x25ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958280));
    // 0x25ecb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25ecbc: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x25ecbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25ecc0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x25ECC0u;
    {
        const bool branch_taken_0x25ecc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ecc0) {
            ctx->pc = 0x25ED10u;
            goto label_25ed10;
        }
    }
    ctx->pc = 0x25ECC8u;
    // 0x25ecc8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25eccc: 0x8042122c  lb          $v0, 0x122C($v0)
    ctx->pc = 0x25ecccu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25ecd0: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x25ECD0u;
    {
        const bool branch_taken_0x25ecd0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x25ecd0) {
            ctx->pc = 0x25ED10u;
            goto label_25ed10;
        }
    }
    ctx->pc = 0x25ECD8u;
    // 0x25ecd8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x25ecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25ecdc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25ecdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ece0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ece4: 0xa043122c  sb          $v1, 0x122C($v0)
    ctx->pc = 0x25ece4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x39122Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Cu, _value); } while (0);
    // 0x25ece8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ecec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25ececu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ecf0: 0x8c441270  lw          $a0, 0x1270($v0)
    ctx->pc = 0x25ecf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25ecf4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25ecf8: 0xa08500c5  sb          $a1, 0xC5($a0)
    ctx->pc = 0x25ecf8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 197), (uint8_t)GPR_U32(ctx, 5));
    // 0x25ecfc: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x25ECFCu;
    SET_GPR_U32(ctx, 31, 0x25ED04u);
    ctx->pc = 0x25ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ECFCu;
    // 0x25ed00: 0xa043122d  sb          $v1, 0x122D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4653), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F870u, 0x25ECFCu, 0x25ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED04u;
label_25ed04:
    // 0x25ed04: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x25ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x25ed08: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x25ED08u;
    SET_GPR_U32(ctx, 31, 0x25ED10u);
    ctx->pc = 0x25ED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED08u;
    // 0x25ed0c: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x25ED08u, 0x25ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED10u;
label_25ed10:
    // 0x25ed10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ed10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ed14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25ed14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed18: 0x3e00008  jr          $ra
    ctx->pc = 0x25ED18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED18u;
        // 0x25ed1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ED18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ED20u;
}
