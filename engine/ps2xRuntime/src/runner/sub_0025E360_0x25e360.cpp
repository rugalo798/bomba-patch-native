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

// Function: sub_0025E360
// Address: 0x25e360 - 0x25e600
void sub_0025E360_0x25e360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E360_0x25e360");
#endif

    switch (ctx->pc) {
        case 0x25e384u: goto label_25e384;
        case 0x25e3b8u: goto label_25e3b8;
        case 0x25e3c4u: goto label_25e3c4;
        case 0x25e3dcu: goto label_25e3dc;
        case 0x25e3e8u: goto label_25e3e8;
        case 0x25e400u: goto label_25e400;
        case 0x25e40cu: goto label_25e40c;
        case 0x25e424u: goto label_25e424;
        case 0x25e430u: goto label_25e430;
        case 0x25e448u: goto label_25e448;
        case 0x25e454u: goto label_25e454;
        case 0x25e46cu: goto label_25e46c;
        case 0x25e478u: goto label_25e478;
        case 0x25e490u: goto label_25e490;
        case 0x25e49cu: goto label_25e49c;
        case 0x25e4b4u: goto label_25e4b4;
        case 0x25e4c0u: goto label_25e4c0;
        case 0x25e4d8u: goto label_25e4d8;
        case 0x25e4e0u: goto label_25e4e0;
        case 0x25e4e8u: goto label_25e4e8;
        case 0x25e4f8u: goto label_25e4f8;
        case 0x25e510u: goto label_25e510;
        case 0x25e524u: goto label_25e524;
        case 0x25e538u: goto label_25e538;
        case 0x25e554u: goto label_25e554;
        case 0x25e564u: goto label_25e564;
        case 0x25e56cu: goto label_25e56c;
        case 0x25e574u: goto label_25e574;
        case 0x25e580u: goto label_25e580;
        case 0x25e598u: goto label_25e598;
        case 0x25e5a4u: goto label_25e5a4;
        case 0x25e5d0u: goto label_25e5d0;
        case 0x25e5e0u: goto label_25e5e0;
        default: break;
    }

    ctx->pc = 0x25e360u;

    // 0x25e360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25e360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25e364: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25e364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25e368: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25e368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25e36c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25e36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25e370: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25e370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e374: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25e374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25e378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25e378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25e37c: 0xc0863e4  jal         func_218F90
    ctx->pc = 0x25E37Cu;
    SET_GPR_U32(ctx, 31, 0x25E384u);
    ctx->pc = 0x25E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E37Cu;
    // 0x25e380: 0x8f849f68  lw          $a0, -0x6098($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F90u, 0x25E37Cu, 0x25E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E384u;
label_25e384:
    // 0x25e384: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25e384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e388: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x25e388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25e38c: 0x2442ff9f  addiu       $v0, $v0, -0x61
    ctx->pc = 0x25e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967199));
    // 0x25e390: 0x2c410014  sltiu       $at, $v0, 0x14
    ctx->pc = 0x25e390u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x25e394: 0x10200088  beqz        $at, . + 4 + (0x88 << 2)
    ctx->pc = 0x25E394u;
    {
        const bool branch_taken_0x25e394 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e394) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E39Cu;
    // 0x25e39c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25e39cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25e3a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e3a4: 0x2463a6f0  addiu       $v1, $v1, -0x5910
    ctx->pc = 0x25e3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944496));
    // 0x25e3a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e3ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25e3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e3b0: 0x400008  jr          $v0
    ctx->pc = 0x25E3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25E3B8u: goto label_25e3b8;
            case 0x25E3DCu: goto label_25e3dc;
            case 0x25E400u: goto label_25e400;
            case 0x25E424u: goto label_25e424;
            case 0x25E448u: goto label_25e448;
            case 0x25E46Cu: goto label_25e46c;
            case 0x25E490u: goto label_25e490;
            case 0x25E4B4u: goto label_25e4b4;
            case 0x25E4D8u: goto label_25e4d8;
            case 0x25E4E0u: goto label_25e4e0;
            case 0x25E574u: goto label_25e574;
            case 0x25E598u: goto label_25e598;
            case 0x25E5B8u: goto label_25e5b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E3B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25E3B8u;
label_25e3b8:
    // 0x25e3b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e3bc: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E3BCu;
    SET_GPR_U32(ctx, 31, 0x25E3C4u);
    ctx->pc = 0x25E3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E3BCu;
    // 0x25e3c0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E3BCu, 0x25E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E3C4u;
label_25e3c4:
    // 0x25e3c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e3c8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e3cc: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e3d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e3d4: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x25E3D4u;
    {
        const bool branch_taken_0x25e3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E3D4u;
        // 0x25e3d8: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e3d4) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E3DCu;
label_25e3dc:
    // 0x25e3dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e3e0: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E3E0u;
    SET_GPR_U32(ctx, 31, 0x25E3E8u);
    ctx->pc = 0x25E3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E3E0u;
    // 0x25e3e4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E3E0u, 0x25E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E3E8u;
label_25e3e8:
    // 0x25e3e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e3ec: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e3f0: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e3f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e3f8: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x25E3F8u;
    {
        const bool branch_taken_0x25e3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E3F8u;
        // 0x25e3fc: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e3f8) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E400u;
label_25e400:
    // 0x25e400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e404: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E404u;
    SET_GPR_U32(ctx, 31, 0x25E40Cu);
    ctx->pc = 0x25E408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E404u;
    // 0x25e408: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E404u, 0x25E40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E40Cu;
label_25e40c:
    // 0x25e40c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e410: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e414: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e41c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x25E41Cu;
    {
        const bool branch_taken_0x25e41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E41Cu;
        // 0x25e420: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e41c) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E424u;
label_25e424:
    // 0x25e424: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e428: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E428u;
    SET_GPR_U32(ctx, 31, 0x25E430u);
    ctx->pc = 0x25E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E428u;
    // 0x25e42c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E428u, 0x25E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E430u;
label_25e430:
    // 0x25e430: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e434: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e438: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e43c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e440: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x25E440u;
    {
        const bool branch_taken_0x25e440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E440u;
        // 0x25e444: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e440) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E448u;
label_25e448:
    // 0x25e448: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e44c: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E44Cu;
    SET_GPR_U32(ctx, 31, 0x25E454u);
    ctx->pc = 0x25E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E44Cu;
    // 0x25e450: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E44Cu, 0x25E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E454u;
label_25e454:
    // 0x25e454: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e458: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e45c: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e464: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x25E464u;
    {
        const bool branch_taken_0x25e464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E464u;
        // 0x25e468: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e464) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E46Cu;
label_25e46c:
    // 0x25e46c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e470: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E470u;
    SET_GPR_U32(ctx, 31, 0x25E478u);
    ctx->pc = 0x25E474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E470u;
    // 0x25e474: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E470u, 0x25E478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E478u;
label_25e478:
    // 0x25e478: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e47c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e480: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e484: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e488: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x25E488u;
    {
        const bool branch_taken_0x25e488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E488u;
        // 0x25e48c: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e488) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E490u;
label_25e490:
    // 0x25e490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e494: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E494u;
    SET_GPR_U32(ctx, 31, 0x25E49Cu);
    ctx->pc = 0x25E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E494u;
    // 0x25e498: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E494u, 0x25E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E49Cu;
label_25e49c:
    // 0x25e49c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e49cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e4a0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e4a4: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e4a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e4ac: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x25E4ACu;
    {
        const bool branch_taken_0x25e4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4ACu;
        // 0x25e4b0: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e4ac) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E4B4u;
label_25e4b4:
    // 0x25e4b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e4b8: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E4B8u;
    SET_GPR_U32(ctx, 31, 0x25E4C0u);
    ctx->pc = 0x25E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4B8u;
    // 0x25e4bc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E4B8u, 0x25E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4C0u;
label_25e4c0:
    // 0x25e4c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e4c4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e4c8: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e4cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e4d0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x25E4D0u;
    {
        const bool branch_taken_0x25e4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4D0u;
        // 0x25e4d4: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e4d0) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E4D8u;
label_25e4d8:
    // 0x25e4d8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x25E4D8u;
    {
        const bool branch_taken_0x25e4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4D8u;
        // 0x25e4dc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e4d8) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E4E0u;
label_25e4e0:
    // 0x25e4e0: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E4E0u;
    SET_GPR_U32(ctx, 31, 0x25E4E8u);
    ctx->pc = 0x25E4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4E0u;
    // 0x25e4e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E4E0u, 0x25E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4E8u;
label_25e4e8:
    // 0x25e4e8: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x25e4e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25e4ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e4f0: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E4F0u;
    SET_GPR_U32(ctx, 31, 0x25E4F8u);
    ctx->pc = 0x25E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4F0u;
    // 0x25e4f4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E4F0u, 0x25E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4F8u;
label_25e4f8:
    // 0x25e4f8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e4fc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e500: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e504: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e508: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E508u;
    SET_GPR_U32(ctx, 31, 0x25E510u);
    ctx->pc = 0x25E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E508u;
    // 0x25e50c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E508u, 0x25E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E510u;
label_25e510:
    // 0x25e510: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25e510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25e514: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25e514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e518: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x25e518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e51c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25E51Cu;
    SET_GPR_U32(ctx, 31, 0x25E524u);
    ctx->pc = 0x25E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E51Cu;
    // 0x25e520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25E51Cu, 0x25E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E524u;
label_25e524:
    // 0x25e524: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x25e524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25e528: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e52c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x25e52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x25e530: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E530u;
    SET_GPR_U32(ctx, 31, 0x25E538u);
    ctx->pc = 0x25E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E530u;
    // 0x25e534: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E530u, 0x25E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E538u;
label_25e538:
    // 0x25e538: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e53c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e540: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e548: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x25e548u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e54c: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E54Cu;
    SET_GPR_U32(ctx, 31, 0x25E554u);
    ctx->pc = 0x25E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E54Cu;
    // 0x25e550: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E54Cu, 0x25E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E554u;
label_25e554:
    // 0x25e554: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25e554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25e558: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x25e558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e55c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25E55Cu;
    SET_GPR_U32(ctx, 31, 0x25E564u);
    ctx->pc = 0x25E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E55Cu;
    // 0x25e560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25E55Cu, 0x25E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E564u;
label_25e564:
    // 0x25e564: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E564u;
    SET_GPR_U32(ctx, 31, 0x25E56Cu);
    ctx->pc = 0x25E568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E564u;
    // 0x25e568: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E564u, 0x25E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E56Cu;
label_25e56c:
    // 0x25e56c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x25E56Cu;
    {
        const bool branch_taken_0x25e56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E56Cu;
        // 0x25e570: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e56c) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E574u;
label_25e574:
    // 0x25e574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e578: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E578u;
    SET_GPR_U32(ctx, 31, 0x25E580u);
    ctx->pc = 0x25E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E578u;
    // 0x25e57c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E578u, 0x25E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E580u;
label_25e580:
    // 0x25e580: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e584: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e588: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e58c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e590: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25E590u;
    {
        const bool branch_taken_0x25e590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E590u;
        // 0x25e594: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e590) {
            ctx->pc = 0x25E5B8u;
            goto label_25e5b8;
        }
    }
    ctx->pc = 0x25E598u;
label_25e598:
    // 0x25e598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e59c: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E59Cu;
    SET_GPR_U32(ctx, 31, 0x25E5A4u);
    ctx->pc = 0x25E5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E59Cu;
    // 0x25e5a0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E59Cu, 0x25E5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5A4u;
label_25e5a4:
    // 0x25e5a4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e5a8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e5ac: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e5b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e5b4: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x25e5b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25e5b8:
    // 0x25e5b8: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x25e5b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25e5bc: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x25e5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x25e5c0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E5C0u;
    {
        const bool branch_taken_0x25e5c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e5c0) {
            ctx->pc = 0x25E5D4u;
            goto label_25e5d4;
        }
    }
    ctx->pc = 0x25E5C8u;
    // 0x25e5c8: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E5C8u;
    SET_GPR_U32(ctx, 31, 0x25E5D0u);
    ctx->pc = 0x25E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5C8u;
    // 0x25e5cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E5C8u, 0x25E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5D0u;
label_25e5d0:
    // 0x25e5d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25e5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e5d4:
    // 0x25e5d4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x25e5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25e5d8: 0xc07ab08  jal         func_1EAC20
    ctx->pc = 0x25E5D8u;
    SET_GPR_U32(ctx, 31, 0x25E5E0u);
    ctx->pc = 0x25E5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5D8u;
    // 0x25e5dc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC20u, 0x25E5D8u, 0x25E5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5E0u;
label_25e5e0:
    // 0x25e5e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25e5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25e5e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25e5e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e5e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25e5e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e5ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25e5ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e5f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25e5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x25E5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5F4u;
        // 0x25e5f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E5FCu;
    // 0x25e5fc: 0x0  nop
    ctx->pc = 0x25e5fcu;
    // NOP
    ctx->pc = 0x25e600u;
}
