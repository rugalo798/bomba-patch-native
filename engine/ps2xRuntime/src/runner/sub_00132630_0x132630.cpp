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

// Function: sub_00132630
// Address: 0x132630 - 0x1327e0
void sub_00132630_0x132630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132630_0x132630");
#endif

    switch (ctx->pc) {
        case 0x132688u: goto label_132688;
        case 0x1326e4u: goto label_1326e4;
        case 0x132740u: goto label_132740;
        case 0x132748u: goto label_132748;
        case 0x132788u: goto label_132788;
        case 0x132798u: goto label_132798;
        case 0x1327a0u: goto label_1327a0;
        case 0x1327a8u: goto label_1327a8;
        default: break;
    }

    ctx->pc = 0x132630u;

    // 0x132630: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x132630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x132634: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132638: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x132638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13263c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13263cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x132640: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x132640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x132644: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x132644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x132648: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x132648u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13264c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13264cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x132650: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x132650u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132654: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x132654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x132658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x132658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13265c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13265cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132660: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132664: 0x8c51b410  lw          $s1, -0x4BF0($v0)
    ctx->pc = 0x132664u;
    SET_GPR_S32(ctx, 17, (int32_t)runtime->Load32(rdram, ctx, 0x1000B410u)); // MMIO: 0x1000b410
    // 0x132668: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x132668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x13266c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13266cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x132670: 0x8c502020  lw          $s0, 0x2020($v0)
    ctx->pc = 0x132670u;
    SET_GPR_S32(ctx, 16, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x132674: 0x3076007f  andi        $s6, $v1, 0x7F
    ctx->pc = 0x132674u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x132678: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x132678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13267c: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x13267cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x132680: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x132680u;
    SET_GPR_U32(ctx, 31, 0x132688u);
    ctx->pc = 0x132684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132680u;
    // 0x132684: 0x29ac0  sll         $s3, $v0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x132680u, 0x132688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132688u;
label_132688:
    // 0x132688: 0x101402  srl         $v0, $s0, 16
    ctx->pc = 0x132688u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 16));
    // 0x13268c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x13268cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x132690: 0x30440003  andi        $a0, $v0, 0x3
    ctx->pc = 0x132690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x132694: 0xfe860000  sd          $a2, 0x0($s4)
    ctx->pc = 0x132694u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 6));
    // 0x132698: 0x101202  srl         $v0, $s0, 8
    ctx->pc = 0x132698u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x13269c: 0xfe860008  sd          $a2, 0x8($s4)
    ctx->pc = 0x13269cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 6));
    // 0x1326a0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1326a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1326a4: 0x8ea50058  lw          $a1, 0x58($s5)
    ctx->pc = 0x1326a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 88)));
    // 0x1326a8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1326a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1326ac: 0x8ea8005c  lw          $t0, 0x5C($s5)
    ctx->pc = 0x1326acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x1326b0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1326b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1326b4: 0x1618c3  sra         $v1, $s6, 3
    ctx->pc = 0x1326b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 22), 3));
    // 0x1326b8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1326b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1326bc: 0x2242023  subu        $a0, $s1, $a0
    ctx->pc = 0x1326bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1326c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1326c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1326c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1326c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1326c8: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x1326c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1326cc: 0x1052023  subu        $a0, $t0, $a1
    ctx->pc = 0x1326ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1326d0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1326d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1326d4: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x1326d4u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1326d8: 0x1010  mfhi        $v0
    ctx->pc = 0x1326d8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1326dc: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1326dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1326e0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1326e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1326e4:
    // 0x1326e4: 0xe5082a  slt         $at, $a3, $a1
    ctx->pc = 0x1326e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1326e8: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x1326E8u;
    {
        const bool branch_taken_0x1326e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1326e8) {
            ctx->pc = 0x1327A0u;
            goto label_1327a0;
        }
    }
    ctx->pc = 0x1326F0u;
    // 0x1326f0: 0x1640002b  bnez        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x1326F0u;
    {
        const bool branch_taken_0x1326f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1326f0) {
            ctx->pc = 0x1327A0u;
            goto label_1327a0;
        }
    }
    ctx->pc = 0x1326F8u;
    // 0x1326f8: 0x8ea90054  lw          $t1, 0x54($s5)
    ctx->pc = 0x1326f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1326fc: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x1326fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x132700: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x132700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x132704: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x132704u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x132708: 0x5010  mfhi        $t2
    ctx->pc = 0x132708u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x13270c: 0x8ea90050  lw          $t1, 0x50($s5)
    ctx->pc = 0x13270cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x132710: 0xa1040  sll         $v0, $t2, 1
    ctx->pc = 0x132710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x132714: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x132714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x132718: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x132718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x13271c: 0x1225821  addu        $t3, $t1, $v0
    ctx->pc = 0x13271cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x132720: 0x8d690010  lw          $t1, 0x10($t3)
    ctx->pc = 0x132720u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x132724: 0x694823  subu        $t1, $v1, $t1
    ctx->pc = 0x132724u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x132728: 0x133001a  div         $zero, $t1, $s3
    ctx->pc = 0x132728u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x13272c: 0x5010  mfhi        $t2
    ctx->pc = 0x13272cu;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x132730: 0x8d690014  lw          $t1, 0x14($t3)
    ctx->pc = 0x132730u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x132734: 0x149482a  slt         $t1, $t2, $t1
    ctx->pc = 0x132734u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x132738: 0x15200003  bnez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x132738u;
    {
        const bool branch_taken_0x132738 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x132738) {
            ctx->pc = 0x132748u;
            goto label_132748;
        }
    }
    ctx->pc = 0x132740u;
label_132740:
    // 0x132740: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x132740u;
    {
        const bool branch_taken_0x132740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132740u;
        // 0x132744: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132740) {
            ctx->pc = 0x1326E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1326e4;
        }
    }
    ctx->pc = 0x132748u;
label_132748:
    // 0x132748: 0xdd690000  ld          $t1, 0x0($t3)
    ctx->pc = 0x132748u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x13274c: 0xfe890000  sd          $t1, 0x0($s4)
    ctx->pc = 0x13274cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 9));
    // 0x132750: 0x8ea90050  lw          $t1, 0x50($s5)
    ctx->pc = 0x132750u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x132754: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x132754u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x132758: 0xdd290008  ld          $t1, 0x8($t1)
    ctx->pc = 0x132758u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x13275c: 0xfe890008  sd          $t1, 0x8($s4)
    ctx->pc = 0x13275cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 9));
    // 0x132760: 0x8ea90050  lw          $t1, 0x50($s5)
    ctx->pc = 0x132760u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x132764: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x132764u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x132768: 0xfd260000  sd          $a2, 0x0($t1)
    ctx->pc = 0x132768u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 6));
    // 0x13276c: 0x8ea90050  lw          $t1, 0x50($s5)
    ctx->pc = 0x13276cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x132770: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x132770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x132774: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x132774u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x132778: 0x8ea90058  lw          $t1, 0x58($s5)
    ctx->pc = 0x132778u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 88)));
    // 0x13277c: 0x1d200006  bgtz        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13277Cu;
    {
        const bool branch_taken_0x13277c = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x132780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13277Cu;
        // 0x132780: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13277c) {
            ctx->pc = 0x132798u;
            goto label_132798;
        }
    }
    ctx->pc = 0x132784u;
    // 0x132784: 0x0  nop
    ctx->pc = 0x132784u;
    // NOP
label_132788:
    // 0x132788: 0x8ea20058  lw          $v0, 0x58($s5)
    ctx->pc = 0x132788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 88)));
    // 0x13278c: 0x491023  subu        $v0, $v0, $t1
    ctx->pc = 0x13278cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x132790: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x132790u;
    {
        const bool branch_taken_0x132790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132790u;
        // 0x132794: 0xaea20058  sw          $v0, 0x58($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132790) {
            ctx->pc = 0x132740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132740;
        }
    }
    ctx->pc = 0x132798u;
label_132798:
    // 0x132798: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x132798u;
    {
        const bool branch_taken_0x132798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132798u;
        // 0x13279c: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132798) {
            ctx->pc = 0x132788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132788;
        }
    }
    ctx->pc = 0x1327A0u;
label_1327a0:
    // 0x1327a0: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1327A0u;
    SET_GPR_U32(ctx, 31, 0x1327A8u);
    ctx->pc = 0x1327A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1327A0u;
    // 0x1327a4: 0x8ea40040  lw          $a0, 0x40($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1327A0u, 0x1327A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327A8u;
label_1327a8:
    // 0x1327a8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1327a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1327ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1327acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1327b0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1327b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1327b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1327b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1327b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1327b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1327bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1327bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1327c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1327c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1327c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1327c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1327c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1327c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1327cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1327CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1327D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1327CCu;
        // 0x1327d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1327CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1327D4u;
    // 0x1327d4: 0x0  nop
    ctx->pc = 0x1327d4u;
    // NOP
    // 0x1327d8: 0x0  nop
    ctx->pc = 0x1327d8u;
    // NOP
    // 0x1327dc: 0x0  nop
    ctx->pc = 0x1327dcu;
    // NOP
    ctx->pc = 0x1327e0u;
}
