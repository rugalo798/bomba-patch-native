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

// Function: sub_0019BEB0
// Address: 0x19beb0 - 0x19c2c0
void sub_0019BEB0_0x19beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BEB0_0x19beb0");
#endif

    switch (ctx->pc) {
        case 0x19bee8u: goto label_19bee8;
        case 0x19bef0u: goto label_19bef0;
        case 0x19c130u: goto label_19c130;
        default: break;
    }

    ctx->pc = 0x19beb0u;

    // 0x19beb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19beb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19beb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19beb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19beb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19bebc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19bec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19bec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19bec4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19bec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19bec8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19bec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19becc: 0x120000f2  beqz        $s0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x19BECCu;
    {
        const bool branch_taken_0x19becc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BECCu;
        // 0x19bed0: 0xafa6005c  sw          $a2, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19becc) {
            ctx->pc = 0x19C298u;
            goto label_19c298;
        }
    }
    ctx->pc = 0x19BED4u;
    // 0x19bed4: 0x3c12003b  lui         $s2, 0x3B
    ctx->pc = 0x19bed4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)59 << 16));
    // 0x19bed8: 0x3c11003b  lui         $s1, 0x3B
    ctx->pc = 0x19bed8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
    // 0x19bedc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19bedcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bee0: 0x2652ec00  addiu       $s2, $s2, -0x1400
    ctx->pc = 0x19bee0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962176));
    // 0x19bee4: 0x2631ebd0  addiu       $s1, $s1, -0x1430
    ctx->pc = 0x19bee4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962128));
label_19bee8:
    // 0x19bee8: 0xc066c94  jal         func_19B250
    ctx->pc = 0x19BEE8u;
    SET_GPR_U32(ctx, 31, 0x19BEF0u);
    ctx->pc = 0x19BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BEE8u;
    // 0x19beec: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B250u, 0x19BEE8u, 0x19BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BEF0u;
label_19bef0:
    // 0x19bef0: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x19bef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19bef4: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x19bef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19bef8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x19bef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19befc: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x19befcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x19bf00: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x19bf00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x19bf04: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19BF04u;
    {
        const bool branch_taken_0x19bf04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF04u;
        // 0x19bf08: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf04) {
            ctx->pc = 0x19BF70u;
            goto label_19bf70;
        }
    }
    ctx->pc = 0x19BF0Cu;
    // 0x19bf0c: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19BF0Cu;
    {
        const bool branch_taken_0x19bf0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bf0c) {
            ctx->pc = 0x19BF70u;
            goto label_19bf70;
        }
    }
    ctx->pc = 0x19BF14u;
    // 0x19bf14: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x19bf14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19bf18: 0x3c033b83  lui         $v1, 0x3B83
    ctx->pc = 0x19bf18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15235 << 16));
    // 0x19bf1c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x19bf1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19bf20: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x19bf20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x19bf24: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x19bf24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19bf28: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x19bf28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x19bf2c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x19bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x19bf30: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x19bf30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19bf34: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x19bf34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19bf38: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x19bf38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x19bf3c: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x19bf3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x19bf40: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x19bf40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19bf44: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x19bf44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x19bf48: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x19bf48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x19bf4c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x19bf4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x19bf50: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x19bf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19bf54: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x19bf54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x19bf58: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x19bf58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x19bf5c: 0xa206000c  sb          $a2, 0xC($s0)
    ctx->pc = 0x19bf5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x19bf60: 0xa205000d  sb          $a1, 0xD($s0)
    ctx->pc = 0x19bf60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 5));
    // 0x19bf64: 0xa204000e  sb          $a0, 0xE($s0)
    ctx->pc = 0x19bf64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x19bf68: 0xa203000f  sb          $v1, 0xF($s0)
    ctx->pc = 0x19bf68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x19bf6c: 0x0  nop
    ctx->pc = 0x19bf6cu;
    // NOP
label_19bf70:
    // 0x19bf70: 0x26070018  addiu       $a3, $s0, 0x18
    ctx->pc = 0x19bf70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x19bf74: 0x10e0001a  beqz        $a3, . + 4 + (0x1A << 2)
    ctx->pc = 0x19BF74u;
    {
        const bool branch_taken_0x19bf74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bf74) {
            ctx->pc = 0x19BFE0u;
            goto label_19bfe0;
        }
    }
    ctx->pc = 0x19BF7Cu;
    // 0x19bf7c: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19BF7Cu;
    {
        const bool branch_taken_0x19bf7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bf7c) {
            ctx->pc = 0x19BFE0u;
            goto label_19bfe0;
        }
    }
    ctx->pc = 0x19BF84u;
    // 0x19bf84: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x19bf84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19bf88: 0x3c033d75  lui         $v1, 0x3D75
    ctx->pc = 0x19bf88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15733 << 16));
    // 0x19bf8c: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x19bf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19bf90: 0x3464c28f  ori         $a0, $v1, 0xC28F
    ctx->pc = 0x19bf90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x19bf94: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x19bf94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19bf98: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x19bf98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x19bf9c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x19bf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
    // 0x19bfa0: 0x3c034140  lui         $v1, 0x4140
    ctx->pc = 0x19bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16704 << 16));
    // 0x19bfa4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19bfa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19bfa8: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x19bfa8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19bfac: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x19bfacu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x19bfb0: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x19bfb0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x19bfb4: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x19bfb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19bfb8: 0xe4e20004  swc1        $f2, 0x4($a3)
    ctx->pc = 0x19bfb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x19bfbc: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x19bfbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x19bfc0: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x19bfc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x19bfc4: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x19bfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19bfc8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19bfc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19bfcc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x19bfccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x19bfd0: 0xa2060024  sb          $a2, 0x24($s0)
    ctx->pc = 0x19bfd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 6));
    // 0x19bfd4: 0xa2050025  sb          $a1, 0x25($s0)
    ctx->pc = 0x19bfd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 5));
    // 0x19bfd8: 0xa2040026  sb          $a0, 0x26($s0)
    ctx->pc = 0x19bfd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x19bfdc: 0xa2030027  sb          $v1, 0x27($s0)
    ctx->pc = 0x19bfdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 3));
label_19bfe0:
    // 0x19bfe0: 0x26070030  addiu       $a3, $s0, 0x30
    ctx->pc = 0x19bfe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x19bfe4: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x19BFE4u;
    {
        const bool branch_taken_0x19bfe4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bfe4) {
            ctx->pc = 0x19C058u;
            goto label_19c058;
        }
    }
    ctx->pc = 0x19BFECu;
    // 0x19bfec: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x19bfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19bff0: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x19BFF0u;
    {
        const bool branch_taken_0x19bff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bff0) {
            ctx->pc = 0x19C058u;
            goto label_19c058;
        }
    }
    ctx->pc = 0x19BFF8u;
    // 0x19bff8: 0xc7a30060  lwc1        $f3, 0x60($sp)
    ctx->pc = 0x19bff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19bffc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x19bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x19c000: 0xc7a20064  lwc1        $f2, 0x64($sp)
    ctx->pc = 0x19c000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19c004: 0x3c033b83  lui         $v1, 0x3B83
    ctx->pc = 0x19c004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15235 << 16));
    // 0x19c008: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x19c008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c00c: 0xae040040  sw          $a0, 0x40($s0)
    ctx->pc = 0x19c00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 4));
    // 0x19c010: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x19c010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x19c014: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x19c014u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19c018: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x19c018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x19c01c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19c01cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19c020: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x19c020u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x19c024: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x19c024u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x19c028: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x19c028u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19c02c: 0xe4e20004  swc1        $f2, 0x4($a3)
    ctx->pc = 0x19c02cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x19c030: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x19c030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x19c034: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x19c034u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x19c038: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x19c038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c03c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19c03cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19c040: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x19c040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x19c044: 0xa206003c  sb          $a2, 0x3C($s0)
    ctx->pc = 0x19c044u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 6));
    // 0x19c048: 0xa205003d  sb          $a1, 0x3D($s0)
    ctx->pc = 0x19c048u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 5));
    // 0x19c04c: 0xa204003e  sb          $a0, 0x3E($s0)
    ctx->pc = 0x19c04cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 4));
    // 0x19c050: 0xa203003f  sb          $v1, 0x3F($s0)
    ctx->pc = 0x19c050u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c054: 0x0  nop
    ctx->pc = 0x19c054u;
    // NOP
label_19c058:
    // 0x19c058: 0x26070048  addiu       $a3, $s0, 0x48
    ctx->pc = 0x19c058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x19c05c: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x19C05Cu;
    {
        const bool branch_taken_0x19c05c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c05c) {
            ctx->pc = 0x19C0D0u;
            goto label_19c0d0;
        }
    }
    ctx->pc = 0x19C064u;
    // 0x19c064: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x19c064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19c068: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x19C068u;
    {
        const bool branch_taken_0x19c068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c068) {
            ctx->pc = 0x19C0D0u;
            goto label_19c0d0;
        }
    }
    ctx->pc = 0x19C070u;
    // 0x19c070: 0xc7a30060  lwc1        $f3, 0x60($sp)
    ctx->pc = 0x19c070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19c074: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x19c074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x19c078: 0xc7a20064  lwc1        $f2, 0x64($sp)
    ctx->pc = 0x19c078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19c07c: 0x3c033d75  lui         $v1, 0x3D75
    ctx->pc = 0x19c07cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15733 << 16));
    // 0x19c080: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x19c080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c084: 0xae040058  sw          $a0, 0x58($s0)
    ctx->pc = 0x19c084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 4));
    // 0x19c088: 0x3463c28f  ori         $v1, $v1, 0xC28F
    ctx->pc = 0x19c088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x19c08c: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x19c08cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19c090: 0xae03005c  sw          $v1, 0x5C($s0)
    ctx->pc = 0x19c090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 3));
    // 0x19c094: 0x3c034140  lui         $v1, 0x4140
    ctx->pc = 0x19c094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16704 << 16));
    // 0x19c098: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x19c098u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x19c09c: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x19c09cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x19c0a0: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x19c0a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19c0a4: 0xe4e20004  swc1        $f2, 0x4($a3)
    ctx->pc = 0x19c0a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x19c0a8: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x19c0a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x19c0ac: 0xc601004c  lwc1        $f1, 0x4C($s0)
    ctx->pc = 0x19c0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c0b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19c0b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19c0b4: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x19c0b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x19c0b8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19c0b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19c0bc: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x19c0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x19c0c0: 0xa2060054  sb          $a2, 0x54($s0)
    ctx->pc = 0x19c0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 6));
    // 0x19c0c4: 0xa2050055  sb          $a1, 0x55($s0)
    ctx->pc = 0x19c0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 5));
    // 0x19c0c8: 0xa2040056  sb          $a0, 0x56($s0)
    ctx->pc = 0x19c0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 86), (uint8_t)GPR_U32(ctx, 4));
    // 0x19c0cc: 0xa2030057  sb          $v1, 0x57($s0)
    ctx->pc = 0x19c0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 87), (uint8_t)GPR_U32(ctx, 3));
label_19c0d0:
    // 0x19c0d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x19c0d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19c0d4: 0x2a630004  slti        $v1, $s3, 0x4
    ctx->pc = 0x19c0d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x19c0d8: 0x26100060  addiu       $s0, $s0, 0x60
    ctx->pc = 0x19c0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x19c0dc: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x19c0dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x19c0e0: 0x1460ff81  bnez        $v1, . + 4 + (-0x7F << 2)
    ctx->pc = 0x19C0E0u;
    {
        const bool branch_taken_0x19c0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0E0u;
        // 0x19c0e4: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0e0) {
            ctx->pc = 0x19BEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bee8;
        }
    }
    ctx->pc = 0x19C0E8u;
    // 0x19c0e8: 0x3c033d75  lui         $v1, 0x3D75
    ctx->pc = 0x19c0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15733 << 16));
    // 0x19c0ec: 0x3c093df5  lui         $t1, 0x3DF5
    ctx->pc = 0x19c0ecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)15861 << 16));
    // 0x19c0f0: 0x3465c28f  ori         $a1, $v1, 0xC28F
    ctx->pc = 0x19c0f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x19c0f4: 0x352ec28f  ori         $t6, $t1, 0xC28F
    ctx->pc = 0x19c0f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)49807);
    // 0x19c0f8: 0x93a4005c  lbu         $a0, 0x5C($sp)
    ctx->pc = 0x19c0f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19c0fc: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x19c0fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x19c100: 0x93a3005d  lbu         $v1, 0x5D($sp)
    ctx->pc = 0x19c100u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x19c104: 0x2508ebd0  addiu       $t0, $t0, -0x1430
    ctx->pc = 0x19c104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962128));
    // 0x19c108: 0x93b1005e  lbu         $s1, 0x5E($sp)
    ctx->pc = 0x19c108u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19c10c: 0x3c094140  lui         $t1, 0x4140
    ctx->pc = 0x19c10cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16704 << 16));
    // 0x19c110: 0x93af005f  lbu         $t7, 0x5F($sp)
    ctx->pc = 0x19c110u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x19c114: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x19c114u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x19c118: 0x44891800  mtc1        $t1, $f3
    ctx->pc = 0x19c118u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19c11c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19c120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c124: 0x3c0c3f80  lui         $t4, 0x3F80
    ctx->pc = 0x19c124u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16256 << 16));
    // 0x19c128: 0x100682d  daddu       $t5, $t0, $zero
    ctx->pc = 0x19c128u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c12c: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x19c12cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_19c130:
    // 0x19c130: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19C130u;
    {
        const bool branch_taken_0x19c130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c130) {
            ctx->pc = 0x19C180u;
            goto label_19c180;
        }
    }
    ctx->pc = 0x19C138u;
    // 0x19c138: 0x11000011  beqz        $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19C138u;
    {
        const bool branch_taken_0x19c138 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c138) {
            ctx->pc = 0x19C180u;
            goto label_19c180;
        }
    }
    ctx->pc = 0x19C140u;
    // 0x19c140: 0xc5020000  lwc1        $f2, 0x0($t0)
    ctx->pc = 0x19c140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19c144: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x19c144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x19c148: 0xc5010004  lwc1        $f1, 0x4($t0)
    ctx->pc = 0x19c148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c14c: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x19c14cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    // 0x19c150: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x19c150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c154: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x19c154u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x19c158: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x19c158u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x19c15c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x19c15cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x19c160: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x19c160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c164: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x19c164u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x19c168: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x19c168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x19c16c: 0xa204000c  sb          $a0, 0xC($s0)
    ctx->pc = 0x19c16cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x19c170: 0xa203000d  sb          $v1, 0xD($s0)
    ctx->pc = 0x19c170u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c174: 0xa211000e  sb          $s1, 0xE($s0)
    ctx->pc = 0x19c174u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 17));
    // 0x19c178: 0xa20f000f  sb          $t7, 0xF($s0)
    ctx->pc = 0x19c178u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 15));
    // 0x19c17c: 0x0  nop
    ctx->pc = 0x19c17cu;
    // NOP
label_19c180:
    // 0x19c180: 0x26090018  addiu       $t1, $s0, 0x18
    ctx->pc = 0x19c180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x19c184: 0x11200012  beqz        $t1, . + 4 + (0x12 << 2)
    ctx->pc = 0x19C184u;
    {
        const bool branch_taken_0x19c184 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c184) {
            ctx->pc = 0x19C1D0u;
            goto label_19c1d0;
        }
    }
    ctx->pc = 0x19C18Cu;
    // 0x19c18c: 0x11000010  beqz        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19C18Cu;
    {
        const bool branch_taken_0x19c18c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c18c) {
            ctx->pc = 0x19C1D0u;
            goto label_19c1d0;
        }
    }
    ctx->pc = 0x19C194u;
    // 0x19c194: 0xc5020000  lwc1        $f2, 0x0($t0)
    ctx->pc = 0x19c194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19c198: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x19c198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x19c19c: 0xc5010004  lwc1        $f1, 0x4($t0)
    ctx->pc = 0x19c19cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c1a0: 0xae0e002c  sw          $t6, 0x2C($s0)
    ctx->pc = 0x19c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 14));
    // 0x19c1a4: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x19c1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c1a8: 0xe5220000  swc1        $f2, 0x0($t1)
    ctx->pc = 0x19c1a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x19c1ac: 0xe5210004  swc1        $f1, 0x4($t1)
    ctx->pc = 0x19c1acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x19c1b0: 0xe5200008  swc1        $f0, 0x8($t1)
    ctx->pc = 0x19c1b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x19c1b4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x19c1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c1b8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x19c1b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x19c1bc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x19c1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x19c1c0: 0xa2040024  sb          $a0, 0x24($s0)
    ctx->pc = 0x19c1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 4));
    // 0x19c1c4: 0xa2030025  sb          $v1, 0x25($s0)
    ctx->pc = 0x19c1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c1c8: 0xa2110026  sb          $s1, 0x26($s0)
    ctx->pc = 0x19c1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 17));
    // 0x19c1cc: 0xa20f0027  sb          $t7, 0x27($s0)
    ctx->pc = 0x19c1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 15));
label_19c1d0:
    // 0x19c1d0: 0x260b0030  addiu       $t3, $s0, 0x30
    ctx->pc = 0x19c1d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x19c1d4: 0x11600014  beqz        $t3, . + 4 + (0x14 << 2)
    ctx->pc = 0x19C1D4u;
    {
        const bool branch_taken_0x19c1d4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c1d4) {
            ctx->pc = 0x19C228u;
            goto label_19c228;
        }
    }
    ctx->pc = 0x19C1DCu;
    // 0x19c1dc: 0x24e9000c  addiu       $t1, $a3, 0xC
    ctx->pc = 0x19c1dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x19c1e0: 0x1a94821  addu        $t1, $t5, $t1
    ctx->pc = 0x19c1e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
    // 0x19c1e4: 0x11200010  beqz        $t1, . + 4 + (0x10 << 2)
    ctx->pc = 0x19C1E4u;
    {
        const bool branch_taken_0x19c1e4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c1e4) {
            ctx->pc = 0x19C228u;
            goto label_19c228;
        }
    }
    ctx->pc = 0x19C1ECu;
    // 0x19c1ec: 0xc5220000  lwc1        $f2, 0x0($t1)
    ctx->pc = 0x19c1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19c1f0: 0xae0c0040  sw          $t4, 0x40($s0)
    ctx->pc = 0x19c1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 12));
    // 0x19c1f4: 0xc5210004  lwc1        $f1, 0x4($t1)
    ctx->pc = 0x19c1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c1f8: 0xae050044  sw          $a1, 0x44($s0)
    ctx->pc = 0x19c1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 5));
    // 0x19c1fc: 0xc5200008  lwc1        $f0, 0x8($t1)
    ctx->pc = 0x19c1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c200: 0xe5620000  swc1        $f2, 0x0($t3)
    ctx->pc = 0x19c200u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x19c204: 0xe5610004  swc1        $f1, 0x4($t3)
    ctx->pc = 0x19c204u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x19c208: 0xe5600008  swc1        $f0, 0x8($t3)
    ctx->pc = 0x19c208u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
    // 0x19c20c: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x19c20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c210: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x19c210u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x19c214: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x19c214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x19c218: 0xa204003c  sb          $a0, 0x3C($s0)
    ctx->pc = 0x19c218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x19c21c: 0xa203003d  sb          $v1, 0x3D($s0)
    ctx->pc = 0x19c21cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c220: 0xa211003e  sb          $s1, 0x3E($s0)
    ctx->pc = 0x19c220u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 17));
    // 0x19c224: 0xa20f003f  sb          $t7, 0x3F($s0)
    ctx->pc = 0x19c224u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 15));
label_19c228:
    // 0x19c228: 0x260b0048  addiu       $t3, $s0, 0x48
    ctx->pc = 0x19c228u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x19c22c: 0x11600014  beqz        $t3, . + 4 + (0x14 << 2)
    ctx->pc = 0x19C22Cu;
    {
        const bool branch_taken_0x19c22c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c22c) {
            ctx->pc = 0x19C280u;
            goto label_19c280;
        }
    }
    ctx->pc = 0x19C234u;
    // 0x19c234: 0x24e9000c  addiu       $t1, $a3, 0xC
    ctx->pc = 0x19c234u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x19c238: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x19c238u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x19c23c: 0x11200010  beqz        $t1, . + 4 + (0x10 << 2)
    ctx->pc = 0x19C23Cu;
    {
        const bool branch_taken_0x19c23c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c23c) {
            ctx->pc = 0x19C280u;
            goto label_19c280;
        }
    }
    ctx->pc = 0x19C244u;
    // 0x19c244: 0xc5220000  lwc1        $f2, 0x0($t1)
    ctx->pc = 0x19c244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19c248: 0xae0c0058  sw          $t4, 0x58($s0)
    ctx->pc = 0x19c248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 12));
    // 0x19c24c: 0xc5210004  lwc1        $f1, 0x4($t1)
    ctx->pc = 0x19c24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19c250: 0xae0e005c  sw          $t6, 0x5C($s0)
    ctx->pc = 0x19c250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 14));
    // 0x19c254: 0xc5200008  lwc1        $f0, 0x8($t1)
    ctx->pc = 0x19c254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c258: 0xe5620000  swc1        $f2, 0x0($t3)
    ctx->pc = 0x19c258u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x19c25c: 0xe5610004  swc1        $f1, 0x4($t3)
    ctx->pc = 0x19c25cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x19c260: 0xe5600008  swc1        $f0, 0x8($t3)
    ctx->pc = 0x19c260u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
    // 0x19c264: 0xc600004c  lwc1        $f0, 0x4C($s0)
    ctx->pc = 0x19c264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19c268: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x19c268u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x19c26c: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x19c26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x19c270: 0xa2040054  sb          $a0, 0x54($s0)
    ctx->pc = 0x19c270u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 4));
    // 0x19c274: 0xa2030055  sb          $v1, 0x55($s0)
    ctx->pc = 0x19c274u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c278: 0xa2110056  sb          $s1, 0x56($s0)
    ctx->pc = 0x19c278u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 86), (uint8_t)GPR_U32(ctx, 17));
    // 0x19c27c: 0xa20f0057  sb          $t7, 0x57($s0)
    ctx->pc = 0x19c27cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 87), (uint8_t)GPR_U32(ctx, 15));
label_19c280:
    // 0x19c280: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x19c280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x19c284: 0x28c90003  slti        $t1, $a2, 0x3
    ctx->pc = 0x19c284u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x19c288: 0x26100060  addiu       $s0, $s0, 0x60
    ctx->pc = 0x19c288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x19c28c: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x19c28cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x19c290: 0x1520ffa7  bnez        $t1, . + 4 + (-0x59 << 2)
    ctx->pc = 0x19C290u;
    {
        const bool branch_taken_0x19c290 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C290u;
        // 0x19c294: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c290) {
            ctx->pc = 0x19C130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c130;
        }
    }
    ctx->pc = 0x19C298u;
label_19c298:
    // 0x19c298: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19c298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c29c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19c29cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c2a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19c2a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c2a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c2a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c2a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x19C2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2ACu;
        // 0x19c2b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C2B4u;
    // 0x19c2b4: 0x0  nop
    ctx->pc = 0x19c2b4u;
    // NOP
    // 0x19c2b8: 0x0  nop
    ctx->pc = 0x19c2b8u;
    // NOP
    // 0x19c2bc: 0x0  nop
    ctx->pc = 0x19c2bcu;
    // NOP
    ctx->pc = 0x19c2c0u;
}
