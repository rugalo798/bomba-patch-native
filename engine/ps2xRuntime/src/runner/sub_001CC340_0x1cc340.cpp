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

// Function: sub_001CC340
// Address: 0x1cc340 - 0x1cc4a0
void sub_001CC340_0x1cc340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC340_0x1cc340");
#endif

    switch (ctx->pc) {
        case 0x1cc358u: goto label_1cc358;
        case 0x1cc380u: goto label_1cc380;
        case 0x1cc394u: goto label_1cc394;
        case 0x1cc3b0u: goto label_1cc3b0;
        case 0x1cc3d4u: goto label_1cc3d4;
        case 0x1cc3e0u: goto label_1cc3e0;
        case 0x1cc3f4u: goto label_1cc3f4;
        case 0x1cc40cu: goto label_1cc40c;
        case 0x1cc434u: goto label_1cc434;
        case 0x1cc448u: goto label_1cc448;
        case 0x1cc45cu: goto label_1cc45c;
        case 0x1cc464u: goto label_1cc464;
        case 0x1cc488u: goto label_1cc488;
        case 0x1cc490u: goto label_1cc490;
        default: break;
    }

    ctx->pc = 0x1cc340u;

    // 0x1cc340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cc344: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1cc344u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc348: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1cc348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cc34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cc34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cc350: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC350u;
    {
        const bool branch_taken_0x1cc350 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC350u;
        // 0x1cc354: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc350) {
            ctx->pc = 0x1CC374u;
            goto label_1cc374;
        }
    }
    ctx->pc = 0x1CC358u;
label_1cc358:
    // 0x1cc358: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1cc358u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cc35c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cc35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cc360: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1cc360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1cc364: 0x0  nop
    ctx->pc = 0x1cc364u;
    // NOP
    // 0x1cc368: 0x0  nop
    ctx->pc = 0x1cc368u;
    // NOP
    // 0x1cc36c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC36Cu;
    {
        const bool branch_taken_0x1cc36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc36c) {
            ctx->pc = 0x1CC358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc358;
        }
    }
    ctx->pc = 0x1CC374u;
label_1cc374:
    // 0x1cc374: 0x8f859c4c  lw          $a1, -0x63B4($gp)
    ctx->pc = 0x1cc374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
    // 0x1cc378: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC378u;
    {
        const bool branch_taken_0x1cc378 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc378) {
            ctx->pc = 0x1CC37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC378u;
            // 0x1cc37c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC3A0u;
            goto label_1cc3a0;
        }
    }
    ctx->pc = 0x1CC380u;
label_1cc380:
    // 0x1cc380: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1cc380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1cc384: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC384u;
    {
        const bool branch_taken_0x1cc384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1cc384) {
            ctx->pc = 0x1CC388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC384u;
            // 0x1cc388: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC394u;
            goto label_1cc394;
        }
    }
    ctx->pc = 0x1CC38Cu;
    // 0x1cc38c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC38Cu;
    {
        const bool branch_taken_0x1cc38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc38c) {
            ctx->pc = 0x1CC3A0u;
            goto label_1cc3a0;
        }
    }
    ctx->pc = 0x1CC394u;
label_1cc394:
    // 0x1cc394: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC394u;
    {
        const bool branch_taken_0x1cc394 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc394) {
            ctx->pc = 0x1CC380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc380;
        }
    }
    ctx->pc = 0x1CC39Cu;
    // 0x1cc39c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cc39cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc3a0:
    // 0x1cc3a0: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC3A0u;
    {
        const bool branch_taken_0x1cc3a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc3a0) {
            ctx->pc = 0x1CC3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC3A0u;
            // 0x1cc3a4: 0x8d220000  lw          $v0, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC3B0u;
            goto label_1cc3b0;
        }
    }
    ctx->pc = 0x1CC3A8u;
    // 0x1cc3a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CC3A8u;
    {
        const bool branch_taken_0x1cc3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC3A8u;
        // 0x1cc3ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc3a8) {
            ctx->pc = 0x1CC3D8u;
            goto label_1cc3d8;
        }
    }
    ctx->pc = 0x1CC3B0u;
label_1cc3b0:
    // 0x1cc3b0: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1cc3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1cc3b4: 0x24a5c5b0  addiu       $a1, $a1, -0x3A50
    ctx->pc = 0x1cc3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952368));
    // 0x1cc3b8: 0x25260004  addiu       $a2, $t1, 0x4
    ctx->pc = 0x1cc3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1cc3bc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1cc3bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cc3c0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1cc3c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cc3c4: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1cc3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1cc3c8: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x1cc3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1cc3cc: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1CC3CCu;
    SET_GPR_U32(ctx, 31, 0x1CC3D4u);
    ctx->pc = 0x1CC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC3CCu;
    // 0x1cc3d0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1CC3CCu, 0x1CC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3D4u;
label_1cc3d4:
    // 0x1cc3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cc3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cc3d8:
    // 0x1cc3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC3D8u;
        // 0x1cc3dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC3E0u;
label_1cc3e0:
    // 0x1cc3e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cc3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cc3e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cc3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cc3e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc3ec: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1CC3ECu;
    SET_GPR_U32(ctx, 31, 0x1CC3F4u);
    ctx->pc = 0x1CC3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC3ECu;
    // 0x1cc3f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1CC3ECu, 0x1CC3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3F4u;
label_1cc3f4:
    // 0x1cc3f4: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1cc3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1cc3f8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1cc3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cc3fc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1cc3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1cc400: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1cc400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1cc404: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC404u;
    {
        const bool branch_taken_0x1cc404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC404u;
        // 0x1cc408: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc404) {
            ctx->pc = 0x1CC428u;
            goto label_1cc428;
        }
    }
    ctx->pc = 0x1CC40Cu;
label_1cc40c:
    // 0x1cc40c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1cc40cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cc410: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cc410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cc414: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1cc414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1cc418: 0x0  nop
    ctx->pc = 0x1cc418u;
    // NOP
    // 0x1cc41c: 0x0  nop
    ctx->pc = 0x1cc41cu;
    // NOP
    // 0x1cc420: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC420u;
    {
        const bool branch_taken_0x1cc420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc420) {
            ctx->pc = 0x1CC40Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc40c;
        }
    }
    ctx->pc = 0x1CC428u;
label_1cc428:
    // 0x1cc428: 0x8f849c4c  lw          $a0, -0x63B4($gp)
    ctx->pc = 0x1cc428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
    // 0x1cc42c: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC42Cu;
    {
        const bool branch_taken_0x1cc42c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc42c) {
            ctx->pc = 0x1CC430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC42Cu;
            // 0x1cc430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC454u;
            goto label_1cc454;
        }
    }
    ctx->pc = 0x1CC434u;
label_1cc434:
    // 0x1cc434: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1cc434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1cc438: 0x54700003  bnel        $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC438u;
    {
        const bool branch_taken_0x1cc438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1cc438) {
            ctx->pc = 0x1CC43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC438u;
            // 0x1cc43c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC448u;
            goto label_1cc448;
        }
    }
    ctx->pc = 0x1CC440u;
    // 0x1cc440: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC440u;
    {
        const bool branch_taken_0x1cc440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc440) {
            ctx->pc = 0x1CC454u;
            goto label_1cc454;
        }
    }
    ctx->pc = 0x1CC448u;
label_1cc448:
    // 0x1cc448: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC448u;
    {
        const bool branch_taken_0x1cc448 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc448) {
            ctx->pc = 0x1CC434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc434;
        }
    }
    ctx->pc = 0x1CC450u;
    // 0x1cc450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc454:
    // 0x1cc454: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC454u;
    {
        const bool branch_taken_0x1cc454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc454) {
            ctx->pc = 0x1CC458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC454u;
            // 0x1cc458: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC464u;
            goto label_1cc464;
        }
    }
    ctx->pc = 0x1CC45Cu;
label_1cc45c:
    // 0x1cc45c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1CC45Cu;
    {
        const bool branch_taken_0x1cc45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC45Cu;
        // 0x1cc460: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc45c) {
            ctx->pc = 0x1CC490u;
            goto label_1cc490;
        }
    }
    ctx->pc = 0x1CC464u;
label_1cc464:
    // 0x1cc464: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1cc464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1cc468: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1cc468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cc46c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cc46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc470: 0x24a5c5b0  addiu       $a1, $a1, -0x3A50
    ctx->pc = 0x1cc470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952368));
    // 0x1cc474: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1cc474u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cc478: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1cc478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cc47c: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x1cc47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x1cc480: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1CC480u;
    SET_GPR_U32(ctx, 31, 0x1CC488u);
    ctx->pc = 0x1CC484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC480u;
    // 0x1cc484: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1CC480u, 0x1CC488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC488u;
label_1cc488:
    // 0x1cc488: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1CC488u;
    {
        const bool branch_taken_0x1cc488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc488) {
            ctx->pc = 0x1CC45Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc45c;
        }
    }
    ctx->pc = 0x1CC490u;
label_1cc490:
    // 0x1cc490: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc494: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC494u;
        // 0x1cc498: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC49Cu;
    // 0x1cc49c: 0x0  nop
    ctx->pc = 0x1cc49cu;
    // NOP
    ctx->pc = 0x1cc4a0u;
}
