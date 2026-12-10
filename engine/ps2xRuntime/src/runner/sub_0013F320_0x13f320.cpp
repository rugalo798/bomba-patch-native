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

// Function: sub_0013F320
// Address: 0x13f320 - 0x13f510
void sub_0013F320_0x13f320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F320_0x13f320");
#endif

    switch (ctx->pc) {
        case 0x13f360u: goto label_13f360;
        case 0x13f384u: goto label_13f384;
        case 0x13f3b4u: goto label_13f3b4;
        case 0x13f3d4u: goto label_13f3d4;
        case 0x13f3e8u: goto label_13f3e8;
        case 0x13f438u: goto label_13f438;
        case 0x13f440u: goto label_13f440;
        case 0x13f454u: goto label_13f454;
        case 0x13f484u: goto label_13f484;
        case 0x13f49cu: goto label_13f49c;
        case 0x13f4a4u: goto label_13f4a4;
        case 0x13f4b0u: goto label_13f4b0;
        case 0x13f4c8u: goto label_13f4c8;
        case 0x13f4d4u: goto label_13f4d4;
        case 0x13f4dcu: goto label_13f4dc;
        default: break;
    }

    ctx->pc = 0x13f320u;

    // 0x13f320: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13f320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13f324: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f328: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x13f328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13f32c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13f32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13f330: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13f330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13f334: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13f334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13f338: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13f338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13f33c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13f33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13f340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13f340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13f344: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13f348: 0x9042da30  lbu         $v0, -0x25D0($v0)
    ctx->pc = 0x13f348u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA30u));
    // 0x13f34c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F34Cu;
    {
        const bool branch_taken_0x13f34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F34Cu;
        // 0x13f350: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f34c) {
            ctx->pc = 0x13F360u;
            goto label_13f360;
        }
    }
    ctx->pc = 0x13F354u;
    // 0x13f354: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f358: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13F358u;
    {
        const bool branch_taken_0x13f358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F358u;
        // 0x13f35c: 0x9042da31  lbu         $v0, -0x25CF($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294957617)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f358) {
            ctx->pc = 0x13F364u;
            goto label_13f364;
        }
    }
    ctx->pc = 0x13F360u;
label_13f360:
    // 0x13f360: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x13f360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
label_13f364:
    // 0x13f364: 0x90830040  lbu         $v1, 0x40($a0)
    ctx->pc = 0x13f364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x13f368: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x13f368u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f36c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13f36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13f370: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F370u;
    {
        const bool branch_taken_0x13f370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13f370) {
            ctx->pc = 0x13F384u;
            goto label_13f384;
        }
    }
    ctx->pc = 0x13F378u;
    // 0x13f378: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x13f378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13f37c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13F37Cu;
    {
        const bool branch_taken_0x13f37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F37Cu;
        // 0x13f380: 0x2b03c  dsll32      $s6, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f37c) {
            ctx->pc = 0x13F38Cu;
            goto label_13f38c;
        }
    }
    ctx->pc = 0x13F384u;
label_13f384:
    // 0x13f384: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f388: 0xdc56da20  ld          $s6, -0x25E0($v0)
    ctx->pc = 0x13f388u;
    SET_GPR_U64(ctx, 22, FAST_READ64(0x4DDA20u));
label_13f38c:
    // 0x13f38c: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x13f38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13f390: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f394: 0x9042da36  lbu         $v0, -0x25CA($v0)
    ctx->pc = 0x13f394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA36u));
    // 0x13f398: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x13f398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13f39c: 0xdc710008  ld          $s1, 0x8($v1)
    ctx->pc = 0x13f39cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13f3a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F3A0u;
    {
        const bool branch_taken_0x13f3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F3A0u;
        // 0x13f3a4: 0x8c900034  lw          $s0, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f3a0) {
            ctx->pc = 0x13F3B4u;
            goto label_13f3b4;
        }
    }
    ctx->pc = 0x13F3A8u;
    // 0x13f3a8: 0x8f82804c  lw          $v0, -0x7FB4($gp)
    ctx->pc = 0x13f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934604)));
    // 0x13f3ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13F3ACu;
    {
        const bool branch_taken_0x13f3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F3ACu;
        // 0x13f3b0: 0x245301b0  addiu       $s3, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f3ac) {
            ctx->pc = 0x13F3B8u;
            goto label_13f3b8;
        }
    }
    ctx->pc = 0x13F3B4u;
label_13f3b4:
    // 0x13f3b4: 0x8f93804c  lw          $s3, -0x7FB4($gp)
    ctx->pc = 0x13f3b4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934604)));
label_13f3b8:
    // 0x13f3b8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f3bc: 0x9042da3d  lbu         $v0, -0x25C3($v0)
    ctx->pc = 0x13f3bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA3Du));
    // 0x13f3c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F3C0u;
    {
        const bool branch_taken_0x13f3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f3c0) {
            ctx->pc = 0x13F3D4u;
            goto label_13f3d4;
        }
    }
    ctx->pc = 0x13F3C8u;
    // 0x13f3c8: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x13f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
    // 0x13f3cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13F3CCu;
    {
        const bool branch_taken_0x13f3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F3CCu;
        // 0x13f3d0: 0x34550028  ori         $s5, $v0, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f3cc) {
            ctx->pc = 0x13F3ECu;
            goto label_13f3ec;
        }
    }
    ctx->pc = 0x13F3D4u;
label_13f3d4:
    // 0x13f3d4: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F3D4u;
    {
        const bool branch_taken_0x13f3d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f3d4) {
            ctx->pc = 0x13F3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13F3D4u;
            // 0x13f3d8: 0x3c021400  lui         $v0, 0x1400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13F3E8u;
            goto label_13f3e8;
        }
    }
    ctx->pc = 0x13F3DCu;
    // 0x13f3dc: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x13f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
    // 0x13f3e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13F3E0u;
    {
        const bool branch_taken_0x13f3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F3E0u;
        // 0x13f3e4: 0x3455001a  ori         $s5, $v0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f3e0) {
            ctx->pc = 0x13F3ECu;
            goto label_13f3ec;
        }
    }
    ctx->pc = 0x13F3E8u;
label_13f3e8:
    // 0x13f3e8: 0x3455001c  ori         $s5, $v0, 0x1C
    ctx->pc = 0x13f3e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
label_13f3ec:
    // 0x13f3ec: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x13f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x13f3f0: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x13f3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x13f3f4: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x13f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x13f3f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f3fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13f400: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x13f400u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f404: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F404u;
    {
        const bool branch_taken_0x13f404 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F404u;
        // 0x13f408: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f404) {
            ctx->pc = 0x13F418u;
            goto label_13f418;
        }
    }
    ctx->pc = 0x13F40Cu;
    // 0x13f40c: 0x8f829b30  lw          $v0, -0x64D0($gp)
    ctx->pc = 0x13f40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941488)));
    // 0x13f410: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13f410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13f414: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x13f414u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13f418:
    // 0x13f418: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F418u;
    {
        const bool branch_taken_0x13f418 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f418) {
            ctx->pc = 0x13F42Cu;
            goto label_13f42c;
        }
    }
    ctx->pc = 0x13F420u;
    // 0x13f420: 0x8f829b30  lw          $v0, -0x64D0($gp)
    ctx->pc = 0x13f420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941488)));
    // 0x13f424: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13f424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13f428: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x13f428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13f42c:
    // 0x13f42c: 0x8f829b20  lw          $v0, -0x64E0($gp)
    ctx->pc = 0x13f42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941472)));
    // 0x13f430: 0x5450001a  bnel        $v0, $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x13F430u;
    {
        const bool branch_taken_0x13f430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x13f430) {
            ctx->pc = 0x13F434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13F430u;
            // 0x13f434: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13F49Cu;
            goto label_13f49c;
        }
    }
    ctx->pc = 0x13F438u;
label_13f438:
    // 0x13f438: 0xc050858  jal         func_142160
    ctx->pc = 0x13F438u;
    SET_GPR_U32(ctx, 31, 0x13F440u);
    ctx->pc = 0x142160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142160u, 0x13F438u, 0x13F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F440u;
label_13f440:
    // 0x13f440: 0x2c21825  or          $v1, $s6, $v0
    ctx->pc = 0x13f440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    // 0x13f444: 0x3222001c  andi        $v0, $s1, 0x1C
    ctx->pc = 0x13f444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)28);
    // 0x13f448: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x13F448u;
    {
        const bool branch_taken_0x13f448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F448u;
        // 0x13f44c: 0xfe630020  sd          $v1, 0x20($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f448) {
            ctx->pc = 0x13F4B0u;
            goto label_13f4b0;
        }
    }
    ctx->pc = 0x13F450u;
    // 0x13f450: 0xfe710030  sd          $s1, 0x30($s3)
    ctx->pc = 0x13f450u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 48), GPR_U64(ctx, 17));
label_13f454:
    // 0x13f454: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f458: 0x3c036c09  lui         $v1, 0x6C09
    ctx->pc = 0x13f458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27657 << 16));
    // 0x13f45c: 0x8c490940  lw          $t1, 0x940($v0)
    ctx->pc = 0x13f45cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4E0940u));
    // 0x13f460: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13f460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f464: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13f464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f468: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x13f468u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f46c: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x13f46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x13f470: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13f470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f474: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x13f474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x13f478: 0x1234025  or          $t0, $t1, $v1
    ctx->pc = 0x13f478u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | GPR_U64(ctx, 3));
    // 0x13f47c: 0xc04ff68  jal         func_13FDA0
    ctx->pc = 0x13F47Cu;
    SET_GPR_U32(ctx, 31, 0x13F484u);
    ctx->pc = 0x13F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F47Cu;
    // 0x13f480: 0x1224825  or          $t1, $t1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDA0u, 0x13F47Cu, 0x13F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F484u;
label_13f484:
    // 0x13f484: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13f484u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13f488: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f48c: 0xdc840940  ld          $a0, 0x940($a0)
    ctx->pc = 0x13f48cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4E0940u));
    // 0x13f490: 0x38840200  xori        $a0, $a0, 0x200
    ctx->pc = 0x13f490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)512);
    // 0x13f494: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x13F494u;
    {
        const bool branch_taken_0x13f494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F494u;
        // 0x13f498: 0xfc640940  sd          $a0, 0x940($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 2368), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f494) {
            ctx->pc = 0x13F4DCu;
            goto label_13f4dc;
        }
    }
    ctx->pc = 0x13F49Cu;
label_13f49c:
    // 0x13f49c: 0xc05085c  jal         func_142170
    ctx->pc = 0x13F49Cu;
    SET_GPR_U32(ctx, 31, 0x13F4A4u);
    ctx->pc = 0x13F4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F49Cu;
    // 0x13f4a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142170u, 0x13F49Cu, 0x13F4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F4A4u;
label_13f4a4:
    // 0x13f4a4: 0xaf909b20  sw          $s0, -0x64E0($gp)
    ctx->pc = 0x13f4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941472), GPR_U32(ctx, 16));
    // 0x13f4a8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x13F4A8u;
    {
        const bool branch_taken_0x13f4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F4A8u;
        // 0x13f4ac: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f4a8) {
            ctx->pc = 0x13F438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f438;
        }
    }
    ctx->pc = 0x13F4B0u;
label_13f4b0:
    // 0x13f4b0: 0x8f829b0c  lw          $v0, -0x64F4($gp)
    ctx->pc = 0x13f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13f4b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13f4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f4b8: 0xdc420138  ld          $v0, 0x138($v0)
    ctx->pc = 0x13f4b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 312)));
    // 0x13f4bc: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x13f4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x13f4c0: 0xc051428  jal         func_1450A0
    ctx->pc = 0x13F4C0u;
    SET_GPR_U32(ctx, 31, 0x13F4C8u);
    ctx->pc = 0x13F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F4C0u;
    // 0x13f4c4: 0xfe620030  sd          $v0, 0x30($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 48), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1450A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1450A0u, 0x13F4C0u, 0x13F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F4C8u;
label_13f4c8:
    // 0x13f4c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13f4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f4cc: 0xc0513c0  jal         func_144F00
    ctx->pc = 0x13F4CCu;
    SET_GPR_U32(ctx, 31, 0x13F4D4u);
    ctx->pc = 0x13F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F4CCu;
    // 0x13f4d0: 0xfe620040  sd          $v0, 0x40($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144F00u, 0x13F4CCu, 0x13F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F4D4u;
label_13f4d4:
    // 0x13f4d4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x13F4D4u;
    {
        const bool branch_taken_0x13f4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F4D4u;
        // 0x13f4d8: 0xfe620050  sd          $v0, 0x50($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 80), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f4d4) {
            ctx->pc = 0x13F454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f454;
        }
    }
    ctx->pc = 0x13F4DCu;
label_13f4dc:
    // 0x13f4dc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x13f4dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13f4e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13f4e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13f4e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13f4e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13f4e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13f4e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f4ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13f4ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f4f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13f4f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f4f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f4f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f4f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f4f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x13F4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F4FCu;
        // 0x13f500: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F504u;
    // 0x13f504: 0x0  nop
    ctx->pc = 0x13f504u;
    // NOP
    // 0x13f508: 0x0  nop
    ctx->pc = 0x13f508u;
    // NOP
    // 0x13f50c: 0x0  nop
    ctx->pc = 0x13f50cu;
    // NOP
    ctx->pc = 0x13f510u;
}
