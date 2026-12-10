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

// Function: sub_001E8BE0
// Address: 0x1e8be0 - 0x1e8d50
void sub_001E8BE0_0x1e8be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8BE0_0x1e8be0");
#endif

    switch (ctx->pc) {
        case 0x1e8cacu: goto label_1e8cac;
        case 0x1e8d04u: goto label_1e8d04;
        default: break;
    }

    ctx->pc = 0x1e8be0u;

    // 0x1e8be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8be4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e8be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e8be8: 0xc461bbb0  lwc1        $f1, -0x4450($v1)
    ctx->pc = 0x1e8be8u;
    { uint32_t bits = FAST_READ32(0x37BBB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8bec: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e8becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e8bf0: 0xc465bbb4  lwc1        $f5, -0x444C($v1)
    ctx->pc = 0x1e8bf0u;
    { uint32_t bits = FAST_READ32(0x37BBB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e8bf4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x1e8bf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e8bf8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e8bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e8bfc: 0xc460bbb8  lwc1        $f0, -0x4448($v1)
    ctx->pc = 0x1e8bfcu;
    { uint32_t bits = FAST_READ32(0x37BBB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8c00: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x1e8c00u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e8c04: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e8c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e8c08: 0xc464bbbc  lwc1        $f4, -0x4444($v1)
    ctx->pc = 0x1e8c08u;
    { uint32_t bits = FAST_READ32(0x37BBBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e8c0c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1e8c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1e8c10: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e8c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e8c14: 0xc463bbc0  lwc1        $f3, -0x4440($v1)
    ctx->pc = 0x1e8c14u;
    { uint32_t bits = FAST_READ32(0x37BBC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8c18: 0xe7a4000c  swc1        $f4, 0xC($sp)
    ctx->pc = 0x1e8c18u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1e8c1c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e8c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e8c20: 0xc462bbc4  lwc1        $f2, -0x443C($v1)
    ctx->pc = 0x1e8c20u;
    { uint32_t bits = FAST_READ32(0x37BBC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8c24: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x1e8c24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1e8c28: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e8c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e8c2c: 0xc461bbc8  lwc1        $f1, -0x4438($v1)
    ctx->pc = 0x1e8c2cu;
    { uint32_t bits = FAST_READ32(0x37BBC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8c30: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x1e8c30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1e8c34: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e8c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e8c38: 0xc460bbcc  lwc1        $f0, -0x4434($v1)
    ctx->pc = 0x1e8c38u;
    { uint32_t bits = FAST_READ32(0x37BBCCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8c3c: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x1e8c3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1e8c40: 0x1080003e  beqz        $a0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E8C40u;
    {
        const bool branch_taken_0x1e8c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C40u;
        // 0x1e8c44: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c40) {
            ctx->pc = 0x1E8D3Cu;
            goto label_1e8d3c;
        }
    }
    ctx->pc = 0x1E8C48u;
    // 0x1e8c48: 0x10c0003c  beqz        $a2, . + 4 + (0x3C << 2)
    ctx->pc = 0x1E8C48u;
    {
        const bool branch_taken_0x1e8c48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8c48) {
            ctx->pc = 0x1E8D3Cu;
            goto label_1e8d3c;
        }
    }
    ctx->pc = 0x1E8C50u;
    // 0x1e8c50: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1e8c50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1e8c54: 0x28e10002  slti        $at, $a3, 0x2
    ctx->pc = 0x1e8c54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e8c58: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x1E8C58u;
    {
        const bool branch_taken_0x1e8c58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8c58) {
            ctx->pc = 0x1E8D3Cu;
            goto label_1e8d3c;
        }
    }
    ctx->pc = 0x1E8C60u;
    // 0x1e8c60: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1e8c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8c64: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x1e8c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x1e8c68: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e8c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e8c6c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1e8c6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e8c70: 0x0  nop
    ctx->pc = 0x1e8c70u;
    // NOP
    // 0x1e8c74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1e8c74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e8c78: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x1E8C78u;
    {
        const bool branch_taken_0x1e8c78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C78u;
        // 0x1e8c7c: 0x90880048  lbu         $t0, 0x48($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c78) {
            ctx->pc = 0x1E8CB0u;
            goto label_1e8cb0;
        }
    }
    ctx->pc = 0x1E8C80u;
    // 0x1e8c80: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1e8c80u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1e8c84: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x1e8c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1e8c88: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x1e8c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x1e8c8c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e8c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e8c90: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1e8c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e8c94: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1e8c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8c98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e8c98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e8c9c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8C9Cu;
    {
        const bool branch_taken_0x1e8c9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e8c9c) {
            ctx->pc = 0x1E8CACu;
            goto label_1e8cac;
        }
    }
    ctx->pc = 0x1E8CA4u;
    // 0x1e8ca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8CA4u;
    {
        const bool branch_taken_0x1e8ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ca4) {
            ctx->pc = 0x1E8CB0u;
            goto label_1e8cb0;
        }
    }
    ctx->pc = 0x1E8CACu;
label_1e8cac:
    // 0x1e8cac: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1e8cacu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1e8cb0:
    // 0x1e8cb0: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1e8cb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1e8cb4: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x1e8cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x1e8cb8: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1e8cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8cbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e8cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e8cc0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1e8cc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e8cc4: 0x0  nop
    ctx->pc = 0x1e8cc4u;
    // NOP
    // 0x1e8cc8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1e8cc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e8ccc: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1E8CCCu;
    {
        const bool branch_taken_0x1e8ccc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e8ccc) {
            ctx->pc = 0x1E8D08u;
            goto label_1e8d08;
        }
    }
    ctx->pc = 0x1E8CD4u;
    // 0x1e8cd4: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1e8cd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1e8cd8: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x1e8cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1e8cdc: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1e8cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1e8ce0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e8ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e8ce4: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x1e8ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x1e8ce8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1e8ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e8cec: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x1e8cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8cf0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e8cf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e8cf4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8CF4u;
    {
        const bool branch_taken_0x1e8cf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e8cf4) {
            ctx->pc = 0x1E8D04u;
            goto label_1e8d04;
        }
    }
    ctx->pc = 0x1E8CFCu;
    // 0x1e8cfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8CFCu;
    {
        const bool branch_taken_0x1e8cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8cfc) {
            ctx->pc = 0x1E8D08u;
            goto label_1e8d08;
        }
    }
    ctx->pc = 0x1E8D04u;
label_1e8d04:
    // 0x1e8d04: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1e8d04u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1e8d08:
    // 0x1e8d08: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1e8d08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1e8d0c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1e8d0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1e8d10: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1e8d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8d14: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1e8d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e8d18: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1e8d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8d1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1e8d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e8d20: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e8d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e8d24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e8d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e8d28: 0xe4610050  swc1        $f1, 0x50($v1)
    ctx->pc = 0x1e8d28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
    // 0x1e8d2c: 0xe4600054  swc1        $f0, 0x54($v1)
    ctx->pc = 0x1e8d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 84), bits); }
    // 0x1e8d30: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1e8d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e8d34: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e8d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e8d38: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x1e8d38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e8d3c:
    // 0x1e8d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8D3Cu;
        // 0x1e8d40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8D44u;
    // 0x1e8d44: 0x0  nop
    ctx->pc = 0x1e8d44u;
    // NOP
    // 0x1e8d48: 0x0  nop
    ctx->pc = 0x1e8d48u;
    // NOP
    // 0x1e8d4c: 0x0  nop
    ctx->pc = 0x1e8d4cu;
    // NOP
    ctx->pc = 0x1e8d50u;
}
