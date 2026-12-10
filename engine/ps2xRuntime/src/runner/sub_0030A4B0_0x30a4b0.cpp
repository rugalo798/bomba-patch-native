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

// Function: sub_0030A4B0
// Address: 0x30a4b0 - 0x30a5d0
void sub_0030A4B0_0x30a4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A4B0_0x30a4b0");
#endif

    switch (ctx->pc) {
        case 0x30a4d4u: goto label_30a4d4;
        case 0x30a4dcu: goto label_30a4dc;
        case 0x30a4e4u: goto label_30a4e4;
        case 0x30a548u: goto label_30a548;
        case 0x30a558u: goto label_30a558;
        case 0x30a568u: goto label_30a568;
        case 0x30a578u: goto label_30a578;
        case 0x30a57cu: goto label_30a57c;
        case 0x30a584u: goto label_30a584;
        case 0x30a58cu: goto label_30a58c;
        case 0x30a598u: goto label_30a598;
        case 0x30a5a4u: goto label_30a5a4;
        case 0x30a5b0u: goto label_30a5b0;
        case 0x30a5b8u: goto label_30a5b8;
        default: break;
    }

    ctx->pc = 0x30a4b0u;

    // 0x30a4b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30a4b4: 0x50c20009  beql        $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30A4B4u;
    {
        const bool branch_taken_0x30a4b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a4b4) {
            ctx->pc = 0x30A4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A4B4u;
            // 0x30a4b8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A4DCu;
            goto label_30a4dc;
        }
    }
    ctx->pc = 0x30A4BCu;
    // 0x30a4bc: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x30a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a4c0: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x30a4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x30a4c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30a4c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x30a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x30a4cc: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x30a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x30a4d0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x30a4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_30a4d4:
    // 0x30a4d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x30A4D4u;
    {
        const bool branch_taken_0x30a4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A4D4u;
        // 0x30a4d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a4d4) {
            ctx->pc = 0x30A4E4u;
            goto label_30a4e4;
        }
    }
    ctx->pc = 0x30A4DCu;
label_30a4dc:
    // 0x30a4dc: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x30A4DCu;
    {
        const bool branch_taken_0x30a4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A4DCu;
        // 0x30a4e0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a4dc) {
            ctx->pc = 0x30A4D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a4d4;
        }
    }
    ctx->pc = 0x30A4E4u;
label_30a4e4:
    // 0x30a4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x30A4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A4ECu;
    // 0x30a4ec: 0x0  nop
    ctx->pc = 0x30a4ecu;
    // NOP
    // 0x30a4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30a4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x30a4f4: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x30a4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x30a4f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30a4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30a4fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30a4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30a500: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30a500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30a504: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30a504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30a508: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x30a508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a50c: 0x8f8383b0  lw          $v1, -0x7C50($gp)
    ctx->pc = 0x30a50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x30a510: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x30A510u;
    {
        const bool branch_taken_0x30a510 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x30A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A510u;
        // 0x30a514: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a510) {
            ctx->pc = 0x30A524u;
            goto label_30a524;
        }
    }
    ctx->pc = 0x30A518u;
    // 0x30a518: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30A518u;
    {
        const bool branch_taken_0x30a518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a518) {
            ctx->pc = 0x30A524u;
            goto label_30a524;
        }
    }
    ctx->pc = 0x30A520u;
    // 0x30a520: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x30a520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_30a524:
    // 0x30a524: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30a524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30a528: 0x9052002c  lbu         $s2, 0x2C($v0)
    ctx->pc = 0x30a528u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x30a52c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x30a52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x30a530: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x30a530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30a534: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x30A534u;
    {
        const bool branch_taken_0x30a534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a534) {
            ctx->pc = 0x30A538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A534u;
            // 0x30a538: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A584u;
            goto label_30a584;
        }
    }
    ctx->pc = 0x30A53Cu;
    // 0x30a53c: 0x92240028  lbu         $a0, 0x28($s1)
    ctx->pc = 0x30a53cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x30a540: 0xc08b464  jal         func_22D190
    ctx->pc = 0x30A540u;
    SET_GPR_U32(ctx, 31, 0x30A548u);
    ctx->pc = 0x30A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A540u;
    // 0x30a544: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D190u, 0x30A540u, 0x30A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A548u;
label_30a548:
    // 0x30a548: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x30a548u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x30a54c: 0x92240028  lbu         $a0, 0x28($s1)
    ctx->pc = 0x30a54cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x30a550: 0xc08b3d4  jal         func_22CF50
    ctx->pc = 0x30A550u;
    SET_GPR_U32(ctx, 31, 0x30A558u);
    ctx->pc = 0x30A554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A550u;
    // 0x30a554: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CF50u, 0x30A550u, 0x30A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A558u;
label_30a558:
    // 0x30a558: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x30a558u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x30a55c: 0x92240028  lbu         $a0, 0x28($s1)
    ctx->pc = 0x30a55cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x30a560: 0xc08b41c  jal         func_22D070
    ctx->pc = 0x30A560u;
    SET_GPR_U32(ctx, 31, 0x30A568u);
    ctx->pc = 0x30A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A560u;
    // 0x30a564: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D070u, 0x30A560u, 0x30A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A568u;
label_30a568:
    // 0x30a568: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x30a568u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x30a56c: 0x92240028  lbu         $a0, 0x28($s1)
    ctx->pc = 0x30a56cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x30a570: 0xc08b2fc  jal         func_22CBF0
    ctx->pc = 0x30A570u;
    SET_GPR_U32(ctx, 31, 0x30A578u);
    ctx->pc = 0x30A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A570u;
    // 0x30a574: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CBF0u, 0x30A570u, 0x30A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A578u;
label_30a578:
    // 0x30a578: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x30a578u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_30a57c:
    // 0x30a57c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x30A57Cu;
    {
        const bool branch_taken_0x30a57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A57Cu;
        // 0x30a580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a57c) {
            ctx->pc = 0x30A5B8u;
            goto label_30a5b8;
        }
    }
    ctx->pc = 0x30A584u;
label_30a584:
    // 0x30a584: 0xc08b490  jal         func_22D240
    ctx->pc = 0x30A584u;
    SET_GPR_U32(ctx, 31, 0x30A58Cu);
    ctx->pc = 0x22D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D240u, 0x30A584u, 0x30A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A58Cu;
label_30a58c:
    // 0x30a58c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x30a58cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x30a590: 0xc08b400  jal         func_22D000
    ctx->pc = 0x30A590u;
    SET_GPR_U32(ctx, 31, 0x30A598u);
    ctx->pc = 0x30A594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A590u;
    // 0x30a594: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D000u, 0x30A590u, 0x30A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A598u;
label_30a598:
    // 0x30a598: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x30a598u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x30a59c: 0xc08b448  jal         func_22D120
    ctx->pc = 0x30A59Cu;
    SET_GPR_U32(ctx, 31, 0x30A5A4u);
    ctx->pc = 0x30A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A59Cu;
    // 0x30a5a0: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D120u, 0x30A59Cu, 0x30A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A5A4u;
label_30a5a4:
    // 0x30a5a4: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x30a5a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x30a5a8: 0xc08b328  jal         func_22CCA0
    ctx->pc = 0x30A5A8u;
    SET_GPR_U32(ctx, 31, 0x30A5B0u);
    ctx->pc = 0x30A5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A5A8u;
    // 0x30a5ac: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CCA0u, 0x30A5A8u, 0x30A5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A5B0u;
label_30a5b0:
    // 0x30a5b0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30A5B0u;
    {
        const bool branch_taken_0x30a5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A5B0u;
        // 0x30a5b4: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a5b0) {
            ctx->pc = 0x30A57Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a57c;
        }
    }
    ctx->pc = 0x30A5B8u;
label_30a5b8:
    // 0x30a5b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30a5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30a5bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30a5bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30a5c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30a5c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30a5c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30a5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30a5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x30A5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A5C8u;
        // 0x30a5cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A5D0u;
}
