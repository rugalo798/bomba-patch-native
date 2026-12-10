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

// Function: sub_002CE310
// Address: 0x2ce310 - 0x2ce760
void sub_002CE310_0x2ce310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CE310_0x2ce310");
#endif

    switch (ctx->pc) {
        case 0x2ce37cu: goto label_2ce37c;
        case 0x2ce400u: goto label_2ce400;
        case 0x2ce41cu: goto label_2ce41c;
        case 0x2ce42cu: goto label_2ce42c;
        case 0x2ce444u: goto label_2ce444;
        case 0x2ce484u: goto label_2ce484;
        case 0x2ce494u: goto label_2ce494;
        case 0x2ce4c4u: goto label_2ce4c4;
        case 0x2ce4d4u: goto label_2ce4d4;
        case 0x2ce4ecu: goto label_2ce4ec;
        case 0x2ce518u: goto label_2ce518;
        case 0x2ce528u: goto label_2ce528;
        case 0x2ce558u: goto label_2ce558;
        case 0x2ce560u: goto label_2ce560;
        case 0x2ce590u: goto label_2ce590;
        case 0x2ce5a0u: goto label_2ce5a0;
        case 0x2ce5d0u: goto label_2ce5d0;
        case 0x2ce600u: goto label_2ce600;
        case 0x2ce610u: goto label_2ce610;
        case 0x2ce628u: goto label_2ce628;
        case 0x2ce640u: goto label_2ce640;
        case 0x2ce658u: goto label_2ce658;
        case 0x2ce670u: goto label_2ce670;
        case 0x2ce6c4u: goto label_2ce6c4;
        case 0x2ce6d4u: goto label_2ce6d4;
        case 0x2ce714u: goto label_2ce714;
        case 0x2ce720u: goto label_2ce720;
        case 0x2ce738u: goto label_2ce738;
        default: break;
    }

    ctx->pc = 0x2ce310u;

    // 0x2ce310: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ce310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2ce314: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2ce314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2ce318: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ce318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ce31c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ce31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce320: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ce320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ce324: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ce324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ce328: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ce328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ce32c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ce32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ce330: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2ce330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ce334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce338: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x2ce338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x2ce33c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x2ce33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce340: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x2ce340u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x2ce344: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x2ce344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce348: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x2ce348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x2ce34c: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x2ce34cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x2ce350: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x2ce350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2ce354: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x2ce354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2ce358: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x2ce358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ce35c: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x2ce35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce360: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x2ce360u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2ce364: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x2ce364u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2ce368: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x2ce368u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2ce36c: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x2ce36cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2ce370: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x2ce370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ce374: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE374u;
    SET_GPR_U32(ctx, 31, 0x2CE37Cu);
    ctx->pc = 0x2CE378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE374u;
    // 0x2ce378: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE374u, 0x2CE37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE37Cu;
label_2ce37c:
    // 0x2ce37c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ce37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ce380: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2ce380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2ce384: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2CE384u;
    {
        const bool branch_taken_0x2ce384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce384) {
            ctx->pc = 0x2CE4ECu;
            goto label_2ce4ec;
        }
    }
    ctx->pc = 0x2CE38Cu;
    // 0x2ce38c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2ce38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ce390: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x2CE390u;
    {
        const bool branch_taken_0x2ce390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce390) {
            ctx->pc = 0x2CE4ECu;
            goto label_2ce4ec;
        }
    }
    ctx->pc = 0x2CE398u;
    // 0x2ce398: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2ce398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2ce39c: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2CE39Cu;
    {
        const bool branch_taken_0x2ce39c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce39c) {
            ctx->pc = 0x2CE444u;
            goto label_2ce444;
        }
    }
    ctx->pc = 0x2CE3A4u;
    // 0x2ce3a4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2ce3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ce3a8: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2CE3A8u;
    {
        const bool branch_taken_0x2ce3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce3a8) {
            ctx->pc = 0x2CE444u;
            goto label_2ce444;
        }
    }
    ctx->pc = 0x2CE3B0u;
    // 0x2ce3b0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ce3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ce3b4: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2CE3B4u;
    {
        const bool branch_taken_0x2ce3b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce3b4) {
            ctx->pc = 0x2CE444u;
            goto label_2ce444;
        }
    }
    ctx->pc = 0x2CE3BCu;
    // 0x2ce3bc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2ce3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ce3c0: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CE3C0u;
    {
        const bool branch_taken_0x2ce3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce3c0) {
            ctx->pc = 0x2CE444u;
            goto label_2ce444;
        }
    }
    ctx->pc = 0x2CE3C8u;
    // 0x2ce3c8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2ce3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2ce3cc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CE3CCu;
    {
        const bool branch_taken_0x2ce3cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce3cc) {
            ctx->pc = 0x2CE400u;
            goto label_2ce400;
        }
    }
    ctx->pc = 0x2CE3D4u;
    // 0x2ce3d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ce3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ce3d8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CE3D8u;
    {
        const bool branch_taken_0x2ce3d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce3d8) {
            ctx->pc = 0x2CE400u;
            goto label_2ce400;
        }
    }
    ctx->pc = 0x2CE3E0u;
    // 0x2ce3e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ce3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ce3e4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CE3E4u;
    {
        const bool branch_taken_0x2ce3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce3e4) {
            ctx->pc = 0x2CE400u;
            goto label_2ce400;
        }
    }
    ctx->pc = 0x2CE3ECu;
    // 0x2ce3ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ce3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce3f0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CE3F0u;
    {
        const bool branch_taken_0x2ce3f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ce3f0) {
            ctx->pc = 0x2CE400u;
            goto label_2ce400;
        }
    }
    ctx->pc = 0x2CE3F8u;
    // 0x2ce3f8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2CE3F8u;
    {
        const bool branch_taken_0x2ce3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE3F8u;
        // 0x2ce3fc: 0x27b20058  addiu       $s2, $sp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce3f8) {
            ctx->pc = 0x2CE560u;
            goto label_2ce560;
        }
    }
    ctx->pc = 0x2CE400u;
label_2ce400:
    // 0x2ce400: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2ce400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2ce404: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ce404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce408: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x2ce408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x2ce40c: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x2ce40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce410: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x2ce410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2ce414: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2ce414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce418: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x2ce418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
label_2ce41c:
    // 0x2ce41c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2ce41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ce420: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ce420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ce424: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE424u;
    SET_GPR_U32(ctx, 31, 0x2CE42Cu);
    ctx->pc = 0x2CE428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE424u;
    // 0x2ce428: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE424u, 0x2CE42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE42Cu;
label_2ce42c:
    // 0x2ce42c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ce42cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ce430: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2ce430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce434: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CE434u;
    {
        const bool branch_taken_0x2ce434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE434u;
        // 0x2ce438: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce434) {
            ctx->pc = 0x2CE41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce41c;
        }
    }
    ctx->pc = 0x2CE43Cu;
    // 0x2ce43c: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x2CE43Cu;
    {
        const bool branch_taken_0x2ce43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce43c) {
            ctx->pc = 0x2CE620u;
            goto label_2ce620;
        }
    }
    ctx->pc = 0x2CE444u;
label_2ce444:
    // 0x2ce444: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2ce444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ce448: 0x3c034160  lui         $v1, 0x4160
    ctx->pc = 0x2ce448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16736 << 16));
    // 0x2ce44c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2ce44cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ce450: 0x27b30054  addiu       $s3, $sp, 0x54
    ctx->pc = 0x2ce450u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2ce454: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x2ce454u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2ce458: 0x27b1005c  addiu       $s1, $sp, 0x5C
    ctx->pc = 0x2ce458u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2ce45c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2ce45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2ce460: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ce460u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ce464: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2ce464u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x2ce468: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ce468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2ce46c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2ce46cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2ce470: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2ce470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2ce474: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ce474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ce478: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2ce478u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ce47c: 0x5020006a  beql        $at, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x2CE47Cu;
    {
        const bool branch_taken_0x2ce47c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce47c) {
            ctx->pc = 0x2CE480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE47Cu;
            // 0x2ce480: 0xc6610000  lwc1        $f1, 0x0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE628u;
            goto label_2ce628;
        }
    }
    ctx->pc = 0x2CE484u;
label_2ce484:
    // 0x2ce484: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2ce484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ce488: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ce488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ce48c: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE48Cu;
    SET_GPR_U32(ctx, 31, 0x2CE494u);
    ctx->pc = 0x2CE490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE48Cu;
    // 0x2ce490: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE48Cu, 0x2CE494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE494u;
label_2ce494:
    // 0x2ce494: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x2ce494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x2ce498: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2ce498u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2ce49c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x2ce49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x2ce4a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ce4a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce4a4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2ce4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ce4a8: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x2ce4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x2ce4ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ce4acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ce4b0: 0x0  nop
    ctx->pc = 0x2ce4b0u;
    // NOP
    // 0x2ce4b4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ce4b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ce4b8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2ce4b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ce4bc: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2ce4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce4c0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2ce4c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_2ce4c4:
    // 0x2ce4c4: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2ce4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ce4c8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ce4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ce4cc: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE4CCu;
    SET_GPR_U32(ctx, 31, 0x2CE4D4u);
    ctx->pc = 0x2CE4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE4CCu;
    // 0x2ce4d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE4CCu, 0x2CE4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE4D4u;
label_2ce4d4:
    // 0x2ce4d4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2ce4d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2ce4d8: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x2ce4d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce4dc: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CE4DCu;
    {
        const bool branch_taken_0x2ce4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE4DCu;
        // 0x2ce4e0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce4dc) {
            ctx->pc = 0x2CE4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce4c4;
        }
    }
    ctx->pc = 0x2CE4E4u;
    // 0x2ce4e4: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2CE4E4u;
    {
        const bool branch_taken_0x2ce4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce4e4) {
            ctx->pc = 0x2CE620u;
            goto label_2ce620;
        }
    }
    ctx->pc = 0x2CE4ECu;
label_2ce4ec:
    // 0x2ce4ec: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x2ce4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x2ce4f0: 0x27a30054  addiu       $v1, $sp, 0x54
    ctx->pc = 0x2ce4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2ce4f4: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x2ce4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x2ce4f8: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2ce4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2ce4fc: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2ce4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2ce500: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2ce500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2ce504: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x2ce504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x2ce508: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ce508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ce50c: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2ce50cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ce510: 0x5020004b  beql        $at, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x2CE510u;
    {
        const bool branch_taken_0x2ce510 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce510) {
            ctx->pc = 0x2CE514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE510u;
            // 0x2ce514: 0xc4610000  lwc1        $f1, 0x0($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE640u;
            goto label_2ce640;
        }
    }
    ctx->pc = 0x2CE518u;
label_2ce518:
    // 0x2ce518: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2ce518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ce51c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ce51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ce520: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE520u;
    SET_GPR_U32(ctx, 31, 0x2CE528u);
    ctx->pc = 0x2CE524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE520u;
    // 0x2ce524: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE520u, 0x2CE528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE528u;
label_2ce528:
    // 0x2ce528: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2ce528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ce52c: 0x3c034160  lui         $v1, 0x4160
    ctx->pc = 0x2ce52cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16736 << 16));
    // 0x2ce530: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2ce530u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ce534: 0x0  nop
    ctx->pc = 0x2ce534u;
    // NOP
    // 0x2ce538: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ce538u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ce53c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2ce53cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2ce540: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2ce540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2ce544: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2CE544u;
    {
        const bool branch_taken_0x2ce544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce544) {
            ctx->pc = 0x2CE620u;
            goto label_2ce620;
        }
    }
    ctx->pc = 0x2CE54Cu;
    // 0x2ce54c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ce54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ce550: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE550u;
    SET_GPR_U32(ctx, 31, 0x2CE558u);
    ctx->pc = 0x2CE554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE550u;
    // 0x2ce554: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE550u, 0x2CE558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE558u;
label_2ce558:
    // 0x2ce558: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2CE558u;
    {
        const bool branch_taken_0x2ce558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce558) {
            ctx->pc = 0x2CE620u;
            goto label_2ce620;
        }
    }
    ctx->pc = 0x2CE560u;
label_2ce560:
    // 0x2ce560: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x2ce560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x2ce564: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2ce564u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2ce568: 0x27b30054  addiu       $s3, $sp, 0x54
    ctx->pc = 0x2ce568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2ce56c: 0x27b1005c  addiu       $s1, $sp, 0x5C
    ctx->pc = 0x2ce56cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2ce570: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2ce570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2ce574: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2ce574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2ce578: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2ce578u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2ce57c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ce57cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2ce580: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ce580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ce584: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2ce584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ce588: 0x50200033  beql        $at, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x2CE588u;
    {
        const bool branch_taken_0x2ce588 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce588) {
            ctx->pc = 0x2CE58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE588u;
            // 0x2ce58c: 0xc6610000  lwc1        $f1, 0x0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE658u;
            goto label_2ce658;
        }
    }
    ctx->pc = 0x2CE590u;
label_2ce590:
    // 0x2ce590: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2ce590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ce594: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ce594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ce598: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE598u;
    SET_GPR_U32(ctx, 31, 0x2CE5A0u);
    ctx->pc = 0x2CE59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE598u;
    // 0x2ce59c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE598u, 0x2CE5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE5A0u;
label_2ce5a0:
    // 0x2ce5a0: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2ce5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ce5a4: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x2ce5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x2ce5a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ce5a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ce5ac: 0x0  nop
    ctx->pc = 0x2ce5acu;
    // NOP
    // 0x2ce5b0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ce5b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ce5b4: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2ce5b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2ce5b8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2ce5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2ce5bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CE5BCu;
    {
        const bool branch_taken_0x2ce5bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce5bc) {
            ctx->pc = 0x2CE5D0u;
            goto label_2ce5d0;
        }
    }
    ctx->pc = 0x2CE5C4u;
    // 0x2ce5c4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ce5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ce5c8: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE5C8u;
    SET_GPR_U32(ctx, 31, 0x2CE5D0u);
    ctx->pc = 0x2CE5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE5C8u;
    // 0x2ce5cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE5C8u, 0x2CE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE5D0u;
label_2ce5d0:
    // 0x2ce5d0: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x2ce5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x2ce5d4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2ce5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2ce5d8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x2ce5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x2ce5dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ce5dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce5e0: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2ce5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ce5e4: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x2ce5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x2ce5e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ce5e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ce5ec: 0x0  nop
    ctx->pc = 0x2ce5ecu;
    // NOP
    // 0x2ce5f0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ce5f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ce5f4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2ce5f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ce5f8: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2ce5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce5fc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2ce5fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_2ce600:
    // 0x2ce600: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2ce600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ce604: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2ce604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ce608: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CE608u;
    SET_GPR_U32(ctx, 31, 0x2CE610u);
    ctx->pc = 0x2CE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE608u;
    // 0x2ce60c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CE608u, 0x2CE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE610u;
label_2ce610:
    // 0x2ce610: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2ce610u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2ce614: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x2ce614u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce618: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CE618u;
    {
        const bool branch_taken_0x2ce618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE618u;
        // 0x2ce61c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce618) {
            ctx->pc = 0x2CE600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce600;
        }
    }
    ctx->pc = 0x2CE620u;
label_2ce620:
    // 0x2ce620: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2CE620u;
    {
        const bool branch_taken_0x2ce620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE620u;
        // 0x2ce624: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce620) {
            ctx->pc = 0x2CE670u;
            goto label_2ce670;
        }
    }
    ctx->pc = 0x2CE628u;
label_2ce628:
    // 0x2ce628: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2ce628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2ce62c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ce62cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ce630: 0x0  nop
    ctx->pc = 0x2ce630u;
    // NOP
    // 0x2ce634: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2ce634u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2ce638: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x2CE638u;
    {
        const bool branch_taken_0x2ce638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE638u;
        // 0x2ce63c: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce638) {
            ctx->pc = 0x2CE484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce484;
        }
    }
    ctx->pc = 0x2CE640u;
label_2ce640:
    // 0x2ce640: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2ce640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2ce644: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ce644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ce648: 0x0  nop
    ctx->pc = 0x2ce648u;
    // NOP
    // 0x2ce64c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2ce64cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2ce650: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x2CE650u;
    {
        const bool branch_taken_0x2ce650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE650u;
        // 0x2ce654: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce650) {
            ctx->pc = 0x2CE518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce518;
        }
    }
    ctx->pc = 0x2CE658u;
label_2ce658:
    // 0x2ce658: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2ce658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2ce65c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ce65cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ce660: 0x0  nop
    ctx->pc = 0x2ce660u;
    // NOP
    // 0x2ce664: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2ce664u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2ce668: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x2CE668u;
    {
        const bool branch_taken_0x2ce668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE668u;
        // 0x2ce66c: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce668) {
            ctx->pc = 0x2CE590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce590;
        }
    }
    ctx->pc = 0x2CE670u;
label_2ce670:
    // 0x2ce670: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ce670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ce674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ce674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ce678: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ce678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce67c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ce67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce680: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE680u;
        // 0x2ce684: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE688u;
    // 0x2ce688: 0x0  nop
    ctx->pc = 0x2ce688u;
    // NOP
    // 0x2ce68c: 0x0  nop
    ctx->pc = 0x2ce68cu;
    // NOP
    // 0x2ce690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ce690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ce694: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ce694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ce698: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ce698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ce69c: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2CE69Cu;
    {
        const bool branch_taken_0x2ce69c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE69Cu;
        // 0x2ce6a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce69c) {
            ctx->pc = 0x2CE6D4u;
            goto label_2ce6d4;
        }
    }
    ctx->pc = 0x2CE6A4u;
    // 0x2ce6a4: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CE6A4u;
    {
        const bool branch_taken_0x2ce6a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce6a4) {
            ctx->pc = 0x2CE6D4u;
            goto label_2ce6d4;
        }
    }
    ctx->pc = 0x2CE6ACu;
    // 0x2ce6ac: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x2ce6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce6b0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2ce6b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2ce6b4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x2ce6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ce6b8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x2ce6b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2ce6bc: 0xc07a8c4  jal         func_1EA310
    ctx->pc = 0x2CE6BCu;
    SET_GPR_U32(ctx, 31, 0x2CE6C4u);
    ctx->pc = 0x2CE6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE6BCu;
    // 0x2ce6c0: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA310u, 0x2CE6BCu, 0x2CE6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE6C4u;
label_2ce6c4:
    // 0x2ce6c4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x2ce6c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2ce6c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ce6c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce6cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CE6CCu;
    {
        const bool branch_taken_0x2ce6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE6CCu;
        // 0x2ce6d0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce6cc) {
            ctx->pc = 0x2CE6D8u;
            goto label_2ce6d8;
        }
    }
    ctx->pc = 0x2CE6D4u;
label_2ce6d4:
    // 0x2ce6d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ce6d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ce6d8:
    // 0x2ce6d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ce6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce6dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ce6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE6E0u;
        // 0x2ce6e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE6E8u;
    // 0x2ce6e8: 0x0  nop
    ctx->pc = 0x2ce6e8u;
    // NOP
    // 0x2ce6ec: 0x0  nop
    ctx->pc = 0x2ce6ecu;
    // NOP
    // 0x2ce6f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ce6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ce6f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ce6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ce6f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ce6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ce6fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ce6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ce700: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2ce700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce704: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CE704u;
    {
        const bool branch_taken_0x2ce704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE704u;
        // 0x2ce708: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce704) {
            ctx->pc = 0x2CE748u;
            goto label_2ce748;
        }
    }
    ctx->pc = 0x2CE70Cu;
    // 0x2ce70c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ce70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce710: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ce710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ce714:
    // 0x2ce714: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2ce714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ce718: 0xc079fd8  jal         func_1E7F60
    ctx->pc = 0x2CE718u;
    SET_GPR_U32(ctx, 31, 0x2CE720u);
    ctx->pc = 0x2CE71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE718u;
    // 0x2ce71c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F60u, 0x2CE718u, 0x2CE720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE720u;
label_2ce720:
    // 0x2ce720: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2ce720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ce724: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CE724u;
    {
        const bool branch_taken_0x2ce724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce724) {
            ctx->pc = 0x2CE738u;
            goto label_2ce738;
        }
    }
    ctx->pc = 0x2CE72Cu;
    // 0x2ce72c: 0x8c640048  lw          $a0, 0x48($v1)
    ctx->pc = 0x2ce72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x2ce730: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x2CE730u;
    SET_GPR_U32(ctx, 31, 0x2CE738u);
    ctx->pc = 0x2CE734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE730u;
    // 0x2ce734: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x2CE730u, 0x2CE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE738u;
label_2ce738:
    // 0x2ce738: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ce738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ce73c: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2ce73cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce740: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2CE740u;
    {
        const bool branch_taken_0x2ce740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE740u;
        // 0x2ce744: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce740) {
            ctx->pc = 0x2CE714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce714;
        }
    }
    ctx->pc = 0x2CE748u;
label_2ce748:
    // 0x2ce748: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ce748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ce74c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ce74cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ce750: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ce750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce754: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ce754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce758: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE758u;
        // 0x2ce75c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE760u;
}
