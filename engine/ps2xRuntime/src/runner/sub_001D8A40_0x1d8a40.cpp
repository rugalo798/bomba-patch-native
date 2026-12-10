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

// Function: sub_001D8A40
// Address: 0x1d8a40 - 0x1d8bf0
void sub_001D8A40_0x1d8a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8A40_0x1d8a40");
#endif

    switch (ctx->pc) {
        case 0x1d8a7cu: goto label_1d8a7c;
        case 0x1d8ab0u: goto label_1d8ab0;
        case 0x1d8ae0u: goto label_1d8ae0;
        case 0x1d8af0u: goto label_1d8af0;
        case 0x1d8b40u: goto label_1d8b40;
        case 0x1d8b78u: goto label_1d8b78;
        case 0x1d8b80u: goto label_1d8b80;
        case 0x1d8b8cu: goto label_1d8b8c;
        default: break;
    }

    ctx->pc = 0x1d8a40u;

    // 0x1d8a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8a44: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d8a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d8a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d8a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d8a4c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d8a4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d8a50: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1d8a50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d8a54: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8a58: 0x8c65a91c  lw          $a1, -0x56E4($v1)
    ctx->pc = 0x1d8a58u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A91Cu));
    // 0x1d8a5c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8a60: 0x8c63a920  lw          $v1, -0x56E0($v1)
    ctx->pc = 0x1d8a60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A920u));
    // 0x1d8a64: 0x10a3005d  beq         $a1, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x1D8A64u;
    {
        const bool branch_taken_0x1d8a64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8a64) {
            ctx->pc = 0x1D8BDCu;
            goto label_1d8bdc;
        }
    }
    ctx->pc = 0x1D8A6Cu;
    // 0x1d8a6c: 0x90850075  lbu         $a1, 0x75($a0)
    ctx->pc = 0x1d8a6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 117)));
    // 0x1d8a70: 0x30a30010  andi        $v1, $a1, 0x10
    ctx->pc = 0x1d8a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1d8a74: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D8A74u;
    {
        const bool branch_taken_0x1d8a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8a74) {
            ctx->pc = 0x1D8B40u;
            goto label_1d8b40;
        }
    }
    ctx->pc = 0x1D8A7Cu;
label_1d8a7c:
    // 0x1d8a7c: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x1d8a7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1d8a80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d8a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d8a84: 0x10a30016  beq         $a1, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D8A84u;
    {
        const bool branch_taken_0x1d8a84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8a84) {
            ctx->pc = 0x1D8AE0u;
            goto label_1d8ae0;
        }
    }
    ctx->pc = 0x1D8A8Cu;
    // 0x1d8a8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d8a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8a90: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8A90u;
    {
        const bool branch_taken_0x1d8a90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8a90) {
            ctx->pc = 0x1D8AB0u;
            goto label_1d8ab0;
        }
    }
    ctx->pc = 0x1D8A98u;
    // 0x1d8a98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d8a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d8a9c: 0x10a30001  beq         $a1, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D8A9Cu;
    {
        const bool branch_taken_0x1d8a9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8a9c) {
            ctx->pc = 0x1D8AA4u;
            goto label_1d8aa4;
        }
    }
    ctx->pc = 0x1D8AA4u;
label_1d8aa4:
    // 0x1d8aa4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d8aa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8aa8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1D8AA8u;
    {
        const bool branch_taken_0x1d8aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AA8u;
        // 0x1d8aac: 0x9083007a  lbu         $v1, 0x7A($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 122)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8aa8) {
            ctx->pc = 0x1D8AF4u;
            goto label_1d8af4;
        }
    }
    ctx->pc = 0x1D8AB0u;
label_1d8ab0:
    // 0x1d8ab0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8ab4: 0xc461a93c  lwc1        $f1, -0x56C4($v1)
    ctx->pc = 0x1d8ab4u;
    { uint32_t bits = FAST_READ32(0x50A93Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8ab8: 0xc4820024  lwc1        $f2, 0x24($a0)
    ctx->pc = 0x1d8ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d8abc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d8abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d8ac0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1d8ac0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1d8ac4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d8ac4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8ac8: 0x0  nop
    ctx->pc = 0x1d8ac8u;
    // NOP
    // 0x1d8acc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d8accu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8ad0: 0x0  nop
    ctx->pc = 0x1d8ad0u;
    // NOP
    // 0x1d8ad4: 0x0  nop
    ctx->pc = 0x1d8ad4u;
    // NOP
    // 0x1d8ad8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8AD8u;
    {
        const bool branch_taken_0x1d8ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8ad8) {
            ctx->pc = 0x1D8AF0u;
            goto label_1d8af0;
        }
    }
    ctx->pc = 0x1D8AE0u;
label_1d8ae0:
    // 0x1d8ae0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8ae4: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x1d8ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8ae8: 0xc460a93c  lwc1        $f0, -0x56C4($v1)
    ctx->pc = 0x1d8ae8u;
    { uint32_t bits = FAST_READ32(0x50A93Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8aec: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1d8aecu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1d8af0:
    // 0x1d8af0: 0x9083007a  lbu         $v1, 0x7A($a0)
    ctx->pc = 0x1d8af0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 122)));
label_1d8af4:
    // 0x1d8af4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8AF4u;
    {
        const bool branch_taken_0x1d8af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8af4) {
            ctx->pc = 0x1D8B0Cu;
            goto label_1d8b0c;
        }
    }
    ctx->pc = 0x1D8AFCu;
    // 0x1d8afc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d8afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d8b00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d8b00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b04: 0x0  nop
    ctx->pc = 0x1d8b04u;
    // NOP
    // 0x1d8b08: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x1d8b08u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_1d8b0c:
    // 0x1d8b0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8b0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b10: 0x0  nop
    ctx->pc = 0x1d8b10u;
    // NOP
    // 0x1d8b14: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x1d8b14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8b18: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x1D8B18u;
    {
        const bool branch_taken_0x1d8b18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8b18) {
            ctx->pc = 0x1D8B78u;
            goto label_1d8b78;
        }
    }
    ctx->pc = 0x1D8B20u;
    // 0x1d8b20: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d8b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d8b24: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d8b24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b28: 0x0  nop
    ctx->pc = 0x1d8b28u;
    // NOP
    // 0x1d8b2c: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x1d8b2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8b30: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x1D8B30u;
    {
        const bool branch_taken_0x1d8b30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8b30) {
            ctx->pc = 0x1D8B78u;
            goto label_1d8b78;
        }
    }
    ctx->pc = 0x1D8B38u;
    // 0x1d8b38: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1D8B38u;
    {
        const bool branch_taken_0x1d8b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B38u;
        // 0x1d8b3c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b38) {
            ctx->pc = 0x1D8BE0u;
            goto label_1d8be0;
        }
    }
    ctx->pc = 0x1D8B40u;
label_1d8b40:
    // 0x1d8b40: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8b44: 0xc461a93c  lwc1        $f1, -0x56C4($v1)
    ctx->pc = 0x1d8b44u;
    { uint32_t bits = FAST_READ32(0x50A93Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8b48: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x1d8b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8b4c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d8b4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8b50: 0x4500ffca  bc1f        . + 4 + (-0x36 << 2)
    ctx->pc = 0x1D8B50u;
    {
        const bool branch_taken_0x1d8b50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8b50) {
            ctx->pc = 0x1D8A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8a7c;
        }
    }
    ctx->pc = 0x1D8B58u;
    // 0x1d8b58: 0x0  nop
    ctx->pc = 0x1d8b58u;
    // NOP
    // 0x1d8b5c: 0x0  nop
    ctx->pc = 0x1d8b5cu;
    // NOP
    // 0x1d8b60: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x1d8b60u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d8b64: 0x0  nop
    ctx->pc = 0x1d8b64u;
    // NOP
    // 0x1d8b68: 0x0  nop
    ctx->pc = 0x1d8b68u;
    // NOP
    // 0x1d8b6c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d8b6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8b70: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1D8B70u;
    {
        const bool branch_taken_0x1d8b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8b70) {
            ctx->pc = 0x1D8AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8af0;
        }
    }
    ctx->pc = 0x1D8B78u;
label_1d8b78:
    // 0x1d8b78: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1D8B78u;
    SET_GPR_U32(ctx, 31, 0x1D8B80u);
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1D8B78u, 0x1D8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8B80u;
label_1d8b80:
    // 0x1d8b80: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8b84: 0x8c65a91c  lw          $a1, -0x56E4($v1)
    ctx->pc = 0x1d8b84u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A91Cu));
    // 0x1d8b88: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1d8b8c:
    // 0x1d8b8c: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x1d8b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8b90: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1d8b90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1d8b94: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8b94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8b98: 0xe4a10010  swc1        $f1, 0x10($a1)
    ctx->pc = 0x1d8b98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x1d8b9c: 0xc4a10020  lwc1        $f1, 0x20($a1)
    ctx->pc = 0x1d8b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8ba0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1d8ba0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1d8ba4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8ba4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8ba8: 0xe4a10020  swc1        $f1, 0x20($a1)
    ctx->pc = 0x1d8ba8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x1d8bac: 0xc4a10030  lwc1        $f1, 0x30($a1)
    ctx->pc = 0x1d8bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8bb0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1d8bb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1d8bb4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8bb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8bb8: 0xe4a10030  swc1        $f1, 0x30($a1)
    ctx->pc = 0x1d8bb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x1d8bbc: 0xc4a10040  lwc1        $f1, 0x40($a1)
    ctx->pc = 0x1d8bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8bc0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1d8bc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1d8bc4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8bc4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8bc8: 0xe4a10040  swc1        $f1, 0x40($a1)
    ctx->pc = 0x1d8bc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
    // 0x1d8bcc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1d8bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d8bd0: 0x8c64a920  lw          $a0, -0x56E0($v1)
    ctx->pc = 0x1d8bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945056)));
    // 0x1d8bd4: 0x14a4ffed  bne         $a1, $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D8BD4u;
    {
        const bool branch_taken_0x1d8bd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d8bd4) {
            ctx->pc = 0x1D8B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8b8c;
        }
    }
    ctx->pc = 0x1D8BDCu;
label_1d8bdc:
    // 0x1d8bdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d8bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d8be0:
    // 0x1d8be0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d8be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d8be4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8BE4u;
        // 0x1d8be8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8BECu;
    // 0x1d8bec: 0x0  nop
    ctx->pc = 0x1d8becu;
    // NOP
    ctx->pc = 0x1d8bf0u;
}
