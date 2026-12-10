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

// Function: sub_002BE610
// Address: 0x2be610 - 0x2be760
void sub_002BE610_0x2be610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE610_0x2be610");
#endif

    switch (ctx->pc) {
        case 0x2be648u: goto label_2be648;
        case 0x2be66cu: goto label_2be66c;
        case 0x2be678u: goto label_2be678;
        case 0x2be70cu: goto label_2be70c;
        case 0x2be714u: goto label_2be714;
        case 0x2be71cu: goto label_2be71c;
        case 0x2be738u: goto label_2be738;
        case 0x2be740u: goto label_2be740;
        default: break;
    }

    ctx->pc = 0x2be610u;

    // 0x2be610: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2be610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2be614: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2be614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2be618: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2be618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2be61c: 0x27a30068  addiu       $v1, $sp, 0x68
    ctx->pc = 0x2be61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2be620: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2be620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2be624: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2be624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2be628: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2be628u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be62c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2be62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2be630: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2be630u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be634: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2be634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2be638: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2be638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be63c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2be63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2be640: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BE640u;
    {
        const bool branch_taken_0x2be640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE640u;
        // 0x2be644: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be640) {
            ctx->pc = 0x2BE664u;
            goto label_2be664;
        }
    }
    ctx->pc = 0x2BE648u;
label_2be648:
    // 0x2be648: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2be648u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2be64c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2be64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2be650: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2be650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2be654: 0x0  nop
    ctx->pc = 0x2be654u;
    // NOP
    // 0x2be658: 0x0  nop
    ctx->pc = 0x2be658u;
    // NOP
    // 0x2be65c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BE65Cu;
    {
        const bool branch_taken_0x2be65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be65c) {
            ctx->pc = 0x2BE648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be648;
        }
    }
    ctx->pc = 0x2BE664u;
label_2be664:
    // 0x2be664: 0xc050250  jal         func_140940
    ctx->pc = 0x2BE664u;
    SET_GPR_U32(ctx, 31, 0x2BE66Cu);
    ctx->pc = 0x2BE668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE664u;
    // 0x2be668: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2BE664u, 0x2BE66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE66Cu;
label_2be66c:
    // 0x2be66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be670: 0xc050250  jal         func_140940
    ctx->pc = 0x2BE670u;
    SET_GPR_U32(ctx, 31, 0x2BE678u);
    ctx->pc = 0x2BE674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE670u;
    // 0x2be674: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2BE670u, 0x2BE678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE678u;
label_2be678:
    // 0x2be678: 0x12200031  beqz        $s1, . + 4 + (0x31 << 2)
    ctx->pc = 0x2BE678u;
    {
        const bool branch_taken_0x2be678 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE678u;
        // 0x2be67c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be678) {
            ctx->pc = 0x2BE740u;
            goto label_2be740;
        }
    }
    ctx->pc = 0x2BE680u;
    // 0x2be680: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2BE680u;
    {
        const bool branch_taken_0x2be680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be680) {
            ctx->pc = 0x2BE740u;
            goto label_2be740;
        }
    }
    ctx->pc = 0x2BE688u;
    // 0x2be688: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2be688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2be68c: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x2be68cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x2be690: 0x24421a80  addiu       $v0, $v0, 0x1A80
    ctx->pc = 0x2be690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6784));
    // 0x2be694: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2be694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2be698: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2be698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2be69c: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x2be69cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x2be6a0: 0x263001a  div         $zero, $s3, $v1
    ctx->pc = 0x2be6a0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2be6a4: 0x1010  mfhi        $v0
    ctx->pc = 0x2be6a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2be6a8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2be6a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2be6ac: 0x7263001a  div1        $zero, $s3, $v1
    ctx->pc = 0x2be6acu;
    { int32_t divisor = GPR_S32(ctx, 3); int32_t dividend = GPR_S32(ctx, 19); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x2be6b0: 0xa7a20068  sh          $v0, 0x68($sp)
    ctx->pc = 0x2be6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 2));
    // 0x2be6b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2be6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2be6b8: 0x70001812  mflo1       $v1
    ctx->pc = 0x2be6b8u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x2be6bc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2be6bcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2be6c0: 0x1810  mfhi        $v1
    ctx->pc = 0x2be6c0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2be6c4: 0x84a2000c  lh          $v0, 0xC($a1)
    ctx->pc = 0x2be6c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2be6c8: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2be6c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2be6cc: 0xa7a2006e  sh          $v0, 0x6E($sp)
    ctx->pc = 0x2be6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 2));
    // 0x2be6d0: 0xa7a4006c  sh          $a0, 0x6C($sp)
    ctx->pc = 0x2be6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 4));
    // 0x2be6d4: 0x84a20008  lh          $v0, 0x8($a1)
    ctx->pc = 0x2be6d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2be6d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2be6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2be6dc: 0x1a40000d  blez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x2BE6DCu;
    {
        const bool branch_taken_0x2be6dc = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x2BE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE6DCu;
        // 0x2be6e0: 0xa7a2006a  sh          $v0, 0x6A($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 106), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be6dc) {
            ctx->pc = 0x2BE714u;
            goto label_2be714;
        }
    }
    ctx->pc = 0x2BE6E4u;
    // 0x2be6e4: 0x2a410005  slti        $at, $s2, 0x5
    ctx->pc = 0x2be6e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2be6e8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2BE6E8u;
    {
        const bool branch_taken_0x2be6e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be6e8) {
            ctx->pc = 0x2BE714u;
            goto label_2be714;
        }
    }
    ctx->pc = 0x2BE6F0u;
    // 0x2be6f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be6f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2be6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be6f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2be6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be6fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2be6fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be700: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2be700u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be704: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x2BE704u;
    SET_GPR_U32(ctx, 31, 0x2BE70Cu);
    ctx->pc = 0x2BE708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE704u;
    // 0x2be708: 0x27a90068  addiu       $t1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x2BE704u, 0x2BE70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE70Cu;
label_2be70c:
    // 0x2be70c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2BE70Cu;
    {
        const bool branch_taken_0x2be70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE70Cu;
        // 0x2be710: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be70c) {
            ctx->pc = 0x2BE744u;
            goto label_2be744;
        }
    }
    ctx->pc = 0x2BE714u;
label_2be714:
    // 0x2be714: 0xc0531e4  jal         func_14C790
    ctx->pc = 0x2BE714u;
    SET_GPR_U32(ctx, 31, 0x2BE71Cu);
    ctx->pc = 0x2BE718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE714u;
    // 0x2be718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C790u, 0x2BE714u, 0x2BE71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE71Cu;
label_2be71c:
    // 0x2be71c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be720: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2be720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2be724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be728: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2be728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be72c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2be72cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be730: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x2BE730u;
    SET_GPR_U32(ctx, 31, 0x2BE738u);
    ctx->pc = 0x2BE734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE730u;
    // 0x2be734: 0x27a90068  addiu       $t1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x2BE730u, 0x2BE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE738u;
label_2be738:
    // 0x2be738: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2BE738u;
    {
        const bool branch_taken_0x2be738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be738) {
            ctx->pc = 0x2BE70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be70c;
        }
    }
    ctx->pc = 0x2BE740u;
label_2be740:
    // 0x2be740: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2be740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2be744:
    // 0x2be744: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2be744u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2be748: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2be748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2be74c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2be74cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be750: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2be750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be754: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2be754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be758: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE758u;
        // 0x2be75c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE760u;
}
