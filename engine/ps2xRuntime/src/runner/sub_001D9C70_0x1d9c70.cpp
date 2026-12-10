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

// Function: sub_001D9C70
// Address: 0x1d9c70 - 0x1d9ee0
void sub_001D9C70_0x1d9c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9C70_0x1d9c70");
#endif

    switch (ctx->pc) {
        case 0x1d9cd8u: goto label_1d9cd8;
        case 0x1d9d98u: goto label_1d9d98;
        case 0x1d9dd0u: goto label_1d9dd0;
        case 0x1d9de0u: goto label_1d9de0;
        case 0x1d9e18u: goto label_1d9e18;
        case 0x1d9e44u: goto label_1d9e44;
        case 0x1d9ed4u: goto label_1d9ed4;
        default: break;
    }

    ctx->pc = 0x1d9c70u;

    // 0x1d9c70: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9c74: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d9c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d9c78: 0x8c66a954  lw          $a2, -0x56AC($v1)
    ctx->pc = 0x1d9c78u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d9c7c: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x1d9c7cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x1d9c80: 0x8ca5a95c  lw          $a1, -0x56A4($a1)
    ctx->pc = 0x1d9c80u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A95Cu));
    // 0x1d9c84: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1d9c84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1d9c88: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1d9c88u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1d9c8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d9c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d9c90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9c98: 0xa0c3002e  sb          $v1, 0x2E($a2)
    ctx->pc = 0x1d9c98u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d9c9c: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x1d9c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x1d9ca0: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1d9ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1d9ca4: 0xa0c0002f  sb          $zero, 0x2F($a2)
    ctx->pc = 0x1d9ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9ca8: 0x8d6ba98c  lw          $t3, -0x5674($t3)
    ctx->pc = 0x1d9ca8u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x50A98Cu));
    // 0x1d9cac: 0x8d29a958  lw          $t1, -0x56A8($t1)
    ctx->pc = 0x1d9cacu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A958u));
    // 0x1d9cb0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1d9cb0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1d9cb4: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x1d9cb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1d9cb8: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D9CB8u;
    {
        const bool branch_taken_0x1d9cb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CB8u;
        // 0x1d9cbc: 0xad4ba98c  sw          $t3, -0x5674($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4294945164), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9cb8) {
            ctx->pc = 0x1D9E00u;
            goto label_1d9e00;
        }
    }
    ctx->pc = 0x1D9CC0u;
    // 0x1d9cc0: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x1d9cc0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x1d9cc4: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1d9cc4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1d9cc8: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x1d9cc8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x1d9ccc: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x1d9cccu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x1d9cd0: 0x24180002  addiu       $t8, $zero, 0x2
    ctx->pc = 0x1d9cd0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9cd4: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1d9cd4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
label_1d9cd8:
    // 0x1d9cd8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1d9cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9cdc: 0x11e00042  beqz        $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D9CDCu;
    {
        const bool branch_taken_0x1d9cdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9cdc) {
            ctx->pc = 0x1D9DE8u;
            goto label_1d9de8;
        }
    }
    ctx->pc = 0x1D9CE4u;
    // 0x1d9ce4: 0x14e0000c  bnez        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x1D9CE4u;
    {
        const bool branch_taken_0x1d9ce4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9ce4) {
            ctx->pc = 0x1D9D18u;
            goto label_1d9d18;
        }
    }
    ctx->pc = 0x1D9CECu;
    // 0x1d9cec: 0x908e0075  lbu         $t6, 0x75($a0)
    ctx->pc = 0x1d9cecu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 117)));
    // 0x1d9cf0: 0x31ce0010  andi        $t6, $t6, 0x10
    ctx->pc = 0x1d9cf0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x1d9cf4: 0x15c0001a  bnez        $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D9CF4u;
    {
        const bool branch_taken_0x1d9cf4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9cf4) {
            ctx->pc = 0x1D9D60u;
            goto label_1d9d60;
        }
    }
    ctx->pc = 0x1D9CFCu;
    // 0x1d9cfc: 0xc4c2001c  lwc1        $f2, 0x1C($a2)
    ctx->pc = 0x1d9cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d9d00: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1d9d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9d04: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x1d9d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9d08: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1d9d08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1d9d0c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d9d0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9d10: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1D9D10u;
    {
        const bool branch_taken_0x1d9d10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9d10) {
            ctx->pc = 0x1D9D60u;
            goto label_1d9d60;
        }
    }
    ctx->pc = 0x1D9D18u;
label_1d9d18:
    // 0x1d9d18: 0x91e7002c  lbu         $a3, 0x2C($t7)
    ctx->pc = 0x1d9d18u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x1d9d1c: 0x10f80030  beq         $a3, $t8, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D9D1Cu;
    {
        const bool branch_taken_0x1d9d1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 24));
        if (branch_taken_0x1d9d1c) {
            ctx->pc = 0x1D9DE0u;
            goto label_1d9de0;
        }
    }
    ctx->pc = 0x1D9D24u;
    // 0x1d9d24: 0xc4c1001c  lwc1        $f1, 0x1C($a2)
    ctx->pc = 0x1d9d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9d28: 0xc5a0a8f0  lwc1        $f0, -0x5710($t5)
    ctx->pc = 0x1d9d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4294945008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9d2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d9d2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9d30: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1D9D30u;
    {
        const bool branch_taken_0x1d9d30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9d30) {
            ctx->pc = 0x1D9D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9D30u;
            // 0x1d9d34: 0xe521a8f0  swc1        $f1, -0x5710($t1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4294945008), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9D38u;
            goto label_1d9d38;
        }
    }
    ctx->pc = 0x1D9D38u;
label_1d9d38:
    // 0x1d9d38: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1d9d38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9d3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d9d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9d40: 0xa0c3002e  sb          $v1, 0x2E($a2)
    ctx->pc = 0x1d9d40u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d9d44: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x1d9d44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x1d9d48: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1d9d48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1d9d4c: 0xa0c0002f  sb          $zero, 0x2F($a2)
    ctx->pc = 0x1d9d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9d50: 0x8d8ea98c  lw          $t6, -0x5674($t4)
    ctx->pc = 0x1d9d50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294945164)));
    // 0x1d9d54: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d9d54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d9d58: 0xad6ea98c  sw          $t6, -0x5674($t3)
    ctx->pc = 0x1d9d58u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294945164), GPR_U32(ctx, 14));
    // 0x1d9d5c: 0x0  nop
    ctx->pc = 0x1d9d5cu;
    // NOP
label_1d9d60:
    // 0x1d9d60: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1d9d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9d64: 0xc4c0001c  lwc1        $f0, 0x1C($a2)
    ctx->pc = 0x1d9d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9d68: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9d68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9d6c: 0xe4c0001c  swc1        $f0, 0x1C($a2)
    ctx->pc = 0x1d9d6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 28), bits); }
    // 0x1d9d70: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1d9d70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9d74: 0x91ee002c  lbu         $t6, 0x2C($t7)
    ctx->pc = 0x1d9d74u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x1d9d78: 0x11d80015  beq         $t6, $t8, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D9D78u;
    {
        const bool branch_taken_0x1d9d78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 24));
        if (branch_taken_0x1d9d78) {
            ctx->pc = 0x1D9DD0u;
            goto label_1d9dd0;
        }
    }
    ctx->pc = 0x1D9D80u;
    // 0x1d9d80: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1D9D80u;
    {
        const bool branch_taken_0x1d9d80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9d80) {
            ctx->pc = 0x1D9DB0u;
            goto label_1d9db0;
        }
    }
    ctx->pc = 0x1D9D88u;
    // 0x1d9d88: 0x11c30003  beq         $t6, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9D88u;
    {
        const bool branch_taken_0x1d9d88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d9d88) {
            ctx->pc = 0x1D9D98u;
            goto label_1d9d98;
        }
    }
    ctx->pc = 0x1D9D90u;
    // 0x1d9d90: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D9D90u;
    {
        const bool branch_taken_0x1d9d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9d90) {
            ctx->pc = 0x1D9DE8u;
            goto label_1d9de8;
        }
    }
    ctx->pc = 0x1D9D98u;
label_1d9d98:
    // 0x1d9d98: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1d9d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9d9c: 0xc4c00020  lwc1        $f0, 0x20($a2)
    ctx->pc = 0x1d9d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9da0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9da0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9da4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D9DA4u;
    {
        const bool branch_taken_0x1d9da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DA4u;
        // 0x1d9da8: 0xe4c00020  swc1        $f0, 0x20($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9da4) {
            ctx->pc = 0x1D9DE8u;
            goto label_1d9de8;
        }
    }
    ctx->pc = 0x1D9DACu;
    // 0x1d9dac: 0x0  nop
    ctx->pc = 0x1d9dacu;
    // NOP
label_1d9db0:
    // 0x1d9db0: 0x91ee002d  lbu         $t6, 0x2D($t7)
    ctx->pc = 0x1d9db0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 45)));
    // 0x1d9db4: 0x11c30004  beq         $t6, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9DB4u;
    {
        const bool branch_taken_0x1d9db4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d9db4) {
            ctx->pc = 0x1D9DC8u;
            goto label_1d9dc8;
        }
    }
    ctx->pc = 0x1D9DBCu;
    // 0x1d9dbc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D9DBCu;
    {
        const bool branch_taken_0x1d9dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9dbc) {
            ctx->pc = 0x1D9DE8u;
            goto label_1d9de8;
        }
    }
    ctx->pc = 0x1D9DC4u;
    // 0x1d9dc4: 0x0  nop
    ctx->pc = 0x1d9dc4u;
    // NOP
label_1d9dc8:
    // 0x1d9dc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9DC8u;
    {
        const bool branch_taken_0x1d9dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DC8u;
        // 0x1d9dcc: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9dc8) {
            ctx->pc = 0x1D9DE8u;
            goto label_1d9de8;
        }
    }
    ctx->pc = 0x1D9DD0u;
label_1d9dd0:
    // 0x1d9dd0: 0x90ce002f  lbu         $t6, 0x2F($a2)
    ctx->pc = 0x1d9dd0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 47)));
    // 0x1d9dd4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d9dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d9dd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9DD8u;
    {
        const bool branch_taken_0x1d9dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DD8u;
        // 0x1d9ddc: 0xa0ce002f  sb          $t6, 0x2F($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 47), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9dd8) {
            ctx->pc = 0x1D9DE8u;
            goto label_1d9de8;
        }
    }
    ctx->pc = 0x1D9DE0u;
label_1d9de0:
    // 0x1d9de0: 0xa1f8002e  sb          $t8, 0x2E($t7)
    ctx->pc = 0x1d9de0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 46), (uint8_t)GPR_U32(ctx, 24));
    // 0x1d9de4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1d9de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1d9de8:
    // 0x1d9de8: 0x8d4ea958  lw          $t6, -0x56A8($t2)
    ctx->pc = 0x1d9de8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294945112)));
    // 0x1d9dec: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d9decu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d9df0: 0x10e702a  slt         $t6, $t0, $t6
    ctx->pc = 0x1d9df0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1d9df4: 0x15c0ffb8  bnez        $t6, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1D9DF4u;
    {
        const bool branch_taken_0x1d9df4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DF4u;
        // 0x1d9df8: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9df4) {
            ctx->pc = 0x1D9CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9cd8;
        }
    }
    ctx->pc = 0x1D9DFCu;
    // 0x1d9dfc: 0x0  nop
    ctx->pc = 0x1d9dfcu;
    // NOP
label_1d9e00:
    // 0x1d9e00: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9e04: 0xc4c1001c  lwc1        $f1, 0x1C($a2)
    ctx->pc = 0x1d9e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9e08: 0xc460a8f0  lwc1        $f0, -0x5710($v1)
    ctx->pc = 0x1d9e08u;
    { uint32_t bits = FAST_READ32(0x50A8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9e0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d9e0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9e10: 0x4501002d  bc1t        . + 4 + (0x2D << 2)
    ctx->pc = 0x1D9E10u;
    {
        const bool branch_taken_0x1d9e10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9e10) {
            ctx->pc = 0x1D9EC8u;
            goto label_1d9ec8;
        }
    }
    ctx->pc = 0x1D9E18u;
label_1d9e18:
    // 0x1d9e18: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9e1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d9e1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9e20: 0x8c69a954  lw          $t1, -0x56AC($v1)
    ctx->pc = 0x1d9e20u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d9e24: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9e28: 0x8c63a950  lw          $v1, -0x56B0($v1)
    ctx->pc = 0x1d9e28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9e2c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d9e2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d9e30: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D9E30u;
    {
        const bool branch_taken_0x1d9e30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E30u;
        // 0x1d9e34: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9e30) {
            ctx->pc = 0x1D9EB0u;
            goto label_1d9eb0;
        }
    }
    ctx->pc = 0x1D9E38u;
    // 0x1d9e38: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d9e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9e3c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1d9e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9e40: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1d9e44:
    // 0x1d9e44: 0x11000014  beqz        $t0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D9E44u;
    {
        const bool branch_taken_0x1d9e44 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9e44) {
            ctx->pc = 0x1D9E98u;
            goto label_1d9e98;
        }
    }
    ctx->pc = 0x1D9E4Cu;
    // 0x1d9e4c: 0x9145002e  lbu         $a1, 0x2E($t2)
    ctx->pc = 0x1d9e4cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 46)));
    // 0x1d9e50: 0x14a70011  bne         $a1, $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D9E50u;
    {
        const bool branch_taken_0x1d9e50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x1d9e50) {
            ctx->pc = 0x1D9E98u;
            goto label_1d9e98;
        }
    }
    ctx->pc = 0x1D9E58u;
    // 0x1d9e58: 0x9085002c  lbu         $a1, 0x2C($a0)
    ctx->pc = 0x1d9e58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1d9e5c: 0x14a6000c  bne         $a1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x1D9E5Cu;
    {
        const bool branch_taken_0x1d9e5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d9e5c) {
            ctx->pc = 0x1D9E90u;
            goto label_1d9e90;
        }
    }
    ctx->pc = 0x1D9E64u;
    // 0x1d9e64: 0x9085002e  lbu         $a1, 0x2E($a0)
    ctx->pc = 0x1d9e64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1d9e68: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9E68u;
    {
        const bool branch_taken_0x1d9e68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1d9e68) {
            ctx->pc = 0x1D9E90u;
            goto label_1d9e90;
        }
    }
    ctx->pc = 0x1D9E70u;
    // 0x1d9e70: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x1d9e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9e74: 0xc520001c  lwc1        $f0, 0x1C($t1)
    ctx->pc = 0x1d9e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9e78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d9e78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d9e7c: 0xe520001c  swc1        $f0, 0x1C($t1)
    ctx->pc = 0x1d9e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 28), bits); }
    // 0x1d9e80: 0x9124002f  lbu         $a0, 0x2F($t1)
    ctx->pc = 0x1d9e80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 47)));
    // 0x1d9e84: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1d9e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1d9e88: 0xa124002f  sb          $a0, 0x2F($t1)
    ctx->pc = 0x1d9e88u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 47), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d9e8c: 0x0  nop
    ctx->pc = 0x1d9e8cu;
    // NOP
label_1d9e90:
    // 0x1d9e90: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x1d9e90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9e94: 0x0  nop
    ctx->pc = 0x1d9e94u;
    // NOP
label_1d9e98:
    // 0x1d9e98: 0x8c65a950  lw          $a1, -0x56B0($v1)
    ctx->pc = 0x1d9e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945104)));
    // 0x1d9e9c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d9e9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d9ea0: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x1d9ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9ea4: 0x105282a  slt         $a1, $t0, $a1
    ctx->pc = 0x1d9ea4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d9ea8: 0x14a0ffe6  bnez        $a1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D9EA8u;
    {
        const bool branch_taken_0x1d9ea8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EA8u;
        // 0x1d9eac: 0x254a0030  addiu       $t2, $t2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ea8) {
            ctx->pc = 0x1D9E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9e44;
        }
    }
    ctx->pc = 0x1D9EB0u;
label_1d9eb0:
    // 0x1d9eb0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9eb4: 0x8c64a98c  lw          $a0, -0x5674($v1)
    ctx->pc = 0x1d9eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A98Cu));
    // 0x1d9eb8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9ebc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9EBCu;
    {
        const bool branch_taken_0x1d9ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EBCu;
        // 0x1d9ec0: 0xac64a8f8  sw          $a0, -0x5708($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945016), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ebc) {
            ctx->pc = 0x1D9ED4u;
            goto label_1d9ed4;
        }
    }
    ctx->pc = 0x1D9EC4u;
    // 0x1d9ec4: 0x0  nop
    ctx->pc = 0x1d9ec4u;
    // NOP
label_1d9ec8:
    // 0x1d9ec8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9ecc: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1D9ECCu;
    {
        const bool branch_taken_0x1d9ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9ECCu;
        // 0x1d9ed0: 0xe461a8f0  swc1        $f1, -0x5710($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945008), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ecc) {
            ctx->pc = 0x1D9E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9e18;
        }
    }
    ctx->pc = 0x1D9ED4u;
label_1d9ed4:
    // 0x1d9ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9EDCu;
    // 0x1d9edc: 0x0  nop
    ctx->pc = 0x1d9edcu;
    // NOP
    ctx->pc = 0x1d9ee0u;
}
