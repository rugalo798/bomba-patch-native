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

// Function: sub_00299B50
// Address: 0x299b50 - 0x299ec0
void sub_00299B50_0x299b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00299B50_0x299b50");
#endif

    switch (ctx->pc) {
        case 0x299b94u: goto label_299b94;
        case 0x299bf0u: goto label_299bf0;
        case 0x299c04u: goto label_299c04;
        case 0x299ca8u: goto label_299ca8;
        case 0x299cb8u: goto label_299cb8;
        case 0x299cccu: goto label_299ccc;
        case 0x299ce8u: goto label_299ce8;
        case 0x299d04u: goto label_299d04;
        case 0x299d34u: goto label_299d34;
        default: break;
    }

    ctx->pc = 0x299b50u;

    // 0x299b50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x299b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x299b54: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299b58: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x299b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x299b5c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x299b5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299b60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x299b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x299b64: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x299b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x299b68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x299b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x299b6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x299b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x299b70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x299b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x299b74: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x299b74u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x299b78: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x299b78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x299b7c: 0xc4421c08  lwc1        $f2, 0x1C08($v0)
    ctx->pc = 0x299b7cu;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x299b80: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x299b80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299b84: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x299B84u;
    {
        const bool branch_taken_0x299b84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x299B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B84u;
        // 0x299b88: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b84) {
            ctx->pc = 0x299B94u;
            goto label_299b94;
        }
    }
    ctx->pc = 0x299B8Cu;
    // 0x299b8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x299B8Cu;
    {
        const bool branch_taken_0x299b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B8Cu;
        // 0x299b90: 0x3c024270  lui         $v0, 0x4270 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b8c) {
            ctx->pc = 0x299BACu;
            goto label_299bac;
        }
    }
    ctx->pc = 0x299B94u;
label_299b94:
    // 0x299b94: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x299b94u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299b98: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x299B98u;
    {
        const bool branch_taken_0x299b98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x299b98) {
            ctx->pc = 0x299B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299B98u;
            // 0x299b9c: 0x46001087  neg.s       $f2, $f2 (Delay Slot)
            ctx->f[2] = FPU_NEG_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x299BA8u;
            goto label_299ba8;
        }
    }
    ctx->pc = 0x299BA0u;
    // 0x299ba0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299ba4: 0xc4421c00  lwc1        $f2, 0x1C00($v0)
    ctx->pc = 0x299ba4u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_299ba8:
    // 0x299ba8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x299ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
label_299bac:
    // 0x299bac: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x299bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x299bb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x299bb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x299bb4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x299bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x299bb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x299bb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299bbc: 0x0  nop
    ctx->pc = 0x299bbcu;
    // NOP
    // 0x299bc0: 0x46016043  div.s       $f1, $f12, $f1
    ctx->pc = 0x299bc0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[12], ctx->f[1]); }
    // 0x299bc4: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x299bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x299bc8: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x299bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x299bcc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x299bccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x299bd0: 0x46020042  mul.s       $f1, $f0, $f2
    ctx->pc = 0x299bd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x299bd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x299bd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299bd8: 0x0  nop
    ctx->pc = 0x299bd8u;
    // NOP
    // 0x299bdc: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x299bdcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x299be0: 0x0  nop
    ctx->pc = 0x299be0u;
    // NOP
    // 0x299be4: 0x0  nop
    ctx->pc = 0x299be4u;
    // NOP
    // 0x299be8: 0xc0a56b8  jal         func_295AE0
    ctx->pc = 0x299BE8u;
    SET_GPR_U32(ctx, 31, 0x299BF0u);
    ctx->pc = 0x295AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295AE0u, 0x299BE8u, 0x299BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299BF0u;
label_299bf0:
    // 0x299bf0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x299bf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x299bf4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x299bf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299bf8: 0x27b20088  addiu       $s2, $sp, 0x88
    ctx->pc = 0x299bf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x299bfc: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x299bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x299c00: 0x27b00084  addiu       $s0, $sp, 0x84
    ctx->pc = 0x299c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_299c04:
    // 0x299c04: 0x326600ff  andi        $a2, $s3, 0xFF
    ctx->pc = 0x299c04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x299c08: 0x28c10017  slti        $at, $a2, 0x17
    ctx->pc = 0x299c08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x299c0c: 0x50200026  beql        $at, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x299C0Cu;
    {
        const bool branch_taken_0x299c0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x299c0c) {
            ctx->pc = 0x299C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299C0Cu;
            // 0x299c10: 0x28c1001b  slti        $at, $a2, 0x1B (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)27) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x299CA8u;
            goto label_299ca8;
        }
    }
    ctx->pc = 0x299C14u;
    // 0x299c14: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x299c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x299c18: 0x50c30004  beql        $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x299C18u;
    {
        const bool branch_taken_0x299c18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x299c18) {
            ctx->pc = 0x299C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299C18u;
            // 0x299c1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299C2Cu;
            goto label_299c2c;
        }
    }
    ctx->pc = 0x299C20u;
    // 0x299c20: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x299c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x299c24: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x299c24u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x299c28: 0x2810  mfhi        $a1
    ctx->pc = 0x299c28u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_299c2c:
    // 0x299c2c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x299c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x299c30: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x299c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x299c34: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x299c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x299c38: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x299c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x299c3c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x299c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x299c40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x299c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x299c44: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x299c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x299c48: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x299c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299c4c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x299c4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x299c50: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x299C50u;
    {
        const bool branch_taken_0x299c50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x299c50) {
            ctx->pc = 0x299CA0u;
            goto label_299ca0;
        }
    }
    ctx->pc = 0x299C58u;
    // 0x299c58: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x299c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x299c5c: 0x50c30004  beql        $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x299C5Cu;
    {
        const bool branch_taken_0x299c5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x299c5c) {
            ctx->pc = 0x299C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299C5Cu;
            // 0x299c60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299C70u;
            goto label_299c70;
        }
    }
    ctx->pc = 0x299C64u;
    // 0x299c64: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x299c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x299c68: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x299c68u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x299c6c: 0x2810  mfhi        $a1
    ctx->pc = 0x299c6cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_299c70:
    // 0x299c70: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x299c70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x299c74: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x299c74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x299c78: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x299c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x299c7c: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x299c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x299c80: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x299c80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x299c84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x299c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x299c88: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x299c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x299c8c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x299c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x299c90: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x299c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299c94: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x299c94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x299c98: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x299C98u;
    {
        const bool branch_taken_0x299c98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x299c98) {
            ctx->pc = 0x299D04u;
            goto label_299d04;
        }
    }
    ctx->pc = 0x299CA0u;
label_299ca0:
    // 0x299ca0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x299CA0u;
    {
        const bool branch_taken_0x299ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299CA0u;
        // 0x299ca4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299ca0) {
            ctx->pc = 0x299D08u;
            goto label_299d08;
        }
    }
    ctx->pc = 0x299CA8u;
label_299ca8:
    // 0x299ca8: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x299CA8u;
    {
        const bool branch_taken_0x299ca8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x299ca8) {
            ctx->pc = 0x299CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299CA8u;
            // 0x299cac: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299CCCu;
            goto label_299ccc;
        }
    }
    ctx->pc = 0x299CB0u;
    // 0x299cb0: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x299CB0u;
    SET_GPR_U32(ctx, 31, 0x299CB8u);
    ctx->pc = 0x299CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299CB0u;
    // 0x299cb4: 0x24c4ffe9  addiu       $a0, $a2, -0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967273));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x299CB0u, 0x299CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299CB8u;
label_299cb8:
    // 0x299cb8: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x299cb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x299cbc: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x299CBCu;
    {
        const bool branch_taken_0x299cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x299cbc) {
            ctx->pc = 0x299D04u;
            goto label_299d04;
        }
    }
    ctx->pc = 0x299CC4u;
    // 0x299cc4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x299CC4u;
    {
        const bool branch_taken_0x299cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299CC4u;
        // 0x299cc8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299cc4) {
            ctx->pc = 0x299D08u;
            goto label_299d08;
        }
    }
    ctx->pc = 0x299CCCu;
label_299ccc:
    // 0x299ccc: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x299CCCu;
    {
        const bool branch_taken_0x299ccc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x299ccc) {
            ctx->pc = 0x299CE8u;
            goto label_299ce8;
        }
    }
    ctx->pc = 0x299CD4u;
    // 0x299cd4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x299cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x299cd8: 0x10c3000a  beq         $a2, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x299CD8u;
    {
        const bool branch_taken_0x299cd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x299cd8) {
            ctx->pc = 0x299D04u;
            goto label_299d04;
        }
    }
    ctx->pc = 0x299CE0u;
    // 0x299ce0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x299CE0u;
    {
        const bool branch_taken_0x299ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299CE0u;
        // 0x299ce4: 0x64030001  daddiu      $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x299ce0) {
            ctx->pc = 0x299D08u;
            goto label_299d08;
        }
    }
    ctx->pc = 0x299CE8u;
label_299ce8:
    // 0x299ce8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299cec: 0xc4601410  lwc1        $f0, 0x1410($v1)
    ctx->pc = 0x299cecu;
    { uint32_t bits = FAST_READ32(0x5C1410u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299cf0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x299cf0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299cf4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x299CF4u;
    {
        const bool branch_taken_0x299cf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x299cf4) {
            ctx->pc = 0x299D04u;
            goto label_299d04;
        }
    }
    ctx->pc = 0x299CFCu;
    // 0x299cfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x299CFCu;
    {
        const bool branch_taken_0x299cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299CFCu;
        // 0x299d00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299cfc) {
            ctx->pc = 0x299D08u;
            goto label_299d08;
        }
    }
    ctx->pc = 0x299D04u;
label_299d04:
    // 0x299d04: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x299d04u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_299d08:
    // 0x299d08: 0x1060005d  beqz        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x299D08u;
    {
        const bool branch_taken_0x299d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x299d08) {
            ctx->pc = 0x299E80u;
            goto label_299e80;
        }
    }
    ctx->pc = 0x299D10u;
    // 0x299d10: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x299d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x299d14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x299d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299d18: 0x2642004  sllv        $a0, $a0, $s3
    ctx->pc = 0x299d18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 19) & 0x1F));
    // 0x299d1c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x299d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x299d20: 0x10600057  beqz        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x299D20u;
    {
        const bool branch_taken_0x299d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x299d20) {
            ctx->pc = 0x299E80u;
            goto label_299e80;
        }
    }
    ctx->pc = 0x299D28u;
    // 0x299d28: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x299d28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x299d2c: 0xc0a56b8  jal         func_295AE0
    ctx->pc = 0x299D2Cu;
    SET_GPR_U32(ctx, 31, 0x299D34u);
    ctx->pc = 0x299D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299D2Cu;
    // 0x299d30: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295AE0u, 0x299D2Cu, 0x299D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299D34u;
label_299d34:
    // 0x299d34: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x299d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x299d38: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x299d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x299d3c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x299d3cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299d40: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x299d40u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299d44: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x299d44u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299d48: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x299d48u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x299d4c: 0x4615a802  mul.s       $f0, $f21, $f21
    ctx->pc = 0x299d4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
    // 0x299d50: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x299d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x299d54: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x299d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299d58: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x299d58u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x299d5c: 0x4601085c  madd.s      $f1, $f1, $f1
    ctx->pc = 0x299d5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x299d60: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x299d60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299d64: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x299D64u;
    {
        const bool branch_taken_0x299d64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299d64) {
            ctx->pc = 0x299E80u;
            goto label_299e80;
        }
    }
    ctx->pc = 0x299D6Cu;
    // 0x299d6c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299d70: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x299d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x299d74: 0x24631c50  addiu       $v1, $v1, 0x1C50
    ctx->pc = 0x299d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
    // 0x299d78: 0xe6340000  swc1        $f20, 0x0($s1)
    ctx->pc = 0x299d78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x299d7c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x299d7cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x299d80: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x299d80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x299d84: 0x0  nop
    ctx->pc = 0x299d84u;
    // NOP
    // 0x299d88: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x299d88u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x299d8c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x299d8cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299d90: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x299d90u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x299d94: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x299d94u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299d98: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x299d98u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299d9c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x299d9cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299da0: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x299da0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x299da4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299da8: 0x24631c30  addiu       $v1, $v1, 0x1C30
    ctx->pc = 0x299da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
    // 0x299dac: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x299dacu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299db0: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x299db0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x299db4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x299db4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299db8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x299db8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299dbc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x299dbcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299dc0: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x299dc0u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x299dc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299dc8: 0x24631c40  addiu       $v1, $v1, 0x1C40
    ctx->pc = 0x299dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
    // 0x299dcc: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x299dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x299dd0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x299dd0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299dd4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x299dd4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x299dd8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x299dd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299ddc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x299ddcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299de0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x299de0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299de4: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x299de4u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x299de8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299dec: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x299decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x299df0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x299df0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299df4: 0x0  nop
    ctx->pc = 0x299df4u;
    // NOP
    // 0x299df8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x299df8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x299dfc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x299dfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x299e00: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x299e00u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299e04: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x299e04u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x299e08: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x299e08u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299e0c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x299e0cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299e10: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x299e10u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x299e14: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x299e14u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x299e18: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299e1c: 0xc4621c5c  lwc1        $f2, 0x1C5C($v1)
    ctx->pc = 0x299e1cu;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x299e20: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x299e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299e24: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x299e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299e28: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x299e28u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x299e2c: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x299e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x299e30: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x299e30u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x299e34: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x299e34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x299e38: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x299e38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x299e3c: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x299e3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x299e40: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x299e40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x299e44: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x299e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x299e48: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x299e48u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x299e4c: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x299e4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299e50: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x299E50u;
    {
        const bool branch_taken_0x299e50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x299e50) {
            ctx->pc = 0x299E68u;
            goto label_299e68;
        }
    }
    ctx->pc = 0x299E58u;
    // 0x299e58: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x299e58u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x299e5c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x299e5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299e60: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x299E60u;
    {
        const bool branch_taken_0x299e60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299e60) {
            ctx->pc = 0x299E80u;
            goto label_299e80;
        }
    }
    ctx->pc = 0x299E68u;
label_299e68:
    // 0x299e68: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x299e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x299e6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x299e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299e70: 0x2642004  sllv        $a0, $a0, $s3
    ctx->pc = 0x299e70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 19) & 0x1F));
    // 0x299e74: 0x802027  not         $a0, $a0
    ctx->pc = 0x299e74u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 4) | GPR_U64(ctx, 0)));
    // 0x299e78: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x299e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x299e7c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x299e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_299e80:
    // 0x299e80: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x299e80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x299e84: 0x2a63001d  slti        $v1, $s3, 0x1D
    ctx->pc = 0x299e84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x299e88: 0x1460ff5e  bnez        $v1, . + 4 + (-0xA2 << 2)
    ctx->pc = 0x299E88u;
    {
        const bool branch_taken_0x299e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x299e88) {
            ctx->pc = 0x299C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299c04;
        }
    }
    ctx->pc = 0x299E90u;
    // 0x299e90: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x299e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x299e94: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x299e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x299e98: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x299e98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x299e9c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x299e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x299ea0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x299ea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x299ea4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x299ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x299ea8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x299ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x299eac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x299eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x299eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x299EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299EB0u;
        // 0x299eb4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299EB8u;
    // 0x299eb8: 0x0  nop
    ctx->pc = 0x299eb8u;
    // NOP
    // 0x299ebc: 0x0  nop
    ctx->pc = 0x299ebcu;
    // NOP
    ctx->pc = 0x299ec0u;
}
