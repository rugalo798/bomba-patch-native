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

// Function: entry_10a4b8
// Address: 0x10a4b8 - 0x10a5f8
void entry_10a4b8_0x10a5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10a4b8_0x10a5f8");
#endif

    switch (ctx->pc) {
        case 0x10a4dcu: goto label_10a4dc;
        case 0x10a4f4u: goto label_10a4f4;
        case 0x10a4fcu: goto label_10a4fc;
        case 0x10a50cu: goto label_10a50c;
        case 0x10a518u: goto label_10a518;
        case 0x10a520u: goto label_10a520;
        case 0x10a530u: goto label_10a530;
        case 0x10a538u: goto label_10a538;
        case 0x10a570u: goto label_10a570;
        case 0x10a578u: goto label_10a578;
        case 0x10a5b8u: goto label_10a5b8;
        case 0x10a5c8u: goto label_10a5c8;
        case 0x10a5d0u: goto label_10a5d0;
        case 0x10a5dcu: goto label_10a5dc;
        default: break;
    }

    ctx->pc = 0x10a4b8u;

    // 0x10a4b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10a4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10a4bc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10a4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10a4c0: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10a4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10a4c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a4c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10a4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10a4cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10a4ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a4d0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x10a4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x10a4d4: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10A4D4u;
    SET_GPR_U32(ctx, 31, 0x10A4DCu);
    ctx->pc = 0x10A4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A4D4u;
    // 0x10a4d8: 0x240400fe  addiu       $a0, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10A4D4u, 0x10A4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A4DCu;
label_10a4dc:
    // 0x10a4dc: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10a4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10a4e0: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10a4e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A4E4u;
    {
        const bool branch_taken_0x10a4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a4e4) {
            ctx->pc = 0x10A4F4u;
            goto label_10a4f4;
        }
    }
    ctx->pc = 0x10A4ECu;
    // 0x10a4ec: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10A4ECu;
    SET_GPR_U32(ctx, 31, 0x10A4F4u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10A4ECu, 0x10A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A4F4u;
label_10a4f4:
    // 0x10a4f4: 0xc0428fc  jal         func_10A3F0
    ctx->pc = 0x10A4F4u;
    SET_GPR_U32(ctx, 31, 0x10A4FCu);
    ctx->pc = 0x10A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A3F0u, 0x10A4F4u, 0x10A4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A4FCu;
label_10a4fc:
    // 0x10a4fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10A4FCu;
    {
        const bool branch_taken_0x10a4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a4fc) {
            ctx->pc = 0x10A518u;
            goto label_10a518;
        }
    }
    ctx->pc = 0x10A504u;
    // 0x10a504: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A504u;
    SET_GPR_U32(ctx, 31, 0x10A50Cu);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A504u, 0x10A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A50Cu;
label_10a50c:
    // 0x10a50c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10a510: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x10A510u;
    {
        const bool branch_taken_0x10a510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A510u;
        // 0x10a514: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a510) {
            ctx->pc = 0x10A5E0u;
            goto label_10a5e0;
        }
    }
    ctx->pc = 0x10A518u;
label_10a518:
    // 0x10a518: 0xc042692  jal         func_109A48
    ctx->pc = 0x10A518u;
    SET_GPR_U32(ctx, 31, 0x10A520u);
    ctx->pc = 0x109A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A48u, 0x10A518u, 0x10A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A520u;
label_10a520:
    // 0x10a520: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A520u;
    {
        const bool branch_taken_0x10a520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A520u;
        // 0x10a524: 0x32023fff  andi        $v0, $s0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a520) {
            ctx->pc = 0x10A538u;
            goto label_10a538;
        }
    }
    ctx->pc = 0x10A528u;
    // 0x10a528: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A528u;
    SET_GPR_U32(ctx, 31, 0x10A530u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A528u, 0x10A530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A530u;
label_10a530:
    // 0x10a530: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x10A530u;
    {
        const bool branch_taken_0x10a530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A530u;
        // 0x10a534: 0x2402fff0  addiu       $v0, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a530) {
            ctx->pc = 0x10A5E0u;
            goto label_10a5e0;
        }
    }
    ctx->pc = 0x10A538u;
label_10a538:
    // 0x10a538: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10A538u;
    {
        const bool branch_taken_0x10a538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a538) {
            ctx->pc = 0x10A568u;
            goto label_10a568;
        }
    }
    ctx->pc = 0x10A540u;
    // 0x10a540: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10A540u;
    {
        const bool branch_taken_0x10a540 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A540u;
        // 0x10a544: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a540) {
            ctx->pc = 0x10A568u;
            goto label_10a568;
        }
    }
    ctx->pc = 0x10A548u;
    // 0x10a548: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10a548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10a54c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x10a54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x10a550: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A550u;
    {
        const bool branch_taken_0x10a550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a550) {
            ctx->pc = 0x10A568u;
            goto label_10a568;
        }
    }
    ctx->pc = 0x10A558u;
    // 0x10a558: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A558u;
    {
        const bool branch_taken_0x10a558 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A558u;
        // 0x10a55c: 0x2e220021  sltiu       $v0, $s1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a558) {
            ctx->pc = 0x10A568u;
            goto label_10a568;
        }
    }
    ctx->pc = 0x10A560u;
    // 0x10a560: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A560u;
    {
        const bool branch_taken_0x10a560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A560u;
        // 0x10a564: 0x3c03003d  lui         $v1, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a560) {
            ctx->pc = 0x10A578u;
            goto label_10a578;
        }
    }
    ctx->pc = 0x10A568u;
label_10a568:
    // 0x10a568: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A568u;
    SET_GPR_U32(ctx, 31, 0x10A570u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A568u, 0x10A570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A570u;
label_10a570:
    // 0x10a570: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x10A570u;
    {
        const bool branch_taken_0x10a570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A570u;
        // 0x10a574: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a570) {
            ctx->pc = 0x10A5E0u;
            goto label_10a5e0;
        }
    }
    ctx->pc = 0x10A578u;
label_10a578:
    // 0x10a578: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10a578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10a57c: 0x2467d800  addiu       $a3, $v1, -0x2800
    ctx->pc = 0x10a57cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957056));
    // 0x10a580: 0xac70d800  sw          $s0, -0x2800($v1)
    ctx->pc = 0x10a580u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294957056), GPR_U32(ctx, 16));
    // 0x10a584: 0xacf10004  sw          $s1, 0x4($a3)
    ctx->pc = 0x10a584u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 17));
    // 0x10a588: 0x2452e440  addiu       $s2, $v0, -0x1BC0
    ctx->pc = 0x10a588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960192));
    // 0x10a58c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10a58cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10a590: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10a590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10a594: 0x2484ef00  addiu       $a0, $a0, -0x1100
    ctx->pc = 0x10a594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962944));
    // 0x10a598: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10a598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10a59c: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x10a59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x10a5a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10a5a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a5a4: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x10a5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10a5a8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x10a5a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a5ac: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10a5acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10a5b0: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10A5B0u;
    SET_GPR_U32(ctx, 31, 0x10A5B8u);
    ctx->pc = 0x10A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A5B0u;
    // 0x10a5b4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10A5B0u, 0x10A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A5B8u;
label_10a5b8:
    // 0x10a5b8: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A5B8u;
    {
        const bool branch_taken_0x10a5b8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A5B8u;
        // 0x10a5bc: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a5b8) {
            ctx->pc = 0x10A5D0u;
            goto label_10a5d0;
        }
    }
    ctx->pc = 0x10A5C0u;
    // 0x10a5c0: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A5C0u;
    SET_GPR_U32(ctx, 31, 0x10A5C8u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A5C0u, 0x10A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A5C8u;
label_10a5c8:
    // 0x10a5c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x10A5C8u;
    {
        const bool branch_taken_0x10a5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A5C8u;
        // 0x10a5cc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a5c8) {
            ctx->pc = 0x10A5E0u;
            goto label_10a5e0;
        }
    }
    ctx->pc = 0x10A5D0u;
label_10a5d0:
    // 0x10a5d0: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x10a5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x10a5d4: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A5D4u;
    SET_GPR_U32(ctx, 31, 0x10A5DCu);
    ctx->pc = 0x10A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A5D4u;
    // 0x10a5d8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10A5D4u, 0x10A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A5DCu;
label_10a5dc:
    // 0x10a5dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10a5dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10a5e0:
    // 0x10a5e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10a5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10a5e4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10a5e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10a5e8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10a5e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10a5ec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10a5ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x10A5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A5F0u;
        // 0x10a5f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A5F8u;
}
