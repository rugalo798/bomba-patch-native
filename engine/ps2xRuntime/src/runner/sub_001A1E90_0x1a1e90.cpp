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

// Function: sub_001A1E90
// Address: 0x1a1e90 - 0x1a2150
void sub_001A1E90_0x1a1e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1E90_0x1a1e90");
#endif

    switch (ctx->pc) {
        case 0x1a1ec4u: goto label_1a1ec4;
        case 0x1a1f70u: goto label_1a1f70;
        case 0x1a1fa4u: goto label_1a1fa4;
        case 0x1a2028u: goto label_1a2028;
        case 0x1a2038u: goto label_1a2038;
        case 0x1a2050u: goto label_1a2050;
        case 0x1a20acu: goto label_1a20ac;
        case 0x1a20f0u: goto label_1a20f0;
        case 0x1a2140u: goto label_1a2140;
        default: break;
    }

    ctx->pc = 0x1a1e90u;

    // 0x1a1e90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a1e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a1e94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a1e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a1e98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a1e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a1e9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a1e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a1ea0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1a1ea0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1a1ea4: 0x8f919ba0  lw          $s1, -0x6460($gp)
    ctx->pc = 0x1a1ea4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a1ea8: 0x12200067  beqz        $s1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1A1EA8u;
    {
        const bool branch_taken_0x1a1ea8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1ea8) {
            ctx->pc = 0x1A2048u;
            goto label_1a2048;
        }
    }
    ctx->pc = 0x1A1EB0u;
    // 0x1a1eb0: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x1a1eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x1a1eb4: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1a1eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1a1eb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a1eb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1ebc: 0x0  nop
    ctx->pc = 0x1a1ebcu;
    // NOP
    // 0x1a1ec0: 0x46000507  neg.s       $f20, $f0
    ctx->pc = 0x1a1ec0u;
    ctx->f[20] = FPU_NEG_S(ctx->f[0]);
label_1a1ec4:
    // 0x1a1ec4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x1a1ec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1a1ec8: 0x10600061  beqz        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x1A1EC8u;
    {
        const bool branch_taken_0x1a1ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1EC8u;
        // 0x1a1ecc: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ec8) {
            ctx->pc = 0x1A2050u;
            goto label_1a2050;
        }
    }
    ctx->pc = 0x1A1ED0u;
    // 0x1a1ed0: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x1a1ed0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1a1ed4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a1ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1ed8: 0x1483005d  bne         $a0, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x1A1ED8u;
    {
        const bool branch_taken_0x1a1ed8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1ed8) {
            ctx->pc = 0x1A2050u;
            goto label_1a2050;
        }
    }
    ctx->pc = 0x1A1EE0u;
    // 0x1a1ee0: 0x8e2401d8  lw          $a0, 0x1D8($s1)
    ctx->pc = 0x1a1ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
    // 0x1a1ee4: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x1a1ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x1a1ee8: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1a1ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1a1eec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a1eecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1ef0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1a1ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1ef4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1a1ef4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a1ef8: 0xe60000d0  swc1        $f0, 0xD0($s0)
    ctx->pc = 0x1a1ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 208), bits); }
    // 0x1a1efc: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x1a1efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a1f00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a1f04: 0xe60000d4  swc1        $f0, 0xD4($s0)
    ctx->pc = 0x1a1f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x1a1f08: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x1a1f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f0c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a1f0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a1f10: 0xe60000d8  swc1        $f0, 0xD8($s0)
    ctx->pc = 0x1a1f10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 216), bits); }
    // 0x1a1f14: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x1a1f14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1a1f18: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1A1F18u;
    {
        const bool branch_taken_0x1a1f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1f18) {
            ctx->pc = 0x1A2010u;
            goto label_1a2010;
        }
    }
    ctx->pc = 0x1A1F20u;
    // 0x1a1f20: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x1a1f20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x1a1f24: 0x1460003a  bnez        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1A1F24u;
    {
        const bool branch_taken_0x1a1f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1f24) {
            ctx->pc = 0x1A2010u;
            goto label_1a2010;
        }
    }
    ctx->pc = 0x1A1F2Cu;
    // 0x1a1f2c: 0x862301f0  lh          $v1, 0x1F0($s1)
    ctx->pc = 0x1a1f2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 496)));
    // 0x1a1f30: 0x3c0238c9  lui         $v0, 0x38C9
    ctx->pc = 0x1a1f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14537 << 16));
    // 0x1a1f34: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1a1f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1a1f38: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1a1f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1a1f3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1f3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f40: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x1a1f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1a1f44: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x1a1f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x1a1f48: 0x24624000  addiu       $v0, $v1, 0x4000
    ctx->pc = 0x1a1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
    // 0x1a1f4c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1a1f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a1f50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a1f50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a1f54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a1f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1f58: 0x0  nop
    ctx->pc = 0x1a1f58u;
    // NOP
    // 0x1a1f5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a1f5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a1f60: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a1f60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a1f64: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x1a1f64u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x1a1f68: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1A1F68u;
    SET_GPR_U32(ctx, 31, 0x1A1F70u);
    ctx->pc = 0x1A1F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F68u;
    // 0x1a1f6c: 0xe60c00e4  swc1        $f12, 0xE4($s0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 228), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1A1F68u, 0x1A1F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F70u;
label_1a1f70:
    // 0x1a1f70: 0xc60000d0  lwc1        $f0, 0xD0($s0)
    ctx->pc = 0x1a1f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a1f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a1f78: 0xe6000080  swc1        $f0, 0x80($s0)
    ctx->pc = 0x1a1f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x1a1f7c: 0xc60000d4  lwc1        $f0, 0xD4($s0)
    ctx->pc = 0x1a1f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f80: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x1a1f80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x1a1f84: 0xc60000d8  lwc1        $f0, 0xD8($s0)
    ctx->pc = 0x1a1f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f88: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x1a1f88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x1a1f8c: 0xae02008c  sw          $v0, 0x8C($s0)
    ctx->pc = 0x1a1f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
    // 0x1a1f90: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1a1f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1a1f94: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a1f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a1f98: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1a1f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a1f9c: 0xc04f930  jal         func_13E4C0
    ctx->pc = 0x1A1F9Cu;
    SET_GPR_U32(ctx, 31, 0x1A1FA4u);
    ctx->pc = 0x1A1FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F9Cu;
    // 0x1a1fa0: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E4C0u, 0x1A1F9Cu, 0x1A1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FA4u;
label_1a1fa4:
    // 0x1a1fa4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A1FA4u;
    {
        const bool branch_taken_0x1a1fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1fa4) {
            ctx->pc = 0x1A2010u;
            goto label_1a2010;
        }
    }
    ctx->pc = 0x1A1FACu;
    // 0x1a1fac: 0x8f849bb4  lw          $a0, -0x644C($gp)
    ctx->pc = 0x1a1facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941620)));
    // 0x1a1fb0: 0x1080002b  beqz        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1A1FB0u;
    {
        const bool branch_taken_0x1a1fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1fb0) {
            ctx->pc = 0x1A2060u;
            goto label_1a2060;
        }
    }
    ctx->pc = 0x1A1FB8u;
    // 0x1a1fb8: 0xc60200d0  lwc1        $f2, 0xD0($s0)
    ctx->pc = 0x1a1fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1fbc: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1a1fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1a1fc0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1a1fc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a1fc4: 0xc48100d0  lwc1        $f1, 0xD0($a0)
    ctx->pc = 0x1a1fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1fc8: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x1a1fc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1a1fcc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a1fccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1fd0: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x1A1FD0u;
    {
        const bool branch_taken_0x1a1fd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a1fd0) {
            ctx->pc = 0x1A2060u;
            goto label_1a2060;
        }
    }
    ctx->pc = 0x1A1FD8u;
    // 0x1a1fd8: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x1a1fd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1a1fdc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a1fdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1fe0: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x1A1FE0u;
    {
        const bool branch_taken_0x1a1fe0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a1fe0) {
            ctx->pc = 0x1A2060u;
            goto label_1a2060;
        }
    }
    ctx->pc = 0x1A1FE8u;
    // 0x1a1fe8: 0xc60200d8  lwc1        $f2, 0xD8($s0)
    ctx->pc = 0x1a1fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1fec: 0xc48100d8  lwc1        $f1, 0xD8($a0)
    ctx->pc = 0x1a1fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1ff0: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x1a1ff0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1a1ff4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a1ff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1ff8: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x1A1FF8u;
    {
        const bool branch_taken_0x1a1ff8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a1ff8) {
            ctx->pc = 0x1A2060u;
            goto label_1a2060;
        }
    }
    ctx->pc = 0x1A2000u;
    // 0x1a2000: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x1a2000u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1a2004: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a2004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a2008: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x1A2008u;
    {
        const bool branch_taken_0x1a2008 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a2008) {
            ctx->pc = 0x1A2060u;
            goto label_1a2060;
        }
    }
    ctx->pc = 0x1A2010u;
label_1a2010:
    // 0x1a2010: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x1a2010u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1a2014: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2018: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2018u;
    {
        const bool branch_taken_0x1a2018 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a2018) {
            ctx->pc = 0x1A2028u;
            goto label_1a2028;
        }
    }
    ctx->pc = 0x1A2020u;
    // 0x1a2020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2020u;
    {
        const bool branch_taken_0x1a2020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2020u;
        // 0x1a2024: 0xa2230005  sb          $v1, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2020) {
            ctx->pc = 0x1A2030u;
            goto label_1a2030;
        }
    }
    ctx->pc = 0x1A2028u;
label_1a2028:
    // 0x1a2028: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x1a2028u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a202c: 0x0  nop
    ctx->pc = 0x1a202cu;
    // NOP
label_1a2030:
    // 0x1a2030: 0xa2200003  sb          $zero, 0x3($s1)
    ctx->pc = 0x1a2030u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a2034: 0x0  nop
    ctx->pc = 0x1a2034u;
    // NOP
label_1a2038:
    // 0x1a2038: 0x8e310024  lw          $s1, 0x24($s1)
    ctx->pc = 0x1a2038u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1a203c: 0x1620ffa1  bnez        $s1, . + 4 + (-0x5F << 2)
    ctx->pc = 0x1A203Cu;
    {
        const bool branch_taken_0x1a203c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a203c) {
            ctx->pc = 0x1A1EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1ec4;
        }
    }
    ctx->pc = 0x1A2044u;
    // 0x1a2044: 0x0  nop
    ctx->pc = 0x1a2044u;
    // NOP
label_1a2048:
    // 0x1a2048: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A2048u;
    {
        const bool branch_taken_0x1a2048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2048) {
            ctx->pc = 0x1A2070u;
            goto label_1a2070;
        }
    }
    ctx->pc = 0x1A2050u;
label_1a2050:
    // 0x1a2050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2054: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A2054u;
    {
        const bool branch_taken_0x1a2054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2054u;
        // 0x1a2058: 0xa2230003  sb          $v1, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2054) {
            ctx->pc = 0x1A2038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2038;
        }
    }
    ctx->pc = 0x1A205Cu;
    // 0x1a205c: 0x0  nop
    ctx->pc = 0x1a205cu;
    // NOP
label_1a2060:
    // 0x1a2060: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2064: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1A2064u;
    {
        const bool branch_taken_0x1a2064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2064u;
        // 0x1a2068: 0xa2230003  sb          $v1, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2064) {
            ctx->pc = 0x1A2038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2038;
        }
    }
    ctx->pc = 0x1A206Cu;
    // 0x1a206c: 0x0  nop
    ctx->pc = 0x1a206cu;
    // NOP
label_1a2070:
    // 0x1a2070: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a2070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2074: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a2074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2078: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1a2078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a207c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a207cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2080: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2080u;
        // 0x1a2084: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2088u;
    // 0x1a2088: 0x0  nop
    ctx->pc = 0x1a2088u;
    // NOP
    // 0x1a208c: 0x0  nop
    ctx->pc = 0x1a208cu;
    // NOP
    // 0x1a2090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a2094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a2098: 0x8f849bc0  lw          $a0, -0x6440($gp)
    ctx->pc = 0x1a2098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941632)));
    // 0x1a209c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A209Cu;
    {
        const bool branch_taken_0x1a209c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a209c) {
            ctx->pc = 0x1A20B0u;
            goto label_1a20b0;
        }
    }
    ctx->pc = 0x1A20A4u;
    // 0x1a20a4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A20A4u;
    SET_GPR_U32(ctx, 31, 0x1A20ACu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A20A4u, 0x1A20ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A20ACu;
label_1a20ac:
    // 0x1a20ac: 0xaf809bc0  sw          $zero, -0x6440($gp)
    ctx->pc = 0x1a20acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941632), GPR_U32(ctx, 0));
label_1a20b0:
    // 0x1a20b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a20b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a20b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A20B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A20B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A20B4u;
        // 0x1a20b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A20B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A20BCu;
    // 0x1a20bc: 0x0  nop
    ctx->pc = 0x1a20bcu;
    // NOP
    // 0x1a20c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a20c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a20c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A20C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A20C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A20C4u;
        // 0x1a20c8: 0x8c4228b4  lw          $v0, 0x28B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10420)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A20C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A20CCu;
    // 0x1a20cc: 0x0  nop
    ctx->pc = 0x1a20ccu;
    // NOP
    // 0x1a20d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a20d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a20d4: 0x27829bc0  addiu       $v0, $gp, -0x6440
    ctx->pc = 0x1a20d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941632));
    // 0x1a20d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a20d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a20dc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1a20dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a20e0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1a20e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1a20e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a20e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a20e8: 0x8c4528b4  lw          $a1, 0x28B4($v0)
    ctx->pc = 0x1a20e8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3928B4u));
    // 0x1a20ec: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1a20ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a20f0:
    // 0x1a20f0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1a20f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a20f4: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x1a20f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1a20f8: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x1a20f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a20fc: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1a20fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a2100: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x1a2100u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a2104: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1a2104u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a2108: 0x1c60fff9  bgtz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A2108u;
    {
        const bool branch_taken_0x1a2108 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1A210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2108u;
        // 0x1a210c: 0x24420005  addiu       $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2108) {
            ctx->pc = 0x1A20F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a20f0;
        }
    }
    ctx->pc = 0x1A2110u;
    // 0x1a2110: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a2110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a2114: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2118: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1a2118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a211c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1a211cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1a2120: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a2120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a2124: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1a2124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1a2128: 0x24a52150  addiu       $a1, $a1, 0x2150
    ctx->pc = 0x1a2128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8528));
    // 0x1a212c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1a212cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1a2130: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1a2130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1a2134: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a2134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a2138: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1A2138u;
    SET_GPR_U32(ctx, 31, 0x1A2140u);
    ctx->pc = 0x1A213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2138u;
    // 0x1a213c: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1A2138u, 0x1A2140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2140u;
label_1a2140:
    // 0x1a2140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a2140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2144: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2144u;
        // 0x1a2148: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A214Cu;
    // 0x1a214c: 0x0  nop
    ctx->pc = 0x1a214cu;
    // NOP
    ctx->pc = 0x1a2150u;
}
