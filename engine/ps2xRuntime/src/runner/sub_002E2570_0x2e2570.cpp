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

// Function: sub_002E2570
// Address: 0x2e2570 - 0x2e2970
void sub_002E2570_0x2e2570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2570_0x2e2570");
#endif

    switch (ctx->pc) {
        case 0x2e25b4u: goto label_2e25b4;
        case 0x2e25bcu: goto label_2e25bc;
        case 0x2e260cu: goto label_2e260c;
        case 0x2e2614u: goto label_2e2614;
        case 0x2e261cu: goto label_2e261c;
        case 0x2e2664u: goto label_2e2664;
        case 0x2e2684u: goto label_2e2684;
        case 0x2e268cu: goto label_2e268c;
        case 0x2e26a8u: goto label_2e26a8;
        case 0x2e26ccu: goto label_2e26cc;
        case 0x2e26ecu: goto label_2e26ec;
        case 0x2e26f8u: goto label_2e26f8;
        case 0x2e2700u: goto label_2e2700;
        case 0x2e2714u: goto label_2e2714;
        case 0x2e2720u: goto label_2e2720;
        case 0x2e2728u: goto label_2e2728;
        case 0x2e2780u: goto label_2e2780;
        case 0x2e2788u: goto label_2e2788;
        case 0x2e279cu: goto label_2e279c;
        case 0x2e27a4u: goto label_2e27a4;
        case 0x2e27b8u: goto label_2e27b8;
        case 0x2e27c0u: goto label_2e27c0;
        case 0x2e27c8u: goto label_2e27c8;
        case 0x2e27fcu: goto label_2e27fc;
        case 0x2e2804u: goto label_2e2804;
        case 0x2e280cu: goto label_2e280c;
        case 0x2e2858u: goto label_2e2858;
        case 0x2e2860u: goto label_2e2860;
        case 0x2e2868u: goto label_2e2868;
        case 0x2e287cu: goto label_2e287c;
        case 0x2e2884u: goto label_2e2884;
        case 0x2e288cu: goto label_2e288c;
        case 0x2e28d4u: goto label_2e28d4;
        case 0x2e28f4u: goto label_2e28f4;
        case 0x2e28fcu: goto label_2e28fc;
        case 0x2e2918u: goto label_2e2918;
        case 0x2e293cu: goto label_2e293c;
        default: break;
    }

    ctx->pc = 0x2e2570u;

    // 0x2e2570: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e2570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2e2574: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2e2574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2e2578: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2e2578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2e257c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e257cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2e2580: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2e2580u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2584: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e2584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2e2588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e2588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e258c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2e258cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2590: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e2590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e2594: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e2594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e2598: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2e2598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e259c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e259cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e25a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2e25a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e25a4: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E25A4u;
    {
        const bool branch_taken_0x2e25a4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x2E25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E25A4u;
        // 0x2e25a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e25a4) {
            ctx->pc = 0x2E25B4u;
            goto label_2e25b4;
        }
    }
    ctx->pc = 0x2E25ACu;
    // 0x2e25ac: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x2E25ACu;
    {
        const bool branch_taken_0x2e25ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E25ACu;
        // 0x2e25b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e25ac) {
            ctx->pc = 0x2E2940u;
            goto label_2e2940;
        }
    }
    ctx->pc = 0x2E25B4u;
label_2e25b4:
    // 0x2e25b4: 0xc086d4c  jal         func_21B530
    ctx->pc = 0x2E25B4u;
    SET_GPR_U32(ctx, 31, 0x2E25BCu);
    ctx->pc = 0x2E25B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E25B4u;
    // 0x2e25b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B530u, 0x2E25B4u, 0x2E25BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E25BCu;
label_2e25bc:
    // 0x2e25bc: 0x3293ffff  andi        $s3, $s4, 0xFFFF
    ctx->pc = 0x2e25bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x2e25c0: 0x2a6300fc  slti        $v1, $s3, 0xFC
    ctx->pc = 0x2e25c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2e25c4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E25C4u;
    {
        const bool branch_taken_0x2e25c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e25c4) {
            ctx->pc = 0x2E25DCu;
            goto label_2e25dc;
        }
    }
    ctx->pc = 0x2E25CCu;
    // 0x2e25cc: 0x2a61010c  slti        $at, $s3, 0x10C
    ctx->pc = 0x2e25ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2e25d0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E25D0u;
    {
        const bool branch_taken_0x2e25d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e25d0) {
            ctx->pc = 0x2E25DCu;
            goto label_2e25dc;
        }
    }
    ctx->pc = 0x2E25D8u;
    // 0x2e25d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e25d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e25dc:
    // 0x2e25dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e25dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e25e0: 0x144300a1  bne         $v0, $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x2E25E0u;
    {
        const bool branch_taken_0x2e25e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e25e0) {
            ctx->pc = 0x2E2868u;
            goto label_2e2868;
        }
    }
    ctx->pc = 0x2E25E8u;
    // 0x2e25e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e25ec: 0x16420072  bne         $s2, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2E25ECu;
    {
        const bool branch_taken_0x2e25ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e25ec) {
            ctx->pc = 0x2E27B8u;
            goto label_2e27b8;
        }
    }
    ctx->pc = 0x2E25F4u;
    // 0x2e25f4: 0x3292ffff  andi        $s2, $s4, 0xFFFF
    ctx->pc = 0x2e25f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x2e25f8: 0x2642fedb  addiu       $v0, $s2, -0x125
    ctx->pc = 0x2e25f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967003));
    // 0x2e25fc: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2e25fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2e2600: 0x1420003d  bnez        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x2E2600u;
    {
        const bool branch_taken_0x2e2600 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2600) {
            ctx->pc = 0x2E26F8u;
            goto label_2e26f8;
        }
    }
    ctx->pc = 0x2E2608u;
    // 0x2e2608: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e2608u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e260c:
    // 0x2e260c: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2E260Cu;
    {
        const bool branch_taken_0x2e260c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e260c) {
            ctx->pc = 0x2E2728u;
            goto label_2e2728;
        }
    }
    ctx->pc = 0x2E2614u;
label_2e2614:
    // 0x2e2614: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x2E2614u;
    {
        const bool branch_taken_0x2e2614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2614) {
            ctx->pc = 0x2E27C8u;
            goto label_2e27c8;
        }
    }
    ctx->pc = 0x2E261Cu;
label_2e261c:
    // 0x2e261c: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x2E261Cu;
    {
        const bool branch_taken_0x2e261c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e261c) {
            ctx->pc = 0x2E280Cu;
            goto label_2e280c;
        }
    }
    ctx->pc = 0x2E2624u;
    // 0x2e2624: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2e2624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e2628: 0x12230028  beq         $s1, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2E2628u;
    {
        const bool branch_taken_0x2e2628 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e2628) {
            ctx->pc = 0x2E26CCu;
            goto label_2e26cc;
        }
    }
    ctx->pc = 0x2E2630u;
    // 0x2e2630: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e2630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e2634: 0x1223001c  beq         $s1, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E2634u;
    {
        const bool branch_taken_0x2e2634 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e2634) {
            ctx->pc = 0x2E26A8u;
            goto label_2e26a8;
        }
    }
    ctx->pc = 0x2E263Cu;
    // 0x2e263c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e263cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e2640: 0x12230012  beq         $s1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E2640u;
    {
        const bool branch_taken_0x2e2640 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e2640) {
            ctx->pc = 0x2E268Cu;
            goto label_2e268c;
        }
    }
    ctx->pc = 0x2E2648u;
    // 0x2e2648: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e2648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e264c: 0x1223000d  beq         $s1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2E264Cu;
    {
        const bool branch_taken_0x2e264c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e264c) {
            ctx->pc = 0x2E2684u;
            goto label_2e2684;
        }
    }
    ctx->pc = 0x2E2654u;
    // 0x2e2654: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E2654u;
    {
        const bool branch_taken_0x2e2654 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2654) {
            ctx->pc = 0x2E2664u;
            goto label_2e2664;
        }
    }
    ctx->pc = 0x2E265Cu;
    // 0x2e265c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2E265Cu;
    {
        const bool branch_taken_0x2e265c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E265Cu;
        // 0x2e2660: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e265c) {
            ctx->pc = 0x2E26F0u;
            goto label_2e26f0;
        }
    }
    ctx->pc = 0x2E2664u;
label_2e2664:
    // 0x2e2664: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x2e2664u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e2668: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x2E2668u;
    {
        const bool branch_taken_0x2e2668 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2668) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E2670u;
    // 0x2e2670: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x2e2670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x2e2674: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2e2674u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e2678: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e2678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e267c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2E267Cu;
    {
        const bool branch_taken_0x2e267c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E267Cu;
        // 0x2e2680: 0x43b021  addu        $s6, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e267c) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E2684u;
label_2e2684:
    // 0x2e2684: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2E2684u;
    {
        const bool branch_taken_0x2e2684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2684u;
        // 0x2e2688: 0x245600f8  addiu       $s6, $v0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2684) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E268Cu;
label_2e268c:
    // 0x2e268c: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2e268cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2e2690: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2E2690u;
    {
        const bool branch_taken_0x2e2690 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2690) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E2698u;
    // 0x2e2698: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2e2698u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2e269c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e269cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e26a0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2E26A0u;
    {
        const bool branch_taken_0x2e26a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E26A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E26A0u;
        // 0x2e26a4: 0x245600f8  addiu       $s6, $v0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e26a0) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E26A8u;
label_2e26a8:
    // 0x2e26a8: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x2e26a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e26ac: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2E26ACu;
    {
        const bool branch_taken_0x2e26ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e26ac) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E26B4u;
    // 0x2e26b4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2e26b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2e26b8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2e26b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e26bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2e26bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e26c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e26c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e26c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E26C4u;
    {
        const bool branch_taken_0x2e26c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E26C4u;
        // 0x2e26c8: 0x24560100  addiu       $s6, $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e26c4) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E26CCu;
label_2e26cc:
    // 0x2e26cc: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x2e26ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e26d0: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E26D0u;
    {
        const bool branch_taken_0x2e26d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e26d0) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E26D8u;
    // 0x2e26d8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2e26d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2e26dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2e26dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e26e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2e26e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2e26e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e26e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e26e8: 0x24560160  addiu       $s6, $v0, 0x160
    ctx->pc = 0x2e26e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
label_2e26ec:
    // 0x2e26ec: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x2e26ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2e26f0:
    // 0x2e26f0: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x2E26F0u;
    {
        const bool branch_taken_0x2e26f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E26F0u;
        // 0x2e26f4: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e26f0) {
            ctx->pc = 0x2E2944u;
            goto label_2e2944;
        }
    }
    ctx->pc = 0x2E26F8u;
label_2e26f8:
    // 0x2e26f8: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2E26F8u;
    SET_GPR_U32(ctx, 31, 0x2E2700u);
    ctx->pc = 0x2E26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E26F8u;
    // 0x2e26fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2E26F8u, 0x2E2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2700u;
label_2e2700:
    // 0x2e2700: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2e2700u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2704: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E2704u;
    {
        const bool branch_taken_0x2e2704 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2704) {
            ctx->pc = 0x2E2720u;
            goto label_2e2720;
        }
    }
    ctx->pc = 0x2E270Cu;
    // 0x2e270c: 0xc086d4c  jal         func_21B530
    ctx->pc = 0x2E270Cu;
    SET_GPR_U32(ctx, 31, 0x2E2714u);
    ctx->pc = 0x2E2710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E270Cu;
    // 0x2e2710: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B530u, 0x2E270Cu, 0x2E2714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2714u;
label_2e2714:
    // 0x2e2714: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e2714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2e2718: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2E2718u;
    {
        const bool branch_taken_0x2e2718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2718u;
        // 0x2e271c: 0x24420058  addiu       $v0, $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2718) {
            ctx->pc = 0x2E260Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e260c;
        }
    }
    ctx->pc = 0x2E2720u;
label_2e2720:
    // 0x2e2720: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2E2720u;
    {
        const bool branch_taken_0x2e2720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2720u;
        // 0x2e2724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2720) {
            ctx->pc = 0x2E260Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e260c;
        }
    }
    ctx->pc = 0x2E2728u;
label_2e2728:
    // 0x2e2728: 0x2a420040  slti        $v0, $s2, 0x40
    ctx->pc = 0x2e2728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2e272c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E272Cu;
    {
        const bool branch_taken_0x2e272c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E272Cu;
        // 0x2e2730: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e272c) {
            ctx->pc = 0x2E2744u;
            goto label_2e2744;
        }
    }
    ctx->pc = 0x2E2734u;
    // 0x2e2734: 0x2a4100ca  slti        $at, $s2, 0xCA
    ctx->pc = 0x2e2734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2e2738: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2738u;
    {
        const bool branch_taken_0x2e2738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2738) {
            ctx->pc = 0x2E2744u;
            goto label_2e2744;
        }
    }
    ctx->pc = 0x2E2740u;
    // 0x2e2740: 0x2655ffc0  addiu       $s5, $s2, -0x40
    ctx->pc = 0x2e2740u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967232));
label_2e2744:
    // 0x2e2744: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x2e2744u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e2748: 0x16b4000d  bne         $s5, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x2E2748u;
    {
        const bool branch_taken_0x2e2748 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        if (branch_taken_0x2e2748) {
            ctx->pc = 0x2E2780u;
            goto label_2e2780;
        }
    }
    ctx->pc = 0x2E2750u;
    // 0x2e2750: 0x2a4200db  slti        $v0, $s2, 0xDB
    ctx->pc = 0x2e2750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x2e2754: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2754u;
    {
        const bool branch_taken_0x2e2754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2754) {
            ctx->pc = 0x2E276Cu;
            goto label_2e276c;
        }
    }
    ctx->pc = 0x2E275Cu;
    // 0x2e275c: 0x2a4100fc  slti        $at, $s2, 0xFC
    ctx->pc = 0x2e275cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2e2760: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2760u;
    {
        const bool branch_taken_0x2e2760 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2760) {
            ctx->pc = 0x2E276Cu;
            goto label_2e276c;
        }
    }
    ctx->pc = 0x2E2768u;
    // 0x2e2768: 0x2654ff25  addiu       $s4, $s2, -0xDB
    ctx->pc = 0x2e2768u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967077));
label_2e276c:
    // 0x2e276c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e276cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e2770: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2E2770u;
    {
        const bool branch_taken_0x2e2770 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e2770) {
            ctx->pc = 0x2E279Cu;
            goto label_2e279c;
        }
    }
    ctx->pc = 0x2E2778u;
    // 0x2e2778: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x2E2778u;
    {
        const bool branch_taken_0x2e2778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2778u;
        // 0x2e277c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2778) {
            ctx->pc = 0x2E2614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2614;
        }
    }
    ctx->pc = 0x2E2780u;
label_2e2780:
    // 0x2e2780: 0xc086de0  jal         func_21B780
    ctx->pc = 0x2E2780u;
    SET_GPR_U32(ctx, 31, 0x2E2788u);
    ctx->pc = 0x21B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B780u, 0x2E2780u, 0x2E2788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2788u;
label_2e2788:
    // 0x2e2788: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x2e2788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x2e278c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x2e278cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2e2790: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2794: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x2E2794u;
    {
        const bool branch_taken_0x2e2794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2794u;
        // 0x2e2798: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2794) {
            ctx->pc = 0x2E2614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2614;
        }
    }
    ctx->pc = 0x2E279Cu;
label_2e279c:
    // 0x2e279c: 0xc086de4  jal         func_21B790
    ctx->pc = 0x2E279Cu;
    SET_GPR_U32(ctx, 31, 0x2E27A4u);
    ctx->pc = 0x21B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B790u, 0x2E279Cu, 0x2E27A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E27A4u;
label_2e27a4:
    // 0x2e27a4: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x2e27a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x2e27a8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x2e27a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2e27ac: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e27acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e27b0: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x2E27B0u;
    {
        const bool branch_taken_0x2e27b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E27B0u;
        // 0x2e27b4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e27b0) {
            ctx->pc = 0x2E2614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2614;
        }
    }
    ctx->pc = 0x2E27B8u;
label_2e27b8:
    // 0x2e27b8: 0xc0b8ac8  jal         func_2E2B20
    ctx->pc = 0x2E27B8u;
    SET_GPR_U32(ctx, 31, 0x2E27C0u);
    ctx->pc = 0x2E27BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E27B8u;
    // 0x2e27bc: 0x3284ffff  andi        $a0, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2B20u, 0x2E27B8u, 0x2E27C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E27C0u;
label_2e27c0:
    // 0x2e27c0: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x2E27C0u;
    {
        const bool branch_taken_0x2e27c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e27c0) {
            ctx->pc = 0x2E2614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2614;
        }
    }
    ctx->pc = 0x2E27C8u;
label_2e27c8:
    // 0x2e27c8: 0x2a62010c  slti        $v0, $s3, 0x10C
    ctx->pc = 0x2e27c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2e27cc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2E27CCu;
    {
        const bool branch_taken_0x2e27cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e27cc) {
            ctx->pc = 0x2E2804u;
            goto label_2e2804;
        }
    }
    ctx->pc = 0x2E27D4u;
    // 0x2e27d4: 0x2a61010e  slti        $at, $s3, 0x10E
    ctx->pc = 0x2e27d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x2e27d8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2E27D8u;
    {
        const bool branch_taken_0x2e27d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e27d8) {
            ctx->pc = 0x2E2804u;
            goto label_2e2804;
        }
    }
    ctx->pc = 0x2E27E0u;
    // 0x2e27e0: 0x2664fef4  addiu       $a0, $s3, -0x10C
    ctx->pc = 0x2e27e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967028));
    // 0x2e27e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e27e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e27e8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2e27e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2e27ec: 0x24425500  addiu       $v0, $v0, 0x5500
    ctx->pc = 0x2e27ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21760));
    // 0x2e27f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e27f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e27f4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e27f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e27f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e27f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e27fc:
    // 0x2e27fc: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x2E27FCu;
    {
        const bool branch_taken_0x2e27fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e27fc) {
            ctx->pc = 0x2E261Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e261c;
        }
    }
    ctx->pc = 0x2E2804u;
label_2e2804:
    // 0x2e2804: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2E2804u;
    {
        const bool branch_taken_0x2e2804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2804u;
        // 0x2e2808: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2804) {
            ctx->pc = 0x2E27FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e27fc;
        }
    }
    ctx->pc = 0x2E280Cu;
label_2e280c:
    // 0x2e280c: 0x1620004c  bnez        $s1, . + 4 + (0x4C << 2)
    ctx->pc = 0x2E280Cu;
    {
        const bool branch_taken_0x2e280c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e280c) {
            ctx->pc = 0x2E2940u;
            goto label_2e2940;
        }
    }
    ctx->pc = 0x2E2814u;
    // 0x2e2814: 0x2a62010e  slti        $v0, $s3, 0x10E
    ctx->pc = 0x2e2814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x2e2818: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2E2818u;
    {
        const bool branch_taken_0x2e2818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2818) {
            ctx->pc = 0x2E2860u;
            goto label_2e2860;
        }
    }
    ctx->pc = 0x2E2820u;
    // 0x2e2820: 0x2a610110  slti        $at, $s3, 0x110
    ctx->pc = 0x2e2820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x2e2824: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2E2824u;
    {
        const bool branch_taken_0x2e2824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2824) {
            ctx->pc = 0x2E2860u;
            goto label_2e2860;
        }
    }
    ctx->pc = 0x2E282Cu;
    // 0x2e282c: 0x2665fef2  addiu       $a1, $s3, -0x10E
    ctx->pc = 0x2e282cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967026));
    // 0x2e2830: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e2830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e2834: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x2e2834u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2e2838: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x2e2838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x2e283c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2e283cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2e2840: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e2840u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2e2844: 0x24635940  addiu       $v1, $v1, 0x5940
    ctx->pc = 0x2e2844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22848));
    // 0x2e2848: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2e2848u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e284c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e284cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e2850: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e2854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2858:
    // 0x2e2858: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2E2858u;
    {
        const bool branch_taken_0x2e2858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2858) {
            ctx->pc = 0x2E2940u;
            goto label_2e2940;
        }
    }
    ctx->pc = 0x2E2860u;
label_2e2860:
    // 0x2e2860: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2E2860u;
    {
        const bool branch_taken_0x2e2860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2860u;
        // 0x2e2864: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2860) {
            ctx->pc = 0x2E2858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2858;
        }
    }
    ctx->pc = 0x2E2868u;
label_2e2868:
    // 0x2e2868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e2868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e286c: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E286Cu;
    {
        const bool branch_taken_0x2e286c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e286c) {
            ctx->pc = 0x2E2884u;
            goto label_2e2884;
        }
    }
    ctx->pc = 0x2E2874u;
    // 0x2e2874: 0xc0b8a5c  jal         func_2E2970
    ctx->pc = 0x2E2874u;
    SET_GPR_U32(ctx, 31, 0x2E287Cu);
    ctx->pc = 0x2E2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2874u;
    // 0x2e2878: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2970u, 0x2E2874u, 0x2E287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E287Cu;
label_2e287c:
    // 0x2e287c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E287Cu;
    {
        const bool branch_taken_0x2e287c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e287c) {
            ctx->pc = 0x2E288Cu;
            goto label_2e288c;
        }
    }
    ctx->pc = 0x2E2884u;
label_2e2884:
    // 0x2e2884: 0xc0b8b1c  jal         func_2E2C70
    ctx->pc = 0x2E2884u;
    SET_GPR_U32(ctx, 31, 0x2E288Cu);
    ctx->pc = 0x2E2888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2884u;
    // 0x2e2888: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2C70u, 0x2E2884u, 0x2E288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E288Cu;
label_2e288c:
    // 0x2e288c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2E288Cu;
    {
        const bool branch_taken_0x2e288c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e288c) {
            ctx->pc = 0x2E293Cu;
            goto label_2e293c;
        }
    }
    ctx->pc = 0x2E2894u;
    // 0x2e2894: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2e2894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e2898: 0x1223ff94  beq         $s1, $v1, . + 4 + (-0x6C << 2)
    ctx->pc = 0x2E2898u;
    {
        const bool branch_taken_0x2e2898 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e2898) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E28A0u;
    // 0x2e28a0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e28a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e28a4: 0x1223001c  beq         $s1, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E28A4u;
    {
        const bool branch_taken_0x2e28a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e28a4) {
            ctx->pc = 0x2E2918u;
            goto label_2e2918;
        }
    }
    ctx->pc = 0x2E28ACu;
    // 0x2e28ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e28acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e28b0: 0x12230012  beq         $s1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E28B0u;
    {
        const bool branch_taken_0x2e28b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e28b0) {
            ctx->pc = 0x2E28FCu;
            goto label_2e28fc;
        }
    }
    ctx->pc = 0x2E28B8u;
    // 0x2e28b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e28b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e28bc: 0x1223000d  beq         $s1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2E28BCu;
    {
        const bool branch_taken_0x2e28bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e28bc) {
            ctx->pc = 0x2E28F4u;
            goto label_2e28f4;
        }
    }
    ctx->pc = 0x2E28C4u;
    // 0x2e28c4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E28C4u;
    {
        const bool branch_taken_0x2e28c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e28c4) {
            ctx->pc = 0x2E28D4u;
            goto label_2e28d4;
        }
    }
    ctx->pc = 0x2E28CCu;
    // 0x2e28cc: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x2E28CCu;
    {
        const bool branch_taken_0x2e28cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e28cc) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E28D4u;
label_2e28d4:
    // 0x2e28d4: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x2e28d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e28d8: 0x1020ff84  beqz        $at, . + 4 + (-0x7C << 2)
    ctx->pc = 0x2E28D8u;
    {
        const bool branch_taken_0x2e28d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e28d8) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E28E0u;
    // 0x2e28e0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x2e28e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x2e28e4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2e28e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e28e8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e28e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e28ec: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x2E28ECu;
    {
        const bool branch_taken_0x2e28ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E28F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E28ECu;
        // 0x2e28f0: 0x43b021  addu        $s6, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e28ec) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E28F4u;
label_2e28f4:
    // 0x2e28f4: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x2E28F4u;
    {
        const bool branch_taken_0x2e28f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E28F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E28F4u;
        // 0x2e28f8: 0x245600f8  addiu       $s6, $v0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e28f4) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E28FCu;
label_2e28fc:
    // 0x2e28fc: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2e28fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2e2900: 0x1020ff7a  beqz        $at, . + 4 + (-0x86 << 2)
    ctx->pc = 0x2E2900u;
    {
        const bool branch_taken_0x2e2900 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2900) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E2908u;
    // 0x2e2908: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2e2908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2e290c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e290cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e2910: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x2E2910u;
    {
        const bool branch_taken_0x2e2910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2910u;
        // 0x2e2914: 0x245600f8  addiu       $s6, $v0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2910) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E2918u;
label_2e2918:
    // 0x2e2918: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x2e2918u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e291c: 0x1020ff73  beqz        $at, . + 4 + (-0x8D << 2)
    ctx->pc = 0x2E291Cu;
    {
        const bool branch_taken_0x2e291c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e291c) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E2924u;
    // 0x2e2924: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2e2924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2e2928: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2e2928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e292c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2e292cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e2930: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e2934: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x2E2934u;
    {
        const bool branch_taken_0x2e2934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2934u;
        // 0x2e2938: 0x24560100  addiu       $s6, $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2934) {
            ctx->pc = 0x2E26ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E293Cu;
label_2e293c:
    // 0x2e293c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e293cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2940:
    // 0x2e2940: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2e2940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2e2944:
    // 0x2e2944: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2e2944u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2e2948: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e2948u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e294c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e294cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e2950: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e2950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e2954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e295c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e295cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e2960: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2960u;
        // 0x2e2964: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2968u;
    // 0x2e2968: 0x0  nop
    ctx->pc = 0x2e2968u;
    // NOP
    // 0x2e296c: 0x0  nop
    ctx->pc = 0x2e296cu;
    // NOP
    ctx->pc = 0x2e2970u;
}
