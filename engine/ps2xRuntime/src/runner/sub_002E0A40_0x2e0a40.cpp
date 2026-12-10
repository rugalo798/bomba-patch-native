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

// Function: sub_002E0A40
// Address: 0x2e0a40 - 0x2e0bd0
void sub_002E0A40_0x2e0a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0A40_0x2e0a40");
#endif

    switch (ctx->pc) {
        case 0x2e0aa8u: goto label_2e0aa8;
        case 0x2e0ab8u: goto label_2e0ab8;
        case 0x2e0ac4u: goto label_2e0ac4;
        case 0x2e0ae4u: goto label_2e0ae4;
        case 0x2e0aecu: goto label_2e0aec;
        case 0x2e0af8u: goto label_2e0af8;
        case 0x2e0b18u: goto label_2e0b18;
        case 0x2e0b20u: goto label_2e0b20;
        case 0x2e0b40u: goto label_2e0b40;
        case 0x2e0b48u: goto label_2e0b48;
        case 0x2e0b68u: goto label_2e0b68;
        case 0x2e0b6cu: goto label_2e0b6c;
        case 0x2e0b84u: goto label_2e0b84;
        case 0x2e0bacu: goto label_2e0bac;
        default: break;
    }

    ctx->pc = 0x2e0a40u;

    // 0x2e0a40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e0a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2e0a44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e0a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e0a48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2e0a48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e0a4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e0a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e0a50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e0a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e0a54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e0a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e0a58: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2e0a58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2e0a5c: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x2e0a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2e0a60: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x2e0a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e0a64: 0x460110c1  sub.s       $f3, $f2, $f1
    ctx->pc = 0x2e0a64u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2e0a68: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x2e0a68u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e0a6c: 0x4501004f  bc1t        . + 4 + (0x4F << 2)
    ctx->pc = 0x2E0A6Cu;
    {
        const bool branch_taken_0x2e0a6c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A6Cu;
        // 0x2e0a70: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0a6c) {
            ctx->pc = 0x2E0BACu;
            goto label_2e0bac;
        }
    }
    ctx->pc = 0x2E0A74u;
    // 0x2e0a74: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x2e0a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x2e0a78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e0a78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e0a7c: 0x0  nop
    ctx->pc = 0x2e0a7cu;
    // NOP
    // 0x2e0a80: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x2e0a80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e0a84: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x2E0A84u;
    {
        const bool branch_taken_0x2e0a84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e0a84) {
            ctx->pc = 0x2E0B48u;
            goto label_2e0b48;
        }
    }
    ctx->pc = 0x2E0A8Cu;
    // 0x2e0a8c: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2e0a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2e0a90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e0a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e0a94: 0x0  nop
    ctx->pc = 0x2e0a94u;
    // NOP
    // 0x2e0a98: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x2e0a98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e0a9c: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x2E0A9Cu;
    {
        const bool branch_taken_0x2e0a9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e0a9c) {
            ctx->pc = 0x2E0B48u;
            goto label_2e0b48;
        }
    }
    ctx->pc = 0x2E0AA4u;
    // 0x2e0aa4: 0xe6420008  swc1        $f2, 0x8($s2)
    ctx->pc = 0x2e0aa4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_2e0aa8:
    // 0x2e0aa8: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x2e0aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x2e0aac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e0aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e0ab0: 0xc0b6654  jal         func_2D9950
    ctx->pc = 0x2E0AB0u;
    SET_GPR_U32(ctx, 31, 0x2E0AB8u);
    ctx->pc = 0x2E0AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0AB0u;
    // 0x2e0ab4: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9950u, 0x2E0AB0u, 0x2E0AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AB8u;
label_2e0ab8:
    // 0x2e0ab8: 0x8e4400a8  lw          $a0, 0xA8($s2)
    ctx->pc = 0x2e0ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x2e0abc: 0xc07a8f8  jal         func_1EA3E0
    ctx->pc = 0x2E0ABCu;
    SET_GPR_U32(ctx, 31, 0x2E0AC4u);
    ctx->pc = 0x2E0AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0ABCu;
    // 0x2e0ac0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3E0u, 0x2E0ABCu, 0x2E0AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AC4u;
label_2e0ac4:
    // 0x2e0ac4: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x2e0ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e0ac8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2e0ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2e0acc: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x2e0accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e0ad0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2e0ad0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2e0ad4: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x2e0ad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2e0ad8: 0x8e4400a8  lw          $a0, 0xA8($s2)
    ctx->pc = 0x2e0ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x2e0adc: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2E0ADCu;
    SET_GPR_U32(ctx, 31, 0x2E0AE4u);
    ctx->pc = 0x2E0AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0ADCu;
    // 0x2e0ae0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2E0ADCu, 0x2E0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AE4u;
label_2e0ae4:
    // 0x2e0ae4: 0xc0b65e8  jal         func_2D97A0
    ctx->pc = 0x2E0AE4u;
    SET_GPR_U32(ctx, 31, 0x2E0AECu);
    ctx->pc = 0x2E0AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0AE4u;
    // 0x2e0ae8: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97A0u, 0x2E0AE4u, 0x2E0AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AECu;
label_2e0aec:
    // 0x2e0aec: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e0aecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2e0af0: 0xc0b65f0  jal         func_2D97C0
    ctx->pc = 0x2E0AF0u;
    SET_GPR_U32(ctx, 31, 0x2E0AF8u);
    ctx->pc = 0x2E0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0AF0u;
    // 0x2e0af4: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97C0u, 0x2E0AF0u, 0x2E0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AF8u;
label_2e0af8:
    // 0x2e0af8: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x2e0af8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x2e0afc: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x2e0afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x2e0b00: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x2e0b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e0b04: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2e0b04u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2e0b08: 0x0  nop
    ctx->pc = 0x2e0b08u;
    // NOP
    // 0x2e0b0c: 0x0  nop
    ctx->pc = 0x2e0b0cu;
    // NOP
    // 0x2e0b10: 0xc07a388  jal         func_1E8E20
    ctx->pc = 0x2E0B10u;
    SET_GPR_U32(ctx, 31, 0x2E0B18u);
    ctx->pc = 0x1E8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E20u, 0x2E0B10u, 0x2E0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0B18u;
label_2e0b18:
    // 0x2e0b18: 0xc0b65f0  jal         func_2D97C0
    ctx->pc = 0x2E0B18u;
    SET_GPR_U32(ctx, 31, 0x2E0B20u);
    ctx->pc = 0x2E0B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0B18u;
    // 0x2e0b1c: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97C0u, 0x2E0B18u, 0x2E0B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0B20u;
label_2e0b20:
    // 0x2e0b20: 0x82430005  lb          $v1, 0x5($s2)
    ctx->pc = 0x2e0b20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x2e0b24: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e0b24u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2e0b28: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2e0b28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e0b2c: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x2e0b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2e0b30: 0x8c6300bc  lw          $v1, 0xBC($v1)
    ctx->pc = 0x2e0b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x2e0b34: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2e0b34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e0b38: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2E0B38u;
    {
        const bool branch_taken_0x2e0b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B38u;
        // 0x2e0b3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b38) {
            ctx->pc = 0x2E0B68u;
            goto label_2e0b68;
        }
    }
    ctx->pc = 0x2E0B40u;
label_2e0b40:
    // 0x2e0b40: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2E0B40u;
    {
        const bool branch_taken_0x2e0b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B40u;
        // 0x2e0b44: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b40) {
            ctx->pc = 0x2E0BB0u;
            goto label_2e0bb0;
        }
    }
    ctx->pc = 0x2E0B48u;
label_2e0b48:
    // 0x2e0b48: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2e0b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2e0b4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e0b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e0b50: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x2e0b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e0b54: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x2e0b54u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x2e0b58: 0x0  nop
    ctx->pc = 0x2e0b58u;
    // NOP
    // 0x2e0b5c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2e0b5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2e0b60: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2E0B60u;
    {
        const bool branch_taken_0x2e0b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B60u;
        // 0x2e0b64: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b60) {
            ctx->pc = 0x2E0AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0aa8;
        }
    }
    ctx->pc = 0x2E0B68u;
label_2e0b68:
    // 0x2e0b68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2e0b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0b6c:
    // 0x2e0b6c: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x2e0b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2e0b70: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x2e0b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x2e0b74: 0x8c4200b8  lw          $v0, 0xB8($v0)
    ctx->pc = 0x2e0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x2e0b78: 0x46146340  add.s       $f13, $f12, $f20
    ctx->pc = 0x2e0b78u;
    ctx->f[13] = FPU_ADD_S(ctx->f[12], ctx->f[20]);
    // 0x2e0b7c: 0xc0b6f54  jal         func_2DBD50
    ctx->pc = 0x2E0B7Cu;
    SET_GPR_U32(ctx, 31, 0x2E0B84u);
    ctx->pc = 0x2E0B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0B7Cu;
    // 0x2e0b80: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD50u, 0x2E0B7Cu, 0x2E0B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0B84u;
label_2e0b84:
    // 0x2e0b84: 0x82430005  lb          $v1, 0x5($s2)
    ctx->pc = 0x2e0b84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x2e0b88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e0b88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2e0b8c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2e0b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e0b90: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x2e0b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x2e0b94: 0x8c6300bc  lw          $v1, 0xBC($v1)
    ctx->pc = 0x2e0b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x2e0b98: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x2e0b98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e0b9c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x2E0B9Cu;
    {
        const bool branch_taken_0x2e0b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B9Cu;
        // 0x2e0ba0: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b9c) {
            ctx->pc = 0x2E0B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0b6c;
        }
    }
    ctx->pc = 0x2E0BA4u;
    // 0x2e0ba4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2E0BA4u;
    {
        const bool branch_taken_0x2e0ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0ba4) {
            ctx->pc = 0x2E0B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0b40;
        }
    }
    ctx->pc = 0x2E0BACu;
label_2e0bac:
    // 0x2e0bac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e0bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2e0bb0:
    // 0x2e0bb0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e0bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e0bb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e0bb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e0bb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e0bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e0bbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e0bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e0bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BC0u;
        // 0x2e0bc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0BC8u;
    // 0x2e0bc8: 0x0  nop
    ctx->pc = 0x2e0bc8u;
    // NOP
    // 0x2e0bcc: 0x0  nop
    ctx->pc = 0x2e0bccu;
    // NOP
    ctx->pc = 0x2e0bd0u;
}
