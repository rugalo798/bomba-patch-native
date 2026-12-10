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

// Function: sub_0012D270
// Address: 0x12d270 - 0x12d3d0
void sub_0012D270_0x12d270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D270_0x12d270");
#endif

    switch (ctx->pc) {
        case 0x12d2b4u: goto label_12d2b4;
        case 0x12d2f0u: goto label_12d2f0;
        case 0x12d300u: goto label_12d300;
        case 0x12d314u: goto label_12d314;
        case 0x12d350u: goto label_12d350;
        case 0x12d364u: goto label_12d364;
        case 0x12d370u: goto label_12d370;
        case 0x12d3b0u: goto label_12d3b0;
        case 0x12d3b8u: goto label_12d3b8;
        default: break;
    }

    ctx->pc = 0x12d270u;

    // 0x12d270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12d270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12d274: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12d274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12d278: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12d278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12d27c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12d27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12d280: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12d280u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12d284: 0x8085001d  lb          $a1, 0x1D($a0)
    ctx->pc = 0x12d284u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x12d288: 0x30a30002  andi        $v1, $a1, 0x2
    ctx->pc = 0x12d288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x12d28c: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x12D28Cu;
    {
        const bool branch_taken_0x12d28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D28Cu;
        // 0x12d290: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d28c) {
            ctx->pc = 0x12D3B8u;
            goto label_12d3b8;
        }
    }
    ctx->pc = 0x12D294u;
    // 0x12d294: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x12d294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x12d298: 0x5060002d  beql        $v1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x12D298u;
    {
        const bool branch_taken_0x12d298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d298) {
            ctx->pc = 0x12D29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D298u;
            // 0x12d29c: 0x30a30004  andi        $v1, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D350u;
            goto label_12d350;
        }
    }
    ctx->pc = 0x12D2A0u;
    // 0x12d2a0: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x12d2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12d2a4: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x12D2A4u;
    {
        const bool branch_taken_0x12d2a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d2a4) {
            ctx->pc = 0x12D340u;
            goto label_12d340;
        }
    }
    ctx->pc = 0x12D2ACu;
    // 0x12d2ac: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12d2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12d2b0: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x12d2b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_12d2b4:
    // 0x12d2b4: 0x8e030108  lw          $v1, 0x108($s0)
    ctx->pc = 0x12d2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12d2b8: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x12D2B8u;
    {
        const bool branch_taken_0x12d2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d2b8) {
            ctx->pc = 0x12D2F0u;
            goto label_12d2f0;
        }
    }
    ctx->pc = 0x12D2C0u;
    // 0x12d2c0: 0xc6030050  lwc1        $f3, 0x50($s0)
    ctx->pc = 0x12d2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12d2c4: 0xc6020054  lwc1        $f2, 0x54($s0)
    ctx->pc = 0x12d2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12d2c8: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x12d2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d2cc: 0xc600005c  lwc1        $f0, 0x5C($s0)
    ctx->pc = 0x12d2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d2d0: 0xe6030060  swc1        $f3, 0x60($s0)
    ctx->pc = 0x12d2d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x12d2d4: 0xe6020064  swc1        $f2, 0x64($s0)
    ctx->pc = 0x12d2d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x12d2d8: 0xe6010068  swc1        $f1, 0x68($s0)
    ctx->pc = 0x12d2d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    // 0x12d2dc: 0xe600006c  swc1        $f0, 0x6C($s0)
    ctx->pc = 0x12d2dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
    // 0x12d2e0: 0x7a030040  lq          $v1, 0x40($s0)
    ctx->pc = 0x12d2e0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x12d2e4: 0x7e030070  sq          $v1, 0x70($s0)
    ctx->pc = 0x12d2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), GPR_VEC(ctx, 3));
    // 0x12d2e8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12D2E8u;
    {
        const bool branch_taken_0x12d2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D2E8u;
        // 0x12d2ec: 0xe614007c  swc1        $f20, 0x7C($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d2e8) {
            ctx->pc = 0x12D330u;
            goto label_12d330;
        }
    }
    ctx->pc = 0x12D2F0u;
label_12d2f0:
    // 0x12d2f0: 0x24650060  addiu       $a1, $v1, 0x60
    ctx->pc = 0x12d2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x12d2f4: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12d2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12d2f8: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D2F8u;
    SET_GPR_U32(ctx, 31, 0x12D300u);
    ctx->pc = 0x12D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D2F8u;
    // 0x12d2fc: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D2F8u, 0x12D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D300u;
label_12d300:
    // 0x12d300: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x12d300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12d304: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x12d304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x12d308: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x12d308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12d30c: 0xc049d0c  jal         func_127430
    ctx->pc = 0x12D30Cu;
    SET_GPR_U32(ctx, 31, 0x12D314u);
    ctx->pc = 0x12D310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D30Cu;
    // 0x12d310: 0x24450060  addiu       $a1, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127430u, 0x12D30Cu, 0x12D314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D314u;
label_12d314:
    // 0x12d314: 0x8e030108  lw          $v1, 0x108($s0)
    ctx->pc = 0x12d314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x12d318: 0xda040070  lqc2        $vf4, 0x70($s0)
    ctx->pc = 0x12d318u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x12d31c: 0xd8650070  lqc2        $vf5, 0x70($v1)
    ctx->pc = 0x12d31cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x12d320: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d320u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d324: 0xfa060070  sqc2        $vf6, 0x70($s0)
    ctx->pc = 0x12d324u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d328: 0xe614007c  swc1        $f20, 0x7C($s0)
    ctx->pc = 0x12d328u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x12d32c: 0x0  nop
    ctx->pc = 0x12d32cu;
    // NOP
label_12d330:
    // 0x12d330: 0x8e100104  lw          $s0, 0x104($s0)
    ctx->pc = 0x12d330u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x12d334: 0x1600ffdf  bnez        $s0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x12D334u;
    {
        const bool branch_taken_0x12d334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d334) {
            ctx->pc = 0x12D2B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d2b4;
        }
    }
    ctx->pc = 0x12D33Cu;
    // 0x12d33c: 0x0  nop
    ctx->pc = 0x12d33cu;
    // NOP
label_12d340:
    // 0x12d340: 0x8223001d  lb          $v1, 0x1D($s1)
    ctx->pc = 0x12d340u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x12d344: 0x34630006  ori         $v1, $v1, 0x6
    ctx->pc = 0x12d344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
    // 0x12d348: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x12D348u;
    {
        const bool branch_taken_0x12d348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D348u;
        // 0x12d34c: 0xa223001d  sb          $v1, 0x1D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d348) {
            ctx->pc = 0x12D3B8u;
            goto label_12d3b8;
        }
    }
    ctx->pc = 0x12D350u;
label_12d350:
    // 0x12d350: 0x50600017  beql        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x12D350u;
    {
        const bool branch_taken_0x12d350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d350) {
            ctx->pc = 0x12D354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D350u;
            // 0x12d354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D3B0u;
            goto label_12d3b0;
        }
    }
    ctx->pc = 0x12D358u;
    // 0x12d358: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x12d358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12d35c: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12D35Cu;
    {
        const bool branch_taken_0x12d35c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d35c) {
            ctx->pc = 0x12D3A0u;
            goto label_12d3a0;
        }
    }
    ctx->pc = 0x12D364u;
label_12d364:
    // 0x12d364: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12d364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12d368: 0xc049c24  jal         func_127090
    ctx->pc = 0x12D368u;
    SET_GPR_U32(ctx, 31, 0x12D370u);
    ctx->pc = 0x12D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D368u;
    // 0x12d36c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x12D368u, 0x12D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D370u;
label_12d370:
    // 0x12d370: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x12d370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d374: 0xe6000070  swc1        $f0, 0x70($s0)
    ctx->pc = 0x12d374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x12d378: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x12d378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d37c: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x12d37cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x12d380: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x12d380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d384: 0xe6000078  swc1        $f0, 0x78($s0)
    ctx->pc = 0x12d384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
    // 0x12d388: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x12d388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d38c: 0xe600007c  swc1        $f0, 0x7C($s0)
    ctx->pc = 0x12d38cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x12d390: 0x8e100104  lw          $s0, 0x104($s0)
    ctx->pc = 0x12d390u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x12d394: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x12D394u;
    {
        const bool branch_taken_0x12d394 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d394) {
            ctx->pc = 0x12D364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d364;
        }
    }
    ctx->pc = 0x12D39Cu;
    // 0x12d39c: 0x0  nop
    ctx->pc = 0x12d39cu;
    // NOP
label_12d3a0:
    // 0x12d3a0: 0x8223001d  lb          $v1, 0x1D($s1)
    ctx->pc = 0x12d3a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x12d3a4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x12d3a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x12d3a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12D3A8u;
    {
        const bool branch_taken_0x12d3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3A8u;
        // 0x12d3ac: 0xa223001d  sb          $v1, 0x1D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d3a8) {
            ctx->pc = 0x12D3B8u;
            goto label_12d3b8;
        }
    }
    ctx->pc = 0x12D3B0u;
label_12d3b0:
    // 0x12d3b0: 0xc04b26c  jal         func_12C9B0
    ctx->pc = 0x12D3B0u;
    SET_GPR_U32(ctx, 31, 0x12D3B8u);
    ctx->pc = 0x12C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9B0u, 0x12D3B0u, 0x12D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D3B8u;
label_12d3b8:
    // 0x12d3b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12d3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12d3bc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12d3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12d3c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12d3c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12d3c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12d3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x12D3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3C8u;
        // 0x12d3cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D3D0u;
}
