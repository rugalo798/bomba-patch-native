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

// Function: sub_001D5A00
// Address: 0x1d5a00 - 0x1d5c40
void sub_001D5A00_0x1d5a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5A00_0x1d5a00");
#endif

    switch (ctx->pc) {
        case 0x1d5a40u: goto label_1d5a40;
        case 0x1d5a64u: goto label_1d5a64;
        case 0x1d5a9cu: goto label_1d5a9c;
        case 0x1d5ac0u: goto label_1d5ac0;
        case 0x1d5af0u: goto label_1d5af0;
        case 0x1d5b04u: goto label_1d5b04;
        case 0x1d5b40u: goto label_1d5b40;
        case 0x1d5b54u: goto label_1d5b54;
        case 0x1d5b74u: goto label_1d5b74;
        case 0x1d5b8cu: goto label_1d5b8c;
        case 0x1d5ba8u: goto label_1d5ba8;
        case 0x1d5bdcu: goto label_1d5bdc;
        case 0x1d5c00u: goto label_1d5c00;
        case 0x1d5c18u: goto label_1d5c18;
        default: break;
    }

    ctx->pc = 0x1d5a00u;

    // 0x1d5a00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d5a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d5a04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d5a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d5a08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d5a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d5a0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d5a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d5a10: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d5a10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d5a14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d5a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a18: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d5a18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d5a1c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1d5a1cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1d5a20: 0x1200007d  beqz        $s0, . + 4 + (0x7D << 2)
    ctx->pc = 0x1D5A20u;
    {
        const bool branch_taken_0x1d5a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A20u;
        // 0x1d5a24: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a20) {
            ctx->pc = 0x1D5C18u;
            goto label_1d5c18;
        }
    }
    ctx->pc = 0x1D5A28u;
    // 0x1d5a28: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x1d5a28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d5a2c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1d5a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5a30: 0x10600079  beqz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1D5A30u;
    {
        const bool branch_taken_0x1d5a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5a30) {
            ctx->pc = 0x1D5C18u;
            goto label_1d5c18;
        }
    }
    ctx->pc = 0x1D5A38u;
    // 0x1d5a38: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D5A38u;
    SET_GPR_U32(ctx, 31, 0x1D5A40u);
    ctx->pc = 0x1D5A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A38u;
    // 0x1d5a3c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D5A38u, 0x1D5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A40u;
label_1d5a40:
    // 0x1d5a40: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1D5A40u;
    {
        const bool branch_taken_0x1d5a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5a40) {
            ctx->pc = 0x1D5B8Cu;
            goto label_1d5b8c;
        }
    }
    ctx->pc = 0x1D5A48u;
    // 0x1d5a48: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d5a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5a4c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x1d5a4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1d5a50: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5A50u;
    {
        const bool branch_taken_0x1d5a50 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d5a50) {
            ctx->pc = 0x1D5A64u;
            goto label_1d5a64;
        }
    }
    ctx->pc = 0x1D5A58u;
    // 0x1d5a58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5a58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5a5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5A5Cu;
    {
        const bool branch_taken_0x1d5a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A5Cu;
        // 0x1d5a60: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a5c) {
            ctx->pc = 0x1D5A80u;
            goto label_1d5a80;
        }
    }
    ctx->pc = 0x1D5A64u;
label_1d5a64:
    // 0x1d5a64: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1d5a64u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1d5a68: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d5a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d5a6c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d5a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d5a70: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d5a70u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5a74: 0x0  nop
    ctx->pc = 0x1d5a74u;
    // NOP
    // 0x1d5a78: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5a78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5a7c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d5a7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d5a80:
    // 0x1d5a80: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1d5a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5a84: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1d5a84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1d5a88: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5A88u;
    {
        const bool branch_taken_0x1d5a88 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1D5A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A88u;
        // 0x1d5a8c: 0x46000882  mul.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a88) {
            ctx->pc = 0x1D5A9Cu;
            goto label_1d5a9c;
        }
    }
    ctx->pc = 0x1D5A90u;
    // 0x1d5a90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5a90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5a94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5A94u;
    {
        const bool branch_taken_0x1d5a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A94u;
        // 0x1d5a98: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a94) {
            ctx->pc = 0x1D5AB8u;
            goto label_1d5ab8;
        }
    }
    ctx->pc = 0x1D5A9Cu;
label_1d5a9c:
    // 0x1d5a9c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1d5a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1d5aa0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d5aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d5aa4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d5aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d5aa8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d5aa8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5aac: 0x0  nop
    ctx->pc = 0x1d5aacu;
    // NOP
    // 0x1d5ab0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5ab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5ab4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d5ab4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d5ab8:
    // 0x1d5ab8: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1d5ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5abc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d5abcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1d5ac0:
    // 0x1d5ac0: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x1d5ac0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5ac4: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5AC4u;
    {
        const bool branch_taken_0x1d5ac4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5ac4) {
            ctx->pc = 0x1D5B10u;
            goto label_1d5b10;
        }
    }
    ctx->pc = 0x1D5ACCu;
    // 0x1d5acc: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x1d5accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x1d5ad0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d5ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d5ad4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5ad4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ad8: 0x0  nop
    ctx->pc = 0x1d5ad8u;
    // NOP
    // 0x1d5adc: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x1d5adcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5ae0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5AE0u;
    {
        const bool branch_taken_0x1d5ae0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5ae0) {
            ctx->pc = 0x1D5AF0u;
            goto label_1d5af0;
        }
    }
    ctx->pc = 0x1D5AE8u;
    // 0x1d5ae8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5AE8u;
    {
        const bool branch_taken_0x1d5ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5AE8u;
        // 0x1d5aec: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ae8) {
            ctx->pc = 0x1D5B10u;
            goto label_1d5b10;
        }
    }
    ctx->pc = 0x1D5AF0u;
label_1d5af0:
    // 0x1d5af0: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x1d5af0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5af4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5AF4u;
    {
        const bool branch_taken_0x1d5af4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5af4) {
            ctx->pc = 0x1D5B04u;
            goto label_1d5b04;
        }
    }
    ctx->pc = 0x1D5AFCu;
    // 0x1d5afc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5AFCu;
    {
        const bool branch_taken_0x1d5afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5AFCu;
        // 0x1d5b00: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5afc) {
            ctx->pc = 0x1D5B0Cu;
            goto label_1d5b0c;
        }
    }
    ctx->pc = 0x1D5B04u;
label_1d5b04:
    // 0x1d5b04: 0x4600a886  mov.s       $f2, $f21
    ctx->pc = 0x1d5b04u;
    ctx->f[2] = FPU_MOV_S(ctx->f[21]);
    // 0x1d5b08: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x1d5b08u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_1d5b0c:
    // 0x1d5b0c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1d5b0cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_1d5b10:
    // 0x1d5b10: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x1d5b10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5b14: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5B14u;
    {
        const bool branch_taken_0x1d5b14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5b14) {
            ctx->pc = 0x1D5B60u;
            goto label_1d5b60;
        }
    }
    ctx->pc = 0x1D5B1Cu;
    // 0x1d5b1c: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x1d5b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x1d5b20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d5b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d5b24: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5b24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5b28: 0x0  nop
    ctx->pc = 0x1d5b28u;
    // NOP
    // 0x1d5b2c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1d5b2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5b30: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5B30u;
    {
        const bool branch_taken_0x1d5b30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5b30) {
            ctx->pc = 0x1D5B40u;
            goto label_1d5b40;
        }
    }
    ctx->pc = 0x1D5B38u;
    // 0x1d5b38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5B38u;
    {
        const bool branch_taken_0x1d5b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B38u;
        // 0x1d5b3c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b38) {
            ctx->pc = 0x1D5B60u;
            goto label_1d5b60;
        }
    }
    ctx->pc = 0x1D5B40u;
label_1d5b40:
    // 0x1d5b40: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x1d5b40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5b44: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5B44u;
    {
        const bool branch_taken_0x1d5b44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5b44) {
            ctx->pc = 0x1D5B54u;
            goto label_1d5b54;
        }
    }
    ctx->pc = 0x1D5B4Cu;
    // 0x1d5b4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5B4Cu;
    {
        const bool branch_taken_0x1d5b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B4Cu;
        // 0x1d5b50: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b4c) {
            ctx->pc = 0x1D5B5Cu;
            goto label_1d5b5c;
        }
    }
    ctx->pc = 0x1D5B54u;
label_1d5b54:
    // 0x1d5b54: 0x4600a046  mov.s       $f1, $f20
    ctx->pc = 0x1d5b54u;
    ctx->f[1] = FPU_MOV_S(ctx->f[20]);
    // 0x1d5b58: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x1d5b58u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_1d5b5c:
    // 0x1d5b5c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d5b5cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1d5b60:
    // 0x1d5b60: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1d5b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5b64: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x1d5b64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5b68: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x1D5B68u;
    {
        const bool branch_taken_0x1d5b68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5b68) {
            ctx->pc = 0x1D5C00u;
            goto label_1d5c00;
        }
    }
    ctx->pc = 0x1D5B70u;
    // 0x1d5b70: 0xe6150024  swc1        $f21, 0x24($s0)
    ctx->pc = 0x1d5b70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_1d5b74:
    // 0x1d5b74: 0xe6140028  swc1        $f20, 0x28($s0)
    ctx->pc = 0x1d5b74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1d5b78: 0x92030074  lbu         $v1, 0x74($s0)
    ctx->pc = 0x1d5b78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d5b7c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1d5b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1d5b80: 0xa2030074  sb          $v1, 0x74($s0)
    ctx->pc = 0x1d5b80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5b84: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1D5B84u;
    {
        const bool branch_taken_0x1d5b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B84u;
        // 0x1d5b88: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b84) {
            ctx->pc = 0x1D5C1Cu;
            goto label_1d5c1c;
        }
    }
    ctx->pc = 0x1D5B8Cu;
label_1d5b8c:
    // 0x1d5b8c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d5b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5b90: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x1d5b90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1d5b94: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5B94u;
    {
        const bool branch_taken_0x1d5b94 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d5b94) {
            ctx->pc = 0x1D5BA8u;
            goto label_1d5ba8;
        }
    }
    ctx->pc = 0x1D5B9Cu;
    // 0x1d5b9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5b9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ba0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5BA0u;
    {
        const bool branch_taken_0x1d5ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BA0u;
        // 0x1d5ba4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ba0) {
            ctx->pc = 0x1D5BC4u;
            goto label_1d5bc4;
        }
    }
    ctx->pc = 0x1D5BA8u;
label_1d5ba8:
    // 0x1d5ba8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1d5ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1d5bac: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d5bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d5bb0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d5bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d5bb4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d5bb4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5bb8: 0x0  nop
    ctx->pc = 0x1d5bb8u;
    // NOP
    // 0x1d5bbc: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1d5bbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d5bc0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d5bc0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d5bc4:
    // 0x1d5bc4: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1d5bc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1d5bc8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5BC8u;
    {
        const bool branch_taken_0x1d5bc8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d5bc8) {
            ctx->pc = 0x1D5BDCu;
            goto label_1d5bdc;
        }
    }
    ctx->pc = 0x1D5BD0u;
    // 0x1d5bd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5bd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5bd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5BD4u;
    {
        const bool branch_taken_0x1d5bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BD4u;
        // 0x1d5bd8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bd4) {
            ctx->pc = 0x1D5BF8u;
            goto label_1d5bf8;
        }
    }
    ctx->pc = 0x1D5BDCu;
label_1d5bdc:
    // 0x1d5bdc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1d5bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1d5be0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d5be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d5be4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d5be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d5be8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d5be8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5bec: 0x0  nop
    ctx->pc = 0x1d5becu;
    // NOP
    // 0x1d5bf0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5bf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5bf4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d5bf4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d5bf8:
    // 0x1d5bf8: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x1D5BF8u;
    {
        const bool branch_taken_0x1d5bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5bf8) {
            ctx->pc = 0x1D5AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5ac0;
        }
    }
    ctx->pc = 0x1D5C00u;
label_1d5c00:
    // 0x1d5c00: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1d5c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5c04: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x1d5c04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5c08: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5C08u;
    {
        const bool branch_taken_0x1d5c08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5c08) {
            ctx->pc = 0x1D5C18u;
            goto label_1d5c18;
        }
    }
    ctx->pc = 0x1D5C10u;
    // 0x1d5c10: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1D5C10u;
    {
        const bool branch_taken_0x1d5c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C10u;
        // 0x1d5c14: 0xe6150024  swc1        $f21, 0x24($s0) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c10) {
            ctx->pc = 0x1D5B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5b74;
        }
    }
    ctx->pc = 0x1D5C18u;
label_1d5c18:
    // 0x1d5c18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d5c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d5c1c:
    // 0x1d5c1c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d5c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d5c20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d5c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5c24: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d5c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d5c28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d5c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C2Cu;
        // 0x1d5c30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5C34u;
    // 0x1d5c34: 0x0  nop
    ctx->pc = 0x1d5c34u;
    // NOP
    // 0x1d5c38: 0x0  nop
    ctx->pc = 0x1d5c38u;
    // NOP
    // 0x1d5c3c: 0x0  nop
    ctx->pc = 0x1d5c3cu;
    // NOP
    ctx->pc = 0x1d5c40u;
}
