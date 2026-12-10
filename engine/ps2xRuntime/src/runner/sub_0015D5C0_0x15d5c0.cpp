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

// Function: sub_0015D5C0
// Address: 0x15d5c0 - 0x15d818
void sub_0015D5C0_0x15d5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D5C0_0x15d5c0");
#endif

    switch (ctx->pc) {
        case 0x15d5c0u: goto label_15d5c0;
        case 0x15d5c4u: goto label_15d5c4;
        case 0x15d5c8u: goto label_15d5c8;
        case 0x15d5ccu: goto label_15d5cc;
        case 0x15d5d0u: goto label_15d5d0;
        case 0x15d5d4u: goto label_15d5d4;
        case 0x15d5d8u: goto label_15d5d8;
        case 0x15d5dcu: goto label_15d5dc;
        case 0x15d5e0u: goto label_15d5e0;
        case 0x15d5e4u: goto label_15d5e4;
        case 0x15d5e8u: goto label_15d5e8;
        case 0x15d5ecu: goto label_15d5ec;
        case 0x15d5f0u: goto label_15d5f0;
        case 0x15d5f4u: goto label_15d5f4;
        case 0x15d5f8u: goto label_15d5f8;
        case 0x15d5fcu: goto label_15d5fc;
        case 0x15d600u: goto label_15d600;
        case 0x15d604u: goto label_15d604;
        case 0x15d608u: goto label_15d608;
        case 0x15d60cu: goto label_15d60c;
        case 0x15d610u: goto label_15d610;
        case 0x15d614u: goto label_15d614;
        case 0x15d618u: goto label_15d618;
        case 0x15d61cu: goto label_15d61c;
        case 0x15d620u: goto label_15d620;
        case 0x15d624u: goto label_15d624;
        case 0x15d628u: goto label_15d628;
        case 0x15d62cu: goto label_15d62c;
        case 0x15d630u: goto label_15d630;
        case 0x15d634u: goto label_15d634;
        case 0x15d638u: goto label_15d638;
        case 0x15d63cu: goto label_15d63c;
        case 0x15d640u: goto label_15d640;
        case 0x15d644u: goto label_15d644;
        case 0x15d648u: goto label_15d648;
        case 0x15d64cu: goto label_15d64c;
        case 0x15d650u: goto label_15d650;
        case 0x15d654u: goto label_15d654;
        case 0x15d658u: goto label_15d658;
        case 0x15d65cu: goto label_15d65c;
        case 0x15d660u: goto label_15d660;
        case 0x15d664u: goto label_15d664;
        case 0x15d668u: goto label_15d668;
        case 0x15d66cu: goto label_15d66c;
        case 0x15d670u: goto label_15d670;
        case 0x15d674u: goto label_15d674;
        case 0x15d678u: goto label_15d678;
        case 0x15d67cu: goto label_15d67c;
        case 0x15d680u: goto label_15d680;
        case 0x15d684u: goto label_15d684;
        case 0x15d688u: goto label_15d688;
        case 0x15d68cu: goto label_15d68c;
        case 0x15d690u: goto label_15d690;
        case 0x15d694u: goto label_15d694;
        case 0x15d698u: goto label_15d698;
        case 0x15d69cu: goto label_15d69c;
        case 0x15d6a0u: goto label_15d6a0;
        case 0x15d6a4u: goto label_15d6a4;
        case 0x15d6a8u: goto label_15d6a8;
        case 0x15d6acu: goto label_15d6ac;
        case 0x15d6b0u: goto label_15d6b0;
        case 0x15d6b4u: goto label_15d6b4;
        case 0x15d6b8u: goto label_15d6b8;
        case 0x15d6bcu: goto label_15d6bc;
        case 0x15d6c0u: goto label_15d6c0;
        case 0x15d6c4u: goto label_15d6c4;
        case 0x15d6c8u: goto label_15d6c8;
        case 0x15d6ccu: goto label_15d6cc;
        case 0x15d6d0u: goto label_15d6d0;
        case 0x15d6d4u: goto label_15d6d4;
        case 0x15d6d8u: goto label_15d6d8;
        case 0x15d6dcu: goto label_15d6dc;
        case 0x15d6e0u: goto label_15d6e0;
        case 0x15d6e4u: goto label_15d6e4;
        case 0x15d6e8u: goto label_15d6e8;
        case 0x15d6ecu: goto label_15d6ec;
        case 0x15d6f0u: goto label_15d6f0;
        case 0x15d6f4u: goto label_15d6f4;
        case 0x15d6f8u: goto label_15d6f8;
        case 0x15d6fcu: goto label_15d6fc;
        case 0x15d700u: goto label_15d700;
        case 0x15d704u: goto label_15d704;
        case 0x15d708u: goto label_15d708;
        case 0x15d70cu: goto label_15d70c;
        case 0x15d710u: goto label_15d710;
        case 0x15d714u: goto label_15d714;
        case 0x15d718u: goto label_15d718;
        case 0x15d71cu: goto label_15d71c;
        case 0x15d720u: goto label_15d720;
        case 0x15d724u: goto label_15d724;
        case 0x15d728u: goto label_15d728;
        case 0x15d72cu: goto label_15d72c;
        case 0x15d730u: goto label_15d730;
        case 0x15d734u: goto label_15d734;
        case 0x15d738u: goto label_15d738;
        case 0x15d73cu: goto label_15d73c;
        case 0x15d740u: goto label_15d740;
        case 0x15d744u: goto label_15d744;
        case 0x15d748u: goto label_15d748;
        case 0x15d74cu: goto label_15d74c;
        case 0x15d750u: goto label_15d750;
        case 0x15d754u: goto label_15d754;
        case 0x15d758u: goto label_15d758;
        case 0x15d75cu: goto label_15d75c;
        case 0x15d760u: goto label_15d760;
        case 0x15d764u: goto label_15d764;
        case 0x15d768u: goto label_15d768;
        case 0x15d76cu: goto label_15d76c;
        case 0x15d770u: goto label_15d770;
        case 0x15d774u: goto label_15d774;
        case 0x15d778u: goto label_15d778;
        case 0x15d77cu: goto label_15d77c;
        case 0x15d780u: goto label_15d780;
        case 0x15d784u: goto label_15d784;
        case 0x15d788u: goto label_15d788;
        case 0x15d78cu: goto label_15d78c;
        case 0x15d790u: goto label_15d790;
        case 0x15d794u: goto label_15d794;
        case 0x15d798u: goto label_15d798;
        case 0x15d79cu: goto label_15d79c;
        case 0x15d7a0u: goto label_15d7a0;
        case 0x15d7a4u: goto label_15d7a4;
        case 0x15d7a8u: goto label_15d7a8;
        case 0x15d7acu: goto label_15d7ac;
        case 0x15d7b0u: goto label_15d7b0;
        case 0x15d7b4u: goto label_15d7b4;
        case 0x15d7b8u: goto label_15d7b8;
        case 0x15d7bcu: goto label_15d7bc;
        case 0x15d7c0u: goto label_15d7c0;
        case 0x15d7c4u: goto label_15d7c4;
        case 0x15d7c8u: goto label_15d7c8;
        case 0x15d7ccu: goto label_15d7cc;
        case 0x15d7d0u: goto label_15d7d0;
        case 0x15d7d4u: goto label_15d7d4;
        case 0x15d7d8u: goto label_15d7d8;
        case 0x15d7dcu: goto label_15d7dc;
        case 0x15d7e0u: goto label_15d7e0;
        case 0x15d7e4u: goto label_15d7e4;
        case 0x15d7e8u: goto label_15d7e8;
        case 0x15d7ecu: goto label_15d7ec;
        case 0x15d7f0u: goto label_15d7f0;
        case 0x15d7f4u: goto label_15d7f4;
        case 0x15d7f8u: goto label_15d7f8;
        case 0x15d7fcu: goto label_15d7fc;
        case 0x15d800u: goto label_15d800;
        case 0x15d804u: goto label_15d804;
        case 0x15d808u: goto label_15d808;
        case 0x15d80cu: goto label_15d80c;
        case 0x15d810u: goto label_15d810;
        case 0x15d814u: goto label_15d814;
        default: break;
    }

    ctx->pc = 0x15d5c0u;

label_15d5c0:
    // 0x15d5c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x15d5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_15d5c4:
    // 0x15d5c4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15d5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_15d5c8:
    // 0x15d5c8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x15d5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_15d5cc:
    // 0x15d5cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15d5ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15d5d0:
    // 0x15d5d0: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x15d5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_15d5d4:
    // 0x15d5d4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x15d5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_15d5d8:
    // 0x15d5d8: 0x2654000c  addiu       $s4, $s2, 0xC
    ctx->pc = 0x15d5d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_15d5dc:
    // 0x15d5dc: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x15d5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
label_15d5e0:
    // 0x15d5e0: 0x2655001c  addiu       $s5, $s2, 0x1C
    ctx->pc = 0x15d5e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_15d5e4:
    // 0x15d5e4: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x15d5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_15d5e8:
    // 0x15d5e8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x15d5e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d5ec:
    // 0x15d5ec: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x15d5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
label_15d5f0:
    // 0x15d5f0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x15d5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_15d5f4:
    // 0x15d5f4: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x15d5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
label_15d5f8:
    // 0x15d5f8: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x15d5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_15d5fc:
    // 0x15d5fc: 0x8e570004  lw          $s7, 0x4($s2)
    ctx->pc = 0x15d5fcu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_15d600:
    // 0x15d600: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x15d600u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_15d604:
    // 0x15d604: 0xc054e8e  jal         func_153A38
label_15d608:
    if (ctx->pc == 0x15D608u) {
        ctx->pc = 0x15D608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D604u;
        // 0x15d608: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D60Cu;
        goto label_15d60c;
    }
    ctx->pc = 0x15D604u;
    SET_GPR_U32(ctx, 31, 0x15D60Cu);
    ctx->pc = 0x15D608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D604u;
    // 0x15d608: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A38u, 0x15D604u, 0x15D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D60Cu;
label_15d60c:
    // 0x15d60c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x15d60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_15d610:
    // 0x15d610: 0xc054f8e  jal         func_153E38
label_15d614:
    if (ctx->pc == 0x15D614u) {
        ctx->pc = 0x15D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D610u;
        // 0x15d614: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D618u;
        goto label_15d618;
    }
    ctx->pc = 0x15D610u;
    SET_GPR_U32(ctx, 31, 0x15D618u);
    ctx->pc = 0x15D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D610u;
    // 0x15d614: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153E38u, 0x15D610u, 0x15D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D618u;
label_15d618:
    // 0x15d618: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x15d618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_15d61c:
    // 0x15d61c: 0xc054f90  jal         func_153E40
label_15d620:
    if (ctx->pc == 0x15D620u) {
        ctx->pc = 0x15D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D61Cu;
        // 0x15d620: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D624u;
        goto label_15d624;
    }
    ctx->pc = 0x15D61Cu;
    SET_GPR_U32(ctx, 31, 0x15D624u);
    ctx->pc = 0x15D620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D61Cu;
    // 0x15d620: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153E40u, 0x15D61Cu, 0x15D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D624u;
label_15d624:
    // 0x15d624: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x15d624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_15d628:
    // 0x15d628: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x15d628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d62c:
    // 0x15d62c: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x15d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_15d630:
    // 0x15d630: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x15d630u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_15d634:
    // 0x15d634: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x15d634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_15d638:
    // 0x15d638: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x15d638u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_15d63c:
    // 0x15d63c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15d63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15d640:
    // 0x15d640: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x15d640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_15d644:
    // 0x15d644: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x15d644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_15d648:
    // 0x15d648: 0xc05cf10  jal         func_173C40
label_15d64c:
    if (ctx->pc == 0x15D64Cu) {
        ctx->pc = 0x15D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D648u;
        // 0x15d64c: 0x202980a  movz        $s3, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D650u;
        goto label_15d650;
    }
    ctx->pc = 0x15D648u;
    SET_GPR_U32(ctx, 31, 0x15D650u);
    ctx->pc = 0x15D64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D648u;
    // 0x15d64c: 0x202980a  movz        $s3, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x15D648u, 0x15D650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D650u;
label_15d650:
    // 0x15d650: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d654:
    // 0x15d654: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15d654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15d658:
    // 0x15d658: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d65c:
    // 0x15d65c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d660:
    // 0x15d660: 0x40f809  jalr        $v0
label_15d664:
    if (ctx->pc == 0x15D664u) {
        ctx->pc = 0x15D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D660u;
        // 0x15d664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D668u;
        goto label_15d668;
    }
    ctx->pc = 0x15D660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D668u);
        ctx->pc = 0x15D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D660u;
        // 0x15d664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D660u, 0x15D668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D668u;
label_15d668:
    // 0x15d668: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15d668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_15d66c:
    // 0x15d66c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d670:
    // 0x15d670: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15d670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d674:
    // 0x15d674: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d678:
    // 0x15d678: 0x40f809  jalr        $v0
label_15d67c:
    if (ctx->pc == 0x15D67Cu) {
        ctx->pc = 0x15D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D678u;
        // 0x15d67c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D680u;
        goto label_15d680;
    }
    ctx->pc = 0x15D678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D680u);
        ctx->pc = 0x15D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D678u;
        // 0x15d67c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D678u, 0x15D680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D680u;
label_15d680:
    // 0x15d680: 0x10000019  b           . + 4 + (0x19 << 2)
label_15d684:
    if (ctx->pc == 0x15D684u) {
        ctx->pc = 0x15D688u;
        goto label_15d688;
    }
    ctx->pc = 0x15D680u;
    {
        const bool branch_taken_0x15d680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d680) {
            ctx->pc = 0x15D6E8u;
            goto label_15d6e8;
        }
    }
    ctx->pc = 0x15D688u;
label_15d688:
    // 0x15d688: 0xc05cf10  jal         func_173C40
label_15d68c:
    if (ctx->pc == 0x15D68Cu) {
        ctx->pc = 0x15D690u;
        goto label_15d690;
    }
    ctx->pc = 0x15D688u;
    SET_GPR_U32(ctx, 31, 0x15D690u);
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x15D688u, 0x15D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D690u;
label_15d690:
    // 0x15d690: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x15d690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_15d694:
    // 0x15d694: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x15d694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_15d698:
    // 0x15d698: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_15d69c:
    if (ctx->pc == 0x15D69Cu) {
        ctx->pc = 0x15D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D698u;
        // 0x15d69c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D6A0u;
        goto label_15d6a0;
    }
    ctx->pc = 0x15D698u;
    {
        const bool branch_taken_0x15d698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D698u;
        // 0x15d69c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d698) {
            ctx->pc = 0x15D6B0u;
            goto label_15d6b0;
        }
    }
    ctx->pc = 0x15D6A0u;
label_15d6a0:
    // 0x15d6a0: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x15d6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_15d6a4:
    // 0x15d6a4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x15d6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_15d6a8:
    // 0x15d6a8: 0x40f809  jalr        $v0
label_15d6ac:
    if (ctx->pc == 0x15D6ACu) {
        ctx->pc = 0x15D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6A8u;
        // 0x15d6ac: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D6B0u;
        goto label_15d6b0;
    }
    ctx->pc = 0x15D6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D6B0u);
        ctx->pc = 0x15D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6A8u;
        // 0x15d6ac: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D6A8u, 0x15D6B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D6B0u;
label_15d6b0:
    // 0x15d6b0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x15d6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15d6b4:
    // 0x15d6b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15d6b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15d6b8:
    // 0x15d6b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15d6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d6bc:
    // 0x15d6bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x15d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15d6c0:
    // 0x15d6c0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d6c4:
    // 0x15d6c4: 0x40f809  jalr        $v0
label_15d6c8:
    if (ctx->pc == 0x15D6C8u) {
        ctx->pc = 0x15D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6C4u;
        // 0x15d6c8: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D6CCu;
        goto label_15d6cc;
    }
    ctx->pc = 0x15D6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D6CCu);
        ctx->pc = 0x15D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6C4u;
        // 0x15d6c8: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D6C4u, 0x15D6CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D6CCu;
label_15d6cc:
    // 0x15d6cc: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x15d6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15d6d0:
    // 0x15d6d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15d6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d6d4:
    // 0x15d6d4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x15d6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_15d6d8:
    // 0x15d6d8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x15d6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15d6dc:
    // 0x15d6dc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d6e0:
    // 0x15d6e0: 0x40f809  jalr        $v0
label_15d6e4:
    if (ctx->pc == 0x15D6E4u) {
        ctx->pc = 0x15D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6E0u;
        // 0x15d6e4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D6E8u;
        goto label_15d6e8;
    }
    ctx->pc = 0x15D6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D6E8u);
        ctx->pc = 0x15D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6E0u;
        // 0x15d6e4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D6E0u, 0x15D6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D6E8u;
label_15d6e8:
    // 0x15d6e8: 0xc054e64  jal         func_153990
label_15d6ec:
    if (ctx->pc == 0x15D6ECu) {
        ctx->pc = 0x15D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6E8u;
        // 0x15d6ec: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D6F0u;
        goto label_15d6f0;
    }
    ctx->pc = 0x15D6E8u;
    SET_GPR_U32(ctx, 31, 0x15D6F0u);
    ctx->pc = 0x15D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D6E8u;
    // 0x15d6ec: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153990u, 0x15D6E8u, 0x15D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D6F0u;
label_15d6f0:
    // 0x15d6f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15d6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_15d6f4:
    // 0x15d6f4: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x15d6f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15d6f8:
    // 0x15d6f8: 0x132840  sll         $a1, $s3, 1
    ctx->pc = 0x15d6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_15d6fc:
    // 0x15d6fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15d6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15d700:
    // 0x15d700: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_15d704:
    if (ctx->pc == 0x15D704u) {
        ctx->pc = 0x15D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D700u;
        // 0x15d704: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D708u;
        goto label_15d708;
    }
    ctx->pc = 0x15D700u;
    {
        const bool branch_taken_0x15d700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D700u;
        // 0x15d704: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d700) {
            ctx->pc = 0x15D688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d688;
        }
    }
    ctx->pc = 0x15D708u;
label_15d708:
    // 0x15d708: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x15d708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_15d70c:
    // 0x15d70c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x15d70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_15d710:
    // 0x15d710: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15d710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_15d714:
    // 0x15d714: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x15d714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_15d718:
    // 0x15d718: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x15d718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_15d71c:
    // 0x15d71c: 0xae43002c  sw          $v1, 0x2C($s2)
    ctx->pc = 0x15d71cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 3));
label_15d720:
    // 0x15d720: 0x8e470034  lw          $a3, 0x34($s2)
    ctx->pc = 0x15d720u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_15d724:
    // 0x15d724: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x15d724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15d728:
    // 0x15d728: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x15d728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_15d72c:
    // 0x15d72c: 0x8e460040  lw          $a2, 0x40($s2)
    ctx->pc = 0x15d72cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_15d730:
    // 0x15d730: 0xf33821  addu        $a3, $a3, $s3
    ctx->pc = 0x15d730u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
label_15d734:
    // 0x15d734: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x15d734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_15d738:
    // 0x15d738: 0xd33021  addu        $a2, $a2, $s3
    ctx->pc = 0x15d738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
label_15d73c:
    // 0x15d73c: 0xae450030  sw          $a1, 0x30($s2)
    ctx->pc = 0x15d73cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 5));
label_15d740:
    // 0x15d740: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15d744:
    // 0x15d744: 0xae470034  sw          $a3, 0x34($s2)
    ctx->pc = 0x15d744u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 7));
label_15d748:
    // 0x15d748: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x15d748u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_15d74c:
    // 0x15d74c: 0xc054f7e  jal         func_153DF8
label_15d750:
    if (ctx->pc == 0x15D750u) {
        ctx->pc = 0x15D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D74Cu;
        // 0x15d750: 0xae460040  sw          $a2, 0x40($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D754u;
        goto label_15d754;
    }
    ctx->pc = 0x15D74Cu;
    SET_GPR_U32(ctx, 31, 0x15D754u);
    ctx->pc = 0x15D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D74Cu;
    // 0x15d750: 0xae460040  sw          $a2, 0x40($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153DF8u, 0x15D74Cu, 0x15D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D754u;
label_15d754:
    // 0x15d754: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15d754u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15d758:
    // 0x15d758: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x15d758u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15d75c:
    // 0x15d75c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x15d75cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_15d760:
    // 0x15d760: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x15d760u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_15d764:
    // 0x15d764: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x15d764u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_15d768:
    // 0x15d768: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x15d768u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_15d76c:
    // 0x15d76c: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x15d76cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_15d770:
    // 0x15d770: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x15d770u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_15d774:
    // 0x15d774: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x15d774u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_15d778:
    // 0x15d778: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x15d778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_15d77c:
    // 0x15d77c: 0x3e00008  jr          $ra
label_15d780:
    if (ctx->pc == 0x15D780u) {
        ctx->pc = 0x15D780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D77Cu;
        // 0x15d780: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D784u;
        goto label_15d784;
    }
    ctx->pc = 0x15D77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D77Cu;
        // 0x15d780: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D784u;
label_15d784:
    // 0x15d784: 0x0  nop
    ctx->pc = 0x15d784u;
    // NOP
label_15d788:
    // 0x15d788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15d788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_15d78c:
    // 0x15d78c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15d78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15d790:
    // 0x15d790: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15d790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_15d794:
    // 0x15d794: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15d794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15d798:
    // 0x15d798: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15d798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_15d79c:
    // 0x15d79c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15d79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_15d7a0:
    // 0x15d7a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15d7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15d7a4:
    // 0x15d7a4: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x15d7a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_15d7a8:
    // 0x15d7a8: 0xc054e8e  jal         func_153A38
label_15d7ac:
    if (ctx->pc == 0x15D7ACu) {
        ctx->pc = 0x15D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7A8u;
        // 0x15d7ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D7B0u;
        goto label_15d7b0;
    }
    ctx->pc = 0x15D7A8u;
    SET_GPR_U32(ctx, 31, 0x15D7B0u);
    ctx->pc = 0x15D7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D7A8u;
    // 0x15d7ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A38u, 0x15D7A8u, 0x15D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D7B0u;
label_15d7b0:
    // 0x15d7b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d7b4:
    // 0x15d7b4: 0xc054f8e  jal         func_153E38
label_15d7b8:
    if (ctx->pc == 0x15D7B8u) {
        ctx->pc = 0x15D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7B4u;
        // 0x15d7b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D7BCu;
        goto label_15d7bc;
    }
    ctx->pc = 0x15D7B4u;
    SET_GPR_U32(ctx, 31, 0x15D7BCu);
    ctx->pc = 0x15D7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D7B4u;
    // 0x15d7b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153E38u, 0x15D7B4u, 0x15D7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D7BCu;
label_15d7bc:
    // 0x15d7bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15d7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d7c0:
    // 0x15d7c0: 0xc054f90  jal         func_153E40
label_15d7c4:
    if (ctx->pc == 0x15D7C4u) {
        ctx->pc = 0x15D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D7C0u;
        // 0x15d7c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D7C8u;
        goto label_15d7c8;
    }
    ctx->pc = 0x15D7C0u;
    SET_GPR_U32(ctx, 31, 0x15D7C8u);
    ctx->pc = 0x15D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D7C0u;
    // 0x15d7c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153E40u, 0x15D7C0u, 0x15D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D7C8u;
label_15d7c8:
    // 0x15d7c8: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x15d7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_15d7cc:
    // 0x15d7cc: 0x8e46002c  lw          $a2, 0x2C($s2)
    ctx->pc = 0x15d7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_15d7d0:
    // 0x15d7d0: 0x2048023  subu        $s0, $s0, $a0
    ctx->pc = 0x15d7d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_15d7d4:
    // 0x15d7d4: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x15d7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_15d7d8:
    // 0x15d7d8: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x15d7d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_15d7dc:
    // 0x15d7dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15d7dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15d7e0:
    // 0x15d7e0: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x15d7e0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_15d7e4:
    // 0x15d7e4: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x15d7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
label_15d7e8:
    // 0x15d7e8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x15d7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_15d7ec:
    // 0x15d7ec: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x15d7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_15d7f0:
    // 0x15d7f0: 0xae440034  sw          $a0, 0x34($s2)
    ctx->pc = 0x15d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 4));
label_15d7f4:
    // 0x15d7f4: 0xae46002c  sw          $a2, 0x2C($s2)
    ctx->pc = 0x15d7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 6));
label_15d7f8:
    // 0x15d7f8: 0xae450030  sw          $a1, 0x30($s2)
    ctx->pc = 0x15d7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 5));
label_15d7fc:
    // 0x15d7fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15d7fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15d800:
    // 0x15d800: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15d800u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15d804:
    // 0x15d804: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15d804u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15d808:
    // 0x15d808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15d808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15d80c:
    // 0x15d80c: 0x3e00008  jr          $ra
label_15d810:
    if (ctx->pc == 0x15D810u) {
        ctx->pc = 0x15D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D80Cu;
        // 0x15d810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D814u;
        goto label_15d814;
    }
    ctx->pc = 0x15D80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D80Cu;
        // 0x15d810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D814u;
label_15d814:
    // 0x15d814: 0x0  nop
    ctx->pc = 0x15d814u;
    // NOP
    ctx->pc = 0x15d818u;
}
