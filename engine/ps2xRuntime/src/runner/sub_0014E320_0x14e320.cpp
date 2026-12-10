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

// Function: sub_0014E320
// Address: 0x14e320 - 0x14e550
void sub_0014E320_0x14e320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E320_0x14e320");
#endif

    switch (ctx->pc) {
        case 0x14e3b4u: goto label_14e3b4;
        case 0x14e3bcu: goto label_14e3bc;
        case 0x14e3d0u: goto label_14e3d0;
        case 0x14e3e4u: goto label_14e3e4;
        case 0x14e424u: goto label_14e424;
        case 0x14e43cu: goto label_14e43c;
        case 0x14e464u: goto label_14e464;
        case 0x14e480u: goto label_14e480;
        case 0x14e4a4u: goto label_14e4a4;
        case 0x14e4ccu: goto label_14e4cc;
        case 0x14e4d4u: goto label_14e4d4;
        case 0x14e4dcu: goto label_14e4dc;
        case 0x14e4f8u: goto label_14e4f8;
        case 0x14e528u: goto label_14e528;
        case 0x14e530u: goto label_14e530;
        case 0x14e538u: goto label_14e538;
        default: break;
    }

    ctx->pc = 0x14e320u;

    // 0x14e320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14e320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14e324: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14e324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14e328: 0xe7ad002c  swc1        $f13, 0x2C($sp)
    ctx->pc = 0x14e328u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x14e32c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14e32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14e330: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x14e330u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x14e334: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x14e334u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x14e338: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x14e338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14e33c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14e33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14e340: 0x7307c  dsll32      $a2, $a3, 1
    ctx->pc = 0x14e340u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 1));
    // 0x14e344: 0x5207c  dsll32      $a0, $a1, 1
    ctx->pc = 0x14e344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 1));
    // 0x14e348: 0x6307e  dsrl32      $a2, $a2, 1
    ctx->pc = 0x14e348u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 1));
    // 0x14e34c: 0x10e2005f  beq         $a3, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x14E34Cu;
    {
        const bool branch_taken_0x14e34c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x14E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E34Cu;
        // 0x14e350: 0x4207e  dsrl32      $a0, $a0, 1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e34c) {
            ctx->pc = 0x14E4CCu;
            goto label_14e4cc;
        }
    }
    ctx->pc = 0x14E354u;
    // 0x14e354: 0x51fc3  sra         $v1, $a1, 31
    ctx->pc = 0x14e354u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 31));
    // 0x14e358: 0x71783  sra         $v0, $a3, 30
    ctx->pc = 0x14e358u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 30));
    // 0x14e35c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x14e35cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14e360: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x14e360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x14e364: 0x628025  or          $s0, $v1, $v0
    ctx->pc = 0x14e364u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14e368: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x14e368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x14e36c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x14e36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x14e370: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x14e370u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14e374: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x14e374u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x14e378: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x14E378u;
    {
        const bool branch_taken_0x14e378 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e378) {
            ctx->pc = 0x14E3E4u;
            goto label_14e3e4;
        }
    }
    ctx->pc = 0x14E380u;
    // 0x14e380: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14e380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14e384: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14E384u;
    {
        const bool branch_taken_0x14e384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e384) {
            ctx->pc = 0x14E3D0u;
            goto label_14e3d0;
        }
    }
    ctx->pc = 0x14E38Cu;
    // 0x14e38c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e390: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14E390u;
    {
        const bool branch_taken_0x14e390 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e390) {
            ctx->pc = 0x14E3BCu;
            goto label_14e3bc;
        }
    }
    ctx->pc = 0x14E398u;
    // 0x14e398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e39c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E39Cu;
    {
        const bool branch_taken_0x14e39c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e39c) {
            ctx->pc = 0x14E3B4u;
            goto label_14e3b4;
        }
    }
    ctx->pc = 0x14E3A4u;
    // 0x14e3a4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E3A4u;
    {
        const bool branch_taken_0x14e3a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e3a4) {
            ctx->pc = 0x14E3B4u;
            goto label_14e3b4;
        }
    }
    ctx->pc = 0x14E3ACu;
    // 0x14e3ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14E3ACu;
    {
        const bool branch_taken_0x14e3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E3ACu;
        // 0x14e3b0: 0x6183c  dsll32      $v1, $a2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e3ac) {
            ctx->pc = 0x14E3E8u;
            goto label_14e3e8;
        }
    }
    ctx->pc = 0x14E3B4u;
label_14e3b4:
    // 0x14e3b4: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x14E3B4u;
    {
        const bool branch_taken_0x14e3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E3B4u;
        // 0x14e3b8: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e3b4) {
            ctx->pc = 0x14E538u;
            goto label_14e538;
        }
    }
    ctx->pc = 0x14E3BCu;
label_14e3bc:
    // 0x14e3bc: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x14e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x14e3c0: 0x34420fda  ori         $v0, $v0, 0xFDA
    ctx->pc = 0x14e3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4058);
    // 0x14e3c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e3c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e3c8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x14E3C8u;
    {
        const bool branch_taken_0x14e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E3C8u;
        // 0x14e3cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e3c8) {
            ctx->pc = 0x14E53Cu;
            goto label_14e53c;
        }
    }
    ctx->pc = 0x14E3D0u;
label_14e3d0:
    // 0x14e3d0: 0x3c02c049  lui         $v0, 0xC049
    ctx->pc = 0x14e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49225 << 16));
    // 0x14e3d4: 0x34420fda  ori         $v0, $v0, 0xFDA
    ctx->pc = 0x14e3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4058);
    // 0x14e3d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e3d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e3dc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x14E3DCu;
    {
        const bool branch_taken_0x14e3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e3dc) {
            ctx->pc = 0x14E538u;
            goto label_14e538;
        }
    }
    ctx->pc = 0x14E3E4u;
label_14e3e4:
    // 0x14e3e4: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x14e3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
label_14e3e8:
    // 0x14e3e8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x14e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x14e3ec: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x14e3ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x14e3f0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x14e3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14e3f4: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x14E3F4u;
    {
        const bool branch_taken_0x14e3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e3f4) {
            ctx->pc = 0x14E4DCu;
            goto label_14e4dc;
        }
    }
    ctx->pc = 0x14E3FCu;
    // 0x14e3fc: 0x861023  subu        $v0, $a0, $a2
    ctx->pc = 0x14e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x14e400: 0x215c3  sra         $v0, $v0, 23
    ctx->pc = 0x14e400u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 23));
    // 0x14e404: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x14e404u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x14e408: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E408u;
    {
        const bool branch_taken_0x14e408 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e408) {
            ctx->pc = 0x14E424u;
            goto label_14e424;
        }
    }
    ctx->pc = 0x14E410u;
    // 0x14e410: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x14e410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x14e414: 0x34420fdc  ori         $v0, $v0, 0xFDC
    ctx->pc = 0x14e414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4060);
    // 0x14e418: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e41c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14E41Cu;
    {
        const bool branch_taken_0x14e41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E41Cu;
        // 0x14e420: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e41c) {
            ctx->pc = 0x14E440u;
            goto label_14e440;
        }
    }
    ctx->pc = 0x14E424u;
label_14e424:
    // 0x14e424: 0x4e10039  bgez        $a3, . + 4 + (0x39 << 2)
    ctx->pc = 0x14E424u;
    {
        const bool branch_taken_0x14e424 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x14e424) {
            ctx->pc = 0x14E50Cu;
            goto label_14e50c;
        }
    }
    ctx->pc = 0x14E42Cu;
    // 0x14e42c: 0x2841ffc4  slti        $at, $v0, -0x3C
    ctx->pc = 0x14e42cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967236) ? 1 : 0);
    // 0x14e430: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x14E430u;
    {
        const bool branch_taken_0x14e430 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e430) {
            ctx->pc = 0x14E50Cu;
            goto label_14e50c;
        }
    }
    ctx->pc = 0x14E438u;
    // 0x14e438: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14e438u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_14e43c:
    // 0x14e43c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_14e440:
    // 0x14e440: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x14E440u;
    {
        const bool branch_taken_0x14e440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e440) {
            ctx->pc = 0x14E480u;
            goto label_14e480;
        }
    }
    ctx->pc = 0x14E448u;
    // 0x14e448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e44c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E44Cu;
    {
        const bool branch_taken_0x14e44c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e44c) {
            ctx->pc = 0x14E464u;
            goto label_14e464;
        }
    }
    ctx->pc = 0x14E454u;
    // 0x14e454: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x14E454u;
    {
        const bool branch_taken_0x14e454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e454) {
            ctx->pc = 0x14E538u;
            goto label_14e538;
        }
    }
    ctx->pc = 0x14E45Cu;
    // 0x14e45c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x14E45Cu;
    {
        const bool branch_taken_0x14e45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E45Cu;
        // 0x14e460: 0x3c033422  lui         $v1, 0x3422 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13346 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e45c) {
            ctx->pc = 0x14E4A8u;
            goto label_14e4a8;
        }
    }
    ctx->pc = 0x14E464u;
label_14e464:
    // 0x14e464: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x14e464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x14e468: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x14e468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x14e46c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x14e46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x14e470: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x14e470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x14e474: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x14e474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x14e478: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x14E478u;
    {
        const bool branch_taken_0x14e478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E478u;
        // 0x14e47c: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e478) {
            ctx->pc = 0x14E538u;
            goto label_14e538;
        }
    }
    ctx->pc = 0x14E480u;
label_14e480:
    // 0x14e480: 0x3c023422  lui         $v0, 0x3422
    ctx->pc = 0x14e480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13346 << 16));
    // 0x14e484: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x14e484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x14e488: 0x34422168  ori         $v0, $v0, 0x2168
    ctx->pc = 0x14e488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8552);
    // 0x14e48c: 0x34630fda  ori         $v1, $v1, 0xFDA
    ctx->pc = 0x14e48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4058);
    // 0x14e490: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14e490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14e494: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x14e494u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14e498: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x14e498u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x14e49c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x14E49Cu;
    {
        const bool branch_taken_0x14e49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E49Cu;
        // 0x14e4a0: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e49c) {
            ctx->pc = 0x14E538u;
            goto label_14e538;
        }
    }
    ctx->pc = 0x14E4A4u;
label_14e4a4:
    // 0x14e4a4: 0x3c033422  lui         $v1, 0x3422
    ctx->pc = 0x14e4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13346 << 16));
label_14e4a8:
    // 0x14e4a8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x14e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x14e4ac: 0x34632168  ori         $v1, $v1, 0x2168
    ctx->pc = 0x14e4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8552);
    // 0x14e4b0: 0x34420fda  ori         $v0, $v0, 0xFDA
    ctx->pc = 0x14e4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4058);
    // 0x14e4b4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x14e4b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14e4b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14e4b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14e4bc: 0x0  nop
    ctx->pc = 0x14e4bcu;
    // NOP
    // 0x14e4c0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x14e4c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x14e4c4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x14E4C4u;
    {
        const bool branch_taken_0x14e4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E4C4u;
        // 0x14e4c8: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e4c4) {
            ctx->pc = 0x14E538u;
            goto label_14e538;
        }
    }
    ctx->pc = 0x14E4CCu;
label_14e4cc:
    // 0x14e4cc: 0xc053954  jal         func_14E550
    ctx->pc = 0x14E4CCu;
    SET_GPR_U32(ctx, 31, 0x14E4D4u);
    ctx->pc = 0x14E550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E550u, 0x14E4CCu, 0x14E4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4D4u;
label_14e4d4:
    // 0x14e4d4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14E4D4u;
    {
        const bool branch_taken_0x14e4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e4d4) {
            ctx->pc = 0x14E538u;
            goto label_14e538;
        }
    }
    ctx->pc = 0x14E4DCu;
label_14e4dc:
    // 0x14e4dc: 0x4a10006  bgez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E4DCu;
    {
        const bool branch_taken_0x14e4dc = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x14e4dc) {
            ctx->pc = 0x14E4F8u;
            goto label_14e4f8;
        }
    }
    ctx->pc = 0x14E4E4u;
    // 0x14e4e4: 0x3c02bfc9  lui         $v0, 0xBFC9
    ctx->pc = 0x14e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49097 << 16));
    // 0x14e4e8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x14e4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x14e4ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e4ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e4f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14E4F0u;
    {
        const bool branch_taken_0x14e4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e4f0) {
            ctx->pc = 0x14E504u;
            goto label_14e504;
        }
    }
    ctx->pc = 0x14E4F8u;
label_14e4f8:
    // 0x14e4f8: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x14e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x14e4fc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x14e4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x14e500: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_14e504:
    // 0x14e504: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14E504u;
    {
        const bool branch_taken_0x14e504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e504) {
            ctx->pc = 0x14E538u;
            goto label_14e538;
        }
    }
    ctx->pc = 0x14E50Cu;
label_14e50c:
    // 0x14e50c: 0x0  nop
    ctx->pc = 0x14e50cu;
    // NOP
    // 0x14e510: 0x0  nop
    ctx->pc = 0x14e510u;
    // NOP
    // 0x14e514: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x14e514u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x14e518: 0x0  nop
    ctx->pc = 0x14e518u;
    // NOP
    // 0x14e51c: 0x0  nop
    ctx->pc = 0x14e51cu;
    // NOP
    // 0x14e520: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x14E520u;
    SET_GPR_U32(ctx, 31, 0x14E528u);
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x14E520u, 0x14E528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E528u;
label_14e528:
    // 0x14e528: 0xc053954  jal         func_14E550
    ctx->pc = 0x14E528u;
    SET_GPR_U32(ctx, 31, 0x14E530u);
    ctx->pc = 0x14E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E528u;
    // 0x14e52c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E550u, 0x14E528u, 0x14E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E530u;
label_14e530:
    // 0x14e530: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x14E530u;
    {
        const bool branch_taken_0x14e530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e530) {
            ctx->pc = 0x14E43Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e43c;
        }
    }
    ctx->pc = 0x14E538u;
label_14e538:
    // 0x14e538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14e538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14e53c:
    // 0x14e53c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14e53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e540: 0x3e00008  jr          $ra
    ctx->pc = 0x14E540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E540u;
        // 0x14e544: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E548u;
    // 0x14e548: 0x0  nop
    ctx->pc = 0x14e548u;
    // NOP
    // 0x14e54c: 0x0  nop
    ctx->pc = 0x14e54cu;
    // NOP
    ctx->pc = 0x14e550u;
}
