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

// Function: sub_00335610
// Address: 0x335610 - 0x335990
void sub_00335610_0x335610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335610_0x335610");
#endif

    switch (ctx->pc) {
        case 0x335640u: goto label_335640;
        case 0x33564cu: goto label_33564c;
        case 0x33565cu: goto label_33565c;
        case 0x335664u: goto label_335664;
        case 0x33568cu: goto label_33568c;
        case 0x335690u: goto label_335690;
        case 0x3356c4u: goto label_3356c4;
        case 0x33571cu: goto label_33571c;
        case 0x335730u: goto label_335730;
        case 0x33573cu: goto label_33573c;
        case 0x335754u: goto label_335754;
        case 0x33576cu: goto label_33576c;
        case 0x335784u: goto label_335784;
        case 0x335798u: goto label_335798;
        case 0x3357acu: goto label_3357ac;
        case 0x3357d8u: goto label_3357d8;
        case 0x3357ecu: goto label_3357ec;
        case 0x335818u: goto label_335818;
        case 0x335844u: goto label_335844;
        case 0x335880u: goto label_335880;
        case 0x335894u: goto label_335894;
        case 0x3358a8u: goto label_3358a8;
        case 0x3358bcu: goto label_3358bc;
        case 0x3358d4u: goto label_3358d4;
        case 0x3358dcu: goto label_3358dc;
        case 0x3358e8u: goto label_3358e8;
        case 0x335908u: goto label_335908;
        case 0x33595cu: goto label_33595c;
        case 0x335964u: goto label_335964;
        default: break;
    }

    ctx->pc = 0x335610u;

    // 0x335610: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x335610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x335614: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x335614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x335618: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x335618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33561c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33561cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x335620: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x335620u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335624: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x335624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x335628: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x335628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33562c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33562cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x335630: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x335630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x335634: 0x90a50006  lbu         $a1, 0x6($a1)
    ctx->pc = 0x335634u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x335638: 0xc0bc908  jal         func_2F2420
    ctx->pc = 0x335638u;
    SET_GPR_U32(ctx, 31, 0x335640u);
    ctx->pc = 0x33563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335638u;
    // 0x33563c: 0x27a4006f  addiu       $a0, $sp, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2420u, 0x335638u, 0x335640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335640u;
label_335640:
    // 0x335640: 0x92650007  lbu         $a1, 0x7($s3)
    ctx->pc = 0x335640u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x335644: 0xc0bc908  jal         func_2F2420
    ctx->pc = 0x335644u;
    SET_GPR_U32(ctx, 31, 0x33564Cu);
    ctx->pc = 0x335648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335644u;
    // 0x335648: 0x27a4006e  addiu       $a0, $sp, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2420u, 0x335644u, 0x33564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33564Cu;
label_33564c:
    // 0x33564c: 0x92650003  lbu         $a1, 0x3($s3)
    ctx->pc = 0x33564cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x335650: 0x92660004  lbu         $a2, 0x4($s3)
    ctx->pc = 0x335650u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x335654: 0xc0bd980  jal         func_2F6600
    ctx->pc = 0x335654u;
    SET_GPR_U32(ctx, 31, 0x33565Cu);
    ctx->pc = 0x335658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335654u;
    // 0x335658: 0x27a4006d  addiu       $a0, $sp, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6600u, 0x335654u, 0x33565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33565Cu;
label_33565c:
    // 0x33565c: 0xc2fb390  jal         func_BECE40
    ctx->pc = 0x33565Cu;
    SET_GPR_U32(ctx, 31, 0x335664u);
    ctx->pc = 0x335660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33565Cu;
    // 0x335660: 0x92640003  lbu         $a0, 0x3($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECE40u, 0x33565Cu, 0x335664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335664u;
label_335664:
    // 0x335664: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x335664u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x335668: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x335668u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x33566c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33566cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x335670: 0x5202009a  beql        $s0, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x335670u;
    {
        const bool branch_taken_0x335670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x335670) {
            ctx->pc = 0x335674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335670u;
            // 0x335674: 0x92660003  lbu         $a2, 0x3($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3358DCu;
            goto label_3358dc;
        }
    }
    ctx->pc = 0x335678u;
    // 0x335678: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x335678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33567c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33567cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x335680: 0xa3a3006b  sb          $v1, 0x6B($sp)
    ctx->pc = 0x335680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 107), (uint8_t)GPR_U32(ctx, 3));
    // 0x335684: 0xa3a2006a  sb          $v0, 0x6A($sp)
    ctx->pc = 0x335684u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 106), (uint8_t)GPR_U32(ctx, 2));
    // 0x335688: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x335688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33568c:
    // 0x33568c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x33568cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_335690:
    // 0x335690: 0x92650003  lbu         $a1, 0x3($s3)
    ctx->pc = 0x335690u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x335694: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x335694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x335698: 0x24421a20  addiu       $v0, $v0, 0x1A20
    ctx->pc = 0x335698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6688));
    // 0x33569c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x33569cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x3356a0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x3356a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3356a4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3356a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3356a8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x3356a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3356ac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x3356acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3356b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3356b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3356b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3356b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3356b8: 0x9045001c  lbu         $a1, 0x1C($v0)
    ctx->pc = 0x3356b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x3356bc: 0xc0bc914  jal         func_2F2450
    ctx->pc = 0x3356BCu;
    SET_GPR_U32(ctx, 31, 0x3356C4u);
    ctx->pc = 0x3356C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3356BCu;
    // 0x3356c0: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2450u, 0x3356BCu, 0x3356C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3356C4u;
label_3356c4:
    // 0x3356c4: 0x93a3006c  lbu         $v1, 0x6C($sp)
    ctx->pc = 0x3356c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x3356c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3356c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3356cc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3356CCu;
    {
        const bool branch_taken_0x3356cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3356cc) {
            ctx->pc = 0x3356D8u;
            goto label_3356d8;
        }
    }
    ctx->pc = 0x3356D4u;
    // 0x3356d4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3356d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3356d8:
    // 0x3356d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3356d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3356dc: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x3356dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3356e0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3356E0u;
    {
        const bool branch_taken_0x3356e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3356e0) {
            ctx->pc = 0x335690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_335690;
        }
    }
    ctx->pc = 0x3356E8u;
    // 0x3356e8: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x3356e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x3356ec: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x3356ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x3356f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3356F0u;
    {
        const bool branch_taken_0x3356f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3356F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3356F0u;
        // 0x3356f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3356f0) {
            ctx->pc = 0x335710u;
            goto label_335710;
        }
    }
    ctx->pc = 0x3356F8u;
    // 0x3356f8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x3356f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x3356fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3356fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x335700: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x335700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x335704: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x335704u;
    {
        const bool branch_taken_0x335704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x335704) {
            ctx->pc = 0x335710u;
            goto label_335710;
        }
    }
    ctx->pc = 0x33570Cu;
    // 0x33570c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33570cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_335710:
    // 0x335710: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335714: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335714u;
    SET_GPR_U32(ctx, 31, 0x33571Cu);
    ctx->pc = 0x335718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335714u;
    // 0x335718: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335714u, 0x33571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33571Cu;
label_33571c:
    // 0x33571c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x33571cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x335720: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335724: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x335724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x335728: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335728u;
    SET_GPR_U32(ctx, 31, 0x335730u);
    ctx->pc = 0x33572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335728u;
    // 0x33572c: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335728u, 0x335730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335730u;
label_335730:
    // 0x335730: 0x92650003  lbu         $a1, 0x3($s3)
    ctx->pc = 0x335730u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x335734: 0xc0bce50  jal         func_2F3940
    ctx->pc = 0x335734u;
    SET_GPR_U32(ctx, 31, 0x33573Cu);
    ctx->pc = 0x335738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335734u;
    // 0x335738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3940u, 0x335734u, 0x33573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33573Cu;
label_33573c:
    // 0x33573c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x33573cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x335740: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x335740u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x335744: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x335744u;
    {
        const bool branch_taken_0x335744 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335744) {
            ctx->pc = 0x335758u;
            goto label_335758;
        }
    }
    ctx->pc = 0x33574Cu;
    // 0x33574c: 0xc0bd7a8  jal         func_2F5EA0
    ctx->pc = 0x33574Cu;
    SET_GPR_U32(ctx, 31, 0x335754u);
    ctx->pc = 0x335750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33574Cu;
    // 0x335750: 0x92640003  lbu         $a0, 0x3($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5EA0u, 0x33574Cu, 0x335754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335754u;
label_335754:
    // 0x335754: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335754u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_335758:
    // 0x335758: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x335758u;
    {
        const bool branch_taken_0x335758 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335758) {
            ctx->pc = 0x335774u;
            goto label_335774;
        }
    }
    ctx->pc = 0x335760u;
    // 0x335760: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x335760u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x335764: 0xc0bd7a8  jal         func_2F5EA0
    ctx->pc = 0x335764u;
    SET_GPR_U32(ctx, 31, 0x33576Cu);
    ctx->pc = 0x335768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335764u;
    // 0x335768: 0x38440001  xori        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5EA0u, 0x335764u, 0x33576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33576Cu;
label_33576c:
    // 0x33576c: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x33576cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x335770: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x335770u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_335774:
    // 0x335774: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x335774u;
    {
        const bool branch_taken_0x335774 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335774) {
            ctx->pc = 0x33578Cu;
            goto label_33578c;
        }
    }
    ctx->pc = 0x33577Cu;
    // 0x33577c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x33577Cu;
    SET_GPR_U32(ctx, 31, 0x335784u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x33577Cu, 0x335784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335784u;
label_335784:
    // 0x335784: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x335784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x335788: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335788u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_33578c:
    // 0x33578c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33578cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335790: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335790u;
    SET_GPR_U32(ctx, 31, 0x335798u);
    ctx->pc = 0x335794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335790u;
    // 0x335794: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335790u, 0x335798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335798u;
label_335798:
    // 0x335798: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x335798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x33579c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33579cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3357a0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x3357a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3357a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3357A4u;
    SET_GPR_U32(ctx, 31, 0x3357ACu);
    ctx->pc = 0x3357A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3357A4u;
    // 0x3357a8: 0x30460008  andi        $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3357A4u, 0x3357ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3357ACu;
label_3357ac:
    // 0x3357ac: 0x93a3006f  lbu         $v1, 0x6F($sp)
    ctx->pc = 0x3357acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x3357b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3357b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3357b4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3357B4u;
    {
        const bool branch_taken_0x3357b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3357B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3357B4u;
        // 0x3357b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3357b4) {
            ctx->pc = 0x3357CCu;
            goto label_3357cc;
        }
    }
    ctx->pc = 0x3357BCu;
    // 0x3357bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3357bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3357c0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3357C0u;
    {
        const bool branch_taken_0x3357c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3357c0) {
            ctx->pc = 0x3357CCu;
            goto label_3357cc;
        }
    }
    ctx->pc = 0x3357C8u;
    // 0x3357c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3357c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3357cc:
    // 0x3357cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3357ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3357d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3357D0u;
    SET_GPR_U32(ctx, 31, 0x3357D8u);
    ctx->pc = 0x3357D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3357D0u;
    // 0x3357d4: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3357D0u, 0x3357D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3357D8u;
label_3357d8:
    // 0x3357d8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x3357d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x3357dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3357dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3357e0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3357e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3357e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3357E4u;
    SET_GPR_U32(ctx, 31, 0x3357ECu);
    ctx->pc = 0x3357E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3357E4u;
    // 0x3357e8: 0x30460002  andi        $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3357E4u, 0x3357ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3357ECu;
label_3357ec:
    // 0x3357ec: 0x93a2006f  lbu         $v0, 0x6F($sp)
    ctx->pc = 0x3357ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x3357f0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3357f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3357f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3357f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3357f8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3357F8u;
    {
        const bool branch_taken_0x3357f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3357f8) {
            ctx->pc = 0x33580Cu;
            goto label_33580c;
        }
    }
    ctx->pc = 0x335800u;
    // 0x335800: 0x93a2006e  lbu         $v0, 0x6E($sp)
    ctx->pc = 0x335800u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x335804: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x335804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x335808: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335808u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_33580c:
    // 0x33580c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33580cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335810: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335810u;
    SET_GPR_U32(ctx, 31, 0x335818u);
    ctx->pc = 0x335814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335810u;
    // 0x335814: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335810u, 0x335818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335818u;
label_335818:
    // 0x335818: 0x93a2006f  lbu         $v0, 0x6F($sp)
    ctx->pc = 0x335818u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x33581c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x33581cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x335820: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335820u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x335824: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x335824u;
    {
        const bool branch_taken_0x335824 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335824) {
            ctx->pc = 0x335838u;
            goto label_335838;
        }
    }
    ctx->pc = 0x33582Cu;
    // 0x33582c: 0x93a2006e  lbu         $v0, 0x6E($sp)
    ctx->pc = 0x33582cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x335830: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x335830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x335834: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335834u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_335838:
    // 0x335838: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33583c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33583Cu;
    SET_GPR_U32(ctx, 31, 0x335844u);
    ctx->pc = 0x335840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33583Cu;
    // 0x335840: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33583Cu, 0x335844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335844u;
label_335844:
    // 0x335844: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x335844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x335848: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335848u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33584c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x33584Cu;
    {
        const bool branch_taken_0x33584c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x33584c) {
            ctx->pc = 0x335860u;
            goto label_335860;
        }
    }
    ctx->pc = 0x335854u;
    // 0x335854: 0x93a2006a  lbu         $v0, 0x6A($sp)
    ctx->pc = 0x335854u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 106)));
    // 0x335858: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x335858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x33585c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33585cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_335860:
    // 0x335860: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x335860u;
    {
        const bool branch_taken_0x335860 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x335860) {
            ctx->pc = 0x335874u;
            goto label_335874;
        }
    }
    ctx->pc = 0x335868u;
    // 0x335868: 0x93a2006f  lbu         $v0, 0x6F($sp)
    ctx->pc = 0x335868u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x33586c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x33586cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x335870: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335870u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_335874:
    // 0x335874: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335878: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335878u;
    SET_GPR_U32(ctx, 31, 0x335880u);
    ctx->pc = 0x33587Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335878u;
    // 0x33587c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335878u, 0x335880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335880u;
label_335880:
    // 0x335880: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x335880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x335884: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335888: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x335888u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33588c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33588Cu;
    SET_GPR_U32(ctx, 31, 0x335894u);
    ctx->pc = 0x335890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33588Cu;
    // 0x335890: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33588Cu, 0x335894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335894u;
label_335894:
    // 0x335894: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x335894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x335898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33589c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33589cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3358a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3358A0u;
    SET_GPR_U32(ctx, 31, 0x3358A8u);
    ctx->pc = 0x3358A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3358A0u;
    // 0x3358a4: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3358A0u, 0x3358A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3358A8u;
label_3358a8:
    // 0x3358a8: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x3358a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x3358ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3358acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3358b0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3358b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3358b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3358B4u;
    SET_GPR_U32(ctx, 31, 0x3358BCu);
    ctx->pc = 0x3358B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3358B4u;
    // 0x3358b8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3358B4u, 0x3358BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3358BCu;
label_3358bc:
    // 0x3358bc: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x3358bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3358c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3358c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3358c4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x3358c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x3358c8: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x3358c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x3358cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3358CCu;
    SET_GPR_U32(ctx, 31, 0x3358D4u);
    ctx->pc = 0x3358D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3358CCu;
    // 0x3358d0: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3358CCu, 0x3358D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3358D4u;
label_3358d4:
    // 0x3358d4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3358D4u;
    {
        const bool branch_taken_0x3358d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3358D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3358D4u;
        // 0x3358d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3358d4) {
            ctx->pc = 0x335964u;
            goto label_335964;
        }
    }
    ctx->pc = 0x3358DCu;
label_3358dc:
    // 0x3358dc: 0x27a4006b  addiu       $a0, $sp, 0x6B
    ctx->pc = 0x3358dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 107));
    // 0x3358e0: 0xc0bd454  jal         func_2F5150
    ctx->pc = 0x3358E0u;
    SET_GPR_U32(ctx, 31, 0x3358E8u);
    ctx->pc = 0x3358E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3358E0u;
    // 0x3358e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5150u, 0x3358E0u, 0x3358E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3358E8u;
label_3358e8:
    // 0x3358e8: 0x93a3006b  lbu         $v1, 0x6B($sp)
    ctx->pc = 0x3358e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x3358ec: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x3358ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3358f0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3358F0u;
    {
        const bool branch_taken_0x3358f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3358f0) {
            ctx->pc = 0x335908u;
            goto label_335908;
        }
    }
    ctx->pc = 0x3358F8u;
    // 0x3358f8: 0x92660003  lbu         $a2, 0x3($s3)
    ctx->pc = 0x3358f8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x3358fc: 0x27a4006b  addiu       $a0, $sp, 0x6B
    ctx->pc = 0x3358fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 107));
    // 0x335900: 0xc0bd454  jal         func_2F5150
    ctx->pc = 0x335900u;
    SET_GPR_U32(ctx, 31, 0x335908u);
    ctx->pc = 0x335904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335900u;
    // 0x335904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5150u, 0x335900u, 0x335908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335908u;
label_335908:
    // 0x335908: 0x92660003  lbu         $a2, 0x3($s3)
    ctx->pc = 0x335908u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x33590c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x33590cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x335910: 0x93a3006b  lbu         $v1, 0x6B($sp)
    ctx->pc = 0x335910u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x335914: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x335914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x335918: 0x27a4006a  addiu       $a0, $sp, 0x6A
    ctx->pc = 0x335918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 106));
    // 0x33591c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x33591cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x335920: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x335920u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x335924: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x335924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x335928: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x335928u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33592c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x33592cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x335930: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x335930u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x335934: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x335934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x335938: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x335938u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33593c: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x33593cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x335940: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x335940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x335944: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x335944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x335948: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x335948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33594c: 0x90420069  lbu         $v0, 0x69($v0)
    ctx->pc = 0x33594cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 105)));
    // 0x335950: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x335950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x335954: 0xc0bc908  jal         func_2F2420
    ctx->pc = 0x335954u;
    SET_GPR_U32(ctx, 31, 0x33595Cu);
    ctx->pc = 0x335958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335954u;
    // 0x335958: 0x22f3e  dsrl32      $a1, $v0, 28 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2420u, 0x335954u, 0x33595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33595Cu;
label_33595c:
    // 0x33595c: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x33595Cu;
    {
        const bool branch_taken_0x33595c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33595Cu;
        // 0x335960: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33595c) {
            ctx->pc = 0x33568Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33568c;
        }
    }
    ctx->pc = 0x335964u;
label_335964:
    // 0x335964: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x335964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x335968: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x335968u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33596c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33596cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x335970: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x335970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x335974: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x335974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x335978: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x335978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33597c: 0x3e00008  jr          $ra
    ctx->pc = 0x33597Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33597Cu;
        // 0x335980: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33597Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335984u;
    // 0x335984: 0x0  nop
    ctx->pc = 0x335984u;
    // NOP
    // 0x335988: 0x0  nop
    ctx->pc = 0x335988u;
    // NOP
    // 0x33598c: 0x0  nop
    ctx->pc = 0x33598cu;
    // NOP
    ctx->pc = 0x335990u;
}
