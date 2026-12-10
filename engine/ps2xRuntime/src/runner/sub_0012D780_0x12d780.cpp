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

// Function: sub_0012D780
// Address: 0x12d780 - 0x12d9c0
void sub_0012D780_0x12d780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D780_0x12d780");
#endif

    switch (ctx->pc) {
        case 0x12d7a8u: goto label_12d7a8;
        case 0x12d7c8u: goto label_12d7c8;
        case 0x12d7f0u: goto label_12d7f0;
        case 0x12d800u: goto label_12d800;
        case 0x12d814u: goto label_12d814;
        case 0x12d848u: goto label_12d848;
        case 0x12d880u: goto label_12d880;
        case 0x12d8a8u: goto label_12d8a8;
        case 0x12d8b8u: goto label_12d8b8;
        case 0x12d8c8u: goto label_12d8c8;
        case 0x12d960u: goto label_12d960;
        case 0x12d970u: goto label_12d970;
        case 0x12d97cu: goto label_12d97c;
        case 0x12d98cu: goto label_12d98c;
        default: break;
    }

    ctx->pc = 0x12d780u;

    // 0x12d780: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12d780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12d784: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12d784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12d788: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12d788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12d78c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12d78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12d790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12d790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d794: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12d794u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12d798: 0x12200029  beqz        $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x12D798u;
    {
        const bool branch_taken_0x12d798 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D798u;
        // 0x12d79c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d798) {
            ctx->pc = 0x12D840u;
            goto label_12d840;
        }
    }
    ctx->pc = 0x12D7A0u;
    // 0x12d7a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12d7a4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x12d7a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_12d7a8:
    // 0x12d7a8: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x12d7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12d7ac: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12D7ACu;
    {
        const bool branch_taken_0x12d7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d7ac) {
            ctx->pc = 0x12D7F0u;
            goto label_12d7f0;
        }
    }
    ctx->pc = 0x12D7B4u;
    // 0x12d7b4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12d7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12d7b8: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12d7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12d7bc: 0x24a58360  addiu       $a1, $a1, -0x7CA0
    ctx->pc = 0x12d7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935392));
    // 0x12d7c0: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D7C0u;
    SET_GPR_U32(ctx, 31, 0x12D7C8u);
    ctx->pc = 0x12D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D7C0u;
    // 0x12d7c4: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D7C0u, 0x12D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D7C8u;
label_12d7c8:
    // 0x12d7c8: 0xe614004c  swc1        $f20, 0x4C($s0)
    ctx->pc = 0x12d7c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x12d7cc: 0x7a030040  lq          $v1, 0x40($s0)
    ctx->pc = 0x12d7ccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x12d7d0: 0x7e030070  sq          $v1, 0x70($s0)
    ctx->pc = 0x12d7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), GPR_VEC(ctx, 3));
    // 0x12d7d4: 0xc6000070  lwc1        $f0, 0x70($s0)
    ctx->pc = 0x12d7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d7d8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12d7d8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12d7dc: 0xe6000070  swc1        $f0, 0x70($s0)
    ctx->pc = 0x12d7dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x12d7e0: 0xc6000078  lwc1        $f0, 0x78($s0)
    ctx->pc = 0x12d7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d7e4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12d7e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12d7e8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12D7E8u;
    {
        const bool branch_taken_0x12d7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D7E8u;
        // 0x12d7ec: 0xe6000078  swc1        $f0, 0x78($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d7e8) {
            ctx->pc = 0x12D830u;
            goto label_12d830;
        }
    }
    ctx->pc = 0x12D7F0u;
label_12d7f0:
    // 0x12d7f0: 0x24450060  addiu       $a1, $v0, 0x60
    ctx->pc = 0x12d7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x12d7f4: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12d7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12d7f8: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D7F8u;
    SET_GPR_U32(ctx, 31, 0x12D800u);
    ctx->pc = 0x12D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D7F8u;
    // 0x12d7fc: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D7F8u, 0x12D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D800u;
label_12d800:
    // 0x12d800: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x12d800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12d804: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x12d804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x12d808: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x12d808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12d80c: 0xc049d0c  jal         func_127430
    ctx->pc = 0x12D80Cu;
    SET_GPR_U32(ctx, 31, 0x12D814u);
    ctx->pc = 0x12D810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D80Cu;
    // 0x12d810: 0x24450060  addiu       $a1, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127430u, 0x12D80Cu, 0x12D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D814u;
label_12d814:
    // 0x12d814: 0x8e030108  lw          $v1, 0x108($s0)
    ctx->pc = 0x12d814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12d818: 0xda040070  lqc2        $vf4, 0x70($s0)
    ctx->pc = 0x12d818u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x12d81c: 0xd8650070  lqc2        $vf5, 0x70($v1)
    ctx->pc = 0x12d81cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x12d820: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d820u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d824: 0xfa060070  sqc2        $vf6, 0x70($s0)
    ctx->pc = 0x12d824u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d828: 0xe614007c  swc1        $f20, 0x7C($s0)
    ctx->pc = 0x12d828u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x12d82c: 0x0  nop
    ctx->pc = 0x12d82cu;
    // NOP
label_12d830:
    // 0x12d830: 0xa2000102  sb          $zero, 0x102($s0)
    ctx->pc = 0x12d830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 258), (uint8_t)GPR_U32(ctx, 0));
    // 0x12d834: 0x8e100104  lw          $s0, 0x104($s0)
    ctx->pc = 0x12d834u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x12d838: 0x1600ffdb  bnez        $s0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x12D838u;
    {
        const bool branch_taken_0x12d838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d838) {
            ctx->pc = 0x12D7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d7a8;
        }
    }
    ctx->pc = 0x12D840u;
label_12d840:
    // 0x12d840: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x12D840u;
    {
        const bool branch_taken_0x12d840 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d840) {
            ctx->pc = 0x12D9A0u;
            goto label_12d9a0;
        }
    }
    ctx->pc = 0x12D848u;
label_12d848:
    // 0x12d848: 0x82230102  lb          $v1, 0x102($s1)
    ctx->pc = 0x12d848u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 258)));
    // 0x12d84c: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x12D84Cu;
    {
        const bool branch_taken_0x12d84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d84c) {
            ctx->pc = 0x12D990u;
            goto label_12d990;
        }
    }
    ctx->pc = 0x12D854u;
    // 0x12d854: 0x8e30010c  lw          $s0, 0x10C($s1)
    ctx->pc = 0x12d854u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x12d858: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12D858u;
    {
        const bool branch_taken_0x12d858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d858) {
            ctx->pc = 0x12D8A8u;
            goto label_12d8a8;
        }
    }
    ctx->pc = 0x12D860u;
    // 0x12d860: 0x82240101  lb          $a0, 0x101($s1)
    ctx->pc = 0x12d860u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 257)));
    // 0x12d864: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d868: 0x10830049  beq         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x12D868u;
    {
        const bool branch_taken_0x12d868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d868) {
            ctx->pc = 0x12D990u;
            goto label_12d990;
        }
    }
    ctx->pc = 0x12D870u;
    // 0x12d870: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D870u;
    {
        const bool branch_taken_0x12d870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d870) {
            ctx->pc = 0x12D880u;
            goto label_12d880;
        }
    }
    ctx->pc = 0x12D878u;
    // 0x12d878: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x12D878u;
    {
        const bool branch_taken_0x12d878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d878) {
            ctx->pc = 0x12D990u;
            goto label_12d990;
        }
    }
    ctx->pc = 0x12D880u;
label_12d880:
    // 0x12d880: 0xc6200060  lwc1        $f0, 0x60($s1)
    ctx->pc = 0x12d880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d884: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12d884u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12d888: 0xe6200060  swc1        $f0, 0x60($s1)
    ctx->pc = 0x12d888u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 96), bits); }
    // 0x12d88c: 0xc6200064  lwc1        $f0, 0x64($s1)
    ctx->pc = 0x12d88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d890: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12d890u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12d894: 0xe6200064  swc1        $f0, 0x64($s1)
    ctx->pc = 0x12d894u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
    // 0x12d898: 0xc6200078  lwc1        $f0, 0x78($s1)
    ctx->pc = 0x12d898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d89c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12d89cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12d8a0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x12D8A0u;
    {
        const bool branch_taken_0x12d8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8A0u;
        // 0x12d8a4: 0xe6200078  swc1        $f0, 0x78($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d8a0) {
            ctx->pc = 0x12D990u;
            goto label_12d990;
        }
    }
    ctx->pc = 0x12D8A8u;
label_12d8a8:
    // 0x12d8a8: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x12d8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x12d8ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x12d8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d8b0: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D8B0u;
    SET_GPR_U32(ctx, 31, 0x12D8B8u);
    ctx->pc = 0x12D8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D8B0u;
    // 0x12d8b4: 0x262600e0  addiu       $a2, $s1, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D8B0u, 0x12D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D8B8u;
label_12d8b8:
    // 0x12d8b8: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12d8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12d8bc: 0x260600e0  addiu       $a2, $s0, 0xE0
    ctx->pc = 0x12d8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x12d8c0: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D8C0u;
    SET_GPR_U32(ctx, 31, 0x12D8C8u);
    ctx->pc = 0x12D8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D8C0u;
    // 0x12d8c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D8C0u, 0x12D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D8C8u;
label_12d8c8:
    // 0x12d8c8: 0xc6030060  lwc1        $f3, 0x60($s0)
    ctx->pc = 0x12d8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12d8cc: 0x7a030070  lq          $v1, 0x70($s0)
    ctx->pc = 0x12d8ccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x12d8d0: 0xc6020064  lwc1        $f2, 0x64($s0)
    ctx->pc = 0x12d8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12d8d4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12d8d8: 0xc6010068  lwc1        $f1, 0x68($s0)
    ctx->pc = 0x12d8d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d8dc: 0x24428370  addiu       $v0, $v0, -0x7C90
    ctx->pc = 0x12d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935408));
    // 0x12d8e0: 0xc600006c  lwc1        $f0, 0x6C($s0)
    ctx->pc = 0x12d8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d8e4: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x12d8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12d8e8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12d8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12d8ec: 0xe7a30060  swc1        $f3, 0x60($sp)
    ctx->pc = 0x12d8ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x12d8f0: 0x7fa30050  sq          $v1, 0x50($sp)
    ctx->pc = 0x12d8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 3));
    // 0x12d8f4: 0xe7a20064  swc1        $f2, 0x64($sp)
    ctx->pc = 0x12d8f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x12d8f8: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x12d8f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x12d8fc: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x12d8fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x12d900: 0xda240060  lqc2        $vf4, 0x60($s1)
    ctx->pc = 0x12d900u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x12d904: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x12d904u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358370u));
    // 0x12d908: 0x4be521aa  vmul.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d908u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d90c: 0xfa060060  sqc2        $vf6, 0x60($s0)
    ctx->pc = 0x12d90cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d910: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x12d910u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12d914: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x12d914u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12d918: 0x4be521aa  vmul.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d918u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d91c: 0xfa260060  sqc2        $vf6, 0x60($s1)
    ctx->pc = 0x12d91cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d920: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12d920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12d924: 0x24428380  addiu       $v0, $v0, -0x7C80
    ctx->pc = 0x12d924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935424));
    // 0x12d928: 0xda240070  lqc2        $vf4, 0x70($s1)
    ctx->pc = 0x12d928u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x12d92c: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x12d92cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358380u));
    // 0x12d930: 0x4be521aa  vmul.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d930u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d934: 0xfa060070  sqc2        $vf6, 0x70($s0)
    ctx->pc = 0x12d934u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d938: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x12d938u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12d93c: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x12d93cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12d940: 0x4be521aa  vmul.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d940u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d944: 0xfa260070  sqc2        $vf6, 0x70($s1)
    ctx->pc = 0x12d944u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12d948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d94c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x12d94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12d950: 0x262500e0  addiu       $a1, $s1, 0xE0
    ctx->pc = 0x12d950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
    // 0x12d954: 0xa2220102  sb          $v0, 0x102($s1)
    ctx->pc = 0x12d954u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 258), (uint8_t)GPR_U32(ctx, 2));
    // 0x12d958: 0xc049d20  jal         func_127480
    ctx->pc = 0x12D958u;
    SET_GPR_U32(ctx, 31, 0x12D960u);
    ctx->pc = 0x12D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D958u;
    // 0x12d95c: 0xa2020102  sb          $v0, 0x102($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 258), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127480u, 0x12D958u, 0x12D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D960u;
label_12d960:
    // 0x12d960: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x12d960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x12d964: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x12d964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12d968: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D968u;
    SET_GPR_U32(ctx, 31, 0x12D970u);
    ctx->pc = 0x12D96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D968u;
    // 0x12d96c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D968u, 0x12D970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D970u;
label_12d970:
    // 0x12d970: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x12d970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12d974: 0xc049d20  jal         func_127480
    ctx->pc = 0x12D974u;
    SET_GPR_U32(ctx, 31, 0x12D97Cu);
    ctx->pc = 0x12D978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D974u;
    // 0x12d978: 0x260500e0  addiu       $a1, $s0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127480u, 0x12D974u, 0x12D97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D97Cu;
label_12d97c:
    // 0x12d97c: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12d97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12d980: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x12d980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12d984: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D984u;
    SET_GPR_U32(ctx, 31, 0x12D98Cu);
    ctx->pc = 0x12D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D984u;
    // 0x12d988: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D984u, 0x12D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D98Cu;
label_12d98c:
    // 0x12d98c: 0x0  nop
    ctx->pc = 0x12d98cu;
    // NOP
label_12d990:
    // 0x12d990: 0x8e310104  lw          $s1, 0x104($s1)
    ctx->pc = 0x12d990u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x12d994: 0x1620ffac  bnez        $s1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x12D994u;
    {
        const bool branch_taken_0x12d994 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d994) {
            ctx->pc = 0x12D848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d848;
        }
    }
    ctx->pc = 0x12D99Cu;
    // 0x12d99c: 0x0  nop
    ctx->pc = 0x12d99cu;
    // NOP
label_12d9a0:
    // 0x12d9a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12d9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12d9a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12d9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12d9a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12d9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12d9ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12d9acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x12D9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D9B0u;
        // 0x12d9b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D9B8u;
    // 0x12d9b8: 0x0  nop
    ctx->pc = 0x12d9b8u;
    // NOP
    // 0x12d9bc: 0x0  nop
    ctx->pc = 0x12d9bcu;
    // NOP
    ctx->pc = 0x12d9c0u;
}
