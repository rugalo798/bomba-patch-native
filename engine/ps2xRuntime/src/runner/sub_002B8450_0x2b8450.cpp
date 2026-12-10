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

// Function: sub_002B8450
// Address: 0x2b8450 - 0x2b8770
void sub_002B8450_0x2b8450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8450_0x2b8450");
#endif

    switch (ctx->pc) {
        case 0x2b84e0u: goto label_2b84e0;
        case 0x2b85d0u: goto label_2b85d0;
        case 0x2b85d8u: goto label_2b85d8;
        case 0x2b85e4u: goto label_2b85e4;
        case 0x2b8674u: goto label_2b8674;
        case 0x2b8688u: goto label_2b8688;
        case 0x2b8694u: goto label_2b8694;
        case 0x2b86d4u: goto label_2b86d4;
        case 0x2b86dcu: goto label_2b86dc;
        case 0x2b8710u: goto label_2b8710;
        case 0x2b8718u: goto label_2b8718;
        case 0x2b874cu: goto label_2b874c;
        default: break;
    }

    ctx->pc = 0x2b8450u;

    // 0x2b8450: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b8450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b8454: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b8454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b8458: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2b8458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2b845c: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x2b845cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x2b8460: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b8460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b8464: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b8464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b8468: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b8468u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b846c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b8470: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2b8470u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8474: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b8474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b8478: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b8478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b847c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b847cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b8480: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x2b8480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b8484: 0x90850012  lbu         $a1, 0x12($a0)
    ctx->pc = 0x2b8484u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2b8488: 0x90870011  lbu         $a3, 0x11($a0)
    ctx->pc = 0x2b8488u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2b848c: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x2b848cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8490: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2b8490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2b8494: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2b8494u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b8498: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x2b8498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2b849c: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2b849cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b84a0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2b84a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2b84a4: 0x91130209  lbu         $s3, 0x209($t0)
    ctx->pc = 0x2b84a4u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 521)));
    // 0x2b84a8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2b84a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b84ac: 0x9112020b  lbu         $s2, 0x20B($t0)
    ctx->pc = 0x2b84acu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 523)));
    // 0x2b84b0: 0x38200  sll         $s0, $v1, 8
    ctx->pc = 0x2b84b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2b84b4: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2b84b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2b84b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2b84b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2b84bc: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x2b84bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2b84c0: 0x688c0  sll         $s1, $a2, 3
    ctx->pc = 0x2b84c0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2b84c4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2b84c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b84c8: 0xa1000209  sb          $zero, 0x209($t0)
    ctx->pc = 0x2b84c8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 521), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b84cc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2b84ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b84d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2b84d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b84d4: 0x244400f0  addiu       $a0, $v0, 0xF0
    ctx->pc = 0x2b84d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x2b84d8: 0xc09b0bc  jal         func_26C2F0
    ctx->pc = 0x2B84D8u;
    SET_GPR_U32(ctx, 31, 0x2B84E0u);
    ctx->pc = 0x2B84DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B84D8u;
    // 0x2b84dc: 0xa060020b  sb          $zero, 0x20B($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 523), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C2F0u, 0x2B84D8u, 0x2B84E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B84E0u;
label_2b84e0:
    // 0x2b84e0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2B84E0u;
    {
        const bool branch_taken_0x2b84e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b84e0) {
            ctx->pc = 0x2B85A4u;
            goto label_2b85a4;
        }
    }
    ctx->pc = 0x2B84E8u;
    // 0x2b84e8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2b84e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2b84ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b84ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b84f0: 0x248424ac  addiu       $a0, $a0, 0x24AC
    ctx->pc = 0x2b84f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9388));
    // 0x2b84f4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2b84f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2b84f8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2b84f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2b84fc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2b84fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b8500: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8500u;
    {
        const bool branch_taken_0x2b8500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b8500) {
            ctx->pc = 0x2B8528u;
            goto label_2b8528;
        }
    }
    ctx->pc = 0x2B8508u;
    // 0x2b8508: 0x284082b  sltu        $at, $s4, $a0
    ctx->pc = 0x2b8508u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2b850c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B850Cu;
    {
        const bool branch_taken_0x2b850c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b850c) {
            ctx->pc = 0x2B8528u;
            goto label_2b8528;
        }
    }
    ctx->pc = 0x2B8514u;
    // 0x2b8514: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x2b8514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2b8518: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b8518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b851c: 0x90830209  lbu         $v1, 0x209($a0)
    ctx->pc = 0x2b851cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 521)));
    // 0x2b8520: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2b8520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x2b8524: 0xa0830209  sb          $v1, 0x209($a0)
    ctx->pc = 0x2b8524u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 521), (uint8_t)GPR_U32(ctx, 3));
label_2b8528:
    // 0x2b8528: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2b8528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2b852c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b852cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b8530: 0x248424b0  addiu       $a0, $a0, 0x24B0
    ctx->pc = 0x2b8530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9392));
    // 0x2b8534: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2b8534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2b8538: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2b8538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2b853c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2b853cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b8540: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8540u;
    {
        const bool branch_taken_0x2b8540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b8540) {
            ctx->pc = 0x2B8568u;
            goto label_2b8568;
        }
    }
    ctx->pc = 0x2B8548u;
    // 0x2b8548: 0x284082b  sltu        $at, $s4, $a0
    ctx->pc = 0x2b8548u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2b854c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B854Cu;
    {
        const bool branch_taken_0x2b854c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b854c) {
            ctx->pc = 0x2B8568u;
            goto label_2b8568;
        }
    }
    ctx->pc = 0x2B8554u;
    // 0x2b8554: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x2b8554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2b8558: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b8558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b855c: 0x90830209  lbu         $v1, 0x209($a0)
    ctx->pc = 0x2b855cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 521)));
    // 0x2b8560: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x2b8560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x2b8564: 0xa0830209  sb          $v1, 0x209($a0)
    ctx->pc = 0x2b8564u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 521), (uint8_t)GPR_U32(ctx, 3));
label_2b8568:
    // 0x2b8568: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2b8568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2b856c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b856cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b8570: 0x248424b4  addiu       $a0, $a0, 0x24B4
    ctx->pc = 0x2b8570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9396));
    // 0x2b8574: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2b8574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2b8578: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2b8578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2b857c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2b857cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b8580: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B8580u;
    {
        const bool branch_taken_0x2b8580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b8580) {
            ctx->pc = 0x2B85A4u;
            goto label_2b85a4;
        }
    }
    ctx->pc = 0x2B8588u;
    // 0x2b8588: 0x284082b  sltu        $at, $s4, $a0
    ctx->pc = 0x2b8588u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2b858c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B858Cu;
    {
        const bool branch_taken_0x2b858c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b858c) {
            ctx->pc = 0x2B85A4u;
            goto label_2b85a4;
        }
    }
    ctx->pc = 0x2B8594u;
    // 0x2b8594: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x2b8594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2b8598: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b8598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b859c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2b859cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b85a0: 0xa064020b  sb          $a0, 0x20B($v1)
    ctx->pc = 0x2b85a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 523), (uint8_t)GPR_U32(ctx, 4));
label_2b85a4:
    // 0x2b85a4: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x2b85a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2b85a8: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2b85a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2b85ac: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2b85acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b85b0: 0x90a40209  lbu         $a0, 0x209($a1)
    ctx->pc = 0x2b85b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 521)));
    // 0x2b85b4: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B85B4u;
    {
        const bool branch_taken_0x2b85b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b85b4) {
            ctx->pc = 0x2B85D8u;
            goto label_2b85d8;
        }
    }
    ctx->pc = 0x2B85BCu;
    // 0x2b85bc: 0x90a4020b  lbu         $a0, 0x20B($a1)
    ctx->pc = 0x2b85bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 523)));
    // 0x2b85c0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2b85c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b85c4: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B85C4u;
    {
        const bool branch_taken_0x2b85c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b85c4) {
            ctx->pc = 0x2B85D8u;
            goto label_2b85d8;
        }
    }
    ctx->pc = 0x2B85CCu;
    // 0x2b85cc: 0xa2a00234  sb          $zero, 0x234($s5)
    ctx->pc = 0x2b85ccu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 564), (uint8_t)GPR_U32(ctx, 0));
label_2b85d0:
    // 0x2b85d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B85D0u;
    {
        const bool branch_taken_0x2b85d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B85D0u;
        // 0x2b85d4: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b85d0) {
            ctx->pc = 0x2B85E4u;
            goto label_2b85e4;
        }
    }
    ctx->pc = 0x2B85D8u;
label_2b85d8:
    // 0x2b85d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b85d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b85dc: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2B85DCu;
    {
        const bool branch_taken_0x2b85dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B85DCu;
        // 0x2b85e0: 0xa2a30234  sb          $v1, 0x234($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 564), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b85dc) {
            ctx->pc = 0x2B85D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b85d0;
        }
    }
    ctx->pc = 0x2B85E4u;
label_2b85e4:
    // 0x2b85e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b85e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b85e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b85e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b85ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b85ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b85f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b85f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b85f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b85f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b85f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b85f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b85fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B85FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B85FCu;
        // 0x2b8600: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B85FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8604u;
    // 0x2b8604: 0x0  nop
    ctx->pc = 0x2b8604u;
    // NOP
    // 0x2b8608: 0x0  nop
    ctx->pc = 0x2b8608u;
    // NOP
    // 0x2b860c: 0x0  nop
    ctx->pc = 0x2b860cu;
    // NOP
    // 0x2b8610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b8610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b8614: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b8614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b8618: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b8618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b861c: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x2b861cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x2b8620: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b8620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b8624: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b8624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b8628: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2b8628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b862c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b8630: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b8630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b8634: 0x90850011  lbu         $a1, 0x11($a0)
    ctx->pc = 0x2b8634u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2b8638: 0x90840012  lbu         $a0, 0x12($a0)
    ctx->pc = 0x2b8638u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2b863c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2b863cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2b8640: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2b8640u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b8644: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b8644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b8648: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2b8648u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b864c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2b864cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2b8650: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2b8650u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b8654: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2b8654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2b8658: 0x590c0  sll         $s2, $a1, 3
    ctx->pc = 0x2b8658u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2b865c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2b865cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b8660: 0x38a00  sll         $s1, $v1, 8
    ctx->pc = 0x2b8660u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2b8664: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2b8664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2b8668: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2b8668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2b866c: 0xc09b0bc  jal         func_26C2F0
    ctx->pc = 0x2B866Cu;
    SET_GPR_U32(ctx, 31, 0x2B8674u);
    ctx->pc = 0x2B8670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B866Cu;
    // 0x2b8670: 0x244400f0  addiu       $a0, $v0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C2F0u, 0x2B866Cu, 0x2B8674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8674u;
label_2b8674:
    // 0x2b8674: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2B8674u;
    {
        const bool branch_taken_0x2b8674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8674) {
            ctx->pc = 0x2B8750u;
            goto label_2b8750;
        }
    }
    ctx->pc = 0x2B867Cu;
    // 0x2b867c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b867cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8680: 0x12630016  beq         $s3, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B8680u;
    {
        const bool branch_taken_0x2b8680 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b8680) {
            ctx->pc = 0x2B86DCu;
            goto label_2b86dc;
        }
    }
    ctx->pc = 0x2B8688u;
label_2b8688:
    // 0x2b8688: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b8688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b868c: 0x12630022  beq         $s3, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B868Cu;
    {
        const bool branch_taken_0x2b868c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b868c) {
            ctx->pc = 0x2B8718u;
            goto label_2b8718;
        }
    }
    ctx->pc = 0x2B8694u;
label_2b8694:
    // 0x2b8694: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b8694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b8698: 0x1663002d  bne         $s3, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2B8698u;
    {
        const bool branch_taken_0x2b8698 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b8698) {
            ctx->pc = 0x2B8750u;
            goto label_2b8750;
        }
    }
    ctx->pc = 0x2B86A0u;
    // 0x2b86a0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2b86a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2b86a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b86a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b86a8: 0x248424b4  addiu       $a0, $a0, 0x24B4
    ctx->pc = 0x2b86a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9396));
    // 0x2b86ac: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2b86acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2b86b0: 0x2448021  addu        $s0, $s2, $a0
    ctx->pc = 0x2b86b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x2b86b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2b86b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b86b8: 0x14830025  bne         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2B86B8u;
    {
        const bool branch_taken_0x2b86b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b86b8) {
            ctx->pc = 0x2B8750u;
            goto label_2b8750;
        }
    }
    ctx->pc = 0x2B86C0u;
    // 0x2b86c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b86c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b86c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b86c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b86c8: 0x8c45180c  lw          $a1, 0x180C($v0)
    ctx->pc = 0x2b86c8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2b86cc: 0xc25d31c  jal         func_974C70
    ctx->pc = 0x2B86CCu;
    SET_GPR_U32(ctx, 31, 0x2B86D4u);
    ctx->pc = 0x2B86D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B86CCu;
    // 0x2b86d0: 0x906417cd  lbu         $a0, 0x17CD($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6093)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974C70u, 0x2B86CCu, 0x2B86D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B86D4u;
label_2b86d4:
    // 0x2b86d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2B86D4u;
    {
        const bool branch_taken_0x2b86d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B86D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B86D4u;
        // 0x2b86d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b86d4) {
            ctx->pc = 0x2B8750u;
            goto label_2b8750;
        }
    }
    ctx->pc = 0x2B86DCu;
label_2b86dc:
    // 0x2b86dc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2b86dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2b86e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b86e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b86e4: 0x248424ac  addiu       $a0, $a0, 0x24AC
    ctx->pc = 0x2b86e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9388));
    // 0x2b86e8: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2b86e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2b86ec: 0x2448021  addu        $s0, $s2, $a0
    ctx->pc = 0x2b86ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x2b86f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2b86f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b86f4: 0x1483ffe4  bne         $a0, $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2B86F4u;
    {
        const bool branch_taken_0x2b86f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b86f4) {
            ctx->pc = 0x2B8688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8688;
        }
    }
    ctx->pc = 0x2B86FCu;
    // 0x2b86fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b86fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b8700: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b8700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b8704: 0x8c45180c  lw          $a1, 0x180C($v0)
    ctx->pc = 0x2b8704u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2b8708: 0xc25d31c  jal         func_974C70
    ctx->pc = 0x2B8708u;
    SET_GPR_U32(ctx, 31, 0x2B8710u);
    ctx->pc = 0x2B870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8708u;
    // 0x2b870c: 0x906417cd  lbu         $a0, 0x17CD($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6093)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974C70u, 0x2B8708u, 0x2B8710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8710u;
label_2b8710:
    // 0x2b8710: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B8710u;
    {
        const bool branch_taken_0x2b8710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8710u;
        // 0x2b8714: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8710) {
            ctx->pc = 0x2B8750u;
            goto label_2b8750;
        }
    }
    ctx->pc = 0x2B8718u;
label_2b8718:
    // 0x2b8718: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2b8718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2b871c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b871cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b8720: 0x248424b0  addiu       $a0, $a0, 0x24B0
    ctx->pc = 0x2b8720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9392));
    // 0x2b8724: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2b8724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2b8728: 0x2448021  addu        $s0, $s2, $a0
    ctx->pc = 0x2b8728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x2b872c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2b872cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b8730: 0x1483ffd8  bne         $a0, $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2B8730u;
    {
        const bool branch_taken_0x2b8730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b8730) {
            ctx->pc = 0x2B8694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8694;
        }
    }
    ctx->pc = 0x2B8738u;
    // 0x2b8738: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b8738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b873c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b873cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b8740: 0x8c45180c  lw          $a1, 0x180C($v0)
    ctx->pc = 0x2b8740u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2b8744: 0xc25d31c  jal         func_974C70
    ctx->pc = 0x2B8744u;
    SET_GPR_U32(ctx, 31, 0x2B874Cu);
    ctx->pc = 0x2B8748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8744u;
    // 0x2b8748: 0x906417cd  lbu         $a0, 0x17CD($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6093)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974C70u, 0x2B8744u, 0x2B874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B874Cu;
label_2b874c:
    // 0x2b874c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2b874cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2b8750:
    // 0x2b8750: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b8750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b8754: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b8754u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b8758: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b8758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b875c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b875cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8760: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b8760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8764: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8764u;
        // 0x2b8768: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B876Cu;
    // 0x2b876c: 0x0  nop
    ctx->pc = 0x2b876cu;
    // NOP
    ctx->pc = 0x2b8770u;
}
