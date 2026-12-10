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

// Function: sub_0022C470
// Address: 0x22c470 - 0x22c800
void sub_0022C470_0x22c470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C470_0x22c470");
#endif

    switch (ctx->pc) {
        case 0x22c494u: goto label_22c494;
        case 0x22c4a8u: goto label_22c4a8;
        case 0x22c4b0u: goto label_22c4b0;
        case 0x22c4b8u: goto label_22c4b8;
        case 0x22c4ccu: goto label_22c4cc;
        case 0x22c4e0u: goto label_22c4e0;
        case 0x22c4e8u: goto label_22c4e8;
        case 0x22c538u: goto label_22c538;
        case 0x22c540u: goto label_22c540;
        case 0x22c548u: goto label_22c548;
        case 0x22c550u: goto label_22c550;
        case 0x22c564u: goto label_22c564;
        case 0x22c5a0u: goto label_22c5a0;
        case 0x22c638u: goto label_22c638;
        case 0x22c680u: goto label_22c680;
        case 0x22c6a0u: goto label_22c6a0;
        case 0x22c6c0u: goto label_22c6c0;
        case 0x22c6c8u: goto label_22c6c8;
        case 0x22c714u: goto label_22c714;
        case 0x22c7a8u: goto label_22c7a8;
        default: break;
    }

    ctx->pc = 0x22c470u;

    // 0x22c470: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22c470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22c474: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22c474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22c478: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22c47c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22c47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22c480: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22c484: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c488: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22c488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22c48c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C48Cu;
    SET_GPR_U32(ctx, 31, 0x22C494u);
    ctx->pc = 0x22C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C48Cu;
    // 0x22c490: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C48Cu, 0x22C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C494u;
label_22c494:
    // 0x22c494: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c498: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C498u;
    {
        const bool branch_taken_0x22c498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c498) {
            ctx->pc = 0x22C4A8u;
            goto label_22c4a8;
        }
    }
    ctx->pc = 0x22C4A0u;
    // 0x22c4a0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x22C4A0u;
    {
        const bool branch_taken_0x22c4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4A0u;
        // 0x22c4a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c4a0) {
            ctx->pc = 0x22C680u;
            goto label_22c680;
        }
    }
    ctx->pc = 0x22C4A8u;
label_22c4a8:
    // 0x22c4a8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C4A8u;
    SET_GPR_U32(ctx, 31, 0x22C4B0u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C4A8u, 0x22C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4B0u;
label_22c4b0:
    // 0x22c4b0: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C4B0u;
    SET_GPR_U32(ctx, 31, 0x22C4B8u);
    ctx->pc = 0x22C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4B0u;
    // 0x22c4b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C4B0u, 0x22C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4B8u;
label_22c4b8:
    // 0x22c4b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c4bc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C4BCu;
    {
        const bool branch_taken_0x22c4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c4bc) {
            ctx->pc = 0x22C4CCu;
            goto label_22c4cc;
        }
    }
    ctx->pc = 0x22C4C4u;
    // 0x22c4c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22C4C4u;
    {
        const bool branch_taken_0x22c4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4C4u;
        // 0x22c4c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c4c4) {
            ctx->pc = 0x22C4D8u;
            goto label_22c4d8;
        }
    }
    ctx->pc = 0x22C4CCu;
label_22c4cc:
    // 0x22c4cc: 0x52200002  beql        $s1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x22C4CCu;
    {
        const bool branch_taken_0x22c4cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c4cc) {
            ctx->pc = 0x22C4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C4CCu;
            // 0x22c4d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C4D8u;
            goto label_22c4d8;
        }
    }
    ctx->pc = 0x22C4D4u;
    // 0x22c4d4: 0x923116f1  lbu         $s1, 0x16F1($s1)
    ctx->pc = 0x22c4d4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5873)));
label_22c4d8:
    // 0x22c4d8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C4D8u;
    SET_GPR_U32(ctx, 31, 0x22C4E0u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C4D8u, 0x22C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4E0u;
label_22c4e0:
    // 0x22c4e0: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C4E0u;
    SET_GPR_U32(ctx, 31, 0x22C4E8u);
    ctx->pc = 0x22C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4E0u;
    // 0x22c4e4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C4E0u, 0x22C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4E8u;
label_22c4e8:
    // 0x22c4e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c4ec: 0x50430012  beql        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22C4ECu;
    {
        const bool branch_taken_0x22c4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22c4ec) {
            ctx->pc = 0x22C4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C4ECu;
            // 0x22c4f0: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C538u;
            goto label_22c538;
        }
    }
    ctx->pc = 0x22C4F4u;
    // 0x22c4f4: 0x52400010  beql        $s2, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x22C4F4u;
    {
        const bool branch_taken_0x22c4f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c4f4) {
            ctx->pc = 0x22C4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C4F4u;
            // 0x22c4f8: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C538u;
            goto label_22c538;
        }
    }
    ctx->pc = 0x22C4FCu;
    // 0x22c4fc: 0x92421363  lbu         $v0, 0x1363($s2)
    ctx->pc = 0x22c4fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4963)));
    // 0x22c500: 0x323300ff  andi        $s3, $s1, 0xFF
    ctx->pc = 0x22c500u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22c504: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x22c504u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c508: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22C508u;
    {
        const bool branch_taken_0x22c508 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c508) {
            ctx->pc = 0x22C50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C508u;
            // 0x22c50c: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C538u;
            goto label_22c538;
        }
    }
    ctx->pc = 0x22C510u;
    // 0x22c510: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22c510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22c514: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x22c514u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22c518: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22c518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22c51c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c520: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x22c520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x22c524: 0x90424ac1  lbu         $v0, 0x4AC1($v0)
    ctx->pc = 0x22c524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19137)));
    // 0x22c528: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x22c528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c52c: 0x54200004  bnel        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x22C52Cu;
    {
        const bool branch_taken_0x22c52c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c52c) {
            ctx->pc = 0x22C530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C52Cu;
            // 0x22c530: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C540u;
            goto label_22c540;
        }
    }
    ctx->pc = 0x22C534u;
    // 0x22c534: 0x640200ff  daddiu      $v0, $zero, 0xFF
    ctx->pc = 0x22c534u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_22c538:
    // 0x22c538: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x22C538u;
    {
        const bool branch_taken_0x22c538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C538u;
        // 0x22c53c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c538) {
            ctx->pc = 0x22C684u;
            goto label_22c684;
        }
    }
    ctx->pc = 0x22C540u;
label_22c540:
    // 0x22c540: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C540u;
    SET_GPR_U32(ctx, 31, 0x22C548u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C540u, 0x22C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C548u;
label_22c548:
    // 0x22c548: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C548u;
    SET_GPR_U32(ctx, 31, 0x22C550u);
    ctx->pc = 0x22C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C548u;
    // 0x22c54c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C548u, 0x22C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C550u;
label_22c550:
    // 0x22c550: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c554: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C554u;
    {
        const bool branch_taken_0x22c554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c554) {
            ctx->pc = 0x22C564u;
            goto label_22c564;
        }
    }
    ctx->pc = 0x22C55Cu;
    // 0x22c55c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x22C55Cu;
    {
        const bool branch_taken_0x22c55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C55Cu;
        // 0x22c560: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c55c) {
            ctx->pc = 0x22C66Cu;
            goto label_22c66c;
        }
    }
    ctx->pc = 0x22C564u;
label_22c564:
    // 0x22c564: 0x52000041  beql        $s0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x22C564u;
    {
        const bool branch_taken_0x22c564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c564) {
            ctx->pc = 0x22C568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C564u;
            // 0x22c568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C66Cu;
            goto label_22c66c;
        }
    }
    ctx->pc = 0x22C56Cu;
    // 0x22c56c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x22c56cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c570: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x22C570u;
    {
        const bool branch_taken_0x22c570 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c570) {
            ctx->pc = 0x22C668u;
            goto label_22c668;
        }
    }
    ctx->pc = 0x22C578u;
    // 0x22c578: 0x2a610014  slti        $at, $s3, 0x14
    ctx->pc = 0x22c578u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22c57c: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x22C57Cu;
    {
        const bool branch_taken_0x22c57c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c57c) {
            ctx->pc = 0x22C668u;
            goto label_22c668;
        }
    }
    ctx->pc = 0x22C584u;
    // 0x22c584: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x22c584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c588: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x22C588u;
    {
        const bool branch_taken_0x22c588 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C588u;
        // 0x22c58c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c588) {
            ctx->pc = 0x22C668u;
            goto label_22c668;
        }
    }
    ctx->pc = 0x22C590u;
    // 0x22c590: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x22c590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22c594: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x22c594u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x22c598: 0x14200023  bnez        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x22C598u;
    {
        const bool branch_taken_0x22c598 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C598u;
        // 0x22c59c: 0x2662fff8  addiu       $v0, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c598) {
            ctx->pc = 0x22C628u;
            goto label_22c628;
        }
    }
    ctx->pc = 0x22C5A0u;
label_22c5a0:
    // 0x22c5a0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x22c5a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c5a4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x22c5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22c5a8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x22c5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x22c5ac: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x22c5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22c5b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22c5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c5b4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x22c5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22c5b8: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x22c5b8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c5bc: 0x2056821  addu        $t5, $s0, $a1
    ctx->pc = 0x22c5bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x22c5c0: 0x91a54ac1  lbu         $a1, 0x4AC1($t5)
    ctx->pc = 0x22c5c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19137)));
    // 0x22c5c4: 0x91ab4acd  lbu         $t3, 0x4ACD($t5)
    ctx->pc = 0x22c5c4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19149)));
    // 0x22c5c8: 0x91aa4ad9  lbu         $t2, 0x4AD9($t5)
    ctx->pc = 0x22c5c8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19161)));
    // 0x22c5cc: 0x91a94ae5  lbu         $t1, 0x4AE5($t5)
    ctx->pc = 0x22c5ccu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19173)));
    // 0x22c5d0: 0x91a84af1  lbu         $t0, 0x4AF1($t5)
    ctx->pc = 0x22c5d0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19185)));
    // 0x22c5d4: 0x91a74afd  lbu         $a3, 0x4AFD($t5)
    ctx->pc = 0x22c5d4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19197)));
    // 0x22c5d8: 0x2852821  addu        $a1, $s4, $a1
    ctx->pc = 0x22c5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x22c5dc: 0x91a64b09  lbu         $a2, 0x4B09($t5)
    ctx->pc = 0x22c5dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19209)));
    // 0x22c5e0: 0x30ac00ff  andi        $t4, $a1, 0xFF
    ctx->pc = 0x22c5e0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22c5e4: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x22c5e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x22c5e8: 0x91a54b15  lbu         $a1, 0x4B15($t5)
    ctx->pc = 0x22c5e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19221)));
    // 0x22c5ec: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x22c5ecu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x22c5f0: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x22c5f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x22c5f4: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x22c5f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x22c5f8: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x22c5f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x22c5fc: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x22c5fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x22c600: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x22c600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x22c604: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x22c604u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22c608: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x22c608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x22c60c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x22c60cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22c610: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x22c610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x22c614: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x22c614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22c618: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22c618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22c61c: 0x1480ffe0  bnez        $a0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x22C61Cu;
    {
        const bool branch_taken_0x22c61c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C61Cu;
        // 0x22c620: 0x30b400ff  andi        $s4, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c61c) {
            ctx->pc = 0x22C5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c5a0;
        }
    }
    ctx->pc = 0x22C624u;
    // 0x22c624: 0x0  nop
    ctx->pc = 0x22c624u;
    // NOP
label_22c628:
    // 0x22c628: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x22c628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c62c: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x22c62cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c630: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x22C630u;
    {
        const bool branch_taken_0x22c630 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c630) {
            ctx->pc = 0x22C668u;
            goto label_22c668;
        }
    }
    ctx->pc = 0x22C638u;
label_22c638:
    // 0x22c638: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22c638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c63c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22c640: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22c640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c644: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x22c644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22c648: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x22c648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22c64c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x22c64cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22c650: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x22c650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c654: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x22c654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x22c658: 0x90844ac1  lbu         $a0, 0x4AC1($a0)
    ctx->pc = 0x22c658u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19137)));
    // 0x22c65c: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x22c65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x22c660: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x22C660u;
    {
        const bool branch_taken_0x22c660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C660u;
        // 0x22c664: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c660) {
            ctx->pc = 0x22C638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c638;
        }
    }
    ctx->pc = 0x22C668u;
label_22c668:
    // 0x22c668: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22c668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_22c66c:
    // 0x22c66c: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x22c66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x22c670: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22c670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c674: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c678: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x22C678u;
    {
        const bool branch_taken_0x22c678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C678u;
        // 0x22c67c: 0x90420071  lbu         $v0, 0x71($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 113)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c678) {
            ctx->pc = 0x22C538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c538;
        }
    }
    ctx->pc = 0x22C680u;
label_22c680:
    // 0x22c680: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22c680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22c684:
    // 0x22c684: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22c684u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c688: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22c688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c68c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22c68cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c690: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c694: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c698: 0x3e00008  jr          $ra
    ctx->pc = 0x22C698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C698u;
        // 0x22c69c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C6A0u;
label_22c6a0:
    // 0x22c6a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22c6a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22c6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22c6a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22c6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22c6ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c6b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22c6b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c6b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22c6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22c6b8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C6B8u;
    SET_GPR_U32(ctx, 31, 0x22C6C0u);
    ctx->pc = 0x22C6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C6B8u;
    // 0x22c6bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C6B8u, 0x22C6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C6C0u;
label_22c6c0:
    // 0x22c6c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C6C0u;
    SET_GPR_U32(ctx, 31, 0x22C6C8u);
    ctx->pc = 0x22C6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C6C0u;
    // 0x22c6c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C6C0u, 0x22C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C6C8u;
label_22c6c8:
    // 0x22c6c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c6cc: 0x50430043  beql        $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x22C6CCu;
    {
        const bool branch_taken_0x22c6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22c6cc) {
            ctx->pc = 0x22C6D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C6CCu;
            // 0x22c6d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C7DCu;
            goto label_22c7dc;
        }
    }
    ctx->pc = 0x22C6D4u;
    // 0x22c6d4: 0x52000041  beql        $s0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x22C6D4u;
    {
        const bool branch_taken_0x22c6d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c6d4) {
            ctx->pc = 0x22C6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C6D4u;
            // 0x22c6d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C7DCu;
            goto label_22c7dc;
        }
    }
    ctx->pc = 0x22C6DCu;
    // 0x22c6dc: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22c6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22c6e0: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x22c6e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22c6e4: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x22C6E4u;
    {
        const bool branch_taken_0x22c6e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c6e4) {
            ctx->pc = 0x22C7D8u;
            goto label_22c7d8;
        }
    }
    ctx->pc = 0x22C6ECu;
    // 0x22c6ec: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x22c6ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22c6f0: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x22C6F0u;
    {
        const bool branch_taken_0x22c6f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c6f0) {
            ctx->pc = 0x22C7D8u;
            goto label_22c7d8;
        }
    }
    ctx->pc = 0x22C6F8u;
    // 0x22c6f8: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x22c6f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22c6fc: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x22C6FCu;
    {
        const bool branch_taken_0x22c6fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C6FCu;
        // 0x22c700: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c6fc) {
            ctx->pc = 0x22C7D8u;
            goto label_22c7d8;
        }
    }
    ctx->pc = 0x22C704u;
    // 0x22c704: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x22c704u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c708: 0x2ca10009  sltiu       $at, $a1, 0x9
    ctx->pc = 0x22c708u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x22c70c: 0x14200022  bnez        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x22C70Cu;
    {
        const bool branch_taken_0x22c70c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C70Cu;
        // 0x22c710: 0x2462fff8  addiu       $v0, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c70c) {
            ctx->pc = 0x22C798u;
            goto label_22c798;
        }
    }
    ctx->pc = 0x22C714u;
label_22c714:
    // 0x22c714: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x22c714u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22c718: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x22c718u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x22c71c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x22c71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x22c720: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x22c720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x22c724: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22c724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22c728: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x22c728u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x22c72c: 0x82282a  slt         $a1, $a0, $v0
    ctx->pc = 0x22c72cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c730: 0x2067021  addu        $t6, $s0, $a2
    ctx->pc = 0x22c730u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x22c734: 0x91c64ac1  lbu         $a2, 0x4AC1($t6)
    ctx->pc = 0x22c734u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 19137)));
    // 0x22c738: 0x91cc4acd  lbu         $t4, 0x4ACD($t6)
    ctx->pc = 0x22c738u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 19149)));
    // 0x22c73c: 0x91cb4ad9  lbu         $t3, 0x4AD9($t6)
    ctx->pc = 0x22c73cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 19161)));
    // 0x22c740: 0x91ca4ae5  lbu         $t2, 0x4AE5($t6)
    ctx->pc = 0x22c740u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 19173)));
    // 0x22c744: 0x91c94af1  lbu         $t1, 0x4AF1($t6)
    ctx->pc = 0x22c744u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 19185)));
    // 0x22c748: 0x91c84afd  lbu         $t0, 0x4AFD($t6)
    ctx->pc = 0x22c748u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 19197)));
    // 0x22c74c: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x22c74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x22c750: 0x91c74b09  lbu         $a3, 0x4B09($t6)
    ctx->pc = 0x22c750u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 19209)));
    // 0x22c754: 0x30cd00ff  andi        $t5, $a2, 0xFF
    ctx->pc = 0x22c754u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22c758: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x22c758u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x22c75c: 0x91c64b15  lbu         $a2, 0x4B15($t6)
    ctx->pc = 0x22c75cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 19221)));
    // 0x22c760: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x22c760u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x22c764: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x22c764u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x22c768: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x22c768u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x22c76c: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x22c76cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x22c770: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x22c770u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x22c774: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x22c774u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x22c778: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x22c778u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x22c77c: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x22c77cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x22c780: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x22c780u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22c784: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x22c784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x22c788: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x22c788u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22c78c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x22c78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x22c790: 0x14a0ffe0  bnez        $a1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x22C790u;
    {
        const bool branch_taken_0x22c790 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C790u;
        // 0x22c794: 0x30d100ff  andi        $s1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c790) {
            ctx->pc = 0x22C714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c714;
        }
    }
    ctx->pc = 0x22C798u;
label_22c798:
    // 0x22c798: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x22c798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22c79c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x22c79cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22c7a0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x22C7A0u;
    {
        const bool branch_taken_0x22c7a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c7a0) {
            ctx->pc = 0x22C7D8u;
            goto label_22c7d8;
        }
    }
    ctx->pc = 0x22C7A8u;
label_22c7a8:
    // 0x22c7a8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x22c7a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22c7ac: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x22c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22c7b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22c7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c7b4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x22c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22c7b8: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x22c7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x22c7bc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x22c7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22c7c0: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x22c7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22c7c4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x22c7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x22c7c8: 0x90a54ac1  lbu         $a1, 0x4AC1($a1)
    ctx->pc = 0x22c7c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19137)));
    // 0x22c7cc: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x22c7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x22c7d0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x22C7D0u;
    {
        const bool branch_taken_0x22c7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7D0u;
        // 0x22c7d4: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c7d0) {
            ctx->pc = 0x22C7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c7a8;
        }
    }
    ctx->pc = 0x22C7D8u;
label_22c7d8:
    // 0x22c7d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22c7d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22c7dc:
    // 0x22c7dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22c7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c7e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22c7e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c7e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c7e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c7e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x22C7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7ECu;
        // 0x22c7f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C7F4u;
    // 0x22c7f4: 0x0  nop
    ctx->pc = 0x22c7f4u;
    // NOP
    // 0x22c7f8: 0x0  nop
    ctx->pc = 0x22c7f8u;
    // NOP
    // 0x22c7fc: 0x0  nop
    ctx->pc = 0x22c7fcu;
    // NOP
    ctx->pc = 0x22c800u;
}
