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

// Function: sub_00295AE0
// Address: 0x295ae0 - 0x295d20
void sub_00295AE0_0x295ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295AE0_0x295ae0");
#endif

    switch (ctx->pc) {
        case 0x295b28u: goto label_295b28;
        case 0x295b40u: goto label_295b40;
        case 0x295b88u: goto label_295b88;
        case 0x295bc4u: goto label_295bc4;
        case 0x295c0cu: goto label_295c0c;
        case 0x295c38u: goto label_295c38;
        case 0x295c44u: goto label_295c44;
        case 0x295c4cu: goto label_295c4c;
        case 0x295c54u: goto label_295c54;
        case 0x295cb4u: goto label_295cb4;
        case 0x295cbcu: goto label_295cbc;
        case 0x295d08u: goto label_295d08;
        default: break;
    }

    ctx->pc = 0x295ae0u;

    // 0x295ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x295ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x295ae4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x295ae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x295ae8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x295ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x295aec: 0x28a10017  slti        $at, $a1, 0x17
    ctx->pc = 0x295aecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x295af0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x295af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x295af4: 0x14200057  bnez        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x295AF4u;
    {
        const bool branch_taken_0x295af4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x295AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AF4u;
        // 0x295af8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295af4) {
            ctx->pc = 0x295C54u;
            goto label_295c54;
        }
    }
    ctx->pc = 0x295AFCu;
    // 0x295afc: 0x28a1001b  slti        $at, $a1, 0x1B
    ctx->pc = 0x295afcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x295b00: 0x5420006c  bnel        $at, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x295B00u;
    {
        const bool branch_taken_0x295b00 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x295b00) {
            ctx->pc = 0x295B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295B00u;
            // 0x295b04: 0x24a4ffe9  addiu       $a0, $a1, -0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967273));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295CB4u;
            goto label_295cb4;
        }
    }
    ctx->pc = 0x295B08u;
    // 0x295b08: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x295b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x295b0c: 0x50a3004a  beql        $a1, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x295B0Cu;
    {
        const bool branch_taken_0x295b0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x295b0c) {
            ctx->pc = 0x295B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295B0Cu;
            // 0x295b10: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295C38u;
            goto label_295c38;
        }
    }
    ctx->pc = 0x295B14u;
    // 0x295b14: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x295b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x295b18: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x295B18u;
    {
        const bool branch_taken_0x295b18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x295b18) {
            ctx->pc = 0x295B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295B18u;
            // 0x295b1c: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295B28u;
            goto label_295b28;
        }
    }
    ctx->pc = 0x295B20u;
    // 0x295b20: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x295B20u;
    {
        const bool branch_taken_0x295b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B20u;
        // 0x295b24: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295b20) {
            ctx->pc = 0x295C44u;
            goto label_295c44;
        }
    }
    ctx->pc = 0x295B28u;
label_295b28:
    // 0x295b28: 0x94420058  lhu         $v0, 0x58($v0)
    ctx->pc = 0x295b28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x295b2c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x295B2Cu;
    {
        const bool branch_taken_0x295b2c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x295b2c) {
            ctx->pc = 0x295B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295B2Cu;
            // 0x295b30: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295B40u;
            goto label_295b40;
        }
    }
    ctx->pc = 0x295B34u;
    // 0x295b34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x295b34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295b38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x295B38u;
    {
        const bool branch_taken_0x295b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B38u;
        // 0x295b3c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295b38) {
            ctx->pc = 0x295B58u;
            goto label_295b58;
        }
    }
    ctx->pc = 0x295B40u;
label_295b40:
    // 0x295b40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x295b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x295b44: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x295b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x295b48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x295b48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295b4c: 0x0  nop
    ctx->pc = 0x295b4cu;
    // NOP
    // 0x295b50: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x295b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x295b54: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x295b54u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_295b58:
    // 0x295b58: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x295b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x295b5c: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x295b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x295b60: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x295b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x295b64: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x295b64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295b68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x295b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295b6c: 0x0  nop
    ctx->pc = 0x295b6cu;
    // NOP
    // 0x295b70: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x295b70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x295b74: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x295b74u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x295b78: 0x0  nop
    ctx->pc = 0x295b78u;
    // NOP
    // 0x295b7c: 0x0  nop
    ctx->pc = 0x295b7cu;
    // NOP
    // 0x295b80: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x295B80u;
    SET_GPR_U32(ctx, 31, 0x295B88u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x295B80u, 0x295B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295B88u;
label_295b88:
    // 0x295b88: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x295b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x295b8c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x295b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x295b90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x295b90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295b94: 0xc4620050  lwc1        $f2, 0x50($v1)
    ctx->pc = 0x295b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x295b98: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x295b98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x295b9c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x295b9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x295ba0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x295ba0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x295ba4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x295ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x295ba8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x295ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x295bac: 0x94420058  lhu         $v0, 0x58($v0)
    ctx->pc = 0x295bacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x295bb0: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x295BB0u;
    {
        const bool branch_taken_0x295bb0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x295bb0) {
            ctx->pc = 0x295BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295BB0u;
            // 0x295bb4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295BC4u;
            goto label_295bc4;
        }
    }
    ctx->pc = 0x295BB8u;
    // 0x295bb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x295bb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295bbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x295BBCu;
    {
        const bool branch_taken_0x295bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295BBCu;
        // 0x295bc0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295bbc) {
            ctx->pc = 0x295BDCu;
            goto label_295bdc;
        }
    }
    ctx->pc = 0x295BC4u;
label_295bc4:
    // 0x295bc4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x295bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x295bc8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x295bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x295bcc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x295bccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295bd0: 0x0  nop
    ctx->pc = 0x295bd0u;
    // NOP
    // 0x295bd4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x295bd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x295bd8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x295bd8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_295bdc:
    // 0x295bdc: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x295bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x295be0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x295be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x295be4: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x295be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x295be8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x295be8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295bec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x295becu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295bf0: 0x0  nop
    ctx->pc = 0x295bf0u;
    // NOP
    // 0x295bf4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x295bf4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x295bf8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x295bf8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x295bfc: 0x0  nop
    ctx->pc = 0x295bfcu;
    // NOP
    // 0x295c00: 0x0  nop
    ctx->pc = 0x295c00u;
    // NOP
    // 0x295c04: 0xc047466  jal         func_11D198
    ctx->pc = 0x295C04u;
    SET_GPR_U32(ctx, 31, 0x295C0Cu);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x295C04u, 0x295C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295C0Cu;
label_295c0c:
    // 0x295c0c: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x295c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x295c10: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x295c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x295c14: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x295c14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295c18: 0xc4820050  lwc1        $f2, 0x50($a0)
    ctx->pc = 0x295c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x295c1c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x295c1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x295c20: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x295c20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x295c24: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x295c24u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x295c28: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x295c28u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x295c2c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x295c2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x295c30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x295C30u;
    {
        const bool branch_taken_0x295c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295C30u;
        // 0x295c34: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295c30) {
            ctx->pc = 0x295C4Cu;
            goto label_295c4c;
        }
    }
    ctx->pc = 0x295C38u;
label_295c38:
    // 0x295c38: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x295c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x295c3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x295C3Cu;
    {
        const bool branch_taken_0x295c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295C3Cu;
        // 0x295c40: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295c3c) {
            ctx->pc = 0x295C4Cu;
            goto label_295c4c;
        }
    }
    ctx->pc = 0x295C44u;
label_295c44:
    // 0x295c44: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x295c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x295c48: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x295c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_295c4c:
    // 0x295c4c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x295C4Cu;
    {
        const bool branch_taken_0x295c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295C4Cu;
        // 0x295c50: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295c4c) {
            ctx->pc = 0x295D08u;
            goto label_295d08;
        }
    }
    ctx->pc = 0x295C54u;
label_295c54:
    // 0x295c54: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x295c54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x295c58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x295c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x295c5c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x295c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x295c60: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x295c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x295c64: 0x53180  sll         $a2, $a1, 6
    ctx->pc = 0x295c64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x295c68: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x295c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x295c6c: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x295c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x295c70: 0x3c054380  lui         $a1, 0x4380
    ctx->pc = 0x295c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17280 << 16));
    // 0x295c74: 0xc48015ec  lwc1        $f0, 0x15EC($a0)
    ctx->pc = 0x295c74u;
    { uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295c78: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x295c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x295c7c: 0xc4c100f0  lwc1        $f1, 0xF0($a2)
    ctx->pc = 0x295c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x295c80: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x295c80u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x295c84: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x295c84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x295c88: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x295c88u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x295c8c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x295c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x295c90: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x295c90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x295c94: 0xc4c100f8  lwc1        $f1, 0xF8($a2)
    ctx->pc = 0x295c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x295c98: 0xc46015ec  lwc1        $f0, 0x15EC($v1)
    ctx->pc = 0x295c98u;
    { uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295c9c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x295c9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x295ca0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x295ca0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x295ca4: 0x0  nop
    ctx->pc = 0x295ca4u;
    // NOP
    // 0x295ca8: 0x0  nop
    ctx->pc = 0x295ca8u;
    // NOP
    // 0x295cac: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x295CACu;
    {
        const bool branch_taken_0x295cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CACu;
        // 0x295cb0: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295cac) {
            ctx->pc = 0x295C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_295c4c;
        }
    }
    ctx->pc = 0x295CB4u;
label_295cb4:
    // 0x295cb4: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x295CB4u;
    SET_GPR_U32(ctx, 31, 0x295CBCu);
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x295CB4u, 0x295CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295CBCu;
label_295cbc:
    // 0x295cbc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x295cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x295cc0: 0xc46015ec  lwc1        $f0, 0x15EC($v1)
    ctx->pc = 0x295cc0u;
    { uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295cc4: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x295cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x295cc8: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x295cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x295ccc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x295cccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x295cd0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x295cd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x295cd4: 0x0  nop
    ctx->pc = 0x295cd4u;
    // NOP
    // 0x295cd8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x295cd8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x295cdc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x295cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x295ce0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x295ce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x295ce4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x295ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x295ce8: 0xc46015ec  lwc1        $f0, 0x15EC($v1)
    ctx->pc = 0x295ce8u;
    { uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295cec: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x295cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x295cf0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x295cf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x295cf4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x295cf4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x295cf8: 0x0  nop
    ctx->pc = 0x295cf8u;
    // NOP
    // 0x295cfc: 0x0  nop
    ctx->pc = 0x295cfcu;
    // NOP
    // 0x295d00: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x295D00u;
    {
        const bool branch_taken_0x295d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D00u;
        // 0x295d04: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d00) {
            ctx->pc = 0x295C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_295c4c;
        }
    }
    ctx->pc = 0x295D08u;
label_295d08:
    // 0x295d08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x295d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x295d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x295D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D0Cu;
        // 0x295d10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295D14u;
    // 0x295d14: 0x0  nop
    ctx->pc = 0x295d14u;
    // NOP
    // 0x295d18: 0x0  nop
    ctx->pc = 0x295d18u;
    // NOP
    // 0x295d1c: 0x0  nop
    ctx->pc = 0x295d1cu;
    // NOP
    ctx->pc = 0x295d20u;
}
