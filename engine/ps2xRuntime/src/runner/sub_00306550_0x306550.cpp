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

// Function: sub_00306550
// Address: 0x306550 - 0x3067f0
void sub_00306550_0x306550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306550_0x306550");
#endif

    switch (ctx->pc) {
        case 0x30659cu: goto label_30659c;
        case 0x3065a4u: goto label_3065a4;
        case 0x3065c8u: goto label_3065c8;
        case 0x3065e4u: goto label_3065e4;
        case 0x306620u: goto label_306620;
        case 0x30663cu: goto label_30663c;
        case 0x30665cu: goto label_30665c;
        case 0x306664u: goto label_306664;
        case 0x306684u: goto label_306684;
        case 0x306694u: goto label_306694;
        case 0x3066b0u: goto label_3066b0;
        case 0x3066e8u: goto label_3066e8;
        case 0x306720u: goto label_306720;
        case 0x306748u: goto label_306748;
        case 0x306780u: goto label_306780;
        case 0x306788u: goto label_306788;
        case 0x306790u: goto label_306790;
        case 0x306798u: goto label_306798;
        case 0x3067a0u: goto label_3067a0;
        case 0x3067a8u: goto label_3067a8;
        case 0x3067b0u: goto label_3067b0;
        case 0x3067b8u: goto label_3067b8;
        case 0x3067c0u: goto label_3067c0;
        default: break;
    }

    ctx->pc = 0x306550u;

    // 0x306550: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x306550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x306554: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x306554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x306558: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x306558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x30655c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30655cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x306560: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x306560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x306564: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x306564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x306568: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x306568u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30656c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30656cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x306570: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x306570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x306574: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x306574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x306578: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x306578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30657c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x30657cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x306580: 0x1483008f  bne         $a0, $v1, . + 4 + (0x8F << 2)
    ctx->pc = 0x306580u;
    {
        const bool branch_taken_0x306580 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x306580) {
            ctx->pc = 0x3067C0u;
            goto label_3067c0;
        }
    }
    ctx->pc = 0x306588u;
    // 0x306588: 0x92a308f6  lbu         $v1, 0x8F6($s5)
    ctx->pc = 0x306588u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2294)));
    // 0x30658c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x30658Cu;
    {
        const bool branch_taken_0x30658c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x306590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30658Cu;
        // 0x306590: 0x26b408f4  addiu       $s4, $s5, 0x8F4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 2292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30658c) {
            ctx->pc = 0x30659Cu;
            goto label_30659c;
        }
    }
    ctx->pc = 0x306594u;
    // 0x306594: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x306594u;
    {
        const bool branch_taken_0x306594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306594u;
        // 0x306598: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306594) {
            ctx->pc = 0x3067C4u;
            goto label_3067c4;
        }
    }
    ctx->pc = 0x30659Cu;
label_30659c:
    // 0x30659c: 0xc089958  jal         func_226560
    ctx->pc = 0x30659Cu;
    SET_GPR_U32(ctx, 31, 0x3065A4u);
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x30659Cu, 0x3065A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3065A4u;
label_3065a4:
    // 0x3065a4: 0x86a208f4  lh          $v0, 0x8F4($s5)
    ctx->pc = 0x3065a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2292)));
    // 0x3065a8: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x3065a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3065ac: 0x96a30036  lhu         $v1, 0x36($s5)
    ctx->pc = 0x3065acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 54)));
    // 0x3065b0: 0x26130004  addiu       $s3, $s0, 0x4
    ctx->pc = 0x3065b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3065b4: 0x96b10038  lhu         $s1, 0x38($s5)
    ctx->pc = 0x3065b4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x3065b8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x3065b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3065bc: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x3065BCu;
    {
        const bool branch_taken_0x3065bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3065C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065BCu;
        // 0x3065c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3065bc) {
            ctx->pc = 0x306600u;
            goto label_306600;
        }
    }
    ctx->pc = 0x3065C4u;
    // 0x3065c4: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x3065c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_3065c8:
    // 0x3065c8: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x3065c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3065cc: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x3065ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x3065d0: 0x10820071  beq         $a0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x3065D0u;
    {
        const bool branch_taken_0x3065d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3065d0) {
            ctx->pc = 0x306798u;
            goto label_306798;
        }
    }
    ctx->pc = 0x3065D8u;
    // 0x3065d8: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x3065d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x3065dc: 0x1082006e  beq         $a0, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x3065DCu;
    {
        const bool branch_taken_0x3065dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3065dc) {
            ctx->pc = 0x306798u;
            goto label_306798;
        }
    }
    ctx->pc = 0x3065E4u;
label_3065e4:
    // 0x3065e4: 0x10960007  beq         $a0, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x3065E4u;
    {
        const bool branch_taken_0x3065e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x3065e4) {
            ctx->pc = 0x306604u;
            goto label_306604;
        }
    }
    ctx->pc = 0x3065ECu;
    // 0x3065ec: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x3065ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3065f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3065f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3065f4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x3065f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3065f8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3065F8u;
    {
        const bool branch_taken_0x3065f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3065FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3065F8u;
        // 0x3065fc: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3065f8) {
            ctx->pc = 0x3065C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3065c8;
        }
    }
    ctx->pc = 0x306600u;
label_306600:
    // 0x306600: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x306600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306604:
    // 0x306604: 0x86a208f4  lh          $v0, 0x8F4($s5)
    ctx->pc = 0x306604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2292)));
    // 0x306608: 0x3236ffff  andi        $s6, $s1, 0xFFFF
    ctx->pc = 0x306608u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x30660c: 0x26b008f4  addiu       $s0, $s5, 0x8F4
    ctx->pc = 0x30660cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2292));
    // 0x306610: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x306610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306614: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x306614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306618: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x306618u;
    {
        const bool branch_taken_0x306618 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x30661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306618u;
        // 0x30661c: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306618) {
            ctx->pc = 0x306658u;
            goto label_306658;
        }
    }
    ctx->pc = 0x306620u;
label_306620:
    // 0x306620: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x306620u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x306624: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x306624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x306628: 0x1082005f  beq         $a0, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x306628u;
    {
        const bool branch_taken_0x306628 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x306628) {
            ctx->pc = 0x3067A8u;
            goto label_3067a8;
        }
    }
    ctx->pc = 0x306630u;
    // 0x306630: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x306630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x306634: 0x1082005c  beq         $a0, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x306634u;
    {
        const bool branch_taken_0x306634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x306634) {
            ctx->pc = 0x3067A8u;
            goto label_3067a8;
        }
    }
    ctx->pc = 0x30663Cu;
label_30663c:
    // 0x30663c: 0x1096005e  beq         $a0, $s6, . + 4 + (0x5E << 2)
    ctx->pc = 0x30663Cu;
    {
        const bool branch_taken_0x30663c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x30663c) {
            ctx->pc = 0x3067B8u;
            goto label_3067b8;
        }
    }
    ctx->pc = 0x306644u;
    // 0x306644: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x306644u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x306648: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x306648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x30664c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x30664cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x306650: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x306650u;
    {
        const bool branch_taken_0x306650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x306654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306650u;
        // 0x306654: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306650) {
            ctx->pc = 0x306620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306620;
        }
    }
    ctx->pc = 0x306658u;
label_306658:
    // 0x306658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x306658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30665c:
    // 0x30665c: 0xc0c192c  jal         func_3064B0
    ctx->pc = 0x30665Cu;
    SET_GPR_U32(ctx, 31, 0x306664u);
    ctx->pc = 0x306660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30665Cu;
    // 0x306660: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3064B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3064B0u, 0x30665Cu, 0x306664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306664u;
label_306664:
    // 0x306664: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x306664u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x306668: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x306668u;
    {
        const bool branch_taken_0x306668 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x30666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306668u;
        // 0x30666c: 0x23043  sra         $a2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306668) {
            ctx->pc = 0x306678u;
            goto label_306678;
        }
    }
    ctx->pc = 0x306670u;
    // 0x306670: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x306670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x306674: 0x23043  sra         $a2, $v0, 1
    ctx->pc = 0x306674u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 1));
label_306678:
    // 0x306678: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x306678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30667c: 0xc0c187c  jal         func_3061F0
    ctx->pc = 0x30667Cu;
    SET_GPR_U32(ctx, 31, 0x306684u);
    ctx->pc = 0x306680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30667Cu;
    // 0x306680: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3061F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3061F0u, 0x30667Cu, 0x306684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306684u;
label_306684:
    // 0x306684: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x306684u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306688: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x306688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30668c: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x30668cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x306690: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x306690u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_306694:
    // 0x306694: 0x84470006  lh          $a3, 0x6($v0)
    ctx->pc = 0x306694u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x306698: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x306698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x30669c: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x30669cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3066a0: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x3066A0u;
    {
        const bool branch_taken_0x3066a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3066A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3066A0u;
        // 0x3066a4: 0x60582d  daddu       $t3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3066a0) {
            ctx->pc = 0x3066D8u;
            goto label_3066d8;
        }
    }
    ctx->pc = 0x3066A8u;
    // 0x3066a8: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x3066a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x3066ac: 0x2842821  addu        $a1, $s4, $a0
    ctx->pc = 0x3066acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_3066b0:
    // 0x3066b0: 0x84a40006  lh          $a0, 0x6($a1)
    ctx->pc = 0x3066b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x3066b4: 0xe4082a  slt         $at, $a3, $a0
    ctx->pc = 0x3066b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3066b8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x3066B8u;
    {
        const bool branch_taken_0x3066b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3066b8) {
            ctx->pc = 0x3066C8u;
            goto label_3066c8;
        }
    }
    ctx->pc = 0x3066C0u;
    // 0x3066c0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3066c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3066c4: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x3066c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3066c8:
    // 0x3066c8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3066c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3066cc: 0x28c40014  slti        $a0, $a2, 0x14
    ctx->pc = 0x3066ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3066d0: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3066D0u;
    {
        const bool branch_taken_0x3066d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3066D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3066D0u;
        // 0x3066d4: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3066d0) {
            ctx->pc = 0x3066B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3066b0;
        }
    }
    ctx->pc = 0x3066D8u;
label_3066d8:
    // 0x3066d8: 0x24480004  addiu       $t0, $v0, 0x4
    ctx->pc = 0x3066d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3066dc: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x3066dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3066e0: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x3066e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3066e4: 0x0  nop
    ctx->pc = 0x3066e4u;
    // NOP
label_3066e8:
    // 0x3066e8: 0x85050000  lh          $a1, 0x0($t0)
    ctx->pc = 0x3066e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3066ec: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3066ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3066f0: 0x85040002  lh          $a0, 0x2($t0)
    ctx->pc = 0x3066f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x3066f4: 0xa4e50000  sh          $a1, 0x0($a3)
    ctx->pc = 0x3066f4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x3066f8: 0xa4e40002  sh          $a0, 0x2($a3)
    ctx->pc = 0x3066f8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x3066fc: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x3066fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x306700: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x306700u;
    {
        const bool branch_taken_0x306700 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x306704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306700u;
        // 0x306704: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306700) {
            ctx->pc = 0x3066E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3066e8;
        }
    }
    ctx->pc = 0x306708u;
    // 0x306708: 0xb2100  sll         $a0, $t3, 4
    ctx->pc = 0x306708u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x30670c: 0x24470004  addiu       $a3, $v0, 0x4
    ctx->pc = 0x30670cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x306710: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x306710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x306714: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x306714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306718: 0x248b0004  addiu       $t3, $a0, 0x4
    ctx->pc = 0x306718u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x30671c: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x30671cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_306720:
    // 0x306720: 0x85050000  lh          $a1, 0x0($t0)
    ctx->pc = 0x306720u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x306724: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x306724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x306728: 0x85040002  lh          $a0, 0x2($t0)
    ctx->pc = 0x306728u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x30672c: 0xa4e50000  sh          $a1, 0x0($a3)
    ctx->pc = 0x30672cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x306730: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x306730u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x306734: 0xa4e40002  sh          $a0, 0x2($a3)
    ctx->pc = 0x306734u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x306738: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x306738u;
    {
        const bool branch_taken_0x306738 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x30673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306738u;
        // 0x30673c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306738) {
            ctx->pc = 0x306720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306720;
        }
    }
    ctx->pc = 0x306740u;
    // 0x306740: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x306740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306744: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x306744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_306748:
    // 0x306748: 0x84e50000  lh          $a1, 0x0($a3)
    ctx->pc = 0x306748u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x30674c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x30674cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x306750: 0x84e40002  lh          $a0, 0x2($a3)
    ctx->pc = 0x306750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x306754: 0xa5650000  sh          $a1, 0x0($t3)
    ctx->pc = 0x306754u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x306758: 0xa5640002  sh          $a0, 0x2($t3)
    ctx->pc = 0x306758u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x30675c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x30675cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x306760: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x306760u;
    {
        const bool branch_taken_0x306760 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x306764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306760u;
        // 0x306764: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306760) {
            ctx->pc = 0x306748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306748;
        }
    }
    ctx->pc = 0x306768u;
    // 0x306768: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x306768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x30676c: 0x28640013  slti        $a0, $v1, 0x13
    ctx->pc = 0x30676cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x306770: 0x1480ffc8  bnez        $a0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x306770u;
    {
        const bool branch_taken_0x306770 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x306774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306770u;
        // 0x306774: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306770) {
            ctx->pc = 0x306694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306694;
        }
    }
    ctx->pc = 0x306778u;
    // 0x306778: 0xc0c1728  jal         func_305CA0
    ctx->pc = 0x306778u;
    SET_GPR_U32(ctx, 31, 0x306780u);
    ctx->pc = 0x30677Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306778u;
    // 0x30677c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305CA0u, 0x306778u, 0x306780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306780u;
label_306780:
    // 0x306780: 0xc0c16e4  jal         func_305B90
    ctx->pc = 0x306780u;
    SET_GPR_U32(ctx, 31, 0x306788u);
    ctx->pc = 0x305B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305B90u, 0x306780u, 0x306788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306788u;
label_306788:
    // 0x306788: 0xc0c1288  jal         func_304A20
    ctx->pc = 0x306788u;
    SET_GPR_U32(ctx, 31, 0x306790u);
    ctx->pc = 0x30678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306788u;
    // 0x30678c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304A20u, 0x306788u, 0x306790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306790u;
label_306790:
    // 0x306790: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x306790u;
    {
        const bool branch_taken_0x306790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306790) {
            ctx->pc = 0x3067C0u;
            goto label_3067c0;
        }
    }
    ctx->pc = 0x306798u;
label_306798:
    // 0x306798: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x306798u;
    SET_GPR_U32(ctx, 31, 0x3067A0u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x306798u, 0x3067A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3067A0u;
label_3067a0:
    // 0x3067a0: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x3067A0u;
    {
        const bool branch_taken_0x3067a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3067A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3067A0u;
        // 0x3067a4: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3067a0) {
            ctx->pc = 0x3065E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3065e4;
        }
    }
    ctx->pc = 0x3067A8u;
label_3067a8:
    // 0x3067a8: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x3067A8u;
    SET_GPR_U32(ctx, 31, 0x3067B0u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x3067A8u, 0x3067B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3067B0u;
label_3067b0:
    // 0x3067b0: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x3067B0u;
    {
        const bool branch_taken_0x3067b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3067B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3067B0u;
        // 0x3067b4: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3067b0) {
            ctx->pc = 0x30663Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30663c;
        }
    }
    ctx->pc = 0x3067B8u;
label_3067b8:
    // 0x3067b8: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x3067B8u;
    {
        const bool branch_taken_0x3067b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3067BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3067B8u;
        // 0x3067bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3067b8) {
            ctx->pc = 0x30665Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30665c;
        }
    }
    ctx->pc = 0x3067C0u;
label_3067c0:
    // 0x3067c0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3067c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3067c4:
    // 0x3067c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3067c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3067c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3067c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3067cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3067ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3067d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3067d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3067d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3067d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3067d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3067d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3067dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3067dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3067e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3067E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3067E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3067E0u;
        // 0x3067e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3067E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3067E8u;
    // 0x3067e8: 0x0  nop
    ctx->pc = 0x3067e8u;
    // NOP
    // 0x3067ec: 0x0  nop
    ctx->pc = 0x3067ecu;
    // NOP
    ctx->pc = 0x3067f0u;
}
