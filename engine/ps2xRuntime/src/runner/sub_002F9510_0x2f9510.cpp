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

// Function: sub_002F9510
// Address: 0x2f9510 - 0x2f9830
void sub_002F9510_0x2f9510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F9510_0x2f9510");
#endif

    switch (ctx->pc) {
        case 0x2f954cu: goto label_2f954c;
        case 0x2f9558u: goto label_2f9558;
        case 0x2f9560u: goto label_2f9560;
        case 0x2f958cu: goto label_2f958c;
        case 0x2f95d0u: goto label_2f95d0;
        case 0x2f95f8u: goto label_2f95f8;
        case 0x2f9614u: goto label_2f9614;
        case 0x2f9638u: goto label_2f9638;
        case 0x2f965cu: goto label_2f965c;
        case 0x2f9680u: goto label_2f9680;
        case 0x2f96a4u: goto label_2f96a4;
        case 0x2f96c8u: goto label_2f96c8;
        case 0x2f96dcu: goto label_2f96dc;
        case 0x2f96f0u: goto label_2f96f0;
        case 0x2f9704u: goto label_2f9704;
        case 0x2f9718u: goto label_2f9718;
        case 0x2f972cu: goto label_2f972c;
        case 0x2f9740u: goto label_2f9740;
        case 0x2f9760u: goto label_2f9760;
        case 0x2f9778u: goto label_2f9778;
        case 0x2f9790u: goto label_2f9790;
        case 0x2f97a4u: goto label_2f97a4;
        case 0x2f97c4u: goto label_2f97c4;
        case 0x2f97e0u: goto label_2f97e0;
        case 0x2f97f8u: goto label_2f97f8;
        case 0x2f9808u: goto label_2f9808;
        default: break;
    }

    ctx->pc = 0x2f9510u;

    // 0x2f9510: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2f9510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2f9514: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2f9514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2f9518: 0x27a6008c  addiu       $a2, $sp, 0x8C
    ctx->pc = 0x2f9518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2f951c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f951cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f9520: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f9520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f9524: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f9524u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9528: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f9528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f952c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2f952cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9530: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f9530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f9534: 0x27b30070  addiu       $s3, $sp, 0x70
    ctx->pc = 0x2f9534u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2f9538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f9538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f953c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f953cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9540: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2f9540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f9544: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2F9544u;
    SET_GPR_U32(ctx, 31, 0x2F954Cu);
    ctx->pc = 0x2F9548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9544u;
    // 0x2f9548: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2F9544u, 0x2F954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F954Cu;
label_2f954c:
    // 0x2f954c: 0x92a50005  lbu         $a1, 0x5($s5)
    ctx->pc = 0x2f954cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f9550: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x2F9550u;
    SET_GPR_U32(ctx, 31, 0x2F9558u);
    ctx->pc = 0x2F9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9550u;
    // 0x2f9554: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x2F9550u, 0x2F9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9558u;
label_2f9558:
    // 0x2f9558: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x2F9558u;
    SET_GPR_U32(ctx, 31, 0x2F9560u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x2F9558u, 0x2F9560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9560u;
label_2f9560:
    // 0x2f9560: 0x92a50005  lbu         $a1, 0x5($s5)
    ctx->pc = 0x2f9560u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f9564: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f9564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9568: 0x38a20001  xori        $v0, $a1, 0x1
    ctx->pc = 0x2f9568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x2f956c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2f956cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2f9570: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2f9570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2f9574: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x2f9574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x2f9578: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x2f9578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2f957c: 0x84710000  lh          $s1, 0x0($v1)
    ctx->pc = 0x2f957cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f9580: 0x84500000  lh          $s0, 0x0($v0)
    ctx->pc = 0x2f9580u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f9584: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2F9584u;
    SET_GPR_U32(ctx, 31, 0x2F958Cu);
    ctx->pc = 0x2F9588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9584u;
    // 0x2f9588: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2F9584u, 0x2F958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F958Cu;
label_2f958c:
    // 0x2f958c: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x2f958cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2f9590: 0x243001a  div         $zero, $s2, $v1
    ctx->pc = 0x2f9590u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f9594: 0x1810  mfhi        $v1
    ctx->pc = 0x2f9594u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2f9598: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x2f9598u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x2f959c: 0x38660001  xori        $a2, $v1, 0x1
    ctx->pc = 0x2f959cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f95a0: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F95A0u;
    {
        const bool branch_taken_0x2f95a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f95a0) {
            ctx->pc = 0x2F95B0u;
            goto label_2f95b0;
        }
    }
    ctx->pc = 0x2F95A8u;
    // 0x2f95a8: 0x2a43005a  slti        $v1, $s2, 0x5A
    ctx->pc = 0x2f95a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x2f95ac: 0x38660001  xori        $a2, $v1, 0x1
    ctx->pc = 0x2f95acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_2f95b0:
    // 0x2f95b0: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F95B0u;
    {
        const bool branch_taken_0x2f95b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f95b0) {
            ctx->pc = 0x2F95D4u;
            goto label_2f95d4;
        }
    }
    ctx->pc = 0x2F95B8u;
    // 0x2f95b8: 0x3843000d  xori        $v1, $v0, 0xD
    ctx->pc = 0x2f95b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x2f95bc: 0x2c660001  sltiu       $a2, $v1, 0x1
    ctx->pc = 0x2f95bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f95c0: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F95C0u;
    {
        const bool branch_taken_0x2f95c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f95c0) {
            ctx->pc = 0x2F95D4u;
            goto label_2f95d4;
        }
    }
    ctx->pc = 0x2F95C8u;
    // 0x2f95c8: 0xc0c9248  jal         func_324920
    ctx->pc = 0x2F95C8u;
    SET_GPR_U32(ctx, 31, 0x2F95D0u);
    ctx->pc = 0x2F95CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F95C8u;
    // 0x2f95cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x2F95C8u, 0x2F95D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F95D0u;
label_2f95d0:
    // 0x2f95d0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f95d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f95d4:
    // 0x2f95d4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F95D4u;
    {
        const bool branch_taken_0x2f95d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f95d4) {
            ctx->pc = 0x2F95E8u;
            goto label_2f95e8;
        }
    }
    ctx->pc = 0x2F95DCu;
    // 0x2f95dc: 0x92a20011  lbu         $v0, 0x11($s5)
    ctx->pc = 0x2f95dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17)));
    // 0x2f95e0: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2f95e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2f95e4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f95e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f95e8:
    // 0x2f95e8: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F95E8u;
    {
        const bool branch_taken_0x2f95e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f95e8) {
            ctx->pc = 0x2F9608u;
            goto label_2f9608;
        }
    }
    ctx->pc = 0x2F95F0u;
    // 0x2f95f0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x2F95F0u;
    SET_GPR_U32(ctx, 31, 0x2F95F8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x2F95F0u, 0x2F95F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F95F8u;
label_2f95f8:
    // 0x2f95f8: 0x8c420ffc  lw          $v0, 0xFFC($v0)
    ctx->pc = 0x2f95f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4092)));
    // 0x2f95fc: 0x92a30005  lbu         $v1, 0x5($s5)
    ctx->pc = 0x2f95fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f9600: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2f9600u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2f9604: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2f9604u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f9608:
    // 0x2f9608: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f960c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F960Cu;
    SET_GPR_U32(ctx, 31, 0x2F9614u);
    ctx->pc = 0x2F9610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F960Cu;
    // 0x2f9610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F960Cu, 0x2F9614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9614u;
label_2f9614:
    // 0x2f9614: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x2f9614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x2f9618: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9618u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f961c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F961Cu;
    {
        const bool branch_taken_0x2f961c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f961c) {
            ctx->pc = 0x2F962Cu;
            goto label_2f962c;
        }
    }
    ctx->pc = 0x2F9624u;
    // 0x2f9624: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x2f9624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x2f9628: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2f9628u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f962c:
    // 0x2f962c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f962cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9630: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9630u;
    SET_GPR_U32(ctx, 31, 0x2F9638u);
    ctx->pc = 0x2F9634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9630u;
    // 0x2f9634: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9630u, 0x2F9638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9638u;
label_2f9638:
    // 0x2f9638: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x2f9638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x2f963c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f963cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9640: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F9640u;
    {
        const bool branch_taken_0x2f9640 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f9640) {
            ctx->pc = 0x2F9650u;
            goto label_2f9650;
        }
    }
    ctx->pc = 0x2F9648u;
    // 0x2f9648: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x2f9648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x2f964c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f964cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f9650:
    // 0x2f9650: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9654: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9654u;
    SET_GPR_U32(ctx, 31, 0x2F965Cu);
    ctx->pc = 0x2F9658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9654u;
    // 0x2f9658: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9654u, 0x2F965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F965Cu;
label_2f965c:
    // 0x2f965c: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x2f965cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x2f9660: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9660u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9664: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F9664u;
    {
        const bool branch_taken_0x2f9664 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f9664) {
            ctx->pc = 0x2F9674u;
            goto label_2f9674;
        }
    }
    ctx->pc = 0x2F966Cu;
    // 0x2f966c: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x2f966cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x2f9670: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2f9670u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f9674:
    // 0x2f9674: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9678: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9678u;
    SET_GPR_U32(ctx, 31, 0x2F9680u);
    ctx->pc = 0x2F967Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9678u;
    // 0x2f967c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9678u, 0x2F9680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9680u;
label_2f9680:
    // 0x2f9680: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x2f9680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x2f9684: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9684u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9688: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F9688u;
    {
        const bool branch_taken_0x2f9688 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f9688) {
            ctx->pc = 0x2F9698u;
            goto label_2f9698;
        }
    }
    ctx->pc = 0x2F9690u;
    // 0x2f9690: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x2f9690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x2f9694: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9694u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f9698:
    // 0x2f9698: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f969c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F969Cu;
    SET_GPR_U32(ctx, 31, 0x2F96A4u);
    ctx->pc = 0x2F96A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F969Cu;
    // 0x2f96a0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F969Cu, 0x2F96A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F96A4u;
label_2f96a4:
    // 0x2f96a4: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x2f96a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x2f96a8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f96a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f96ac: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F96ACu;
    {
        const bool branch_taken_0x2f96ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f96ac) {
            ctx->pc = 0x2F96BCu;
            goto label_2f96bc;
        }
    }
    ctx->pc = 0x2F96B4u;
    // 0x2f96b4: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x2f96b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x2f96b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f96b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f96bc:
    // 0x2f96bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f96bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f96c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F96C0u;
    SET_GPR_U32(ctx, 31, 0x2F96C8u);
    ctx->pc = 0x2F96C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F96C0u;
    // 0x2f96c4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F96C0u, 0x2F96C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F96C8u;
label_2f96c8:
    // 0x2f96c8: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2f96c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f96cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f96ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f96d0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2f96d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f96d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F96D4u;
    SET_GPR_U32(ctx, 31, 0x2F96DCu);
    ctx->pc = 0x2F96D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F96D4u;
    // 0x2f96d8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F96D4u, 0x2F96DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F96DCu;
label_2f96dc:
    // 0x2f96dc: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x2f96dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x2f96e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f96e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f96e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f96e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f96e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F96E8u;
    SET_GPR_U32(ctx, 31, 0x2F96F0u);
    ctx->pc = 0x2F96ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F96E8u;
    // 0x2f96ec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F96E8u, 0x2F96F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F96F0u;
label_2f96f0:
    // 0x2f96f0: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x2f96f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x2f96f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f96f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f96f8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f96f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f96fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F96FCu;
    SET_GPR_U32(ctx, 31, 0x2F9704u);
    ctx->pc = 0x2F9700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F96FCu;
    // 0x2f9700: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F96FCu, 0x2F9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9704u;
label_2f9704:
    // 0x2f9704: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x2f9704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x2f9708: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f970c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f970cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9710: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9710u;
    SET_GPR_U32(ctx, 31, 0x2F9718u);
    ctx->pc = 0x2F9714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9710u;
    // 0x2f9714: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9710u, 0x2F9718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9718u;
label_2f9718:
    // 0x2f9718: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x2f9718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x2f971c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f971cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9720: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9720u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9724: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9724u;
    SET_GPR_U32(ctx, 31, 0x2F972Cu);
    ctx->pc = 0x2F9728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9724u;
    // 0x2f9728: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9724u, 0x2F972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F972Cu;
label_2f972c:
    // 0x2f972c: 0x2113026  xor         $a2, $s0, $s1
    ctx->pc = 0x2f972cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
    // 0x2f9730: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9734: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2f9734u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9738: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9738u;
    SET_GPR_U32(ctx, 31, 0x2F9740u);
    ctx->pc = 0x2F973Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9738u;
    // 0x2f973c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9738u, 0x2F9740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9740u;
label_2f9740:
    // 0x2f9740: 0x92a20005  lbu         $v0, 0x5($s5)
    ctx->pc = 0x2f9740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f9744: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9748: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2f9748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2f974c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2f974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2f9750: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x2f9750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x2f9754: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2f9754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f9758: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9758u;
    SET_GPR_U32(ctx, 31, 0x2F9760u);
    ctx->pc = 0x2F975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9758u;
    // 0x2f975c: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9758u, 0x2F9760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9760u;
label_2f9760:
    // 0x2f9760: 0x92a20011  lbu         $v0, 0x11($s5)
    ctx->pc = 0x2f9760u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 17)));
    // 0x2f9764: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9768: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2f9768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2f976c: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2f976cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2f9770: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9770u;
    SET_GPR_U32(ctx, 31, 0x2F9778u);
    ctx->pc = 0x2F9774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9770u;
    // 0x2f9774: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9770u, 0x2F9778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9778u;
label_2f9778:
    // 0x2f9778: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x2f9778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2f977c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f977cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9780: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f9780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f9784: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2f9784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2f9788: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9788u;
    SET_GPR_U32(ctx, 31, 0x2F9790u);
    ctx->pc = 0x2F978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9788u;
    // 0x2f978c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9788u, 0x2F9790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9790u;
label_2f9790:
    // 0x2f9790: 0x2303026  xor         $a2, $s1, $s0
    ctx->pc = 0x2f9790u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 16));
    // 0x2f9794: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9798: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2f9798u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f979c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F979Cu;
    SET_GPR_U32(ctx, 31, 0x2F97A4u);
    ctx->pc = 0x2F97A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F979Cu;
    // 0x2f97a0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F979Cu, 0x2F97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F97A4u;
label_2f97a4:
    // 0x2f97a4: 0x92a20005  lbu         $v0, 0x5($s5)
    ctx->pc = 0x2f97a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f97a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f97a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f97ac: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2f97acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2f97b0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2f97b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2f97b4: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x2f97b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x2f97b8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2f97b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f97bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F97BCu;
    SET_GPR_U32(ctx, 31, 0x2F97C4u);
    ctx->pc = 0x2F97C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F97BCu;
    // 0x2f97c0: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F97BCu, 0x2F97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F97C4u;
label_2f97c4:
    // 0x2f97c4: 0x92830037  lbu         $v1, 0x37($s4)
    ctx->pc = 0x2f97c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 55)));
    // 0x2f97c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f97c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f97cc: 0x92a20005  lbu         $v0, 0x5($s5)
    ctx->pc = 0x2f97ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x2f97d0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2f97d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2f97d4: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2f97d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2f97d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F97D8u;
    SET_GPR_U32(ctx, 31, 0x2F97E0u);
    ctx->pc = 0x2F97DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F97D8u;
    // 0x2f97dc: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F97D8u, 0x2F97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F97E0u;
label_2f97e0:
    // 0x2f97e0: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x2f97e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2f97e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f97e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f97e8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2f97e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f97ec: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x2f97ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2f97f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F97F0u;
    SET_GPR_U32(ctx, 31, 0x2F97F8u);
    ctx->pc = 0x2F97F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F97F0u;
    // 0x2f97f4: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F97F0u, 0x2F97F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F97F8u;
label_2f97f8:
    // 0x2f97f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2f97f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f97fc: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x2f97fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x2f9800: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2F9800u;
    SET_GPR_U32(ctx, 31, 0x2F9808u);
    ctx->pc = 0x2F9804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9800u;
    // 0x2f9804: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2F9800u, 0x2F9808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9808u;
label_2f9808:
    // 0x2f9808: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2f9808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f980c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f980cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f9810: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f9810u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f9814: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f9814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f9818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f9818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f981c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f981cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f9820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f9820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f9824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f9824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f9828: 0x3e00008  jr          $ra
    ctx->pc = 0x2F9828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9828u;
        // 0x2f982c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F9830u;
}
