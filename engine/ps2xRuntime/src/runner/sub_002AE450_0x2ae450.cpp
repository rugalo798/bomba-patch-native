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

// Function: sub_002AE450
// Address: 0x2ae450 - 0x2ae5e0
void sub_002AE450_0x2ae450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE450_0x2ae450");
#endif

    switch (ctx->pc) {
        case 0x2ae46cu: goto label_2ae46c;
        case 0x2ae47cu: goto label_2ae47c;
        case 0x2ae488u: goto label_2ae488;
        case 0x2ae490u: goto label_2ae490;
        case 0x2ae498u: goto label_2ae498;
        case 0x2ae4acu: goto label_2ae4ac;
        case 0x2ae4b4u: goto label_2ae4b4;
        case 0x2ae4c4u: goto label_2ae4c4;
        case 0x2ae4ccu: goto label_2ae4cc;
        case 0x2ae4d4u: goto label_2ae4d4;
        case 0x2ae4e8u: goto label_2ae4e8;
        case 0x2ae51cu: goto label_2ae51c;
        case 0x2ae52cu: goto label_2ae52c;
        case 0x2ae534u: goto label_2ae534;
        case 0x2ae53cu: goto label_2ae53c;
        case 0x2ae550u: goto label_2ae550;
        case 0x2ae58cu: goto label_2ae58c;
        case 0x2ae59cu: goto label_2ae59c;
        case 0x2ae5a4u: goto label_2ae5a4;
        case 0x2ae5acu: goto label_2ae5ac;
        case 0x2ae5c0u: goto label_2ae5c0;
        default: break;
    }

    ctx->pc = 0x2ae450u;

    // 0x2ae450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae454: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae45c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae460: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ae460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae464: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE464u;
    SET_GPR_U32(ctx, 31, 0x2AE46Cu);
    ctx->pc = 0x2AE468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE464u;
    // 0x2ae468: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE464u, 0x2AE46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE46Cu;
label_2ae46c:
    // 0x2ae46c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae470: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2ae470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2ae474: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AE474u;
    {
        const bool branch_taken_0x2ae474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae474) {
            ctx->pc = 0x2AE478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE474u;
            // 0x2ae478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE490u;
            goto label_2ae490;
        }
    }
    ctx->pc = 0x2AE47Cu;
label_2ae47c:
    // 0x2ae47c: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x2ae47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2ae480: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2AE480u;
    {
        const bool branch_taken_0x2ae480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae480) {
            ctx->pc = 0x2AE484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE480u;
            // 0x2ae484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE4ACu;
            goto label_2ae4ac;
        }
    }
    ctx->pc = 0x2AE488u;
label_2ae488:
    // 0x2ae488: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2AE488u;
    {
        const bool branch_taken_0x2ae488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE488u;
        // 0x2ae48c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae488) {
            ctx->pc = 0x2AE4E8u;
            goto label_2ae4e8;
        }
    }
    ctx->pc = 0x2AE490u;
label_2ae490:
    // 0x2ae490: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE490u;
    SET_GPR_U32(ctx, 31, 0x2AE498u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE490u, 0x2AE498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE498u;
label_2ae498:
    // 0x2ae498: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2ae498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2ae49c: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2ae49cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae4a0: 0x438826  xor         $s1, $v0, $v1
    ctx->pc = 0x2ae4a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae4a4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2AE4A4u;
    {
        const bool branch_taken_0x2ae4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE4A4u;
        // 0x2ae4a8: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae4a4) {
            ctx->pc = 0x2AE47Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae47c;
        }
    }
    ctx->pc = 0x2AE4ACu;
label_2ae4ac:
    // 0x2ae4ac: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE4ACu;
    SET_GPR_U32(ctx, 31, 0x2AE4B4u);
    ctx->pc = 0x2AE4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE4ACu;
    // 0x2ae4b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE4ACu, 0x2AE4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE4B4u;
label_2ae4b4:
    // 0x2ae4b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae4b8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2ae4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2ae4bc: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE4BCu;
    {
        const bool branch_taken_0x2ae4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae4bc) {
            ctx->pc = 0x2AE4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE4BCu;
            // 0x2ae4c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE4CCu;
            goto label_2ae4cc;
        }
    }
    ctx->pc = 0x2AE4C4u;
label_2ae4c4:
    // 0x2ae4c4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2AE4C4u;
    {
        const bool branch_taken_0x2ae4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE4C4u;
        // 0x2ae4c8: 0x11102b  sltu        $v0, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae4c4) {
            ctx->pc = 0x2AE488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae488;
        }
    }
    ctx->pc = 0x2AE4CCu;
label_2ae4cc:
    // 0x2ae4cc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE4CCu;
    SET_GPR_U32(ctx, 31, 0x2AE4D4u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE4CCu, 0x2AE4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE4D4u;
label_2ae4d4:
    // 0x2ae4d4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2ae4d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2ae4d8: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2ae4d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae4dc: 0x438826  xor         $s1, $v0, $v1
    ctx->pc = 0x2ae4dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae4e0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AE4E0u;
    {
        const bool branch_taken_0x2ae4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE4E0u;
        // 0x2ae4e4: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae4e0) {
            ctx->pc = 0x2AE4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae4c4;
        }
    }
    ctx->pc = 0x2AE4E8u;
label_2ae4e8:
    // 0x2ae4e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae4ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE4F0u;
        // 0x2ae4f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE4F8u;
    // 0x2ae4f8: 0x0  nop
    ctx->pc = 0x2ae4f8u;
    // NOP
    // 0x2ae4fc: 0x0  nop
    ctx->pc = 0x2ae4fcu;
    // NOP
    // 0x2ae500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae504: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae50c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae510: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae514: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE514u;
    SET_GPR_U32(ctx, 31, 0x2AE51Cu);
    ctx->pc = 0x2AE518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE514u;
    // 0x2ae518: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE514u, 0x2AE51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE51Cu;
label_2ae51c:
    // 0x2ae51c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae520: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2ae520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2ae524: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE524u;
    {
        const bool branch_taken_0x2ae524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae524) {
            ctx->pc = 0x2AE528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE524u;
            // 0x2ae528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE534u;
            goto label_2ae534;
        }
    }
    ctx->pc = 0x2AE52Cu;
label_2ae52c:
    // 0x2ae52c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE52Cu;
    {
        const bool branch_taken_0x2ae52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE52Cu;
        // 0x2ae530: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae52c) {
            ctx->pc = 0x2AE550u;
            goto label_2ae550;
        }
    }
    ctx->pc = 0x2AE534u;
label_2ae534:
    // 0x2ae534: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE534u;
    SET_GPR_U32(ctx, 31, 0x2AE53Cu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE534u, 0x2AE53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE53Cu;
label_2ae53c:
    // 0x2ae53c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2ae53cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2ae540: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2ae540u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae544: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ae544u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae548: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AE548u;
    {
        const bool branch_taken_0x2ae548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE548u;
        // 0x2ae54c: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae548) {
            ctx->pc = 0x2AE52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae52c;
        }
    }
    ctx->pc = 0x2AE550u;
label_2ae550:
    // 0x2ae550: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae554: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae558: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae55c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE55Cu;
        // 0x2ae560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE564u;
    // 0x2ae564: 0x0  nop
    ctx->pc = 0x2ae564u;
    // NOP
    // 0x2ae568: 0x0  nop
    ctx->pc = 0x2ae568u;
    // NOP
    // 0x2ae56c: 0x0  nop
    ctx->pc = 0x2ae56cu;
    // NOP
    // 0x2ae570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae574: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae57c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae580: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae584: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE584u;
    SET_GPR_U32(ctx, 31, 0x2AE58Cu);
    ctx->pc = 0x2AE588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE584u;
    // 0x2ae588: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE584u, 0x2AE58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE58Cu;
label_2ae58c:
    // 0x2ae58c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae590: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2ae590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2ae594: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE594u;
    {
        const bool branch_taken_0x2ae594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae594) {
            ctx->pc = 0x2AE598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE594u;
            // 0x2ae598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE5A4u;
            goto label_2ae5a4;
        }
    }
    ctx->pc = 0x2AE59Cu;
label_2ae59c:
    // 0x2ae59c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE59Cu;
    {
        const bool branch_taken_0x2ae59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE59Cu;
        // 0x2ae5a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae59c) {
            ctx->pc = 0x2AE5C0u;
            goto label_2ae5c0;
        }
    }
    ctx->pc = 0x2AE5A4u;
label_2ae5a4:
    // 0x2ae5a4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE5A4u;
    SET_GPR_U32(ctx, 31, 0x2AE5ACu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE5A4u, 0x2AE5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE5ACu;
label_2ae5ac:
    // 0x2ae5ac: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2ae5acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2ae5b0: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2ae5b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae5b4: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ae5b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae5b8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AE5B8u;
    {
        const bool branch_taken_0x2ae5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE5B8u;
        // 0x2ae5bc: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae5b8) {
            ctx->pc = 0x2AE59Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae59c;
        }
    }
    ctx->pc = 0x2AE5C0u;
label_2ae5c0:
    // 0x2ae5c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae5c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae5c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae5c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae5c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae5c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE5CCu;
        // 0x2ae5d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE5D4u;
    // 0x2ae5d4: 0x0  nop
    ctx->pc = 0x2ae5d4u;
    // NOP
    // 0x2ae5d8: 0x0  nop
    ctx->pc = 0x2ae5d8u;
    // NOP
    // 0x2ae5dc: 0x0  nop
    ctx->pc = 0x2ae5dcu;
    // NOP
    ctx->pc = 0x2ae5e0u;
}
