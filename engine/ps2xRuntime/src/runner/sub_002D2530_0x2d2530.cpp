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

// Function: sub_002D2530
// Address: 0x2d2530 - 0x2d2720
void sub_002D2530_0x2d2530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2530_0x2d2530");
#endif

    switch (ctx->pc) {
        case 0x2d25a0u: goto label_2d25a0;
        case 0x2d25b0u: goto label_2d25b0;
        case 0x2d25b8u: goto label_2d25b8;
        case 0x2d25c8u: goto label_2d25c8;
        case 0x2d25d4u: goto label_2d25d4;
        case 0x2d25ecu: goto label_2d25ec;
        case 0x2d2604u: goto label_2d2604;
        case 0x2d260cu: goto label_2d260c;
        case 0x2d2618u: goto label_2d2618;
        case 0x2d2620u: goto label_2d2620;
        case 0x2d2628u: goto label_2d2628;
        case 0x2d2630u: goto label_2d2630;
        case 0x2d2638u: goto label_2d2638;
        case 0x2d264cu: goto label_2d264c;
        case 0x2d2654u: goto label_2d2654;
        case 0x2d265cu: goto label_2d265c;
        case 0x2d266cu: goto label_2d266c;
        case 0x2d2674u: goto label_2d2674;
        case 0x2d267cu: goto label_2d267c;
        case 0x2d2688u: goto label_2d2688;
        case 0x2d2694u: goto label_2d2694;
        case 0x2d26b8u: goto label_2d26b8;
        case 0x2d26dcu: goto label_2d26dc;
        case 0x2d2700u: goto label_2d2700;
        case 0x2d2708u: goto label_2d2708;
        default: break;
    }

    ctx->pc = 0x2d2530u;

    // 0x2d2530: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d2530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2d2534: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d2534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d2538: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d2538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d253c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d2540: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d2540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d2544: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d2544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d2548: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2d2548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2d254c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2D254Cu;
    {
        const bool branch_taken_0x2d254c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D254Cu;
        // 0x2d2550: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d254c) {
            ctx->pc = 0x2D260Cu;
            goto label_2d260c;
        }
    }
    ctx->pc = 0x2D2554u;
    // 0x2d2554: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2d2554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2d2558: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2D2558u;
    {
        const bool branch_taken_0x2d2558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2558) {
            ctx->pc = 0x2D260Cu;
            goto label_2d260c;
        }
    }
    ctx->pc = 0x2D2560u;
    // 0x2d2560: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d2560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2d2564: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D2564u;
    {
        const bool branch_taken_0x2d2564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2564) {
            ctx->pc = 0x2D260Cu;
            goto label_2d260c;
        }
    }
    ctx->pc = 0x2D256Cu;
    // 0x2d256c: 0x8e430040  lw          $v1, 0x40($s2)
    ctx->pc = 0x2d256cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x2d2570: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x2d2570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x2d2574: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2d2574u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d2578: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D2578u;
    {
        const bool branch_taken_0x2d2578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2578) {
            ctx->pc = 0x2D257Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2578u;
            // 0x2d257c: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2620u;
            goto label_2d2620;
        }
    }
    ctx->pc = 0x2D2580u;
    // 0x2d2580: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2d2580u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2d2584: 0x5020002a  beql        $at, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D2584u;
    {
        const bool branch_taken_0x2d2584 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2584) {
            ctx->pc = 0x2D2588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2584u;
            // 0x2d2588: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2630u;
            goto label_2d2630;
        }
    }
    ctx->pc = 0x2D258Cu;
    // 0x2d258c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2d258cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d2590: 0x50200029  beql        $at, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D2590u;
    {
        const bool branch_taken_0x2d2590 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2590) {
            ctx->pc = 0x2D2594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2590u;
            // 0x2d2594: 0x2841fff7  slti        $at, $v0, -0x9 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967287) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2638u;
            goto label_2d2638;
        }
    }
    ctx->pc = 0x2D2598u;
    // 0x2d2598: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2d2598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d259c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d259cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d25a0:
    // 0x2d25a0: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x2d25a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2d25a4: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x2D25A4u;
    {
        const bool branch_taken_0x2d25a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d25a4) {
            ctx->pc = 0x2D25A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D25A4u;
            // 0x2d25a8: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2654u;
            goto label_2d2654;
        }
    }
    ctx->pc = 0x2D25ACu;
    // 0x2d25ac: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2d25acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2d25b0:
    // 0x2d25b0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D25B0u;
    SET_GPR_U32(ctx, 31, 0x2D25B8u);
    ctx->pc = 0x2D25B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D25B0u;
    // 0x2d25b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D25B0u, 0x2D25B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D25B8u;
label_2d25b8:
    // 0x2d25b8: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2d25b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2d25bc: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x2D25BCu;
    {
        const bool branch_taken_0x2d25bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d25bc) {
            ctx->pc = 0x2D25C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D25BCu;
            // 0x2d25c0: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2674u;
            goto label_2d2674;
        }
    }
    ctx->pc = 0x2D25C4u;
    // 0x2d25c4: 0x92420014  lbu         $v0, 0x14($s2)
    ctx->pc = 0x2d25c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
label_2d25c8:
    // 0x2d25c8: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d25c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2d25cc: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D25CCu;
    SET_GPR_U32(ctx, 31, 0x2D25D4u);
    ctx->pc = 0x2D25D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D25CCu;
    // 0x2d25d0: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D25CCu, 0x2D25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D25D4u;
label_2d25d4:
    // 0x2d25d4: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d25d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2d25d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d25d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d25dc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2d25dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2d25e0: 0x244258d0  addiu       $v0, $v0, 0x58D0
    ctx->pc = 0x2d25e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22736));
    // 0x2d25e4: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2D25E4u;
    SET_GPR_U32(ctx, 31, 0x2D25ECu);
    ctx->pc = 0x2D25E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D25E4u;
    // 0x2d25e8: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2D25E4u, 0x2D25ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D25ECu;
label_2d25ec:
    // 0x2d25ec: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d25ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2d25f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d25f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d25f4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2d25f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2d25f8: 0x244258e0  addiu       $v0, $v0, 0x58E0
    ctx->pc = 0x2d25f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22752));
    // 0x2d25fc: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2D25FCu;
    SET_GPR_U32(ctx, 31, 0x2D2604u);
    ctx->pc = 0x2D2600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D25FCu;
    // 0x2d2600: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2D25FCu, 0x2D2604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2604u;
label_2d2604:
    // 0x2d2604: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2D2604u;
    {
        const bool branch_taken_0x2d2604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2604u;
        // 0x2d2608: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2604) {
            ctx->pc = 0x2D270Cu;
            goto label_2d270c;
        }
    }
    ctx->pc = 0x2D260Cu;
label_2d260c:
    // 0x2d260c: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d260cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2d2610: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D2610u;
    SET_GPR_U32(ctx, 31, 0x2D2618u);
    ctx->pc = 0x2D2614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2610u;
    // 0x2d2614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D2610u, 0x2D2618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2618u;
label_2d2618:
    // 0x2d2618: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2D2618u;
    {
        const bool branch_taken_0x2d2618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2618) {
            ctx->pc = 0x2D2708u;
            goto label_2d2708;
        }
    }
    ctx->pc = 0x2D2620u;
label_2d2620:
    // 0x2d2620: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D2620u;
    SET_GPR_U32(ctx, 31, 0x2D2628u);
    ctx->pc = 0x2D2624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2620u;
    // 0x2d2624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D2620u, 0x2D2628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2628u;
label_2d2628:
    // 0x2d2628: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2D2628u;
    {
        const bool branch_taken_0x2d2628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2628) {
            ctx->pc = 0x2D2708u;
            goto label_2d2708;
        }
    }
    ctx->pc = 0x2D2630u;
label_2d2630:
    // 0x2d2630: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x2D2630u;
    {
        const bool branch_taken_0x2d2630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2630u;
        // 0x2d2634: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2630) {
            ctx->pc = 0x2D25A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d25a0;
        }
    }
    ctx->pc = 0x2D2638u;
label_2d2638:
    // 0x2d2638: 0x54200004  bnel        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D2638u;
    {
        const bool branch_taken_0x2d2638 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2638) {
            ctx->pc = 0x2D263Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2638u;
            // 0x2d263c: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D264Cu;
            goto label_2d264c;
        }
    }
    ctx->pc = 0x2D2640u;
    // 0x2d2640: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x2d2640u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2644: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x2D2644u;
    {
        const bool branch_taken_0x2d2644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2644u;
        // 0x2d2648: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2644) {
            ctx->pc = 0x2D25A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d25a0;
        }
    }
    ctx->pc = 0x2D264Cu;
label_2d264c:
    // 0x2d264c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2D264Cu;
    {
        const bool branch_taken_0x2d264c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D264Cu;
        // 0x2d2650: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d264c) {
            ctx->pc = 0x2D25A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d25a0;
        }
    }
    ctx->pc = 0x2D2654u;
label_2d2654:
    // 0x2d2654: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2D2654u;
    SET_GPR_U32(ctx, 31, 0x2D265Cu);
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2D2654u, 0x2D265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D265Cu;
label_2d265c:
    // 0x2d265c: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x2d265cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x2d2660: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2d2660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2d2664: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2D2664u;
    SET_GPR_U32(ctx, 31, 0x2D266Cu);
    ctx->pc = 0x2D2668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2664u;
    // 0x2d2668: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2D2664u, 0x2D266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D266Cu;
label_2d266c:
    // 0x2d266c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x2D266Cu;
    {
        const bool branch_taken_0x2d266c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D266Cu;
        // 0x2d2670: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d266c) {
            ctx->pc = 0x2D25B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d25b0;
        }
    }
    ctx->pc = 0x2D2674u;
label_2d2674:
    // 0x2d2674: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x2D2674u;
    SET_GPR_U32(ctx, 31, 0x2D267Cu);
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x2D2674u, 0x2D267Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D267Cu;
label_2d267c:
    // 0x2d267c: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x2d267cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x2d2680: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2D2680u;
    SET_GPR_U32(ctx, 31, 0x2D2688u);
    ctx->pc = 0x2D2684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2680u;
    // 0x2d2684: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2D2680u, 0x2D2688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2688u;
label_2d2688:
    // 0x2d2688: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d2688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2d268c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2D268Cu;
    SET_GPR_U32(ctx, 31, 0x2D2694u);
    ctx->pc = 0x2D2690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D268Cu;
    // 0x2d2690: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2D268Cu, 0x2D2694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2694u;
label_2d2694:
    // 0x2d2694: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2d2694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d2698: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d2698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d269c: 0x24425820  addiu       $v0, $v0, 0x5820
    ctx->pc = 0x2d269cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22560));
    // 0x2d26a0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2d26a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d26a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d26a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d26a8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d26a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d26ac: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d26acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d26b0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D26B0u;
    SET_GPR_U32(ctx, 31, 0x2D26B8u);
    ctx->pc = 0x2D26B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D26B0u;
    // 0x2d26b4: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D26B0u, 0x2D26B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D26B8u;
label_2d26b8:
    // 0x2d26b8: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x2d26b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d26bc: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x2d26bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x2d26c0: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x2d26c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d26c4: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x2d26c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x2d26c8: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x2d26c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2d26cc: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x2d26ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2d26d0: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d26d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2d26d4: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2D26D4u;
    SET_GPR_U32(ctx, 31, 0x2D26DCu);
    ctx->pc = 0x2D26D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D26D4u;
    // 0x2d26d8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2D26D4u, 0x2D26DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D26DCu;
label_2d26dc:
    // 0x2d26dc: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x2d26dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d26e0: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x2d26e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x2d26e4: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x2d26e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d26e8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x2d26e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x2d26ec: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x2d26ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2d26f0: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x2d26f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x2d26f4: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d26f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2d26f8: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2D26F8u;
    SET_GPR_U32(ctx, 31, 0x2D2700u);
    ctx->pc = 0x2D26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D26F8u;
    // 0x2d26fc: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2D26F8u, 0x2D2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2700u;
label_2d2700:
    // 0x2d2700: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x2D2700u;
    {
        const bool branch_taken_0x2d2700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2700u;
        // 0x2d2704: 0x92420014  lbu         $v0, 0x14($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2700) {
            ctx->pc = 0x2D25C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d25c8;
        }
    }
    ctx->pc = 0x2D2708u;
label_2d2708:
    // 0x2d2708: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d2708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d270c:
    // 0x2d270c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d270cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d2710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d2710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d2714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2718: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2718u;
        // 0x2d271c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2720u;
}
