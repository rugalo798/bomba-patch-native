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

// Function: sub_001E1BC0
// Address: 0x1e1bc0 - 0x1e1fb0
void sub_001E1BC0_0x1e1bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1BC0_0x1e1bc0");
#endif

    switch (ctx->pc) {
        case 0x1e1c58u: goto label_1e1c58;
        case 0x1e1c84u: goto label_1e1c84;
        case 0x1e1cd4u: goto label_1e1cd4;
        case 0x1e1cf0u: goto label_1e1cf0;
        case 0x1e1d28u: goto label_1e1d28;
        case 0x1e1d3cu: goto label_1e1d3c;
        case 0x1e1d44u: goto label_1e1d44;
        case 0x1e1d6cu: goto label_1e1d6c;
        case 0x1e1d7cu: goto label_1e1d7c;
        case 0x1e1d8cu: goto label_1e1d8c;
        case 0x1e1e44u: goto label_1e1e44;
        case 0x1e1ef8u: goto label_1e1ef8;
        case 0x1e1f14u: goto label_1e1f14;
        default: break;
    }

    ctx->pc = 0x1e1bc0u;

    // 0x1e1bc0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1e1bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1e1bc4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1e1bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1e1bc8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e1bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e1bcc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e1bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e1bd0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e1bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e1bd4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e1bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e1bd8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1e1bd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bdc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e1bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e1be0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1e1be0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1be4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e1be8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1e1be8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e1becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e1bf0: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1e1bf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bf4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e1bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e1bf8: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1e1bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1e1bfc: 0x786b8250  lq          $t3, -0x7DB0($v1)
    ctx->pc = 0x1e1bfcu;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x358250u));
    // 0x1e1c00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e1c00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e1c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c08: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1e1c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1e1c0c: 0x7fab0080  sq          $t3, 0x80($sp)
    ctx->pc = 0x1e1c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 11));
    // 0x1e1c10: 0x786a8260  lq          $t2, -0x7DA0($v1)
    ctx->pc = 0x1e1c10u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x358260u));
    // 0x1e1c14: 0x7fab00c0  sq          $t3, 0xC0($sp)
    ctx->pc = 0x1e1c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 11));
    // 0x1e1c18: 0x7fab0160  sq          $t3, 0x160($sp)
    ctx->pc = 0x1e1c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 11));
    // 0x1e1c1c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1e1c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1e1c20: 0x7faa0090  sq          $t2, 0x90($sp)
    ctx->pc = 0x1e1c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 10));
    // 0x1e1c24: 0x78698270  lq          $t1, -0x7D90($v1)
    ctx->pc = 0x1e1c24u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x358270u));
    // 0x1e1c28: 0x7faa00d0  sq          $t2, 0xD0($sp)
    ctx->pc = 0x1e1c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 10));
    // 0x1e1c2c: 0x7faa0170  sq          $t2, 0x170($sp)
    ctx->pc = 0x1e1c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 10));
    // 0x1e1c30: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1e1c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1e1c34: 0x7fa900a0  sq          $t1, 0xA0($sp)
    ctx->pc = 0x1e1c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 9));
    // 0x1e1c38: 0x78688280  lq          $t0, -0x7D80($v1)
    ctx->pc = 0x1e1c38u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358280u));
    // 0x1e1c3c: 0x7fa900e0  sq          $t1, 0xE0($sp)
    ctx->pc = 0x1e1c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 9));
    // 0x1e1c40: 0x7fa90180  sq          $t1, 0x180($sp)
    ctx->pc = 0x1e1c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 9));
    // 0x1e1c44: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e1c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e1c48: 0x7fa800b0  sq          $t0, 0xB0($sp)
    ctx->pc = 0x1e1c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 8));
    // 0x1e1c4c: 0x7fa800f0  sq          $t0, 0xF0($sp)
    ctx->pc = 0x1e1c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 8));
    // 0x1e1c50: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1C50u;
    {
        const bool branch_taken_0x1e1c50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C50u;
        // 0x1e1c54: 0x7fa80190  sq          $t0, 0x190($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c50) {
            ctx->pc = 0x1E1C74u;
            goto label_1e1c74;
        }
    }
    ctx->pc = 0x1E1C58u;
label_1e1c58:
    // 0x1e1c58: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x1e1c58u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1c5c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e1c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e1c60: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e1c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e1c64: 0x0  nop
    ctx->pc = 0x1e1c64u;
    // NOP
    // 0x1e1c68: 0x0  nop
    ctx->pc = 0x1e1c68u;
    // NOP
    // 0x1e1c6c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E1C6Cu;
    {
        const bool branch_taken_0x1e1c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1c6c) {
            ctx->pc = 0x1E1C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1c58;
        }
    }
    ctx->pc = 0x1E1C74u;
label_1e1c74:
    // 0x1e1c74: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1C74u;
    {
        const bool branch_taken_0x1e1c74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1c74) {
            ctx->pc = 0x1E1C84u;
            goto label_1e1c84;
        }
    }
    ctx->pc = 0x1E1C7Cu;
    // 0x1e1c7c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1E1C7Cu;
    {
        const bool branch_taken_0x1e1c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C7Cu;
        // 0x1e1c80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c7c) {
            ctx->pc = 0x1E1CD8u;
            goto label_1e1cd8;
        }
    }
    ctx->pc = 0x1E1C84u;
label_1e1c84:
    // 0x1e1c84: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e1c88: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1e1c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1c8c: 0xc460abd0  lwc1        $f0, -0x5430($v1)
    ctx->pc = 0x1e1c8cu;
    { uint32_t bits = FAST_READ32(0x50ABD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1c90: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e1c90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1c94: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x1E1C94u;
    {
        const bool branch_taken_0x1e1c94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1c94) {
            ctx->pc = 0x1E1CD4u;
            goto label_1e1cd4;
        }
    }
    ctx->pc = 0x1E1C9Cu;
    // 0x1e1c9c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e1ca0: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x1e1ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1ca4: 0xc460abd4  lwc1        $f0, -0x542C($v1)
    ctx->pc = 0x1e1ca4u;
    { uint32_t bits = FAST_READ32(0x50ABD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1ca8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e1ca8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1cac: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1CACu;
    {
        const bool branch_taken_0x1e1cac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1cac) {
            ctx->pc = 0x1E1CD4u;
            goto label_1e1cd4;
        }
    }
    ctx->pc = 0x1E1CB4u;
    // 0x1e1cb4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e1cb8: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x1e1cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1cbc: 0xc460abd8  lwc1        $f0, -0x5428($v1)
    ctx->pc = 0x1e1cbcu;
    { uint32_t bits = FAST_READ32(0x50ABD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1cc0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e1cc0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1cc4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1CC4u;
    {
        const bool branch_taken_0x1e1cc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1cc4) {
            ctx->pc = 0x1E1CD4u;
            goto label_1e1cd4;
        }
    }
    ctx->pc = 0x1E1CCCu;
    // 0x1e1ccc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1CCCu;
    {
        const bool branch_taken_0x1e1ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CCCu;
        // 0x1e1cd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ccc) {
            ctx->pc = 0x1E1CD8u;
            goto label_1e1cd8;
        }
    }
    ctx->pc = 0x1E1CD4u;
label_1e1cd4:
    // 0x1e1cd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e1cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e1cd8:
    // 0x1e1cd8: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E1CD8u;
    {
        const bool branch_taken_0x1e1cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1cd8) {
            ctx->pc = 0x1E1D44u;
            goto label_1e1d44;
        }
    }
    ctx->pc = 0x1E1CE0u;
    // 0x1e1ce0: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1CE0u;
    {
        const bool branch_taken_0x1e1ce0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ce0) {
            ctx->pc = 0x1E1CF0u;
            goto label_1e1cf0;
        }
    }
    ctx->pc = 0x1E1CE8u;
    // 0x1e1ce8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E1CE8u;
    {
        const bool branch_taken_0x1e1ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CE8u;
        // 0x1e1cec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ce8) {
            ctx->pc = 0x1E1D2Cu;
            goto label_1e1d2c;
        }
    }
    ctx->pc = 0x1E1CF0u;
label_1e1cf0:
    // 0x1e1cf0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e1cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e1cf4: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1e1cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1cf8: 0xc460bb10  lwc1        $f0, -0x44F0($v1)
    ctx->pc = 0x1e1cf8u;
    { uint32_t bits = FAST_READ32(0x37BB10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1cfc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e1cfcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1d00: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1D00u;
    {
        const bool branch_taken_0x1e1d00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1d00) {
            ctx->pc = 0x1E1D28u;
            goto label_1e1d28;
        }
    }
    ctx->pc = 0x1E1D08u;
    // 0x1e1d08: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e1d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e1d0c: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1e1d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1d10: 0xc460bb14  lwc1        $f0, -0x44EC($v1)
    ctx->pc = 0x1e1d10u;
    { uint32_t bits = FAST_READ32(0x37BB14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1d14: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e1d14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1d18: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1D18u;
    {
        const bool branch_taken_0x1e1d18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1d18) {
            ctx->pc = 0x1E1D28u;
            goto label_1e1d28;
        }
    }
    ctx->pc = 0x1E1D20u;
    // 0x1e1d20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1D20u;
    {
        const bool branch_taken_0x1e1d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D20u;
        // 0x1e1d24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d20) {
            ctx->pc = 0x1E1D2Cu;
            goto label_1e1d2c;
        }
    }
    ctx->pc = 0x1E1D28u;
label_1e1d28:
    // 0x1e1d28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e1d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e1d2c:
    // 0x1e1d2c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1D2Cu;
    {
        const bool branch_taken_0x1e1d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d2c) {
            ctx->pc = 0x1E1D44u;
            goto label_1e1d44;
        }
    }
    ctx->pc = 0x1E1D34u;
    // 0x1e1d34: 0xc0787ec  jal         func_1E1FB0
    ctx->pc = 0x1E1D34u;
    SET_GPR_U32(ctx, 31, 0x1E1D3Cu);
    ctx->pc = 0x1E1D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D34u;
    // 0x1e1d38: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1FB0u, 0x1E1D34u, 0x1E1D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D3Cu;
label_1e1d3c:
    // 0x1e1d3c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x1E1D3Cu;
    {
        const bool branch_taken_0x1e1d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D3Cu;
        // 0x1e1d40: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d3c) {
            ctx->pc = 0x1E1F80u;
            goto label_1e1f80;
        }
    }
    ctx->pc = 0x1E1D44u;
label_1e1d44:
    // 0x1e1d44: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1D44u;
    {
        const bool branch_taken_0x1e1d44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d44) {
            ctx->pc = 0x1E1D50u;
            goto label_1e1d50;
        }
    }
    ctx->pc = 0x1E1D4Cu;
    // 0x1e1d4c: 0x27b50150  addiu       $s5, $sp, 0x150
    ctx->pc = 0x1e1d4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_1e1d50:
    // 0x1e1d50: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x1E1D50u;
    {
        const bool branch_taken_0x1e1d50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d50) {
            ctx->pc = 0x1E1D8Cu;
            goto label_1e1d8c;
        }
    }
    ctx->pc = 0x1E1D58u;
    // 0x1e1d58: 0xc66c0000  lwc1        $f12, 0x0($s3)
    ctx->pc = 0x1e1d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e1d5c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1e1d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1e1d60: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1e1d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1e1d64: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x1E1D64u;
    SET_GPR_U32(ctx, 31, 0x1E1D6Cu);
    ctx->pc = 0x1E1D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D64u;
    // 0x1e1d68: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x1E1D64u, 0x1E1D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D6Cu;
label_1e1d6c:
    // 0x1e1d6c: 0xc66c0004  lwc1        $f12, 0x4($s3)
    ctx->pc = 0x1e1d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e1d70: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1e1d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1e1d74: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1E1D74u;
    SET_GPR_U32(ctx, 31, 0x1E1D7Cu);
    ctx->pc = 0x1E1D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D74u;
    // 0x1e1d78: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1E1D74u, 0x1E1D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D7Cu;
label_1e1d7c:
    // 0x1e1d7c: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x1e1d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e1d80: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1e1d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1e1d84: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x1E1D84u;
    SET_GPR_U32(ctx, 31, 0x1E1D8Cu);
    ctx->pc = 0x1E1D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D84u;
    // 0x1e1d88: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x1E1D84u, 0x1E1D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D8Cu;
label_1e1d8c:
    // 0x1e1d8c: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x1E1D8Cu;
    {
        const bool branch_taken_0x1e1d8c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d8c) {
            ctx->pc = 0x1E1DCCu;
            goto label_1e1dcc;
        }
    }
    ctx->pc = 0x1E1D94u;
    // 0x1e1d94: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x1e1d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1e1d98: 0xda880000  lqc2        $vf8, 0x0($s4)
    ctx->pc = 0x1e1d98u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1e1d9c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1e1d9cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1da0: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1e1da0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1e1da4: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1e1da4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1e1da8: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1e1da8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1e1dac: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x1e1dacu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1e1db0: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x1e1db0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e1db4: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x1e1db4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1e1db8: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x1e1db8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1e1dbc: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1e1dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1e1dc0: 0xf8650010  sqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1e1dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e1dc4: 0xf8660020  sqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1e1dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1e1dc8: 0xf8670030  sqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1e1dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), _mm_castps_si128(ctx->vu0_vf[7]));
label_1e1dcc:
    // 0x1e1dcc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e1dd0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1e1dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1e1dd4: 0xc461ab84  lwc1        $f1, -0x547C($v1)
    ctx->pc = 0x1e1dd4u;
    { uint32_t bits = FAST_READ32(0x50AB84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1dd8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1e1dd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e1ddc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e1ddcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1de0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e1de4: 0xc460ab80  lwc1        $f0, -0x5480($v1)
    ctx->pc = 0x1e1de4u;
    { uint32_t bits = FAST_READ32(0x50AB80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1de8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e1de8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e1dec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e1df0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1df0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e1df4: 0xe481abe0  swc1        $f1, -0x5420($a0)
    ctx->pc = 0x1e1df4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945760), bits); }
    // 0x1e1df8: 0x10200060  beqz        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x1E1DF8u;
    {
        const bool branch_taken_0x1e1df8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DF8u;
        // 0x1e1dfc: 0xe460abe4  swc1        $f0, -0x541C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945764), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1df8) {
            ctx->pc = 0x1E1F7Cu;
            goto label_1e1f7c;
        }
    }
    ctx->pc = 0x1E1E00u;
    // 0x1e1e00: 0x3c034500  lui         $v1, 0x4500
    ctx->pc = 0x1e1e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
    // 0x1e1e04: 0x27a701b4  addiu       $a3, $sp, 0x1B4
    ctx->pc = 0x1e1e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x1e1e08: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1e1e08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1e1e0c: 0x27a601b8  addiu       $a2, $sp, 0x1B8
    ctx->pc = 0x1e1e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1e1e10: 0x27a501bc  addiu       $a1, $sp, 0x1BC
    ctx->pc = 0x1e1e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x1e1e14: 0x3c0f0051  lui         $t7, 0x51
    ctx->pc = 0x1e1e14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)81 << 16));
    // 0x1e1e18: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x1e1e18u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x1e1e1c: 0x3c0e0051  lui         $t6, 0x51
    ctx->pc = 0x1e1e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)81 << 16));
    // 0x1e1e20: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x1e1e20u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x1e1e24: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x1e1e24u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x1e1e28: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1e1e28u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1e1e2c: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1e1e2cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1e1e30: 0x27b901b0  addiu       $t9, $sp, 0x1B0
    ctx->pc = 0x1e1e30u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1e1e34: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x1e1e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1e1e38: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x1e1e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e1e3c: 0x27b80160  addiu       $t8, $sp, 0x160
    ctx->pc = 0x1e1e3cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1e1e40: 0x3c130051  lui         $s3, 0x51
    ctx->pc = 0x1e1e40u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)81 << 16));
label_1e1e44:
    // 0x1e1e44: 0x86360000  lh          $s6, 0x0($s1)
    ctx->pc = 0x1e1e44u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e1e48: 0x86340002  lh          $s4, 0x2($s1)
    ctx->pc = 0x1e1e48u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1e1e4c: 0xafb60100  sw          $s6, 0x100($sp)
    ctx->pc = 0x1e1e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 22));
    // 0x1e1e50: 0xafb40104  sw          $s4, 0x104($sp)
    ctx->pc = 0x1e1e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 20));
    // 0x1e1e54: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1e1e54u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1e58: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1e1e58u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e1e5c: 0xf8850000  sqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1e1e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e1e60: 0x86360004  lh          $s6, 0x4($s1)
    ctx->pc = 0x1e1e60u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1e1e64: 0x86340006  lh          $s4, 0x6($s1)
    ctx->pc = 0x1e1e64u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1e1e68: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x1e1e68u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1e6c: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x1e1e6cu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1e70: 0x0  nop
    ctx->pc = 0x1e1e70u;
    // NOP
    // 0x1e1e74: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e1e74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e1e78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1e78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e1e7c: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x1e1e7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1e1e80: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1e1e80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1e1e84: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x1e1e84u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1e88: 0xdb040000  lqc2        $vf4, 0x0($t8)
    ctx->pc = 0x1e1e88u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x1e1e8c: 0xdb050010  lqc2        $vf5, 0x10($t8)
    ctx->pc = 0x1e1e8cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x1e1e90: 0xdb060020  lqc2        $vf6, 0x20($t8)
    ctx->pc = 0x1e1e90u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 24), 32)));
    // 0x1e1e94: 0xdb070030  lqc2        $vf7, 0x30($t8)
    ctx->pc = 0x1e1e94u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 24), 48)));
    // 0x1e1e98: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1e1e98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1e1e9c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1e1e9cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1e1ea0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1e1ea0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1e1ea4: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x1e1ea4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1e1ea8: 0xfb280000  sqc2        $vf8, 0x0($t9)
    ctx->pc = 0x1e1ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 25), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1e1eac: 0xdb240000  lqc2        $vf4, 0x0($t9)
    ctx->pc = 0x1e1eacu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x1e1eb0: 0xdaa50000  lqc2        $vf5, 0x0($s5)
    ctx->pc = 0x1e1eb0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e1eb4: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1e1eb4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1e1eb8: 0xfb260000  sqc2        $vf6, 0x0($t9)
    ctx->pc = 0x1e1eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 25), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1e1ebc: 0xc660ab84  lwc1        $f0, -0x547C($s3)
    ctx->pc = 0x1e1ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4294945668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1ec0: 0xc78380c0  lwc1        $f3, -0x7F40($gp)
    ctx->pc = 0x1e1ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e1ec4: 0xc4e40000  lwc1        $f4, 0x0($a3)
    ctx->pc = 0x1e1ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e1ec8: 0xc7a201b0  lwc1        $f2, 0x1B0($sp)
    ctx->pc = 0x1e1ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e1ecc: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1e1eccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e1ed0: 0x46051000  add.s       $f0, $f2, $f5
    ctx->pc = 0x1e1ed0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x1e1ed4: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1e1ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1ed8: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x1e1ed8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1e1edc: 0xe7a001b0  swc1        $f0, 0x1B0($sp)
    ctx->pc = 0x1e1edcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x1e1ee0: 0x46051800  add.s       $f0, $f3, $f5
    ctx->pc = 0x1e1ee0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1e1ee4: 0x46060836  c.le.s      $f1, $f6
    ctx->pc = 0x1e1ee4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1ee8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1EE8u;
    {
        const bool branch_taken_0x1e1ee8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EE8u;
        // 0x1e1eec: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ee8) {
            ctx->pc = 0x1E1EF8u;
            goto label_1e1ef8;
        }
    }
    ctx->pc = 0x1E1EF0u;
    // 0x1e1ef0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1EF0u;
    {
        const bool branch_taken_0x1e1ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EF0u;
        // 0x1e1ef4: 0xc5c0abe0  lwc1        $f0, -0x5420($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294945760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ef0) {
            ctx->pc = 0x1E1F18u;
            goto label_1e1f18;
        }
    }
    ctx->pc = 0x1E1EF8u;
label_1e1ef8:
    // 0x1e1ef8: 0xc5e0ab80  lwc1        $f0, -0x5480($t7)
    ctx->pc = 0x1e1ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294945664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1efc: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1e1efcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e1f00: 0x46060834  c.lt.s      $f1, $f6
    ctx->pc = 0x1e1f00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1f04: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1F04u;
    {
        const bool branch_taken_0x1e1f04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1f04) {
            ctx->pc = 0x1E1F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1F04u;
            // 0x1e1f08: 0x46000986  mov.s       $f6, $f1 (Delay Slot)
            ctx->f[6] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1F14u;
            goto label_1e1f14;
        }
    }
    ctx->pc = 0x1E1F0Cu;
    // 0x1e1f0c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1F0Cu;
    {
        const bool branch_taken_0x1e1f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1f0c) {
            ctx->pc = 0x1E1F14u;
            goto label_1e1f14;
        }
    }
    ctx->pc = 0x1E1F14u;
label_1e1f14:
    // 0x1e1f14: 0xc5c0abe0  lwc1        $f0, -0x5420($t6)
    ctx->pc = 0x1e1f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294945760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e1f18:
    // 0x1e1f18: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x1e1f18u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1e1f1c: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x1e1f1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1f20: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1F20u;
    {
        const bool branch_taken_0x1e1f20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F20u;
        // 0x1e1f24: 0xe4a60000  swc1        $f6, 0x0($a1) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f20) {
            ctx->pc = 0x1E1F2Cu;
            goto label_1e1f2c;
        }
    }
    ctx->pc = 0x1E1F28u;
    // 0x1e1f28: 0xe5a6abe0  swc1        $f6, -0x5420($t5)
    ctx->pc = 0x1e1f28u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 4294945760), bits); }
label_1e1f2c:
    // 0x1e1f2c: 0xc580abe4  lwc1        $f0, -0x541C($t4)
    ctx->pc = 0x1e1f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294945764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1f30: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x1e1f30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e1f34: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1F34u;
    {
        const bool branch_taken_0x1e1f34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1f34) {
            ctx->pc = 0x1E1F40u;
            goto label_1e1f40;
        }
    }
    ctx->pc = 0x1E1F3Cu;
    // 0x1e1f3c: 0xe566abe4  swc1        $f6, -0x541C($t3)
    ctx->pc = 0x1e1f3cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4294945764), bits); }
label_1e1f40:
    // 0x1e1f40: 0xc542ab8c  lwc1        $f2, -0x5474($t2)
    ctx->pc = 0x1e1f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294945676)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e1f44: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1e1f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1f48: 0xc520ab88  lwc1        $f0, -0x5478($t1)
    ctx->pc = 0x1e1f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4294945672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1f4c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1e1f4cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1e1f50: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e1f50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e1f54: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x1e1f54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1e1f58: 0xdb240000  lqc2        $vf4, 0x0($t9)
    ctx->pc = 0x1e1f58u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x1e1f5c: 0x4b85217d  vftoi4.xy   $vf5, $vf4
    ctx->pc = 0x1e1f5cu;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e1f60: 0x4a65217c  vftoi0.zw   $vf5, $vf4
    ctx->pc = 0x1e1f60u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e1f64: 0xfa050000  sqc2        $vf5, 0x0($s0)
    ctx->pc = 0x1e1f64u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e1f68: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e1f68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e1f6c: 0x112a02a  slt         $s4, $t0, $s2
    ctx->pc = 0x1e1f6cu;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e1f70: 0x26310006  addiu       $s1, $s1, 0x6
    ctx->pc = 0x1e1f70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1e1f74: 0x1680ffb3  bnez        $s4, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1E1F74u;
    {
        const bool branch_taken_0x1e1f74 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F74u;
        // 0x1e1f78: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f74) {
            ctx->pc = 0x1E1E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1e44;
        }
    }
    ctx->pc = 0x1E1F7Cu;
label_1e1f7c:
    // 0x1e1f7c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e1f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1e1f80:
    // 0x1e1f80: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e1f80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1f84: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e1f84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1f88: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e1f88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1f8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e1f8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1f90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e1f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1f94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e1f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1f98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F9Cu;
        // 0x1e1fa0: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1FA4u;
    // 0x1e1fa4: 0x0  nop
    ctx->pc = 0x1e1fa4u;
    // NOP
    // 0x1e1fa8: 0x0  nop
    ctx->pc = 0x1e1fa8u;
    // NOP
    // 0x1e1fac: 0x0  nop
    ctx->pc = 0x1e1facu;
    // NOP
    ctx->pc = 0x1e1fb0u;
}
