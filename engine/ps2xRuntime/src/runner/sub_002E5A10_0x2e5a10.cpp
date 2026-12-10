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

// Function: sub_002E5A10
// Address: 0x2e5a10 - 0x2e5b80
void sub_002E5A10_0x2e5a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5A10_0x2e5a10");
#endif

    switch (ctx->pc) {
        case 0x2e5a6cu: goto label_2e5a6c;
        case 0x2e5b0cu: goto label_2e5b0c;
        case 0x2e5b5cu: goto label_2e5b5c;
        case 0x2e5b64u: goto label_2e5b64;
        case 0x2e5b6cu: goto label_2e5b6c;
        case 0x2e5b74u: goto label_2e5b74;
        default: break;
    }

    ctx->pc = 0x2e5a10u;

    // 0x2e5a10: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x2e5a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2e5a14: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2e5a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2e5a18: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2E5A18u;
    {
        const bool branch_taken_0x2e5a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5a18) {
            ctx->pc = 0x2E5A6Cu;
            goto label_2e5a6c;
        }
    }
    ctx->pc = 0x2E5A20u;
    // 0x2e5a20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5a24: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e5a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5a28: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e5a28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e5a2c: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E5A2Cu;
    {
        const bool branch_taken_0x2e5a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5a2c) {
            ctx->pc = 0x2E5A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5A2Cu;
            // 0x2e5a30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5A40u;
            goto label_2e5a40;
        }
    }
    ctx->pc = 0x2E5A34u;
    // 0x2e5a34: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e5a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5a38: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e5a38u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e5a3c: 0x2010  mfhi        $a0
    ctx->pc = 0x2e5a3cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e5a40:
    // 0x2e5a40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e5a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e5a44: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5a48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e5a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e5a4c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e5a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e5a50: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e5a54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e5a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5a58: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e5a58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e5a5c: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x2E5A5Cu;
    {
        const bool branch_taken_0x2e5a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5a5c) {
            ctx->pc = 0x2E5A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5A5Cu;
            // 0x2e5a60: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5B5Cu;
            goto label_2e5b5c;
        }
    }
    ctx->pc = 0x2E5A64u;
    // 0x2e5a64: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2E5A64u;
    {
        const bool branch_taken_0x2e5a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A64u;
        // 0x2e5a68: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5a64) {
            ctx->pc = 0x2E5B5Cu;
            goto label_2e5b5c;
        }
    }
    ctx->pc = 0x2E5A6Cu;
label_2e5a6c:
    // 0x2e5a6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5a70: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e5a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5a74: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e5a74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e5a78: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E5A78u;
    {
        const bool branch_taken_0x2e5a78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5a78) {
            ctx->pc = 0x2E5A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5A78u;
            // 0x2e5a7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5A8Cu;
            goto label_2e5a8c;
        }
    }
    ctx->pc = 0x2E5A80u;
    // 0x2e5a80: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e5a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5a84: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e5a84u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e5a88: 0x2010  mfhi        $a0
    ctx->pc = 0x2e5a88u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e5a8c:
    // 0x2e5a8c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2e5a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e5a90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e5a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e5a94: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2e5a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2e5a98: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2e5a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2e5a9c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2e5a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2e5aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e5aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5aa4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e5aa8: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x2e5aa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x2e5aac: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2E5AACu;
    {
        const bool branch_taken_0x2e5aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e5aac) {
            ctx->pc = 0x2E5AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E5AACu;
            // 0x2e5ab0: 0x8f838178  lw          $v1, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E5B0Cu;
            goto label_2e5b0c;
        }
    }
    ctx->pc = 0x2E5AB4u;
    // 0x2e5ab4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2e5ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e5ab8: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x2e5ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e5abc: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2e5abcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5ac0: 0x3c02c483  lui         $v0, 0xC483
    ctx->pc = 0x2e5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50307 << 16));
    // 0x2e5ac4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5ac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5ac8: 0x0  nop
    ctx->pc = 0x2e5ac8u;
    // NOP
    // 0x2e5acc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2e5accu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5ad0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2e5ad0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5ad4: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x2E5AD4u;
    {
        const bool branch_taken_0x2e5ad4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5ad4) {
            ctx->pc = 0x2E5B64u;
            goto label_2e5b64;
        }
    }
    ctx->pc = 0x2E5ADCu;
    // 0x2e5adc: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x2e5adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e5ae0: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2e5ae0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5ae4: 0x3c0244f5  lui         $v0, 0x44F5
    ctx->pc = 0x2e5ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17653 << 16));
    // 0x2e5ae8: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x2e5ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2e5aec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5af0: 0x0  nop
    ctx->pc = 0x2e5af0u;
    // NOP
    // 0x2e5af4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2e5af4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5af8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2e5af8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5afc: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x2E5AFCu;
    {
        const bool branch_taken_0x2e5afc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5afc) {
            ctx->pc = 0x2E5B64u;
            goto label_2e5b64;
        }
    }
    ctx->pc = 0x2E5B04u;
    // 0x2e5b04: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2E5B04u;
    {
        const bool branch_taken_0x2e5b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B04u;
        // 0x2e5b08: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5b04) {
            ctx->pc = 0x2E5B5Cu;
            goto label_2e5b5c;
        }
    }
    ctx->pc = 0x2E5B0Cu;
label_2e5b0c:
    // 0x2e5b0c: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x2e5b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e5b10: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2e5b10u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5b14: 0x3c02c483  lui         $v0, 0xC483
    ctx->pc = 0x2e5b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50307 << 16));
    // 0x2e5b18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5b18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5b1c: 0x0  nop
    ctx->pc = 0x2e5b1cu;
    // NOP
    // 0x2e5b20: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2e5b20u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5b24: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2e5b24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5b28: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2E5B28u;
    {
        const bool branch_taken_0x2e5b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5b28) {
            ctx->pc = 0x2E5B6Cu;
            goto label_2e5b6c;
        }
    }
    ctx->pc = 0x2E5B30u;
    // 0x2e5b30: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x2e5b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e5b34: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2e5b34u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5b38: 0x3c0244f5  lui         $v0, 0x44F5
    ctx->pc = 0x2e5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17653 << 16));
    // 0x2e5b3c: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x2e5b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2e5b40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e5b40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5b44: 0x0  nop
    ctx->pc = 0x2e5b44u;
    // NOP
    // 0x2e5b48: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2e5b48u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5b4c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2e5b4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5b50: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x2E5B50u;
    {
        const bool branch_taken_0x2e5b50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5b50) {
            ctx->pc = 0x2E5B6Cu;
            goto label_2e5b6c;
        }
    }
    ctx->pc = 0x2E5B58u;
    // 0x2e5b58: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x2e5b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_2e5b5c:
    // 0x2e5b5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E5B5Cu;
    {
        const bool branch_taken_0x2e5b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5b5c) {
            ctx->pc = 0x2E5B74u;
            goto label_2e5b74;
        }
    }
    ctx->pc = 0x2E5B64u;
label_2e5b64:
    // 0x2e5b64: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2E5B64u;
    {
        const bool branch_taken_0x2e5b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B64u;
        // 0x2e5b68: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5b64) {
            ctx->pc = 0x2E5B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5b5c;
        }
    }
    ctx->pc = 0x2E5B6Cu;
label_2e5b6c:
    // 0x2e5b6c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2E5B6Cu;
    {
        const bool branch_taken_0x2e5b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5B6Cu;
        // 0x2e5b70: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5b6c) {
            ctx->pc = 0x2E5B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5b5c;
        }
    }
    ctx->pc = 0x2E5B74u;
label_2e5b74:
    // 0x2e5b74: 0x3e00008  jr          $ra
    ctx->pc = 0x2E5B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5B7Cu;
    // 0x2e5b7c: 0x0  nop
    ctx->pc = 0x2e5b7cu;
    // NOP
    ctx->pc = 0x2e5b80u;
}
