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

// Function: sub_002A2520
// Address: 0x2a2520 - 0x2a2840
void sub_002A2520_0x2a2520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A2520_0x2a2520");
#endif

    switch (ctx->pc) {
        case 0x2a2548u: goto label_2a2548;
        case 0x2a2588u: goto label_2a2588;
        case 0x2a25a0u: goto label_2a25a0;
        case 0x2a25c0u: goto label_2a25c0;
        case 0x2a25d8u: goto label_2a25d8;
        case 0x2a2628u: goto label_2a2628;
        case 0x2a2648u: goto label_2a2648;
        case 0x2a2658u: goto label_2a2658;
        case 0x2a2670u: goto label_2a2670;
        case 0x2a2678u: goto label_2a2678;
        case 0x2a2698u: goto label_2a2698;
        case 0x2a26a0u: goto label_2a26a0;
        case 0x2a27c0u: goto label_2a27c0;
        case 0x2a2800u: goto label_2a2800;
        case 0x2a2820u: goto label_2a2820;
        default: break;
    }

    ctx->pc = 0x2a2520u;

    // 0x2a2520: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a2520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a2524: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a2524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a2528: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a2528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a252c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a252cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a2530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a2530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a2534: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a2534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a2538: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x2a2538u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a253c: 0x1060009e  beqz        $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x2A253Cu;
    {
        const bool branch_taken_0x2a253c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A253Cu;
        // 0x2a2540: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a253c) {
            ctx->pc = 0x2A27B8u;
            goto label_2a27b8;
        }
    }
    ctx->pc = 0x2A2544u;
    // 0x2a2544: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a2544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2a2548:
    // 0x2a2548: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2a2548u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a254c: 0x2c610008  sltiu       $at, $v1, 0x8
    ctx->pc = 0x2a254cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a2550: 0x10200095  beqz        $at, . + 4 + (0x95 << 2)
    ctx->pc = 0x2A2550u;
    {
        const bool branch_taken_0x2a2550 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2550) {
            ctx->pc = 0x2A27A8u;
            goto label_2a27a8;
        }
    }
    ctx->pc = 0x2A2558u;
    // 0x2a2558: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2a2558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2a255c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a255cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a2560: 0x2484afa0  addiu       $a0, $a0, -0x5060
    ctx->pc = 0x2a2560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946720));
    // 0x2a2564: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a2564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a2568: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2a2568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a256c: 0x600008  jr          $v1
    ctx->pc = 0x2A256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A2578u: goto label_2a2578;
            case 0x2A25C0u: goto label_2a25c0;
            case 0x2A2648u: goto label_2a2648;
            case 0x2A2698u: goto label_2a2698;
            case 0x2A27A8u: goto label_2a27a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A256Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A2574u;
    // 0x2a2574: 0x0  nop
    ctx->pc = 0x2a2574u;
    // NOP
label_2a2578:
    // 0x2a2578: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2a2578u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2a257c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a257cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a2580: 0x24c6e1f0  addiu       $a2, $a2, -0x1E10
    ctx->pc = 0x2a2580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959600));
    // 0x2a2584: 0x0  nop
    ctx->pc = 0x2a2584u;
    // NOP
label_2a2588:
    // 0x2a2588: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2a2588u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a258c: 0x90c40012  lbu         $a0, 0x12($a2)
    ctx->pc = 0x2a258cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x2a2590: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2a2590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2a2594: 0x5083008a  beql        $a0, $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x2A2594u;
    {
        const bool branch_taken_0x2a2594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a2594) {
            ctx->pc = 0x2A2598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2594u;
            // 0x2a2598: 0x7263c  dsll32      $a0, $a3, 24 (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A27C0u;
            goto label_2a27c0;
        }
    }
    ctx->pc = 0x2A259Cu;
    // 0x2a259c: 0x0  nop
    ctx->pc = 0x2a259cu;
    // NOP
label_2a25a0:
    // 0x2a25a0: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x2a25a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2a25a4: 0x33e3c  dsll32      $a3, $v1, 24
    ctx->pc = 0x2a25a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2a25a8: 0x73e3f  dsra32      $a3, $a3, 24
    ctx->pc = 0x2a25a8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 24));
    // 0x2a25ac: 0x28e10017  slti        $at, $a3, 0x17
    ctx->pc = 0x2a25acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a25b0: 0x1420fff5  bnez        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A25B0u;
    {
        const bool branch_taken_0x2a25b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A25B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A25B0u;
        // 0x2a25b4: 0x24c60240  addiu       $a2, $a2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a25b0) {
            ctx->pc = 0x2A2588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2588;
        }
    }
    ctx->pc = 0x2A25B8u;
    // 0x2a25b8: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x2A25B8u;
    {
        const bool branch_taken_0x2a25b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a25b8) {
            ctx->pc = 0x2A27A8u;
            goto label_2a27a8;
        }
    }
    ctx->pc = 0x2A25C0u;
label_2a25c0:
    // 0x2a25c0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2a25c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2a25c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2a25c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a25c8: 0x24a5e1f0  addiu       $a1, $a1, -0x1E10
    ctx->pc = 0x2a25c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959600));
    // 0x2a25cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a25ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a25d0: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x2a25d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x2a25d4: 0x0  nop
    ctx->pc = 0x2a25d4u;
    // NOP
label_2a25d8:
    // 0x2a25d8: 0x90a90012  lbu         $t1, 0x12($a1)
    ctx->pc = 0x2a25d8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x2a25dc: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x2a25dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a25e0: 0x90a80011  lbu         $t0, 0x11($a1)
    ctx->pc = 0x2a25e0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
    // 0x2a25e4: 0x93900  sll         $a3, $t1, 4
    ctx->pc = 0x2a25e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x2a25e8: 0xe94823  subu        $t1, $a3, $t1
    ctx->pc = 0x2a25e8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x2a25ec: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x2a25ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2a25f0: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x2a25f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x2a25f4: 0xe84023  subu        $t0, $a3, $t0
    ctx->pc = 0x2a25f4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2a25f8: 0x938c0  sll         $a3, $t1, 3
    ctx->pc = 0x2a25f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x2a25fc: 0xe94823  subu        $t1, $a3, $t1
    ctx->pc = 0x2a25fcu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x2a2600: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x2a2600u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x2a2604: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x2a2604u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2a2608: 0x94200  sll         $t0, $t1, 8
    ctx->pc = 0x2a2608u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x2a260c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2a260cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2a2610: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x2a2610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2a2614: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2a2614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2a2618: 0x90e70089  lbu         $a3, 0x89($a3)
    ctx->pc = 0x2a2618u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 137)));
    // 0x2a261c: 0x30e70007  andi        $a3, $a3, 0x7
    ctx->pc = 0x2a261cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x2a2620: 0x1087006f  beq         $a0, $a3, . + 4 + (0x6F << 2)
    ctx->pc = 0x2A2620u;
    {
        const bool branch_taken_0x2a2620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x2a2620) {
            ctx->pc = 0x2A27E0u;
            goto label_2a27e0;
        }
    }
    ctx->pc = 0x2A2628u;
label_2a2628:
    // 0x2a2628: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x2a2628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a262c: 0x4363c  dsll32      $a2, $a0, 24
    ctx->pc = 0x2a262cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 24));
    // 0x2a2630: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x2a2630u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x2a2634: 0x28c10017  slti        $at, $a2, 0x17
    ctx->pc = 0x2a2634u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a2638: 0x1420ffe7  bnez        $at, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2A2638u;
    {
        const bool branch_taken_0x2a2638 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2638u;
        // 0x2a263c: 0x24a50240  addiu       $a1, $a1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2638) {
            ctx->pc = 0x2A25D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a25d8;
        }
    }
    ctx->pc = 0x2A2640u;
    // 0x2a2640: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2A2640u;
    {
        const bool branch_taken_0x2a2640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2640) {
            ctx->pc = 0x2A27A8u;
            goto label_2a27a8;
        }
    }
    ctx->pc = 0x2A2648u;
label_2a2648:
    // 0x2a2648: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x2a2648u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x2a264c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2a264cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a2650: 0x2652e1f0  addiu       $s2, $s2, -0x1E10
    ctx->pc = 0x2a2650u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959600));
    // 0x2a2654: 0x0  nop
    ctx->pc = 0x2a2654u;
    // NOP
label_2a2658:
    // 0x2a2658: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x2a2658u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2a265c: 0x92450011  lbu         $a1, 0x11($s2)
    ctx->pc = 0x2a265cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2a2660: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2a2660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a2664: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x2a2664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a2668: 0xc0ab044  jal         func_2AC110
    ctx->pc = 0x2A2668u;
    SET_GPR_U32(ctx, 31, 0x2A2670u);
    ctx->pc = 0x2A266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2668u;
    // 0x2a266c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC110u, 0x2A2668u, 0x2A2670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2670u;
label_2a2670:
    // 0x2a2670: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2A2670u;
    {
        const bool branch_taken_0x2a2670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a2670) {
            ctx->pc = 0x2A2800u;
            goto label_2a2800;
        }
    }
    ctx->pc = 0x2A2678u;
label_2a2678:
    // 0x2a2678: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x2a2678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2a267c: 0x39e3c  dsll32      $s3, $v1, 24
    ctx->pc = 0x2a267cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2a2680: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x2a2680u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
    // 0x2a2684: 0x2a610017  slti        $at, $s3, 0x17
    ctx->pc = 0x2a2684u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a2688: 0x1420fff3  bnez        $at, . + 4 + (-0xD << 2)
    ctx->pc = 0x2A2688u;
    {
        const bool branch_taken_0x2a2688 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2688u;
        // 0x2a268c: 0x26520240  addiu       $s2, $s2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2688) {
            ctx->pc = 0x2A2658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2658;
        }
    }
    ctx->pc = 0x2A2690u;
    // 0x2a2690: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2A2690u;
    {
        const bool branch_taken_0x2a2690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2690) {
            ctx->pc = 0x2A27A8u;
            goto label_2a27a8;
        }
    }
    ctx->pc = 0x2A2698u;
label_2a2698:
    // 0x2a2698: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a2698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a269c: 0x0  nop
    ctx->pc = 0x2a269cu;
    // NOP
label_2a26a0:
    // 0x2a26a0: 0x51e3c  dsll32      $v1, $a1, 24
    ctx->pc = 0x2a26a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2a26a4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a26a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a26a8: 0x24a60003  addiu       $a2, $a1, 0x3
    ctx->pc = 0x2a26a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x2a26ac: 0x2235821  addu        $t3, $s1, $v1
    ctx->pc = 0x2a26acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2a26b0: 0x63e3c  dsll32      $a3, $a2, 24
    ctx->pc = 0x2a26b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2a26b4: 0x92080001  lbu         $t0, 0x1($s0)
    ctx->pc = 0x2a26b4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a26b8: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x2a26b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2a26bc: 0x91690000  lbu         $t1, 0x0($t3)
    ctx->pc = 0x2a26bcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2a26c0: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x2a26c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2a26c4: 0x73e3f  dsra32      $a3, $a3, 24
    ctx->pc = 0x2a26c4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 24));
    // 0x2a26c8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x2a26c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x2a26cc: 0x2275021  addu        $t2, $s1, $a3
    ctx->pc = 0x2a26ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x2a26d0: 0x24a30002  addiu       $v1, $a1, 0x2
    ctx->pc = 0x2a26d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x2a26d4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2a26d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2a26d8: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x2a26d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2a26dc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a26dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a26e0: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2a26e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2a26e4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2a26e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2a26e8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2a26e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2a26ec: 0x1283821  addu        $a3, $t1, $t0
    ctx->pc = 0x2a26ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2a26f0: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x2a26f0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x2a26f4: 0xa1670000  sb          $a3, 0x0($t3)
    ctx->pc = 0x2a26f4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2a26f8: 0x2264821  addu        $t1, $s1, $a2
    ctx->pc = 0x2a26f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x2a26fc: 0x908c0000  lbu         $t4, 0x0($a0)
    ctx->pc = 0x2a26fcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a2700: 0x24a60005  addiu       $a2, $a1, 0x5
    ctx->pc = 0x2a2700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x2a2704: 0x920b0001  lbu         $t3, 0x1($s0)
    ctx->pc = 0x2a2704u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a2708: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2a2708u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2a270c: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x2a270cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x2a2710: 0x2264021  addu        $t0, $s1, $a2
    ctx->pc = 0x2a2710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x2a2714: 0x24a60006  addiu       $a2, $a1, 0x6
    ctx->pc = 0x2a2714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x2a2718: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2a2718u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2a271c: 0x24a50007  addiu       $a1, $a1, 0x7
    ctx->pc = 0x2a271cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x2a2720: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x2a2720u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x2a2724: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x2a2724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2a2728: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x2a2728u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2a272c: 0x2263821  addu        $a3, $s1, $a2
    ctx->pc = 0x2a272cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x2a2730: 0xa08b0000  sb          $t3, 0x0($a0)
    ctx->pc = 0x2a2730u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x2a2734: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x2a2734u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x2a2738: 0x906b0000  lbu         $t3, 0x0($v1)
    ctx->pc = 0x2a2738u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a273c: 0x28a60016  slti        $a2, $a1, 0x16
    ctx->pc = 0x2a273cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x2a2740: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x2a2740u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a2744: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x2a2744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2a2748: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2a2748u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a274c: 0x91440000  lbu         $a0, 0x0($t2)
    ctx->pc = 0x2a274cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2a2750: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2a2750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a2754: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a2754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a2758: 0xa1430000  sb          $v1, 0x0($t2)
    ctx->pc = 0x2a2758u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a275c: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x2a275cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2a2760: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2a2760u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a2764: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a2764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a2768: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x2a2768u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a276c: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x2a276cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a2770: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2a2770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a2774: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a2774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a2778: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x2a2778u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a277c: 0x90e40000  lbu         $a0, 0x0($a3)
    ctx->pc = 0x2a277cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2a2780: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2a2780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a2784: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a2784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a2788: 0x14c0ffc5  bnez        $a2, . + 4 + (-0x3B << 2)
    ctx->pc = 0x2A2788u;
    {
        const bool branch_taken_0x2a2788 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2788u;
        // 0x2a278c: 0xa0e30000  sb          $v1, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2788) {
            ctx->pc = 0x2A26A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a26a0;
        }
    }
    ctx->pc = 0x2A2790u;
    // 0x2a2790: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x2a2790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x2a2794: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2a2794u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a2798: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x2a2798u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a279c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a279cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a27a0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2a27a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a27a4: 0x0  nop
    ctx->pc = 0x2a27a4u;
    // NOP
label_2a27a8:
    // 0x2a27a8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x2a27a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x2a27ac: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2a27acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a27b0: 0x1460ff65  bnez        $v1, . + 4 + (-0x9B << 2)
    ctx->pc = 0x2A27B0u;
    {
        const bool branch_taken_0x2a27b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a27b0) {
            ctx->pc = 0x2A2548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2548;
        }
    }
    ctx->pc = 0x2A27B8u;
label_2a27b8:
    // 0x2a27b8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2A27B8u;
    {
        const bool branch_taken_0x2a27b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a27b8) {
            ctx->pc = 0x2A2820u;
            goto label_2a2820;
        }
    }
    ctx->pc = 0x2A27C0u;
label_2a27c0:
    // 0x2a27c0: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2a27c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a27c4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x2a27c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x2a27c8: 0x2242821  addu        $a1, $s1, $a0
    ctx->pc = 0x2a27c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2a27cc: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x2a27ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a27d0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a27d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a27d4: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x2A27D4u;
    {
        const bool branch_taken_0x2a27d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A27D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A27D4u;
        // 0x2a27d8: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a27d4) {
            ctx->pc = 0x2A25A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a25a0;
        }
    }
    ctx->pc = 0x2A27DCu;
    // 0x2a27dc: 0x0  nop
    ctx->pc = 0x2a27dcu;
    // NOP
label_2a27e0:
    // 0x2a27e0: 0x6263c  dsll32      $a0, $a2, 24
    ctx->pc = 0x2a27e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2a27e4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x2a27e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x2a27e8: 0x2244021  addu        $t0, $s1, $a0
    ctx->pc = 0x2a27e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2a27ec: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x2a27ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a27f0: 0x91070000  lbu         $a3, 0x0($t0)
    ctx->pc = 0x2a27f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a27f4: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x2a27f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2a27f8: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x2A27F8u;
    {
        const bool branch_taken_0x2a27f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A27F8u;
        // 0x2a27fc: 0xa1040000  sb          $a0, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a27f8) {
            ctx->pc = 0x2A2628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2628;
        }
    }
    ctx->pc = 0x2A2800u;
label_2a2800:
    // 0x2a2800: 0x131e3c  dsll32      $v1, $s3, 24
    ctx->pc = 0x2a2800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 24));
    // 0x2a2804: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a2804u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a2808: 0x2232821  addu        $a1, $s1, $v1
    ctx->pc = 0x2a2808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2a280c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2a280cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a2810: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x2a2810u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a2814: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a2814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a2818: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x2A2818u;
    {
        const bool branch_taken_0x2a2818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2818u;
        // 0x2a281c: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2818) {
            ctx->pc = 0x2A2678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2678;
        }
    }
    ctx->pc = 0x2A2820u;
label_2a2820:
    // 0x2a2820: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a2820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2824: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a2824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2828: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a2828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a282c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a282cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2830: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a2830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a2834: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2834u;
        // 0x2a2838: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A283Cu;
    // 0x2a283c: 0x0  nop
    ctx->pc = 0x2a283cu;
    // NOP
    ctx->pc = 0x2a2840u;
}
