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

// Function: sub_0012D3D0
// Address: 0x12d3d0 - 0x12d6b0
void sub_0012D3D0_0x12d3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D3D0_0x12d3d0");
#endif

    switch (ctx->pc) {
        case 0x12d408u: goto label_12d408;
        case 0x12d440u: goto label_12d440;
        case 0x12d44cu: goto label_12d44c;
        case 0x12d45cu: goto label_12d45c;
        case 0x12d480u: goto label_12d480;
        case 0x12d4a0u: goto label_12d4a0;
        case 0x12d4b4u: goto label_12d4b4;
        case 0x12d4ccu: goto label_12d4cc;
        case 0x12d518u: goto label_12d518;
        case 0x12d524u: goto label_12d524;
        case 0x12d554u: goto label_12d554;
        case 0x12d564u: goto label_12d564;
        case 0x12d588u: goto label_12d588;
        case 0x12d5a8u: goto label_12d5a8;
        case 0x12d5b0u: goto label_12d5b0;
        case 0x12d5ecu: goto label_12d5ec;
        case 0x12d5f4u: goto label_12d5f4;
        case 0x12d614u: goto label_12d614;
        case 0x12d63cu: goto label_12d63c;
        case 0x12d65cu: goto label_12d65c;
        case 0x12d66cu: goto label_12d66c;
        default: break;
    }

    ctx->pc = 0x12d3d0u;

label_12d3d0:
    // 0x12d3d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12d3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12d3d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12d3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12d3d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12d3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12d3dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12d3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12d3e0: 0x8085001d  lb          $a1, 0x1D($a0)
    ctx->pc = 0x12d3e0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x12d3e4: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x12d3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x12d3e8: 0x14600071  bnez        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x12D3E8u;
    {
        const bool branch_taken_0x12d3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3E8u;
        // 0x12d3ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d3e8) {
            ctx->pc = 0x12D5B0u;
            goto label_12d5b0;
        }
    }
    ctx->pc = 0x12D3F0u;
    // 0x12d3f0: 0x30a30002  andi        $v1, $a1, 0x2
    ctx->pc = 0x12d3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x12d3f4: 0x5060002a  beql        $v1, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x12D3F4u;
    {
        const bool branch_taken_0x12d3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d3f4) {
            ctx->pc = 0x12D3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D3F4u;
            // 0x12d3f8: 0x30a30004  andi        $v1, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D4A0u;
            goto label_12d4a0;
        }
    }
    ctx->pc = 0x12D3FCu;
    // 0x12d3fc: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x12d3fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d400: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x12D400u;
    {
        const bool branch_taken_0x12d400 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d400) {
            ctx->pc = 0x12D490u;
            goto label_12d490;
        }
    }
    ctx->pc = 0x12D408u;
label_12d408:
    // 0x12d408: 0x8e230108  lw          $v1, 0x108($s1)
    ctx->pc = 0x12d408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x12d40c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x12D40Cu;
    {
        const bool branch_taken_0x12d40c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d40c) {
            ctx->pc = 0x12D440u;
            goto label_12d440;
        }
    }
    ctx->pc = 0x12D414u;
    // 0x12d414: 0xc6230060  lwc1        $f3, 0x60($s1)
    ctx->pc = 0x12d414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12d418: 0xc6220064  lwc1        $f2, 0x64($s1)
    ctx->pc = 0x12d418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12d41c: 0xc6210068  lwc1        $f1, 0x68($s1)
    ctx->pc = 0x12d41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d420: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x12d420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d424: 0xe6230050  swc1        $f3, 0x50($s1)
    ctx->pc = 0x12d424u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x12d428: 0xe6220054  swc1        $f2, 0x54($s1)
    ctx->pc = 0x12d428u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x12d42c: 0xe6210058  swc1        $f1, 0x58($s1)
    ctx->pc = 0x12d42cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x12d430: 0xe620005c  swc1        $f0, 0x5C($s1)
    ctx->pc = 0x12d430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
    // 0x12d434: 0x7a230070  lq          $v1, 0x70($s1)
    ctx->pc = 0x12d434u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x12d438: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12D438u;
    {
        const bool branch_taken_0x12d438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D438u;
        // 0x12d43c: 0x7e230040  sq          $v1, 0x40($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d438) {
            ctx->pc = 0x12D480u;
            goto label_12d480;
        }
    }
    ctx->pc = 0x12D440u;
label_12d440:
    // 0x12d440: 0x24650060  addiu       $a1, $v1, 0x60
    ctx->pc = 0x12d440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x12d444: 0xc049d20  jal         func_127480
    ctx->pc = 0x12D444u;
    SET_GPR_U32(ctx, 31, 0x12D44Cu);
    ctx->pc = 0x12D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D444u;
    // 0x12d448: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127480u, 0x12D444u, 0x12D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D44Cu;
label_12d44c:
    // 0x12d44c: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x12d44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x12d450: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x12d450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x12d454: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D454u;
    SET_GPR_U32(ctx, 31, 0x12D45Cu);
    ctx->pc = 0x12D458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D454u;
    // 0x12d458: 0x26260060  addiu       $a2, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D454u, 0x12D45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D45Cu;
label_12d45c:
    // 0x12d45c: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x12d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x12d460: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x12d460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12d464: 0xda240070  lqc2        $vf4, 0x70($s1)
    ctx->pc = 0x12d464u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x12d468: 0xd8450070  lqc2        $vf5, 0x70($v0)
    ctx->pc = 0x12d468u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x12d46c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d46cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d470: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x12d470u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d474: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x12d474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x12d478: 0xc049d0c  jal         func_127430
    ctx->pc = 0x12D478u;
    SET_GPR_U32(ctx, 31, 0x12D480u);
    ctx->pc = 0x12D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D478u;
    // 0x12d47c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127430u, 0x12D478u, 0x12D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D480u;
label_12d480:
    // 0x12d480: 0x8e310104  lw          $s1, 0x104($s1)
    ctx->pc = 0x12d480u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x12d484: 0x1620ffe0  bnez        $s1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x12D484u;
    {
        const bool branch_taken_0x12d484 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d484) {
            ctx->pc = 0x12D408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d408;
        }
    }
    ctx->pc = 0x12D48Cu;
    // 0x12d48c: 0x0  nop
    ctx->pc = 0x12d48cu;
    // NOP
label_12d490:
    // 0x12d490: 0x8203001d  lb          $v1, 0x1D($s0)
    ctx->pc = 0x12d490u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x12d494: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x12d494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x12d498: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x12D498u;
    {
        const bool branch_taken_0x12d498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D498u;
        // 0x12d49c: 0xa203001d  sb          $v1, 0x1D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d498) {
            ctx->pc = 0x12D5B0u;
            goto label_12d5b0;
        }
    }
    ctx->pc = 0x12D4A0u;
label_12d4a0:
    // 0x12d4a0: 0x50600041  beql        $v1, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x12D4A0u;
    {
        const bool branch_taken_0x12d4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d4a0) {
            ctx->pc = 0x12D4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D4A0u;
            // 0x12d4a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D5A8u;
            goto label_12d5a8;
        }
    }
    ctx->pc = 0x12D4A8u;
    // 0x12d4a8: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x12d4a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d4ac: 0x1220003a  beqz        $s1, . + 4 + (0x3A << 2)
    ctx->pc = 0x12D4ACu;
    {
        const bool branch_taken_0x12d4ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d4ac) {
            ctx->pc = 0x12D598u;
            goto label_12d598;
        }
    }
    ctx->pc = 0x12D4B4u;
label_12d4b4:
    // 0x12d4b4: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x12d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x12d4b8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x12D4B8u;
    {
        const bool branch_taken_0x12d4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d4b8) {
            ctx->pc = 0x12D518u;
            goto label_12d518;
        }
    }
    ctx->pc = 0x12D4C0u;
    // 0x12d4c0: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x12d4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x12d4c4: 0xc049c24  jal         func_127090
    ctx->pc = 0x12D4C4u;
    SET_GPR_U32(ctx, 31, 0x12D4CCu);
    ctx->pc = 0x12D4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D4C4u;
    // 0x12d4c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x12D4C4u, 0x12D4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D4CCu;
label_12d4cc:
    // 0x12d4cc: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x12d4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d4d0: 0xe6200070  swc1        $f0, 0x70($s1)
    ctx->pc = 0x12d4d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
    // 0x12d4d4: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x12d4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d4d8: 0xe6200074  swc1        $f0, 0x74($s1)
    ctx->pc = 0x12d4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
    // 0x12d4dc: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x12d4dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d4e0: 0xe6200078  swc1        $f0, 0x78($s1)
    ctx->pc = 0x12d4e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 120), bits); }
    // 0x12d4e4: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x12d4e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d4e8: 0xe620007c  swc1        $f0, 0x7C($s1)
    ctx->pc = 0x12d4e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 124), bits); }
    // 0x12d4ec: 0xc6230060  lwc1        $f3, 0x60($s1)
    ctx->pc = 0x12d4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12d4f0: 0xc6220064  lwc1        $f2, 0x64($s1)
    ctx->pc = 0x12d4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12d4f4: 0xc6210068  lwc1        $f1, 0x68($s1)
    ctx->pc = 0x12d4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d4f8: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x12d4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d4fc: 0xe6230050  swc1        $f3, 0x50($s1)
    ctx->pc = 0x12d4fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x12d500: 0xe6220054  swc1        $f2, 0x54($s1)
    ctx->pc = 0x12d500u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x12d504: 0xe6210058  swc1        $f1, 0x58($s1)
    ctx->pc = 0x12d504u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x12d508: 0xe620005c  swc1        $f0, 0x5C($s1)
    ctx->pc = 0x12d508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
    // 0x12d50c: 0x7a230070  lq          $v1, 0x70($s1)
    ctx->pc = 0x12d50cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x12d510: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x12D510u;
    {
        const bool branch_taken_0x12d510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D510u;
        // 0x12d514: 0x7e230040  sq          $v1, 0x40($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d510) {
            ctx->pc = 0x12D588u;
            goto label_12d588;
        }
    }
    ctx->pc = 0x12D518u;
label_12d518:
    // 0x12d518: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x12d518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x12d51c: 0xc049c24  jal         func_127090
    ctx->pc = 0x12D51Cu;
    SET_GPR_U32(ctx, 31, 0x12D524u);
    ctx->pc = 0x12D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D51Cu;
    // 0x12d520: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x12D51Cu, 0x12D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D524u;
label_12d524:
    // 0x12d524: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x12d524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d528: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x12d528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12d52c: 0xe6200070  swc1        $f0, 0x70($s1)
    ctx->pc = 0x12d52cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
    // 0x12d530: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x12d530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d534: 0xe6200074  swc1        $f0, 0x74($s1)
    ctx->pc = 0x12d534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
    // 0x12d538: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x12d538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d53c: 0xe6200078  swc1        $f0, 0x78($s1)
    ctx->pc = 0x12d53cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 120), bits); }
    // 0x12d540: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x12d540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d544: 0xe620007c  swc1        $f0, 0x7C($s1)
    ctx->pc = 0x12d544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 124), bits); }
    // 0x12d548: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x12d548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x12d54c: 0xc049d20  jal         func_127480
    ctx->pc = 0x12D54Cu;
    SET_GPR_U32(ctx, 31, 0x12D554u);
    ctx->pc = 0x12D550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D54Cu;
    // 0x12d550: 0x24450060  addiu       $a1, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127480u, 0x12D54Cu, 0x12D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D554u;
label_12d554:
    // 0x12d554: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x12d554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x12d558: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x12d558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12d55c: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D55Cu;
    SET_GPR_U32(ctx, 31, 0x12D564u);
    ctx->pc = 0x12D560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D55Cu;
    // 0x12d560: 0x26260060  addiu       $a2, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D55Cu, 0x12D564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D564u;
label_12d564:
    // 0x12d564: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x12d564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x12d568: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x12d568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12d56c: 0xda240070  lqc2        $vf4, 0x70($s1)
    ctx->pc = 0x12d56cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x12d570: 0xd8450070  lqc2        $vf5, 0x70($v0)
    ctx->pc = 0x12d570u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x12d574: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d574u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d578: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x12d578u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d57c: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x12d57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x12d580: 0xc049d0c  jal         func_127430
    ctx->pc = 0x12D580u;
    SET_GPR_U32(ctx, 31, 0x12D588u);
    ctx->pc = 0x12D584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D580u;
    // 0x12d584: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127430u, 0x12D580u, 0x12D588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D588u;
label_12d588:
    // 0x12d588: 0x8e310104  lw          $s1, 0x104($s1)
    ctx->pc = 0x12d588u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x12d58c: 0x1620ffc9  bnez        $s1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x12D58Cu;
    {
        const bool branch_taken_0x12d58c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d58c) {
            ctx->pc = 0x12D4B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4b4;
        }
    }
    ctx->pc = 0x12D594u;
    // 0x12d594: 0x0  nop
    ctx->pc = 0x12d594u;
    // NOP
label_12d598:
    // 0x12d598: 0x8203001d  lb          $v1, 0x1D($s0)
    ctx->pc = 0x12d598u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x12d59c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x12d59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x12d5a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12D5A0u;
    {
        const bool branch_taken_0x12d5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D5A0u;
        // 0x12d5a4: 0xa203001d  sb          $v1, 0x1D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d5a0) {
            ctx->pc = 0x12D5B0u;
            goto label_12d5b0;
        }
    }
    ctx->pc = 0x12D5A8u;
label_12d5a8:
    // 0x12d5a8: 0xc04b26c  jal         func_12C9B0
    ctx->pc = 0x12D5A8u;
    SET_GPR_U32(ctx, 31, 0x12D5B0u);
    ctx->pc = 0x12C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9B0u, 0x12D5A8u, 0x12D5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5B0u;
label_12d5b0:
    // 0x12d5b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12d5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12d5b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12d5b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d5b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12d5b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x12D5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D5BCu;
        // 0x12d5c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D5C4u;
    // 0x12d5c4: 0x0  nop
    ctx->pc = 0x12d5c4u;
    // NOP
    // 0x12d5c8: 0x0  nop
    ctx->pc = 0x12d5c8u;
    // NOP
    // 0x12d5cc: 0x0  nop
    ctx->pc = 0x12d5ccu;
    // NOP
    // 0x12d5d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12d5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12d5d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12d5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12d5d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12d5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12d5dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12d5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12d5e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12d5e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d5e4: 0xc04b480  jal         func_12D200
    ctx->pc = 0x12D5E4u;
    SET_GPR_U32(ctx, 31, 0x12D5ECu);
    ctx->pc = 0x12D5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5E4u;
    // 0x12d5e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D200u, 0x12D5E4u, 0x12D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D5ECu;
label_12d5ec:
    // 0x12d5ec: 0xc04b4f4  jal         func_12D3D0
    ctx->pc = 0x12D5ECu;
    SET_GPR_U32(ctx, 31, 0x12D5F4u);
    ctx->pc = 0x12D5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D5ECu;
    // 0x12d5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D3D0u;
    goto label_12d3d0;
    ctx->pc = 0x12D5F4u;
label_12d5f4:
    // 0x12d5f4: 0x8203001d  lb          $v1, 0x1D($s0)
    ctx->pc = 0x12d5f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x12d5f8: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x12d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x12d5fc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12d5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12d600: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12d600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d604: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12d604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12d608: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x12d608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x12d60c: 0xc049c24  jal         func_127090
    ctx->pc = 0x12D60Cu;
    SET_GPR_U32(ctx, 31, 0x12D614u);
    ctx->pc = 0x12D610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D60Cu;
    // 0x12d610: 0xa202001d  sb          $v0, 0x1D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x12D60Cu, 0x12D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D614u;
label_12d614:
    // 0x12d614: 0xc6230030  lwc1        $f3, 0x30($s1)
    ctx->pc = 0x12d614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12d618: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x12d618u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d61c: 0xc6220034  lwc1        $f2, 0x34($s1)
    ctx->pc = 0x12d61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12d620: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x12d620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12d624: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x12d624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12d628: 0xe7a30040  swc1        $f3, 0x40($sp)
    ctx->pc = 0x12d628u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x12d62c: 0xe7a20044  swc1        $f2, 0x44($sp)
    ctx->pc = 0x12d62cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x12d630: 0xe7a10048  swc1        $f1, 0x48($sp)
    ctx->pc = 0x12d630u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x12d634: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x12D634u;
    {
        const bool branch_taken_0x12d634 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D634u;
        // 0x12d638: 0xe7a0004c  swc1        $f0, 0x4C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d634) {
            ctx->pc = 0x12D698u;
            goto label_12d698;
        }
    }
    ctx->pc = 0x12D63Cu;
label_12d63c:
    // 0x12d63c: 0x82030103  lb          $v1, 0x103($s0)
    ctx->pc = 0x12d63cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 259)));
    // 0x12d640: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x12d640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x12d644: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x12D644u;
    {
        const bool branch_taken_0x12d644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d644) {
            ctx->pc = 0x12D688u;
            goto label_12d688;
        }
    }
    ctx->pc = 0x12D64Cu;
    // 0x12d64c: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x12d64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x12d650: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x12d650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12d654: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12D654u;
    SET_GPR_U32(ctx, 31, 0x12D65Cu);
    ctx->pc = 0x12D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D654u;
    // 0x12d658: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12D654u, 0x12D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D65Cu;
label_12d65c:
    // 0x12d65c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x12d65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12d660: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x12d660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12d664: 0xc049d0c  jal         func_127430
    ctx->pc = 0x12D664u;
    SET_GPR_U32(ctx, 31, 0x12D66Cu);
    ctx->pc = 0x12D668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D664u;
    // 0x12d668: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127430u, 0x12D664u, 0x12D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D66Cu;
label_12d66c:
    // 0x12d66c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x12d66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12d670: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x12d670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12d674: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x12d674u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12d678: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x12d678u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12d67c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x12d67cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12d680: 0xfa060040  sqc2        $vf6, 0x40($s0)
    ctx->pc = 0x12d680u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12d684: 0x0  nop
    ctx->pc = 0x12d684u;
    // NOP
label_12d688:
    // 0x12d688: 0x8e100104  lw          $s0, 0x104($s0)
    ctx->pc = 0x12d688u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x12d68c: 0x1600ffeb  bnez        $s0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x12D68Cu;
    {
        const bool branch_taken_0x12d68c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d68c) {
            ctx->pc = 0x12D63Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d63c;
        }
    }
    ctx->pc = 0x12D694u;
    // 0x12d694: 0x0  nop
    ctx->pc = 0x12d694u;
    // NOP
label_12d698:
    // 0x12d698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12d698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12d69c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12d69cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d6a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12d6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x12D6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D6A4u;
        // 0x12d6a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D6ACu;
    // 0x12d6ac: 0x0  nop
    ctx->pc = 0x12d6acu;
    // NOP
    ctx->pc = 0x12d6b0u;
}
