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

// Function: sub_003135A0
// Address: 0x3135a0 - 0x3138e0
void sub_003135A0_0x3135a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003135A0_0x3135a0");
#endif

    switch (ctx->pc) {
        case 0x3135e4u: goto label_3135e4;
        case 0x3135ecu: goto label_3135ec;
        case 0x3135f4u: goto label_3135f4;
        case 0x313604u: goto label_313604;
        case 0x313614u: goto label_313614;
        case 0x31361cu: goto label_31361c;
        case 0x313624u: goto label_313624;
        case 0x313630u: goto label_313630;
        case 0x313638u: goto label_313638;
        case 0x313644u: goto label_313644;
        case 0x31364cu: goto label_31364c;
        case 0x313658u: goto label_313658;
        case 0x313660u: goto label_313660;
        case 0x31366cu: goto label_31366c;
        case 0x313674u: goto label_313674;
        case 0x313680u: goto label_313680;
        case 0x313688u: goto label_313688;
        case 0x313690u: goto label_313690;
        case 0x313698u: goto label_313698;
        case 0x3136a0u: goto label_3136a0;
        case 0x3136acu: goto label_3136ac;
        case 0x3136b4u: goto label_3136b4;
        case 0x3136c4u: goto label_3136c4;
        case 0x3136d0u: goto label_3136d0;
        case 0x3136d8u: goto label_3136d8;
        case 0x3136e4u: goto label_3136e4;
        case 0x3136ecu: goto label_3136ec;
        case 0x3136f8u: goto label_3136f8;
        case 0x313704u: goto label_313704;
        case 0x313714u: goto label_313714;
        case 0x31371cu: goto label_31371c;
        case 0x313724u: goto label_313724;
        case 0x31372cu: goto label_31372c;
        case 0x313734u: goto label_313734;
        case 0x31373cu: goto label_31373c;
        case 0x313744u: goto label_313744;
        case 0x31374cu: goto label_31374c;
        case 0x313758u: goto label_313758;
        case 0x313760u: goto label_313760;
        case 0x31376cu: goto label_31376c;
        case 0x313774u: goto label_313774;
        case 0x313780u: goto label_313780;
        case 0x31378cu: goto label_31378c;
        case 0x313794u: goto label_313794;
        case 0x3137a0u: goto label_3137a0;
        case 0x3137a8u: goto label_3137a8;
        case 0x3137c0u: goto label_3137c0;
        case 0x3137e4u: goto label_3137e4;
        case 0x3137ecu: goto label_3137ec;
        case 0x313810u: goto label_313810;
        case 0x31383cu: goto label_31383c;
        case 0x313868u: goto label_313868;
        case 0x3138b0u: goto label_3138b0;
        default: break;
    }

    ctx->pc = 0x3135a0u;

    // 0x3135a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3135a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3135a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3135a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3135a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3135a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3135ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3135acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3135b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3135b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3135b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3135b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3135b8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3135b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3135bc: 0x2e01001a  sltiu       $at, $s0, 0x1A
    ctx->pc = 0x3135bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3135c0: 0x10200093  beqz        $at, . + 4 + (0x93 << 2)
    ctx->pc = 0x3135C0u;
    {
        const bool branch_taken_0x3135c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3135C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3135C0u;
        // 0x3135c4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3135c0) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3135C8u;
    // 0x3135c8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3135c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x3135cc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x3135ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3135d0: 0x24632b10  addiu       $v1, $v1, 0x2B10
    ctx->pc = 0x3135d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11024));
    // 0x3135d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3135d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3135d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3135d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3135dc: 0x400008  jr          $v0
    ctx->pc = 0x3135DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3135E4u: goto label_3135e4;
            case 0x3135F4u: goto label_3135f4;
            case 0x313604u: goto label_313604;
            case 0x313614u: goto label_313614;
            case 0x313624u: goto label_313624;
            case 0x313638u: goto label_313638;
            case 0x31364Cu: goto label_31364c;
            case 0x313660u: goto label_313660;
            case 0x313674u: goto label_313674;
            case 0x313688u: goto label_313688;
            case 0x313698u: goto label_313698;
            case 0x3136B4u: goto label_3136b4;
            case 0x3136C4u: goto label_3136c4;
            case 0x3136D0u: goto label_3136d0;
            case 0x3136E4u: goto label_3136e4;
            case 0x313704u: goto label_313704;
            case 0x313714u: goto label_313714;
            case 0x31372Cu: goto label_31372c;
            case 0x313744u: goto label_313744;
            case 0x313758u: goto label_313758;
            case 0x31376Cu: goto label_31376c;
            case 0x313780u: goto label_313780;
            case 0x313794u: goto label_313794;
            case 0x3137A0u: goto label_3137a0;
            case 0x313810u: goto label_313810;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3135DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3135E4u;
label_3135e4:
    // 0x3135e4: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x3135E4u;
    SET_GPR_U32(ctx, 31, 0x3135ECu);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x3135E4u, 0x3135ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3135ECu;
label_3135ec:
    // 0x3135ec: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x3135ECu;
    {
        const bool branch_taken_0x3135ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3135F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3135ECu;
        // 0x3135f0: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3135ec) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3135F4u;
label_3135f4:
    // 0x3135f4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x3135f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x3135f8: 0x9042e784  lbu         $v0, -0x187C($v0)
    ctx->pc = 0x3135f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E784u));
    // 0x3135fc: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x3135FCu;
    {
        const bool branch_taken_0x3135fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3135FCu;
        // 0x313600: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3135fc) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313604u;
label_313604:
    // 0x313604: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x313604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x313608: 0x9042e785  lbu         $v0, -0x187B($v0)
    ctx->pc = 0x313608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E785u));
    // 0x31360c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x31360Cu;
    {
        const bool branch_taken_0x31360c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31360Cu;
        // 0x313610: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31360c) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313614u;
label_313614:
    // 0x313614: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x313614u;
    SET_GPR_U32(ctx, 31, 0x31361Cu);
    ctx->pc = 0x313618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313614u;
    // 0x313618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x313614u, 0x31361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31361Cu;
label_31361c:
    // 0x31361c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x31361Cu;
    {
        const bool branch_taken_0x31361c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31361Cu;
        // 0x313620: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31361c) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313624u;
label_313624:
    // 0x313624: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x313624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x313628: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x313628u;
    SET_GPR_U32(ctx, 31, 0x313630u);
    ctx->pc = 0x31362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313628u;
    // 0x31362c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x313628u, 0x313630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313630u;
label_313630:
    // 0x313630: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x313630u;
    {
        const bool branch_taken_0x313630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313630u;
        // 0x313634: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313630) {
            ctx->pc = 0x313814u;
            goto label_313814;
        }
    }
    ctx->pc = 0x313638u;
label_313638:
    // 0x313638: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x313638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x31363c: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x31363Cu;
    SET_GPR_U32(ctx, 31, 0x313644u);
    ctx->pc = 0x313640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31363Cu;
    // 0x313640: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x31363Cu, 0x313644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313644u;
label_313644:
    // 0x313644: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x313644u;
    {
        const bool branch_taken_0x313644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313644) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x31364Cu;
label_31364c:
    // 0x31364c: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x31364cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x313650: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x313650u;
    SET_GPR_U32(ctx, 31, 0x313658u);
    ctx->pc = 0x313654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313650u;
    // 0x313654: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x313650u, 0x313658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313658u;
label_313658:
    // 0x313658: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x313658u;
    {
        const bool branch_taken_0x313658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313658) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313660u;
label_313660:
    // 0x313660: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x313660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x313664: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x313664u;
    SET_GPR_U32(ctx, 31, 0x31366Cu);
    ctx->pc = 0x313668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313664u;
    // 0x313668: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x313664u, 0x31366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31366Cu;
label_31366c:
    // 0x31366c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x31366Cu;
    {
        const bool branch_taken_0x31366c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31366c) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313674u;
label_313674:
    // 0x313674: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x313674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x313678: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x313678u;
    SET_GPR_U32(ctx, 31, 0x313680u);
    ctx->pc = 0x31367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313678u;
    // 0x31367c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x313678u, 0x313680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313680u;
label_313680:
    // 0x313680: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x313680u;
    {
        const bool branch_taken_0x313680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313680) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313688u;
label_313688:
    // 0x313688: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x313688u;
    SET_GPR_U32(ctx, 31, 0x313690u);
    ctx->pc = 0x31368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313688u;
    // 0x31368c: 0x27a4004f  addiu       $a0, $sp, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x313688u, 0x313690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313690u;
label_313690:
    // 0x313690: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x313690u;
    {
        const bool branch_taken_0x313690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313690) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313698u;
label_313698:
    // 0x313698: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x313698u;
    SET_GPR_U32(ctx, 31, 0x3136A0u);
    ctx->pc = 0x31369Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313698u;
    // 0x31369c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x313698u, 0x3136A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3136A0u;
label_3136a0:
    // 0x3136a0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x3136a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3136a4: 0xc0bcbe8  jal         func_2F2FA0
    ctx->pc = 0x3136A4u;
    SET_GPR_U32(ctx, 31, 0x3136ACu);
    ctx->pc = 0x3136A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3136A4u;
    // 0x3136a8: 0x27a4004f  addiu       $a0, $sp, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2FA0u, 0x3136A4u, 0x3136ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3136ACu;
label_3136ac:
    // 0x3136ac: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x3136ACu;
    {
        const bool branch_taken_0x3136ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3136ac) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3136B4u;
label_3136b4:
    // 0x3136b4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x3136b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x3136b8: 0x904288c4  lbu         $v0, -0x773C($v0)
    ctx->pc = 0x3136b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788C4u));
    // 0x3136bc: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x3136BCu;
    {
        const bool branch_taken_0x3136bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3136C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3136BCu;
        // 0x3136c0: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3136bc) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3136C4u;
label_3136c4:
    // 0x3136c4: 0x9382a168  lbu         $v0, -0x5E98($gp)
    ctx->pc = 0x3136c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x3136c8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x3136C8u;
    {
        const bool branch_taken_0x3136c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3136CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3136C8u;
        // 0x3136cc: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3136c8) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3136D0u;
label_3136d0:
    // 0x3136d0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3136D0u;
    SET_GPR_U32(ctx, 31, 0x3136D8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3136D0u, 0x3136D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3136D8u;
label_3136d8:
    // 0x3136d8: 0x90421000  lbu         $v0, 0x1000($v0)
    ctx->pc = 0x3136d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4096)));
    // 0x3136dc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x3136DCu;
    {
        const bool branch_taken_0x3136dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3136E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3136DCu;
        // 0x3136e0: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3136dc) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3136E4u;
label_3136e4:
    // 0x3136e4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3136E4u;
    SET_GPR_U32(ctx, 31, 0x3136ECu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3136E4u, 0x3136ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3136ECu;
label_3136ec:
    // 0x3136ec: 0x90421003  lbu         $v0, 0x1003($v0)
    ctx->pc = 0x3136ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4099)));
    // 0x3136f0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3136F0u;
    SET_GPR_U32(ctx, 31, 0x3136F8u);
    ctx->pc = 0x3136F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3136F0u;
    // 0x3136f4: 0xa3a2004e  sb          $v0, 0x4E($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3136F0u, 0x3136F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3136F8u;
label_3136f8:
    // 0x3136f8: 0x90421004  lbu         $v0, 0x1004($v0)
    ctx->pc = 0x3136f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4100)));
    // 0x3136fc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x3136FCu;
    {
        const bool branch_taken_0x3136fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3136FCu;
        // 0x313700: 0xa3a2004d  sb          $v0, 0x4D($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3136fc) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313704u;
label_313704:
    // 0x313704: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313708: 0x90421eb8  lbu         $v0, 0x1EB8($v0)
    ctx->pc = 0x313708u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571EB8u));
    // 0x31370c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x31370Cu;
    {
        const bool branch_taken_0x31370c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31370Cu;
        // 0x313710: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31370c) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313714u;
label_313714:
    // 0x313714: 0xc0bda04  jal         func_2F6810
    ctx->pc = 0x313714u;
    SET_GPR_U32(ctx, 31, 0x31371Cu);
    ctx->pc = 0x313718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313714u;
    // 0x313718: 0x27a4004e  addiu       $a0, $sp, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6810u, 0x313714u, 0x31371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31371Cu;
label_31371c:
    // 0x31371c: 0xc0bd9d4  jal         func_2F6750
    ctx->pc = 0x31371Cu;
    SET_GPR_U32(ctx, 31, 0x313724u);
    ctx->pc = 0x313720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31371Cu;
    // 0x313720: 0x27a4004d  addiu       $a0, $sp, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6750u, 0x31371Cu, 0x313724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313724u;
label_313724:
    // 0x313724: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x313724u;
    {
        const bool branch_taken_0x313724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x313724) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x31372Cu;
label_31372c:
    // 0x31372c: 0xc0bda04  jal         func_2F6810
    ctx->pc = 0x31372Cu;
    SET_GPR_U32(ctx, 31, 0x313734u);
    ctx->pc = 0x313730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31372Cu;
    // 0x313730: 0x27a4004e  addiu       $a0, $sp, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6810u, 0x31372Cu, 0x313734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313734u;
label_313734:
    // 0x313734: 0xc0bd9a4  jal         func_2F6690
    ctx->pc = 0x313734u;
    SET_GPR_U32(ctx, 31, 0x31373Cu);
    ctx->pc = 0x313738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313734u;
    // 0x313738: 0x27a4004d  addiu       $a0, $sp, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6690u, 0x313734u, 0x31373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31373Cu;
label_31373c:
    // 0x31373c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x31373Cu;
    {
        const bool branch_taken_0x31373c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31373c) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313744u;
label_313744:
    // 0x313744: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313744u;
    SET_GPR_U32(ctx, 31, 0x31374Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313744u, 0x31374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31374Cu;
label_31374c:
    // 0x31374c: 0x8c421034  lw          $v0, 0x1034($v0)
    ctx->pc = 0x31374cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4148)));
    // 0x313750: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x313750u;
    {
        const bool branch_taken_0x313750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313750u;
        // 0x313754: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313750) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313758u;
label_313758:
    // 0x313758: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313758u;
    SET_GPR_U32(ctx, 31, 0x313760u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313758u, 0x313760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313760u;
label_313760:
    // 0x313760: 0x8c421038  lw          $v0, 0x1038($v0)
    ctx->pc = 0x313760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4152)));
    // 0x313764: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x313764u;
    {
        const bool branch_taken_0x313764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313764u;
        // 0x313768: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313764) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x31376Cu;
label_31376c:
    // 0x31376c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x31376Cu;
    SET_GPR_U32(ctx, 31, 0x313774u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x31376Cu, 0x313774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313774u;
label_313774:
    // 0x313774: 0x8c42103c  lw          $v0, 0x103C($v0)
    ctx->pc = 0x313774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4156)));
    // 0x313778: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x313778u;
    {
        const bool branch_taken_0x313778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313778u;
        // 0x31377c: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313778) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313780u;
label_313780:
    // 0x313780: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x313780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x313784: 0xc0d398c  jal         func_34E630
    ctx->pc = 0x313784u;
    SET_GPR_U32(ctx, 31, 0x31378Cu);
    ctx->pc = 0x313788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313784u;
    // 0x313788: 0x27a5004d  addiu       $a1, $sp, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E630u, 0x313784u, 0x31378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31378Cu;
label_31378c:
    // 0x31378c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x31378Cu;
    {
        const bool branch_taken_0x31378c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31378c) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x313794u;
label_313794:
    // 0x313794: 0x90e2000a  lbu         $v0, 0xA($a3)
    ctx->pc = 0x313794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x313798: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x313798u;
    {
        const bool branch_taken_0x313798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313798u;
        // 0x31379c: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313798) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3137A0u;
label_3137a0:
    // 0x3137a0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3137A0u;
    SET_GPR_U32(ctx, 31, 0x3137A8u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3137A0u, 0x3137A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3137A8u;
label_3137a8:
    // 0x3137a8: 0x90431040  lbu         $v1, 0x1040($v0)
    ctx->pc = 0x3137a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4160)));
    // 0x3137ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3137acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3137b0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3137B0u;
    {
        const bool branch_taken_0x3137b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3137b0) {
            ctx->pc = 0x3137E4u;
            goto label_3137e4;
        }
    }
    ctx->pc = 0x3137B8u;
    // 0x3137b8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3137B8u;
    SET_GPR_U32(ctx, 31, 0x3137C0u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3137B8u, 0x3137C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3137C0u;
label_3137c0:
    // 0x3137c0: 0x8c431044  lw          $v1, 0x1044($v0)
    ctx->pc = 0x3137c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4164)));
    // 0x3137c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3137c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3137c8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3137C8u;
    {
        const bool branch_taken_0x3137c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3137c8) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3137D0u;
    // 0x3137d0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x3137d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3137d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3137d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3137d8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x3137d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x3137dc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3137DCu;
    {
        const bool branch_taken_0x3137dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3137E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137DCu;
        // 0x3137e0: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3137dc) {
            ctx->pc = 0x3138C0u;
            goto label_3138c0;
        }
    }
    ctx->pc = 0x3137E4u;
label_3137e4:
    // 0x3137e4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3137E4u;
    SET_GPR_U32(ctx, 31, 0x3137ECu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3137E4u, 0x3137ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3137ECu;
label_3137ec:
    // 0x3137ec: 0x8c431048  lw          $v1, 0x1048($v0)
    ctx->pc = 0x3137ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4168)));
    // 0x3137f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3137f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3137f4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3137F4u;
    {
        const bool branch_taken_0x3137f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3137f4) {
            ctx->pc = 0x313810u;
            goto label_313810;
        }
    }
    ctx->pc = 0x3137FCu;
    // 0x3137fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x3137fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x313800: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x313800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x313804: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x313804u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x313808: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x313808u;
    {
        const bool branch_taken_0x313808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313808u;
        // 0x31380c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313808) {
            ctx->pc = 0x3138C0u;
            goto label_3138c0;
        }
    }
    ctx->pc = 0x313810u;
label_313810:
    // 0x313810: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x313810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_313814:
    // 0x313814: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x313814u;
    {
        const bool branch_taken_0x313814 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x313814) {
            ctx->pc = 0x31383Cu;
            goto label_31383c;
        }
    }
    ctx->pc = 0x31381Cu;
    // 0x31381c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x31381cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x313820: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x313820u;
    {
        const bool branch_taken_0x313820 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x313820) {
            ctx->pc = 0x31383Cu;
            goto label_31383c;
        }
    }
    ctx->pc = 0x313828u;
    // 0x313828: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x313828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x31382c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31382Cu;
    {
        const bool branch_taken_0x31382c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x31382c) {
            ctx->pc = 0x31383Cu;
            goto label_31383c;
        }
    }
    ctx->pc = 0x313834u;
    // 0x313834: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x313834u;
    {
        const bool branch_taken_0x313834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313834u;
        // 0x313838: 0x93a3004f  lbu         $v1, 0x4F($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313834) {
            ctx->pc = 0x313868u;
            goto label_313868;
        }
    }
    ctx->pc = 0x31383Cu;
label_31383c:
    // 0x31383c: 0x93a3004e  lbu         $v1, 0x4E($sp)
    ctx->pc = 0x31383cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x313840: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x313840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x313844: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x313844u;
    {
        const bool branch_taken_0x313844 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x313844) {
            ctx->pc = 0x3138B0u;
            goto label_3138b0;
        }
    }
    ctx->pc = 0x31384Cu;
    // 0x31384c: 0x93a2004d  lbu         $v0, 0x4D($sp)
    ctx->pc = 0x31384cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 77)));
    // 0x313850: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x313850u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x313854: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x313854u;
    {
        const bool branch_taken_0x313854 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x313854) {
            ctx->pc = 0x3138B0u;
            goto label_3138b0;
        }
    }
    ctx->pc = 0x31385Cu;
    // 0x31385c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x31385cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x313860: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x313860u;
    {
        const bool branch_taken_0x313860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313860u;
        // 0x313864: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313860) {
            ctx->pc = 0x3138A8u;
            goto label_3138a8;
        }
    }
    ctx->pc = 0x313868u;
label_313868:
    // 0x313868: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x313868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31386c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31386Cu;
    {
        const bool branch_taken_0x31386c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31386c) {
            ctx->pc = 0x313870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31386Cu;
            // 0x313870: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313880u;
            goto label_313880;
        }
    }
    ctx->pc = 0x313874u;
    // 0x313874: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x313874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x313878: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x313878u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x31387c: 0x2010  mfhi        $a0
    ctx->pc = 0x31387cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_313880:
    // 0x313880: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x313880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x313884: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x313884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x313888: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x313888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31388c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x31388cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x313890: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x313890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x313894: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x313894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x313898: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x313898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x31389c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x31389cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x3138a0: 0x90620011  lbu         $v0, 0x11($v1)
    ctx->pc = 0x3138a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x3138a4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3138a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3138a8:
    // 0x3138a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3138A8u;
    {
        const bool branch_taken_0x3138a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3138ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138A8u;
        // 0x3138ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3138a8) {
            ctx->pc = 0x3138C0u;
            goto label_3138c0;
        }
    }
    ctx->pc = 0x3138B0u;
label_3138b0:
    // 0x3138b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x3138b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3138b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3138b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3138b8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x3138b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x3138bc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x3138bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_3138c0:
    // 0x3138c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3138c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3138c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3138c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3138c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3138c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3138cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3138ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3138d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3138D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3138D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138D0u;
        // 0x3138d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3138D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3138D8u;
    // 0x3138d8: 0x0  nop
    ctx->pc = 0x3138d8u;
    // NOP
    // 0x3138dc: 0x0  nop
    ctx->pc = 0x3138dcu;
    // NOP
    ctx->pc = 0x3138e0u;
}
