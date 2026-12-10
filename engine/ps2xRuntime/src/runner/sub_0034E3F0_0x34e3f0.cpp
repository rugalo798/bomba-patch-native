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

// Function: sub_0034E3F0
// Address: 0x34e3f0 - 0x34e590
void sub_0034E3F0_0x34e3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E3F0_0x34e3f0");
#endif

    switch (ctx->pc) {
        case 0x34e40cu: goto label_34e40c;
        case 0x34e424u: goto label_34e424;
        case 0x34e434u: goto label_34e434;
        case 0x34e43cu: goto label_34e43c;
        case 0x34e470u: goto label_34e470;
        case 0x34e478u: goto label_34e478;
        case 0x34e498u: goto label_34e498;
        case 0x34e4a4u: goto label_34e4a4;
        case 0x34e4b4u: goto label_34e4b4;
        case 0x34e4d0u: goto label_34e4d0;
        case 0x34e4dcu: goto label_34e4dc;
        case 0x34e4ecu: goto label_34e4ec;
        case 0x34e508u: goto label_34e508;
        case 0x34e514u: goto label_34e514;
        case 0x34e53cu: goto label_34e53c;
        case 0x34e544u: goto label_34e544;
        case 0x34e54cu: goto label_34e54c;
        case 0x34e554u: goto label_34e554;
        case 0x34e55cu: goto label_34e55c;
        case 0x34e564u: goto label_34e564;
        case 0x34e574u: goto label_34e574;
        default: break;
    }

    ctx->pc = 0x34e3f0u;

    // 0x34e3f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34e3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34e3f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34e3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x34e3f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34e3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34e3fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34e3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34e400: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x34e400u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x34e404: 0xc091198  jal         func_244660
    ctx->pc = 0x34E404u;
    SET_GPR_U32(ctx, 31, 0x34E40Cu);
    ctx->pc = 0x34E408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E404u;
    // 0x34e408: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244660u, 0x34E404u, 0x34E40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E40Cu;
label_34e40c:
    // 0x34e40c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34e40cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34e410: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34e410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34e414: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x34E414u;
    {
        const bool branch_taken_0x34e414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34e414) {
            ctx->pc = 0x34E53Cu;
            goto label_34e53c;
        }
    }
    ctx->pc = 0x34E41Cu;
    // 0x34e41c: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x34E41Cu;
    SET_GPR_U32(ctx, 31, 0x34E424u);
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x34E41Cu, 0x34E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E424u;
label_34e424:
    // 0x34e424: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x34E424u;
    {
        const bool branch_taken_0x34e424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e424) {
            ctx->pc = 0x34E53Cu;
            goto label_34e53c;
        }
    }
    ctx->pc = 0x34E42Cu;
    // 0x34e42c: 0xc2e4e84  jal         func_B93A10
    ctx->pc = 0x34E42Cu;
    SET_GPR_U32(ctx, 31, 0x34E434u);
    ctx->pc = 0xB93A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A10u, 0x34E42Cu, 0x34E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E434u;
label_34e434:
    // 0x34e434: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x34E434u;
    SET_GPR_U32(ctx, 31, 0x34E43Cu);
    ctx->pc = 0x34E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E434u;
    // 0x34e438: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x34E434u, 0x34E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E43Cu;
label_34e43c:
    // 0x34e43c: 0x5440004e  bnel        $v0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x34E43Cu;
    {
        const bool branch_taken_0x34e43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e43c) {
            ctx->pc = 0x34E440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E43Cu;
            // 0x34e440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E578u;
            goto label_34e578;
        }
    }
    ctx->pc = 0x34E444u;
    // 0x34e444: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x34e444u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x34e448: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34e448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34e44c: 0x50620027  beql        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x34E44Cu;
    {
        const bool branch_taken_0x34e44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34e44c) {
            ctx->pc = 0x34E450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E44Cu;
            // 0x34e450: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E4ECu;
            goto label_34e4ec;
        }
    }
    ctx->pc = 0x34E454u;
    // 0x34e454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e458: 0x50620016  beql        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x34E458u;
    {
        const bool branch_taken_0x34e458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34e458) {
            ctx->pc = 0x34E45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E458u;
            // 0x34e45c: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E4B4u;
            goto label_34e4b4;
        }
    }
    ctx->pc = 0x34E460u;
    // 0x34e460: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x34E460u;
    {
        const bool branch_taken_0x34e460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e460) {
            ctx->pc = 0x34E464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E460u;
            // 0x34e464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E470u;
            goto label_34e470;
        }
    }
    ctx->pc = 0x34E468u;
    // 0x34e468: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x34E468u;
    {
        const bool branch_taken_0x34e468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E468u;
        // 0x34e46c: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e468) {
            ctx->pc = 0x34E528u;
            goto label_34e528;
        }
    }
    ctx->pc = 0x34E470u;
label_34e470:
    // 0x34e470: 0xc0d37f8  jal         func_34DFE0
    ctx->pc = 0x34E470u;
    SET_GPR_U32(ctx, 31, 0x34E478u);
    ctx->pc = 0x34DFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DFE0u, 0x34E470u, 0x34E478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E478u;
label_34e478:
    // 0x34e478: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x34e478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x34e47c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x34e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x34e480: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34e480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34e484: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x34e484u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x34e488: 0x24a5df60  addiu       $a1, $a1, -0x20A0
    ctx->pc = 0x34e488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958944));
    // 0x34e48c: 0x34440053  ori         $a0, $v0, 0x53
    ctx->pc = 0x34e48cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)83);
    // 0x34e490: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x34E490u;
    SET_GPR_U32(ctx, 31, 0x34E498u);
    ctx->pc = 0x34E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E490u;
    // 0x34e494: 0x24e77990  addiu       $a3, $a3, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x34E490u, 0x34E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E498u;
label_34e498:
    // 0x34e498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34e498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e49c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x34E49Cu;
    SET_GPR_U32(ctx, 31, 0x34E4A4u);
    ctx->pc = 0x34E4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E49Cu;
    // 0x34e4a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x34E49Cu, 0x34E4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E4A4u;
label_34e4a4:
    // 0x34e4a4: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x34e4a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x34e4a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x34e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34e4ac: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x34E4ACu;
    {
        const bool branch_taken_0x34e4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4ACu;
        // 0x34e4b0: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e4ac) {
            ctx->pc = 0x34E524u;
            goto label_34e524;
        }
    }
    ctx->pc = 0x34E4B4u;
label_34e4b4:
    // 0x34e4b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x34e4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x34e4b8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34e4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34e4bc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x34e4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x34e4c0: 0x24a5e300  addiu       $a1, $a1, -0x1D00
    ctx->pc = 0x34e4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959872));
    // 0x34e4c4: 0x34440067  ori         $a0, $v0, 0x67
    ctx->pc = 0x34e4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)103);
    // 0x34e4c8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x34E4C8u;
    SET_GPR_U32(ctx, 31, 0x34E4D0u);
    ctx->pc = 0x34E4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E4C8u;
    // 0x34e4cc: 0x24e77990  addiu       $a3, $a3, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x34E4C8u, 0x34E4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E4D0u;
label_34e4d0:
    // 0x34e4d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34e4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e4d4: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x34E4D4u;
    SET_GPR_U32(ctx, 31, 0x34E4DCu);
    ctx->pc = 0x34E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E4D4u;
    // 0x34e4d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x34E4D4u, 0x34E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E4DCu;
label_34e4dc:
    // 0x34e4dc: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x34e4dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x34e4e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x34e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34e4e4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x34E4E4u;
    {
        const bool branch_taken_0x34e4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4E4u;
        // 0x34e4e8: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e4e4) {
            ctx->pc = 0x34E524u;
            goto label_34e524;
        }
    }
    ctx->pc = 0x34E4ECu;
label_34e4ec:
    // 0x34e4ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x34e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x34e4f0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x34e4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x34e4f4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x34e4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x34e4f8: 0x24a5d1b0  addiu       $a1, $a1, -0x2E50
    ctx->pc = 0x34e4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955440));
    // 0x34e4fc: 0x34440054  ori         $a0, $v0, 0x54
    ctx->pc = 0x34e4fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)84);
    // 0x34e500: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x34E500u;
    SET_GPR_U32(ctx, 31, 0x34E508u);
    ctx->pc = 0x34E504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E500u;
    // 0x34e504: 0x24e77990  addiu       $a3, $a3, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x34E500u, 0x34E508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E508u;
label_34e508:
    // 0x34e508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34e508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e50c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x34E50Cu;
    SET_GPR_U32(ctx, 31, 0x34E514u);
    ctx->pc = 0x34E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E50Cu;
    // 0x34e510: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x34E50Cu, 0x34E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E514u;
label_34e514:
    // 0x34e514: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x34e514u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x34e518: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x34e518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34e51c: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x34e51cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x34e520: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x34e520u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
label_34e524:
    // 0x34e524: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x34e524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_34e528:
    // 0x34e528: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x34e528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34e52c: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x34E52Cu;
    {
        const bool branch_taken_0x34e52c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e52c) {
            ctx->pc = 0x34E530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E52Cu;
            // 0x34e530: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E55Cu;
            goto label_34e55c;
        }
    }
    ctx->pc = 0x34E534u;
    // 0x34e534: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x34E534u;
    {
        const bool branch_taken_0x34e534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E534u;
        // 0x34e538: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e534) {
            ctx->pc = 0x34E578u;
            goto label_34e578;
        }
    }
    ctx->pc = 0x34E53Cu;
label_34e53c:
    // 0x34e53c: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x34E53Cu;
    SET_GPR_U32(ctx, 31, 0x34E544u);
    ctx->pc = 0x34E540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E53Cu;
    // 0x34e540: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x34E53Cu, 0x34E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E544u;
label_34e544:
    // 0x34e544: 0xc0c7144  jal         func_31C510
    ctx->pc = 0x34E544u;
    SET_GPR_U32(ctx, 31, 0x34E54Cu);
    ctx->pc = 0x34E548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E544u;
    // 0x34e548: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C510u, 0x34E544u, 0x34E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E54Cu;
label_34e54c:
    // 0x34e54c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x34E54Cu;
    SET_GPR_U32(ctx, 31, 0x34E554u);
    ctx->pc = 0x34E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E54Cu;
    // 0x34e550: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x34E54Cu, 0x34E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E554u;
label_34e554:
    // 0x34e554: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x34E554u;
    {
        const bool branch_taken_0x34e554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E554u;
        // 0x34e558: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e554) {
            ctx->pc = 0x34E578u;
            goto label_34e578;
        }
    }
    ctx->pc = 0x34E55Cu;
label_34e55c:
    // 0x34e55c: 0xc0c7144  jal         func_31C510
    ctx->pc = 0x34E55Cu;
    SET_GPR_U32(ctx, 31, 0x34E564u);
    ctx->pc = 0x31C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C510u, 0x34E55Cu, 0x34E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E564u;
label_34e564:
    // 0x34e564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e568: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e56c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x34E56Cu;
    SET_GPR_U32(ctx, 31, 0x34E574u);
    ctx->pc = 0x34E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E56Cu;
    // 0x34e570: 0xa382a264  sb          $v0, -0x5D9C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943332), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x34E56Cu, 0x34E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E574u;
label_34e574:
    // 0x34e574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34e578:
    // 0x34e578: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34e578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34e57c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34e57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34e580: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34e580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34e584: 0x3e00008  jr          $ra
    ctx->pc = 0x34E584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E584u;
        // 0x34e588: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E58Cu;
    // 0x34e58c: 0x0  nop
    ctx->pc = 0x34e58cu;
    // NOP
    ctx->pc = 0x34e590u;
}
