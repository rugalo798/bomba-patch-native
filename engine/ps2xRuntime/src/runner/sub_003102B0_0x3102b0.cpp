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

// Function: sub_003102B0
// Address: 0x3102b0 - 0x3104c0
void sub_003102B0_0x3102b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003102B0_0x3102b0");
#endif

    switch (ctx->pc) {
        case 0x310380u: goto label_310380;
        case 0x31038cu: goto label_31038c;
        case 0x310394u: goto label_310394;
        case 0x3103a0u: goto label_3103a0;
        case 0x3103b4u: goto label_3103b4;
        case 0x3103bcu: goto label_3103bc;
        case 0x3103c4u: goto label_3103c4;
        case 0x3103ccu: goto label_3103cc;
        case 0x3103e4u: goto label_3103e4;
        case 0x3103f8u: goto label_3103f8;
        case 0x310404u: goto label_310404;
        case 0x310410u: goto label_310410;
        case 0x310418u: goto label_310418;
        case 0x310454u: goto label_310454;
        case 0x310474u: goto label_310474;
        case 0x310484u: goto label_310484;
        case 0x310494u: goto label_310494;
        case 0x31049cu: goto label_31049c;
        default: break;
    }

    ctx->pc = 0x3102b0u;

    // 0x3102b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3102b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3102b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3102b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3102b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3102b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3102bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3102bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3102c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3102c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3102c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3102c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3102c8: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x3102c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3102cc: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x3102ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3102d0: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x3102D0u;
    {
        const bool branch_taken_0x3102d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3102D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102D0u;
        // 0x3102d4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102d0) {
            ctx->pc = 0x3103C4u;
            goto label_3103c4;
        }
    }
    ctx->pc = 0x3102D8u;
    // 0x3102d8: 0x92230078  lbu         $v1, 0x78($s1)
    ctx->pc = 0x3102d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x3102dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3102dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3102e0: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x3102E0u;
    {
        const bool branch_taken_0x3102e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3102E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102E0u;
        // 0x3102e4: 0x26300074  addiu       $s0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102e0) {
            ctx->pc = 0x3103B4u;
            goto label_3103b4;
        }
    }
    ctx->pc = 0x3102E8u;
    // 0x3102e8: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x3102e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x3102ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3102ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3102f0: 0x3445a2e9  ori         $a1, $v0, 0xA2E9
    ctx->pc = 0x3102f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x3102f4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x3102f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3102f8: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x3102f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x3102fc: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x3102fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x310300: 0x0  nop
    ctx->pc = 0x310300u;
    // NOP
    // 0x310304: 0x1810  mfhi        $v1
    ctx->pc = 0x310304u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x310308: 0x922200b8  lbu         $v0, 0xB8($s1)
    ctx->pc = 0x310308u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x31030c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x31030cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x310310: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x310310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x310314: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x310314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x310318: 0xa20018  mult        $zero, $a1, $v0
    ctx->pc = 0x310318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x31031c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x31031cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x310320: 0x0  nop
    ctx->pc = 0x310320u;
    // NOP
    // 0x310324: 0x1010  mfhi        $v0
    ctx->pc = 0x310324u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x310328: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x310328u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x31032c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31032cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x310330: 0x54820039  bnel        $a0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x310330u;
    {
        const bool branch_taken_0x310330 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x310330) {
            ctx->pc = 0x310334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310330u;
            // 0x310334: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310418u;
            goto label_310418;
        }
    }
    ctx->pc = 0x310338u;
    // 0x310338: 0x922300d5  lbu         $v1, 0xD5($s1)
    ctx->pc = 0x310338u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 213)));
    // 0x31033c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x31033cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x310340: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x310340u;
    {
        const bool branch_taken_0x310340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x310340) {
            ctx->pc = 0x3103B4u;
            goto label_3103b4;
        }
    }
    ctx->pc = 0x310348u;
    // 0x310348: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x310348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31034c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x31034Cu;
    {
        const bool branch_taken_0x31034c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31034c) {
            ctx->pc = 0x3103B4u;
            goto label_3103b4;
        }
    }
    ctx->pc = 0x310354u;
    // 0x310354: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x310354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x310358: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x310358u;
    {
        const bool branch_taken_0x310358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x310358) {
            ctx->pc = 0x3103B4u;
            goto label_3103b4;
        }
    }
    ctx->pc = 0x310360u;
    // 0x310360: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x310360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x310364: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x310364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x310368: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x310368u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31036c: 0x24a5f110  addiu       $a1, $a1, -0xEF0
    ctx->pc = 0x31036cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963472));
    // 0x310370: 0x3444000c  ori         $a0, $v0, 0xC
    ctx->pc = 0x310370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x310374: 0x24e72810  addiu       $a3, $a3, 0x2810
    ctx->pc = 0x310374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    // 0x310378: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x310378u;
    SET_GPR_U32(ctx, 31, 0x310380u);
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x310378u, 0x310380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310380u;
label_310380:
    // 0x310380: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x310380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310384: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x310384u;
    SET_GPR_U32(ctx, 31, 0x31038Cu);
    ctx->pc = 0x310388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310384u;
    // 0x310388: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x310384u, 0x31038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31038Cu;
label_31038c:
    // 0x31038c: 0xc0bd748  jal         func_2F5D20
    ctx->pc = 0x31038Cu;
    SET_GPR_U32(ctx, 31, 0x310394u);
    ctx->pc = 0x310390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31038Cu;
    // 0x310390: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5D20u, 0x31038Cu, 0x310394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310394u;
label_310394:
    // 0x310394: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x310394u;
    {
        const bool branch_taken_0x310394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310394) {
            ctx->pc = 0x310398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310394u;
            // 0x310398: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3103CCu;
            goto label_3103cc;
        }
    }
    ctx->pc = 0x31039Cu;
    // 0x31039c: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x31039cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
label_3103a0:
    // 0x3103a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3103a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3103a4: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x3103a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3103a8: 0x8c620314  lw          $v0, 0x314($v1)
    ctx->pc = 0x3103a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 788)));
    // 0x3103ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3103acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3103b0: 0xac620314  sw          $v0, 0x314($v1)
    ctx->pc = 0x3103b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 788), GPR_U32(ctx, 2));
label_3103b4:
    // 0x3103b4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3103B4u;
    SET_GPR_U32(ctx, 31, 0x3103BCu);
    ctx->pc = 0x3103B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3103B4u;
    // 0x3103b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3103B4u, 0x3103BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3103BCu;
label_3103bc:
    // 0x3103bc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x3103BCu;
    {
        const bool branch_taken_0x3103bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3103C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3103BCu;
        // 0x3103c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3103bc) {
            ctx->pc = 0x31049Cu;
            goto label_31049c;
        }
    }
    ctx->pc = 0x3103C4u;
label_3103c4:
    // 0x3103c4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x3103C4u;
    {
        const bool branch_taken_0x3103c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3103C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3103C4u;
        // 0x3103c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3103c4) {
            ctx->pc = 0x31049Cu;
            goto label_31049c;
        }
    }
    ctx->pc = 0x3103CCu;
label_3103cc:
    // 0x3103cc: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x3103ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x3103d0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3103d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3103d4: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x3103d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3103d8: 0x24a500f0  addiu       $a1, $a1, 0xF0
    ctx->pc = 0x3103d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 240));
    // 0x3103dc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3103DCu;
    SET_GPR_U32(ctx, 31, 0x3103E4u);
    ctx->pc = 0x3103E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3103DCu;
    // 0x3103e0: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3103DCu, 0x3103E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3103E4u;
label_3103e4:
    // 0x3103e4: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x3103e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3103e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3103e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3103ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3103ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3103f0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x3103F0u;
    SET_GPR_U32(ctx, 31, 0x3103F8u);
    ctx->pc = 0x3103F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3103F0u;
    // 0x3103f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x3103F0u, 0x3103F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3103F8u;
label_3103f8:
    // 0x3103f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3103f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3103fc: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3103FCu;
    SET_GPR_U32(ctx, 31, 0x310404u);
    ctx->pc = 0x310400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3103FCu;
    // 0x310400: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3103FCu, 0x310404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310404u;
label_310404:
    // 0x310404: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x310404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310408: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x310408u;
    SET_GPR_U32(ctx, 31, 0x310410u);
    ctx->pc = 0x31040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310408u;
    // 0x31040c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x310408u, 0x310410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310410u;
label_310410:
    // 0x310410: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x310410u;
    {
        const bool branch_taken_0x310410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310410u;
        // 0x310414: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310410) {
            ctx->pc = 0x3103A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3103a0;
        }
    }
    ctx->pc = 0x310418u;
label_310418:
    // 0x310418: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x310418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31041c: 0x1462ffe5  bne         $v1, $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x31041Cu;
    {
        const bool branch_taken_0x31041c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31041c) {
            ctx->pc = 0x3103B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3103b4;
        }
    }
    ctx->pc = 0x310424u;
    // 0x310424: 0x922200d5  lbu         $v0, 0xD5($s1)
    ctx->pc = 0x310424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 213)));
    // 0x310428: 0x2442fff7  addiu       $v0, $v0, -0x9
    ctx->pc = 0x310428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967287));
    // 0x31042c: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x31042cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x310430: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x310430u;
    {
        const bool branch_taken_0x310430 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x310430) {
            ctx->pc = 0x310454u;
            goto label_310454;
        }
    }
    ctx->pc = 0x310438u;
    // 0x310438: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x310438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x31043c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31043cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x310440: 0x24632820  addiu       $v1, $v1, 0x2820
    ctx->pc = 0x310440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10272));
    // 0x310444: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x310444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x310448: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x310448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31044c: 0x400008  jr          $v0
    ctx->pc = 0x31044Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3103B4u: goto label_3103b4;
            case 0x310454u: goto label_310454;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31044Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x310454u;
label_310454:
    // 0x310454: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x310454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x310458: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x310458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x31045c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31045cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x310460: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x310460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x310464: 0x3444000a  ori         $a0, $v0, 0xA
    ctx->pc = 0x310464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x310468: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x310468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31046c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31046Cu;
    SET_GPR_U32(ctx, 31, 0x310474u);
    ctx->pc = 0x310470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31046Cu;
    // 0x310470: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31046Cu, 0x310474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310474u;
label_310474:
    // 0x310474: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x310474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310478: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x310478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31047c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x31047Cu;
    SET_GPR_U32(ctx, 31, 0x310484u);
    ctx->pc = 0x310480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31047Cu;
    // 0x310480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x31047Cu, 0x310484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310484u;
label_310484:
    // 0x310484: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x310484u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x310488: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x310488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31048c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x31048Cu;
    SET_GPR_U32(ctx, 31, 0x310494u);
    ctx->pc = 0x310490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31048Cu;
    // 0x310490: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x31048Cu, 0x310494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310494u;
label_310494:
    // 0x310494: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x310494u;
    {
        const bool branch_taken_0x310494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x310494) {
            ctx->pc = 0x3103B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3103b4;
        }
    }
    ctx->pc = 0x31049Cu;
label_31049c:
    // 0x31049c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x31049cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3104a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3104a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3104a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3104a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3104a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3104a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3104ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3104acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3104b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3104B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3104B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104B0u;
        // 0x3104b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3104B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3104B8u;
    // 0x3104b8: 0x0  nop
    ctx->pc = 0x3104b8u;
    // NOP
    // 0x3104bc: 0x0  nop
    ctx->pc = 0x3104bcu;
    // NOP
    ctx->pc = 0x3104c0u;
}
