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

// Function: sub_001C9AB0
// Address: 0x1c9ab0 - 0x1c9d90
void sub_001C9AB0_0x1c9ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9AB0_0x1c9ab0");
#endif

    switch (ctx->pc) {
        case 0x1c9b08u: goto label_1c9b08;
        case 0x1c9b58u: goto label_1c9b58;
        case 0x1c9bb0u: goto label_1c9bb0;
        case 0x1c9bccu: goto label_1c9bcc;
        case 0x1c9bf8u: goto label_1c9bf8;
        case 0x1c9c90u: goto label_1c9c90;
        case 0x1c9d38u: goto label_1c9d38;
        case 0x1c9d40u: goto label_1c9d40;
        case 0x1c9d50u: goto label_1c9d50;
        case 0x1c9d58u: goto label_1c9d58;
        default: break;
    }

    ctx->pc = 0x1c9ab0u;

    // 0x1c9ab0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1c9ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1c9ab4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c9ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c9ab8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1c9ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1c9abc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c9abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c9ac0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c9ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c9ac4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c9ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c9ac8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c9ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c9acc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c9accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c9ad0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c9ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c9ad4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c9ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c9ad8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c9ad8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c9adc: 0xdc63a5b8  ld          $v1, -0x5A48($v1)
    ctx->pc = 0x1c9adcu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50A5B8u));
    // 0x1c9ae0: 0x1060009d  beqz        $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x1C9AE0u;
    {
        const bool branch_taken_0x1c9ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9AE0u;
        // 0x1c9ae4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ae0) {
            ctx->pc = 0x1C9D58u;
            goto label_1c9d58;
        }
    }
    ctx->pc = 0x1C9AE8u;
    // 0x1c9ae8: 0xc6a00018  lwc1        $f0, 0x18($s5)
    ctx->pc = 0x1c9ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9aec: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x1c9aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x1c9af0: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x1c9af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x1c9af4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c9af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9af8: 0x0  nop
    ctx->pc = 0x1c9af8u;
    // NOP
    // 0x1c9afc: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x1c9afcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c9b00: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1C9B00u;
    SET_GPR_U32(ctx, 31, 0x1C9B08u);
    ctx->pc = 0x1C9B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9B00u;
    // 0x1c9b04: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1C9B00u, 0x1C9B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9B08u;
label_1c9b08:
    // 0x1c9b08: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1c9b08u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1c9b0c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1c9b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1c9b10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9b10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9b14: 0x0  nop
    ctx->pc = 0x1c9b14u;
    // NOP
    // 0x1c9b18: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1c9b18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c9b1c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9B1Cu;
    {
        const bool branch_taken_0x1c9b1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c9b1c) {
            ctx->pc = 0x1C9B34u;
            goto label_1c9b34;
        }
    }
    ctx->pc = 0x1C9B24u;
    // 0x1c9b24: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c9b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c9b28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9b28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9b2c: 0x0  nop
    ctx->pc = 0x1c9b2cu;
    // NOP
    // 0x1c9b30: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1c9b30u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_1c9b34:
    // 0x1c9b34: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c9b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c9b38: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1c9b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1c9b3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c9b3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9b40: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x1c9b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x1c9b44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c9b44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9b48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c9b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b4c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1c9b4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1c9b50: 0xc072a2c  jal         func_1CA8B0
    ctx->pc = 0x1C9B50u;
    SET_GPR_U32(ctx, 31, 0x1C9B58u);
    ctx->pc = 0x1C9B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9B50u;
    // 0x1c9b54: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA8B0u, 0x1C9B50u, 0x1C9B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9B58u;
label_1c9b58:
    // 0x1c9b58: 0xc6a10014  lwc1        $f1, 0x14($s5)
    ctx->pc = 0x1c9b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9b5c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c9b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c9b60: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c9b60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c9b64: 0x27b20140  addiu       $s2, $sp, 0x140
    ctx->pc = 0x1c9b64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c9b68: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x1c9b68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c9b6c: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x1c9b6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c9b70: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x1c9b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9b74: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1c9b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b78: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x1c9b78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c9b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b80: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1c9b80u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1c9b84: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x1c9b84u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1c9b88: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x1c9b88u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x1c9b8c: 0xe7a100b4  swc1        $f1, 0xB4($sp)
    ctx->pc = 0x1c9b8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x1c9b90: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    ctx->pc = 0x1c9b90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1c9b94: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x1c9b94u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x1c9b98: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x1c9b98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1c9b9c: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x1c9b9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1c9ba0: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x1c9ba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1c9ba4: 0xe7a200b0  swc1        $f2, 0xB0($sp)
    ctx->pc = 0x1c9ba4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1c9ba8: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x1c9ba8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1c9bac: 0xe7a100c0  swc1        $f1, 0xC0($sp)
    ctx->pc = 0x1c9bacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_1c9bb0:
    // 0x1c9bb0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x1c9bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x1c9bb4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c9bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c9bb8: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x1c9bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x1c9bbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c9bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9bc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c9bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9bc4: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C9BC4u;
    SET_GPR_U32(ctx, 31, 0x1C9BCCu);
    ctx->pc = 0x1C9BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9BC4u;
    // 0x1c9bc8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C9BC4u, 0x1C9BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9BCCu;
label_1c9bcc:
    // 0x1c9bcc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c9bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c9bd0: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1c9bd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1c9bd4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1c9bd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1c9bd8: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1c9bd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c9bdc: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1c9bdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1c9be0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1C9BE0u;
    {
        const bool branch_taken_0x1c9be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9BE0u;
        // 0x1c9be4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9be0) {
            ctx->pc = 0x1C9BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9bb0;
        }
    }
    ctx->pc = 0x1C9BE8u;
    // 0x1c9be8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c9be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9bec: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c9becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9bf0: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C9BF0u;
    SET_GPR_U32(ctx, 31, 0x1C9BF8u);
    ctx->pc = 0x1C9BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9BF0u;
    // 0x1c9bf4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C9BF0u, 0x1C9BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9BF8u;
label_1c9bf8:
    // 0x1c9bf8: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1C9BF8u;
    {
        const bool branch_taken_0x1c9bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9bf8) {
            ctx->pc = 0x1C9D58u;
            goto label_1c9d58;
        }
    }
    ctx->pc = 0x1C9C00u;
    // 0x1c9c00: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x1c9c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1c9c04: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1c9c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1c9c08: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1C9C08u;
    {
        const bool branch_taken_0x1c9c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c08) {
            ctx->pc = 0x1C9D40u;
            goto label_1c9d40;
        }
    }
    ctx->pc = 0x1C9C10u;
    // 0x1c9c10: 0x8ea70024  lw          $a3, 0x24($s5)
    ctx->pc = 0x1c9c10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x1c9c14: 0x27a600d1  addiu       $a2, $sp, 0xD1
    ctx->pc = 0x1c9c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 209));
    // 0x1c9c18: 0x27a500d2  addiu       $a1, $sp, 0xD2
    ctx->pc = 0x1c9c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    // 0x1c9c1c: 0x27a400d3  addiu       $a0, $sp, 0xD3
    ctx->pc = 0x1c9c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 211));
    // 0x1c9c20: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x1c9c20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c9c24: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x1c9c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c9c28: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x1c9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c9c2c: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1c9c2cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c9c30: 0x90ea0001  lbu         $t2, 0x1($a3)
    ctx->pc = 0x1c9c30u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1c9c34: 0x90e90002  lbu         $t1, 0x2($a3)
    ctx->pc = 0x1c9c34u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1c9c38: 0x90e70003  lbu         $a3, 0x3($a3)
    ctx->pc = 0x1c9c38u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1c9c3c: 0xa3aa00d1  sb          $t2, 0xD1($sp)
    ctx->pc = 0x1c9c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 209), (uint8_t)GPR_U32(ctx, 10));
    // 0x1c9c40: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x1c9c40u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c9c44: 0xa3a900d2  sb          $t1, 0xD2($sp)
    ctx->pc = 0x1c9c44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 210), (uint8_t)GPR_U32(ctx, 9));
    // 0x1c9c48: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1c9c48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c9c4c: 0xa3a700d3  sb          $a3, 0xD3($sp)
    ctx->pc = 0x1c9c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 211), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c9c50: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1c9c50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c9c54: 0xa3ab00d0  sb          $t3, 0xD0($sp)
    ctx->pc = 0x1c9c54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 11));
    // 0x1c9c58: 0x93a700d0  lbu         $a3, 0xD0($sp)
    ctx->pc = 0x1c9c58u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c9c5c: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x1c9c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c9c60: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x1c9c60u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9c64: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x1c9c64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c9c68: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x1c9c68u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9c6c: 0xa0460001  sb          $a2, 0x1($v0)
    ctx->pc = 0x1c9c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c9c70: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x1c9c70u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c9c74: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x1c9c74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c9c78: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x1c9c78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c9c7c: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x1c9c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9c80: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x1c9c80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9c84: 0xa0450002  sb          $a1, 0x2($v0)
    ctx->pc = 0x1c9c84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9c88: 0xa0440003  sb          $a0, 0x3($v0)
    ctx->pc = 0x1c9c88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9c8c: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_1c9c90:
    // 0x1c9c90: 0xc7a40140  lwc1        $f4, 0x140($sp)
    ctx->pc = 0x1c9c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1c9c94: 0xc7a30144  lwc1        $f3, 0x144($sp)
    ctx->pc = 0x1c9c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c9c98: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c9c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9c9c: 0xc7a20148  lwc1        $f2, 0x148($sp)
    ctx->pc = 0x1c9c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c9ca0: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1c9ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c9ca4: 0xc7a1014c  lwc1        $f1, 0x14C($sp)
    ctx->pc = 0x1c9ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 332)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9ca8: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1c9ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c9cac: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x1c9cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c9cb0: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x1c9cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c9cb4: 0x27a900e0  addiu       $t1, $sp, 0xE0
    ctx->pc = 0x1c9cb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c9cb8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c9cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9cbc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x1c9cbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1c9cc0: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x1c9cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1c9cc4: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1c9cc8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1c9cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9ccc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x1c9cccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1c9cd0: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1c9cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1c9cd4: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1c9cd8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1c9cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9cdc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1c9cdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x1c9ce0: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1c9ce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1c9ce4: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1c9ce8: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1c9ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9cec: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1c9cecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x1c9cf0: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1c9cf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c9cf4: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1c9cf8: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x1c9cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9cfc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1c9cfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1c9d00: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x1c9d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1c9d04: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1c9d08: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x1c9d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9d0c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1c9d0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1c9d10: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1c9d10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1c9d14: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1c9d18: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1c9d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9d1c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1c9d1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c9d20: 0xe7a000fc  swc1        $f0, 0xFC($sp)
    ctx->pc = 0x1c9d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x1c9d24: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1c9d28: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1c9d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9d2c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1c9d2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c9d30: 0xc0729b0  jal         func_1CA6C0
    ctx->pc = 0x1C9D30u;
    SET_GPR_U32(ctx, 31, 0x1C9D38u);
    ctx->pc = 0x1C9D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9D30u;
    // 0x1c9d34: 0xe7a000ec  swc1        $f0, 0xEC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA6C0u, 0x1C9D30u, 0x1C9D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D38u;
label_1c9d38:
    // 0x1c9d38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9D38u;
    {
        const bool branch_taken_0x1c9d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D38u;
        // 0x1c9d3c: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9d38) {
            ctx->pc = 0x1C9D5Cu;
            goto label_1c9d5c;
        }
    }
    ctx->pc = 0x1C9D40u;
label_1c9d40:
    // 0x1c9d40: 0x8ea50024  lw          $a1, 0x24($s5)
    ctx->pc = 0x1c9d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x1c9d44: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c9d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c9d48: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1C9D48u;
    SET_GPR_U32(ctx, 31, 0x1C9D50u);
    ctx->pc = 0x1C9D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9D48u;
    // 0x1c9d4c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1C9D48u, 0x1C9D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D50u;
label_1c9d50:
    // 0x1c9d50: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1C9D50u;
    {
        const bool branch_taken_0x1c9d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D50u;
        // 0x1c9d54: 0x8ea2001c  lw          $v0, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9d50) {
            ctx->pc = 0x1C9C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9c90;
        }
    }
    ctx->pc = 0x1C9D58u;
label_1c9d58:
    // 0x1c9d58: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c9d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1c9d5c:
    // 0x1c9d5c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c9d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c9d60: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c9d60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c9d64: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c9d64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c9d68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c9d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c9d6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c9d6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c9d70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c9d70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c9d74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c9d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c9d78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c9d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D7Cu;
        // 0x1c9d80: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9D84u;
    // 0x1c9d84: 0x0  nop
    ctx->pc = 0x1c9d84u;
    // NOP
    // 0x1c9d88: 0x0  nop
    ctx->pc = 0x1c9d88u;
    // NOP
    // 0x1c9d8c: 0x0  nop
    ctx->pc = 0x1c9d8cu;
    // NOP
    ctx->pc = 0x1c9d90u;
}
