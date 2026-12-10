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

// Function: sub_002B2500
// Address: 0x2b2500 - 0x2b2690
void sub_002B2500_0x2b2500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2500_0x2b2500");
#endif

    switch (ctx->pc) {
        case 0x2b252cu: goto label_2b252c;
        case 0x2b254cu: goto label_2b254c;
        case 0x2b2558u: goto label_2b2558;
        case 0x2b2570u: goto label_2b2570;
        case 0x2b258cu: goto label_2b258c;
        case 0x2b259cu: goto label_2b259c;
        case 0x2b25acu: goto label_2b25ac;
        case 0x2b25bcu: goto label_2b25bc;
        case 0x2b25c4u: goto label_2b25c4;
        case 0x2b25ccu: goto label_2b25cc;
        case 0x2b25d4u: goto label_2b25d4;
        case 0x2b25dcu: goto label_2b25dc;
        case 0x2b25e4u: goto label_2b25e4;
        case 0x2b25fcu: goto label_2b25fc;
        case 0x2b2658u: goto label_2b2658;
        case 0x2b2670u: goto label_2b2670;
        default: break;
    }

    ctx->pc = 0x2b2500u;

    // 0x2b2500: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b2500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b2504: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b2504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b2508: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b2508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b250c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b250cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b2510: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b2510u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2514: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b2514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b2518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b2518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b251c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b251cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b2520: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b2520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2524: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B2524u;
    SET_GPR_U32(ctx, 31, 0x2B252Cu);
    ctx->pc = 0x2B2528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2524u;
    // 0x2b2528: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2524u, 0x2B252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B252Cu;
label_2b252c:
    // 0x2b252c: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2B252Cu;
    {
        const bool branch_taken_0x2b252c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B252Cu;
        // 0x2b2530: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b252c) {
            ctx->pc = 0x2B25C4u;
            goto label_2b25c4;
        }
    }
    ctx->pc = 0x2B2534u;
    // 0x2b2534: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x2b2534u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b2538: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B2538u;
    {
        const bool branch_taken_0x2b2538 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2538) {
            ctx->pc = 0x2B25C4u;
            goto label_2b25c4;
        }
    }
    ctx->pc = 0x2B2540u;
    // 0x2b2540: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x2b2540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2b2544: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2B2544u;
    {
        const bool branch_taken_0x2b2544 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2544u;
        // 0x2b2548: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2544) {
            ctx->pc = 0x2B2580u;
            goto label_2b2580;
        }
    }
    ctx->pc = 0x2B254Cu;
label_2b254c:
    // 0x2b254c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b254cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2550: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B2550u;
    SET_GPR_U32(ctx, 31, 0x2B2558u);
    ctx->pc = 0x2B2554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2550u;
    // 0x2b2554: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B2550u, 0x2B2558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2558u;
label_2b2558:
    // 0x2b2558: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b2558u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b255c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b255cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2560: 0x56620003  bnel        $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2560u;
    {
        const bool branch_taken_0x2b2560 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2560) {
            ctx->pc = 0x2B2564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2560u;
            // 0x2b2564: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2570u;
            goto label_2b2570;
        }
    }
    ctx->pc = 0x2B2568u;
    // 0x2b2568: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2B2568u;
    {
        const bool branch_taken_0x2b2568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2568u;
        // 0x2b256c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2568) {
            ctx->pc = 0x2B2670u;
            goto label_2b2670;
        }
    }
    ctx->pc = 0x2B2570u;
label_2b2570:
    // 0x2b2570: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x2b2570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2b2574: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B2574u;
    {
        const bool branch_taken_0x2b2574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2574) {
            ctx->pc = 0x2B254Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b254c;
        }
    }
    ctx->pc = 0x2B257Cu;
    // 0x2b257c: 0x0  nop
    ctx->pc = 0x2b257cu;
    // NOP
label_2b2580:
    // 0x2b2580: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b2580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2584: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B2584u;
    SET_GPR_U32(ctx, 31, 0x2B258Cu);
    ctx->pc = 0x2B2588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2584u;
    // 0x2b2588: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B2584u, 0x2B258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B258Cu;
label_2b258c:
    // 0x2b258c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b258cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2590: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2594: 0x1242000d  beq         $s2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B2594u;
    {
        const bool branch_taken_0x2b2594 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2594) {
            ctx->pc = 0x2B25CCu;
            goto label_2b25cc;
        }
    }
    ctx->pc = 0x2B259Cu;
label_2b259c:
    // 0x2b259c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b259cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b25a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b25a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b25a4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2B25A4u;
    SET_GPR_U32(ctx, 31, 0x2B25ACu);
    ctx->pc = 0x2B25A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B25A4u;
    // 0x2b25a8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2B25A4u, 0x2B25ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B25ACu;
label_2b25ac:
    // 0x2b25ac: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x2b25acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2b25b0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2B25B0u;
    {
        const bool branch_taken_0x2b25b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b25b0) {
            ctx->pc = 0x2B25B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B25B0u;
            // 0x2b25b4: 0x329100ff  andi        $s1, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B25DCu;
            goto label_2b25dc;
        }
    }
    ctx->pc = 0x2B25B8u;
    // 0x2b25b8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2b25b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2b25bc:
    // 0x2b25bc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2B25BCu;
    {
        const bool branch_taken_0x2b25bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B25BCu;
        // 0x2b25c0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b25bc) {
            ctx->pc = 0x2B2670u;
            goto label_2b2670;
        }
    }
    ctx->pc = 0x2B25C4u;
label_2b25c4:
    // 0x2b25c4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2B25C4u;
    {
        const bool branch_taken_0x2b25c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B25C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B25C4u;
        // 0x2b25c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b25c4) {
            ctx->pc = 0x2B2670u;
            goto label_2b2670;
        }
    }
    ctx->pc = 0x2B25CCu;
label_2b25cc:
    // 0x2b25cc: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B25CCu;
    SET_GPR_U32(ctx, 31, 0x2B25D4u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B25CCu, 0x2B25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B25D4u;
label_2b25d4:
    // 0x2b25d4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2B25D4u;
    {
        const bool branch_taken_0x2b25d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B25D4u;
        // 0x2b25d8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b25d4) {
            ctx->pc = 0x2B259Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b259c;
        }
    }
    ctx->pc = 0x2B25DCu;
label_2b25dc:
    // 0x2b25dc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B25DCu;
    SET_GPR_U32(ctx, 31, 0x2B25E4u);
    ctx->pc = 0x2B25E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B25DCu;
    // 0x2b25e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B25DCu, 0x2B25E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B25E4u;
label_2b25e4:
    // 0x2b25e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b25e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b25e8: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2b25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2b25ec: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2B25ECu;
    {
        const bool branch_taken_0x2b25ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b25ec) {
            ctx->pc = 0x2B2650u;
            goto label_2b2650;
        }
    }
    ctx->pc = 0x2B25F4u;
    // 0x2b25f4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B25F4u;
    SET_GPR_U32(ctx, 31, 0x2B25FCu);
    ctx->pc = 0x2B25F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B25F4u;
    // 0x2b25f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B25F4u, 0x2B25FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B25FCu;
label_2b25fc:
    // 0x2b25fc: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2b25fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2b2600: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2b2600u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b2604: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b2604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b2608: 0x16230011  bne         $s1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B2608u;
    {
        const bool branch_taken_0x2b2608 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b2608) {
            ctx->pc = 0x2B2650u;
            goto label_2b2650;
        }
    }
    ctx->pc = 0x2B2610u;
    // 0x2b2610: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x2b2610u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b2614: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b2614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2618: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2B2618u;
    {
        const bool branch_taken_0x2b2618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b2618) {
            ctx->pc = 0x2B2650u;
            goto label_2b2650;
        }
    }
    ctx->pc = 0x2B2620u;
    // 0x2b2620: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2b2620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2b2624: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x2b2624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x2b2628: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2b2628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2b262c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b262cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b2630: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2b2630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2b2634: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2b2634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2b2638: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x2b2638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b263c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2b263cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b2640: 0xa043000b  sb          $v1, 0xB($v0)
    ctx->pc = 0x2b2640u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b2644: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2b2644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2b2648: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b2648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b264c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x2b264cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_2b2650:
    // 0x2b2650: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B2650u;
    SET_GPR_U32(ctx, 31, 0x2B2658u);
    ctx->pc = 0x2B2654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2650u;
    // 0x2b2654: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B2650u, 0x2B2658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2658u;
label_2b2658:
    // 0x2b2658: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b2658u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b265c: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x2b265cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2b2660: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2B2660u;
    {
        const bool branch_taken_0x2b2660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2660) {
            ctx->pc = 0x2B25DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b25dc;
        }
    }
    ctx->pc = 0x2B2668u;
    // 0x2b2668: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2B2668u;
    {
        const bool branch_taken_0x2b2668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2668u;
        // 0x2b266c: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2668) {
            ctx->pc = 0x2B25BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b25bc;
        }
    }
    ctx->pc = 0x2B2670u;
label_2b2670:
    // 0x2b2670: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b2670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b2674: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b2674u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2678: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b2678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b267c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b267cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2680: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b2680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2684: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b2684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2688: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2688u;
        // 0x2b268c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2690u;
}
