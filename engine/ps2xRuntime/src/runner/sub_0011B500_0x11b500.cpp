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

// Function: sub_0011B500
// Address: 0x11b500 - 0x11b738
void sub_0011B500_0x11b500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B500_0x11b500");
#endif

    switch (ctx->pc) {
        case 0x11b558u: goto label_11b558;
        case 0x11b580u: goto label_11b580;
        case 0x11b594u: goto label_11b594;
        case 0x11b5acu: goto label_11b5ac;
        case 0x11b5c0u: goto label_11b5c0;
        case 0x11b5d0u: goto label_11b5d0;
        case 0x11b5e4u: goto label_11b5e4;
        case 0x11b5f4u: goto label_11b5f4;
        case 0x11b608u: goto label_11b608;
        case 0x11b618u: goto label_11b618;
        case 0x11b62cu: goto label_11b62c;
        case 0x11b654u: goto label_11b654;
        case 0x11b668u: goto label_11b668;
        case 0x11b678u: goto label_11b678;
        case 0x11b688u: goto label_11b688;
        case 0x11b690u: goto label_11b690;
        case 0x11b698u: goto label_11b698;
        case 0x11b6acu: goto label_11b6ac;
        case 0x11b6bcu: goto label_11b6bc;
        case 0x11b6ccu: goto label_11b6cc;
        case 0x11b6dcu: goto label_11b6dc;
        case 0x11b6f4u: goto label_11b6f4;
        case 0x11b704u: goto label_11b704;
        case 0x11b714u: goto label_11b714;
        default: break;
    }

    ctx->pc = 0x11b500u;

    // 0x11b500: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11b500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11b504: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11b504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11b508: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x11b508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b50c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11b50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11b510: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11b510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b514: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x11b514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11b518: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x11b518u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b51c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11b51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11b520: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11b520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11b524: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11b524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11b528: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11b528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b52c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11b52cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11b530: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x11b530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11b534: 0x3c023e3f  lui         $v0, 0x3E3F
    ctx->pc = 0x11b534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15935 << 16));
    // 0x11b538: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11b538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11b53c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b540: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x11b540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x11b544: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x11b544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x11b548: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11B548u;
    {
        const bool branch_taken_0x11b548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B548u;
        // 0x11b54c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b548) {
            ctx->pc = 0x11B570u;
            goto label_11b570;
        }
    }
    ctx->pc = 0x11B550u;
    // 0x11b550: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x11B550u;
    SET_GPR_U32(ctx, 31, 0x11B558u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x11B550u, 0x11B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B558u;
label_11b558:
    // 0x11b558: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B558u;
    {
        const bool branch_taken_0x11b558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b558) {
            ctx->pc = 0x11B570u;
            goto label_11b570;
        }
    }
    ctx->pc = 0x11B560u;
    // 0x11b560: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x11b560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b564: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x11B564u;
    {
        const bool branch_taken_0x11b564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B564u;
        // 0x11b568: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b564) {
            ctx->pc = 0x11B718u;
            goto label_11b718;
        }
    }
    ctx->pc = 0x11B56Cu;
    // 0x11b56c: 0x0  nop
    ctx->pc = 0x11b56cu;
    // NOP
label_11b570:
    // 0x11b570: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11b570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b574: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11b574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b578: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B578u;
    SET_GPR_U32(ctx, 31, 0x11B580u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B578u, 0x11B580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B580u;
label_11b580:
    // 0x11b580: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11b580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b584: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11b584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b58c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B58Cu;
    SET_GPR_U32(ctx, 31, 0x11B594u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B58Cu, 0x11B594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B594u;
label_11b594:
    // 0x11b594: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b598: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11b598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11b59c: 0xdc257d28  ld          $a1, 0x7D28($at)
    ctx->pc = 0x11b59cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7D28u));
    // 0x11b5a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11b5a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b5a4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B5A4u;
    SET_GPR_U32(ctx, 31, 0x11B5ACu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B5A4u, 0x11B5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B5ACu;
label_11b5ac:
    // 0x11b5ac: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11b5acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11b5b0: 0xdc257d30  ld          $a1, 0x7D30($at)
    ctx->pc = 0x11b5b0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7D30u));
    // 0x11b5b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b5b8: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B5B8u;
    SET_GPR_U32(ctx, 31, 0x11B5C0u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B5B8u, 0x11B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B5C0u;
label_11b5c0:
    // 0x11b5c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b5c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b5c8: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B5C8u;
    SET_GPR_U32(ctx, 31, 0x11B5D0u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B5C8u, 0x11B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B5D0u;
label_11b5d0:
    // 0x11b5d0: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11b5d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11b5d4: 0xdc257d38  ld          $a1, 0x7D38($at)
    ctx->pc = 0x11b5d4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7D38u));
    // 0x11b5d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b5dc: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B5DCu;
    SET_GPR_U32(ctx, 31, 0x11B5E4u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B5DCu, 0x11B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B5E4u;
label_11b5e4:
    // 0x11b5e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b5e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b5ec: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B5ECu;
    SET_GPR_U32(ctx, 31, 0x11B5F4u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B5ECu, 0x11B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B5F4u;
label_11b5f4:
    // 0x11b5f4: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11b5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11b5f8: 0xdc257d40  ld          $a1, 0x7D40($at)
    ctx->pc = 0x11b5f8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7D40u));
    // 0x11b5fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b600: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B600u;
    SET_GPR_U32(ctx, 31, 0x11B608u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B600u, 0x11B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B608u;
label_11b608:
    // 0x11b608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b60c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b610: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B610u;
    SET_GPR_U32(ctx, 31, 0x11B618u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B610u, 0x11B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B618u;
label_11b618:
    // 0x11b618: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11b618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11b61c: 0xdc257d48  ld          $a1, 0x7D48($at)
    ctx->pc = 0x11b61cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7D48u));
    // 0x11b620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b624: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B624u;
    SET_GPR_U32(ctx, 31, 0x11B62Cu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B624u, 0x11B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B62Cu;
label_11b62c:
    // 0x11b62c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11b62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b630: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11b630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b634: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x11b634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x11b638: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11b638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11b63c: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11B63Cu;
    {
        const bool branch_taken_0x11b63c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b63c) {
            ctx->pc = 0x11B690u;
            goto label_11b690;
        }
    }
    ctx->pc = 0x11B644u;
    // 0x11b644: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11b644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b64c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B64Cu;
    SET_GPR_U32(ctx, 31, 0x11B654u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B64Cu, 0x11B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B654u;
label_11b654:
    // 0x11b654: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11b654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11b658: 0xdc257d50  ld          $a1, 0x7D50($at)
    ctx->pc = 0x11b658u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7D50u));
    // 0x11b65c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b660: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B660u;
    SET_GPR_U32(ctx, 31, 0x11B668u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B660u, 0x11B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B668u;
label_11b668:
    // 0x11b668: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b66c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b66cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b670: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B670u;
    SET_GPR_U32(ctx, 31, 0x11B678u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B670u, 0x11B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B678u;
label_11b678:
    // 0x11b678: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11b678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b67c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b680: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11B680u;
    SET_GPR_U32(ctx, 31, 0x11B688u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11B680u, 0x11B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B688u;
label_11b688:
    // 0x11b688: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x11B688u;
    {
        const bool branch_taken_0x11b688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B688u;
        // 0x11b68c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b688) {
            ctx->pc = 0x11B718u;
            goto label_11b718;
        }
    }
    ctx->pc = 0x11B690u;
label_11b690:
    // 0x11b690: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B690u;
    SET_GPR_U32(ctx, 31, 0x11B698u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B690u, 0x11B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B698u;
label_11b698:
    // 0x11b698: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b69c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11b69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11b6a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6a4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B6A4u;
    SET_GPR_U32(ctx, 31, 0x11B6ACu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B6A4u, 0x11B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B6ACu;
label_11b6ac:
    // 0x11b6ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6b4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B6B4u;
    SET_GPR_U32(ctx, 31, 0x11B6BCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B6B4u, 0x11B6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B6BCu;
label_11b6bc:
    // 0x11b6bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11b6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b6c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6c4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B6C4u;
    SET_GPR_U32(ctx, 31, 0x11B6CCu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B6C4u, 0x11B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B6CCu;
label_11b6cc:
    // 0x11b6cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11b6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6d4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B6D4u;
    SET_GPR_U32(ctx, 31, 0x11B6DCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B6D4u, 0x11B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B6DCu;
label_11b6dc:
    // 0x11b6dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11b6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6e0: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11b6e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11b6e4: 0xdc257d58  ld          $a1, 0x7D58($at)
    ctx->pc = 0x11b6e4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7D58u));
    // 0x11b6e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11b6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6ec: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11B6ECu;
    SET_GPR_U32(ctx, 31, 0x11B6F4u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11B6ECu, 0x11B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B6F4u;
label_11b6f4:
    // 0x11b6f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b6f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6fc: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B6FCu;
    SET_GPR_U32(ctx, 31, 0x11B704u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B6FCu, 0x11B704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B704u;
label_11b704:
    // 0x11b704: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11b704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b708: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b70c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11B70Cu;
    SET_GPR_U32(ctx, 31, 0x11B714u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11B70Cu, 0x11B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B714u;
label_11b714:
    // 0x11b714: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11b714u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11b718:
    // 0x11b718: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11b718u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b71c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11b71cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11b720: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11b720u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11b724: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11b724u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11b728: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11b728u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11b72c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11b72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11b730: 0x3e00008  jr          $ra
    ctx->pc = 0x11B730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B730u;
        // 0x11b734: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B738u;
}
