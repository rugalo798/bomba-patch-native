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

// Function: sub_00286650
// Address: 0x286650 - 0x286860
void sub_00286650_0x286650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286650_0x286650");
#endif

    switch (ctx->pc) {
        case 0x286650u: goto label_286650;
        case 0x286654u: goto label_286654;
        case 0x286658u: goto label_286658;
        case 0x28665cu: goto label_28665c;
        case 0x286660u: goto label_286660;
        case 0x286664u: goto label_286664;
        case 0x286668u: goto label_286668;
        case 0x28666cu: goto label_28666c;
        case 0x286670u: goto label_286670;
        case 0x286674u: goto label_286674;
        case 0x286678u: goto label_286678;
        case 0x28667cu: goto label_28667c;
        case 0x286680u: goto label_286680;
        case 0x286684u: goto label_286684;
        case 0x286688u: goto label_286688;
        case 0x28668cu: goto label_28668c;
        case 0x286690u: goto label_286690;
        case 0x286694u: goto label_286694;
        case 0x286698u: goto label_286698;
        case 0x28669cu: goto label_28669c;
        case 0x2866a0u: goto label_2866a0;
        case 0x2866a4u: goto label_2866a4;
        case 0x2866a8u: goto label_2866a8;
        case 0x2866acu: goto label_2866ac;
        case 0x2866b0u: goto label_2866b0;
        case 0x2866b4u: goto label_2866b4;
        case 0x2866b8u: goto label_2866b8;
        case 0x2866bcu: goto label_2866bc;
        case 0x2866c0u: goto label_2866c0;
        case 0x2866c4u: goto label_2866c4;
        case 0x2866c8u: goto label_2866c8;
        case 0x2866ccu: goto label_2866cc;
        case 0x2866d0u: goto label_2866d0;
        case 0x2866d4u: goto label_2866d4;
        case 0x2866d8u: goto label_2866d8;
        case 0x2866dcu: goto label_2866dc;
        case 0x2866e0u: goto label_2866e0;
        case 0x2866e4u: goto label_2866e4;
        case 0x2866e8u: goto label_2866e8;
        case 0x2866ecu: goto label_2866ec;
        case 0x2866f0u: goto label_2866f0;
        case 0x2866f4u: goto label_2866f4;
        case 0x2866f8u: goto label_2866f8;
        case 0x2866fcu: goto label_2866fc;
        case 0x286700u: goto label_286700;
        case 0x286704u: goto label_286704;
        case 0x286708u: goto label_286708;
        case 0x28670cu: goto label_28670c;
        case 0x286710u: goto label_286710;
        case 0x286714u: goto label_286714;
        case 0x286718u: goto label_286718;
        case 0x28671cu: goto label_28671c;
        case 0x286720u: goto label_286720;
        case 0x286724u: goto label_286724;
        case 0x286728u: goto label_286728;
        case 0x28672cu: goto label_28672c;
        case 0x286730u: goto label_286730;
        case 0x286734u: goto label_286734;
        case 0x286738u: goto label_286738;
        case 0x28673cu: goto label_28673c;
        case 0x286740u: goto label_286740;
        case 0x286744u: goto label_286744;
        case 0x286748u: goto label_286748;
        case 0x28674cu: goto label_28674c;
        case 0x286750u: goto label_286750;
        case 0x286754u: goto label_286754;
        case 0x286758u: goto label_286758;
        case 0x28675cu: goto label_28675c;
        case 0x286760u: goto label_286760;
        case 0x286764u: goto label_286764;
        case 0x286768u: goto label_286768;
        case 0x28676cu: goto label_28676c;
        case 0x286770u: goto label_286770;
        case 0x286774u: goto label_286774;
        case 0x286778u: goto label_286778;
        case 0x28677cu: goto label_28677c;
        case 0x286780u: goto label_286780;
        case 0x286784u: goto label_286784;
        case 0x286788u: goto label_286788;
        case 0x28678cu: goto label_28678c;
        case 0x286790u: goto label_286790;
        case 0x286794u: goto label_286794;
        case 0x286798u: goto label_286798;
        case 0x28679cu: goto label_28679c;
        case 0x2867a0u: goto label_2867a0;
        case 0x2867a4u: goto label_2867a4;
        case 0x2867a8u: goto label_2867a8;
        case 0x2867acu: goto label_2867ac;
        case 0x2867b0u: goto label_2867b0;
        case 0x2867b4u: goto label_2867b4;
        case 0x2867b8u: goto label_2867b8;
        case 0x2867bcu: goto label_2867bc;
        case 0x2867c0u: goto label_2867c0;
        case 0x2867c4u: goto label_2867c4;
        case 0x2867c8u: goto label_2867c8;
        case 0x2867ccu: goto label_2867cc;
        case 0x2867d0u: goto label_2867d0;
        case 0x2867d4u: goto label_2867d4;
        case 0x2867d8u: goto label_2867d8;
        case 0x2867dcu: goto label_2867dc;
        case 0x2867e0u: goto label_2867e0;
        case 0x2867e4u: goto label_2867e4;
        case 0x2867e8u: goto label_2867e8;
        case 0x2867ecu: goto label_2867ec;
        case 0x2867f0u: goto label_2867f0;
        case 0x2867f4u: goto label_2867f4;
        case 0x2867f8u: goto label_2867f8;
        case 0x2867fcu: goto label_2867fc;
        case 0x286800u: goto label_286800;
        case 0x286804u: goto label_286804;
        case 0x286808u: goto label_286808;
        case 0x28680cu: goto label_28680c;
        case 0x286810u: goto label_286810;
        case 0x286814u: goto label_286814;
        case 0x286818u: goto label_286818;
        case 0x28681cu: goto label_28681c;
        case 0x286820u: goto label_286820;
        case 0x286824u: goto label_286824;
        case 0x286828u: goto label_286828;
        case 0x28682cu: goto label_28682c;
        case 0x286830u: goto label_286830;
        case 0x286834u: goto label_286834;
        case 0x286838u: goto label_286838;
        case 0x28683cu: goto label_28683c;
        case 0x286840u: goto label_286840;
        case 0x286844u: goto label_286844;
        case 0x286848u: goto label_286848;
        case 0x28684cu: goto label_28684c;
        case 0x286850u: goto label_286850;
        case 0x286854u: goto label_286854;
        case 0x286858u: goto label_286858;
        case 0x28685cu: goto label_28685c;
        default: break;
    }

    ctx->pc = 0x286650u;

label_286650:
    // 0x286650: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x286650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_286654:
    // 0x286654: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x286654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_286658:
    // 0x286658: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x286658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_28665c:
    // 0x28665c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28665cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_286660:
    // 0x286660: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x286660u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_286664:
    // 0x286664: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x286664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_286668:
    // 0x286668: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x286668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_28666c:
    // 0x28666c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28666cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_286670:
    // 0x286670: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x286670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_286674:
    // 0x286674: 0xc0a1a18  jal         func_286860
label_286678:
    if (ctx->pc == 0x286678u) {
        ctx->pc = 0x286678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286674u;
        // 0x286678: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28667Cu;
        goto label_28667c;
    }
    ctx->pc = 0x286674u;
    SET_GPR_U32(ctx, 31, 0x28667Cu);
    ctx->pc = 0x286678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286674u;
    // 0x286678: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286860u, 0x286674u, 0x28667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28667Cu;
label_28667c:
    // 0x28667c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_286680:
    if (ctx->pc == 0x286680u) {
        ctx->pc = 0x286680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28667Cu;
        // 0x286680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286684u;
        goto label_286684;
    }
    ctx->pc = 0x28667Cu;
    {
        const bool branch_taken_0x28667c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28667c) {
            ctx->pc = 0x286680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28667Cu;
            // 0x286680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2866E0u;
            goto label_2866e0;
        }
    }
    ctx->pc = 0x286684u;
label_286684:
    // 0x286684: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286688:
    // 0x286688: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x286688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_28668c:
    // 0x28668c: 0x24421cf0  addiu       $v0, $v0, 0x1CF0
    ctx->pc = 0x28668cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7408));
label_286690:
    // 0x286690: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x286690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_286694:
    // 0x286694: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x286694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_286698:
    // 0x286698: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_28669c:
    if (ctx->pc == 0x28669Cu) {
        ctx->pc = 0x28669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286698u;
        // 0x28669c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2866A0u;
        goto label_2866a0;
    }
    ctx->pc = 0x286698u;
    {
        const bool branch_taken_0x286698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x286698) {
            ctx->pc = 0x28669Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286698u;
            // 0x28669c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2866E0u;
            goto label_2866e0;
        }
    }
    ctx->pc = 0x2866A0u;
label_2866a0:
    // 0x2866a0: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
label_2866a4:
    if (ctx->pc == 0x2866A4u) {
        ctx->pc = 0x2866A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866A0u;
        // 0x2866a4: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2866A8u;
        goto label_2866a8;
    }
    ctx->pc = 0x2866A0u;
    {
        const bool branch_taken_0x2866a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2866a0) {
            ctx->pc = 0x2866A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2866A0u;
            // 0x2866a4: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2866BCu;
            goto label_2866bc;
        }
    }
    ctx->pc = 0x2866A8u;
label_2866a8:
    // 0x2866a8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2866a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
label_2866ac:
    // 0x2866ac: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2866acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
label_2866b0:
    // 0x2866b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2866b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2866b4:
    // 0x2866b4: 0x10000004  b           . + 4 + (0x4 << 2)
label_2866b8:
    if (ctx->pc == 0x2866B8u) {
        ctx->pc = 0x2866B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866B4u;
        // 0x2866b8: 0x31c3f  dsra32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2866BCu;
        goto label_2866bc;
    }
    ctx->pc = 0x2866B4u;
    {
        const bool branch_taken_0x2866b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2866B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866B4u;
        // 0x2866b8: 0x31c3f  dsra32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2866b4) {
            ctx->pc = 0x2866C8u;
            goto label_2866c8;
        }
    }
    ctx->pc = 0x2866BCu;
label_2866bc:
    // 0x2866bc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2866bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_2866c0:
    // 0x2866c0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2866c0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2866c4:
    // 0x2866c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2866c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2866c8:
    // 0x2866c8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x2866c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
label_2866cc:
    // 0x2866cc: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x2866ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
label_2866d0:
    // 0x2866d0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2866d0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_2866d4:
    // 0x2866d4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2866d4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_2866d8:
    // 0x2866d8: 0x40f809  jalr        $v0
label_2866dc:
    if (ctx->pc == 0x2866DCu) {
        ctx->pc = 0x2866DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866D8u;
        // 0x2866dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2866E0u;
        goto label_2866e0;
    }
    ctx->pc = 0x2866D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2866E0u);
        ctx->pc = 0x2866DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866D8u;
        // 0x2866dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2866D8u, 0x2866E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2866E0u;
label_2866e0:
    // 0x2866e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2866e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2866e4:
    // 0x2866e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2866e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2866e8:
    // 0x2866e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2866e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2866ec:
    // 0x2866ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2866ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2866f0:
    // 0x2866f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2866f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2866f4:
    // 0x2866f4: 0x3e00008  jr          $ra
label_2866f8:
    if (ctx->pc == 0x2866F8u) {
        ctx->pc = 0x2866F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866F4u;
        // 0x2866f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2866FCu;
        goto label_2866fc;
    }
    ctx->pc = 0x2866F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2866F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866F4u;
        // 0x2866f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2866F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2866FCu;
label_2866fc:
    // 0x2866fc: 0x0  nop
    ctx->pc = 0x2866fcu;
    // NOP
label_286700:
    // 0x286700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x286700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_286704:
    // 0x286704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x286704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_286708:
    // 0x286708: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x286708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_28670c:
    // 0x28670c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28670cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_286710:
    // 0x286710: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x286710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_286714:
    // 0x286714: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x286714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_286718:
    // 0x286718: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x286718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_28671c:
    // 0x28671c: 0xc0a1a18  jal         func_286860
label_286720:
    if (ctx->pc == 0x286720u) {
        ctx->pc = 0x286720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28671Cu;
        // 0x286720: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286724u;
        goto label_286724;
    }
    ctx->pc = 0x28671Cu;
    SET_GPR_U32(ctx, 31, 0x286724u);
    ctx->pc = 0x286720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28671Cu;
    // 0x286720: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286860u, 0x28671Cu, 0x286724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286724u;
label_286724:
    // 0x286724: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_286728:
    if (ctx->pc == 0x286728u) {
        ctx->pc = 0x28672Cu;
        goto label_28672c;
    }
    ctx->pc = 0x286724u;
    {
        const bool branch_taken_0x286724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286724) {
            ctx->pc = 0x28673Cu;
            goto label_28673c;
        }
    }
    ctx->pc = 0x28672Cu;
label_28672c:
    // 0x28672c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x28672cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286730:
    // 0x286730: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x286730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_286734:
    // 0x286734: 0x10000044  b           . + 4 + (0x44 << 2)
label_286738:
    if (ctx->pc == 0x286738u) {
        ctx->pc = 0x286738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286734u;
        // 0x286738: 0x70100a  movz        $v0, $v1, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28673Cu;
        goto label_28673c;
    }
    ctx->pc = 0x286734u;
    {
        const bool branch_taken_0x286734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286734u;
        // 0x286738: 0x70100a  movz        $v0, $v1, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286734) {
            ctx->pc = 0x286848u;
            goto label_286848;
        }
    }
    ctx->pc = 0x28673Cu;
label_28673c:
    // 0x28673c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28673cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286740:
    // 0x286740: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_286744:
    // 0x286744: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_286748:
    if (ctx->pc == 0x286748u) {
        ctx->pc = 0x286748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286744u;
        // 0x286748: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28674Cu;
        goto label_28674c;
    }
    ctx->pc = 0x286744u;
    {
        const bool branch_taken_0x286744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286744) {
            ctx->pc = 0x286748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286744u;
            // 0x286748: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286750u;
            goto label_286750;
        }
    }
    ctx->pc = 0x28674Cu;
label_28674c:
    // 0x28674c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28674cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286750:
    // 0x286750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x286750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_286754:
    // 0x286754: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_286758:
    if (ctx->pc == 0x286758u) {
        ctx->pc = 0x28675Cu;
        goto label_28675c;
    }
    ctx->pc = 0x286754u;
    {
        const bool branch_taken_0x286754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x286754) {
            ctx->pc = 0x286764u;
            goto label_286764;
        }
    }
    ctx->pc = 0x28675Cu;
label_28675c:
    // 0x28675c: 0x1000000f  b           . + 4 + (0xF << 2)
label_286760:
    if (ctx->pc == 0x286760u) {
        ctx->pc = 0x286760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28675Cu;
        // 0x286760: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286764u;
        goto label_286764;
    }
    ctx->pc = 0x28675Cu;
    {
        const bool branch_taken_0x28675c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28675Cu;
        // 0x286760: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28675c) {
            ctx->pc = 0x28679Cu;
            goto label_28679c;
        }
    }
    ctx->pc = 0x286764u;
label_286764:
    // 0x286764: 0x640001e  bltz        $s2, . + 4 + (0x1E << 2)
label_286768:
    if (ctx->pc == 0x286768u) {
        ctx->pc = 0x28676Cu;
        goto label_28676c;
    }
    ctx->pc = 0x286764u;
    {
        const bool branch_taken_0x286764 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x286764) {
            ctx->pc = 0x2867E0u;
            goto label_2867e0;
        }
    }
    ctx->pc = 0x28676Cu;
label_28676c:
    // 0x28676c: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x28676cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_286770:
    // 0x286770: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
label_286774:
    if (ctx->pc == 0x286774u) {
        ctx->pc = 0x286778u;
        goto label_286778;
    }
    ctx->pc = 0x286770u;
    {
        const bool branch_taken_0x286770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286770) {
            ctx->pc = 0x2867E0u;
            goto label_2867e0;
        }
    }
    ctx->pc = 0x286778u;
label_286778:
    // 0x286778: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x286778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_28677c:
    // 0x28677c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28677cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_286780:
    // 0x286780: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x286780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_286784:
    // 0x286784: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_286788:
    // 0x286788: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x286788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_28678c:
    // 0x28678c: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x28678cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_286790:
    // 0x286790: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x286790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_286794:
    // 0x286794: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x286794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_286798:
    // 0x286798: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x286798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_28679c:
    // 0x28679c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_2867a0:
    if (ctx->pc == 0x2867A0u) {
        ctx->pc = 0x2867A4u;
        goto label_2867a4;
    }
    ctx->pc = 0x28679Cu;
    {
        const bool branch_taken_0x28679c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28679c) {
            ctx->pc = 0x2867E8u;
            goto label_2867e8;
        }
    }
    ctx->pc = 0x2867A4u;
label_2867a4:
    // 0x2867a4: 0x2a210007  slti        $at, $s1, 0x7
    ctx->pc = 0x2867a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
label_2867a8:
    // 0x2867a8: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
label_2867ac:
    if (ctx->pc == 0x2867ACu) {
        ctx->pc = 0x2867ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2867A8u;
        // 0x2867ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2867B0u;
        goto label_2867b0;
    }
    ctx->pc = 0x2867A8u;
    {
        const bool branch_taken_0x2867a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2867a8) {
            ctx->pc = 0x2867ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2867A8u;
            // 0x2867ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2867CCu;
            goto label_2867cc;
        }
    }
    ctx->pc = 0x2867B0u;
label_2867b0:
    // 0x2867b0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2867b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_2867b4:
    // 0x2867b4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2867b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2867b8:
    // 0x2867b8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2867b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2867bc:
    // 0x2867bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2867bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2867c0:
    // 0x2867c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2867c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2867c4:
    // 0x2867c4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2867c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2867c8:
    // 0x2867c8: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x2867c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_2867cc:
    // 0x2867cc: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x2867ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_2867d0:
    // 0x2867d0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2867d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2867d4:
    // 0x2867d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2867d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2867d8:
    // 0x2867d8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_2867dc:
    if (ctx->pc == 0x2867DCu) {
        ctx->pc = 0x2867DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2867D8u;
        // 0x2867dc: 0x8442000e  lh          $v0, 0xE($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2867E0u;
        goto label_2867e0;
    }
    ctx->pc = 0x2867D8u;
    {
        const bool branch_taken_0x2867d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2867DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2867D8u;
        // 0x2867dc: 0x8442000e  lh          $v0, 0xE($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2867d8) {
            ctx->pc = 0x286848u;
            goto label_286848;
        }
    }
    ctx->pc = 0x2867E0u;
label_2867e0:
    // 0x2867e0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_2867e4:
    if (ctx->pc == 0x2867E4u) {
        ctx->pc = 0x2867E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2867E0u;
        // 0x2867e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2867E8u;
        goto label_2867e8;
    }
    ctx->pc = 0x2867E0u;
    {
        const bool branch_taken_0x2867e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2867E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2867E0u;
        // 0x2867e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2867e0) {
            ctx->pc = 0x28679Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28679c;
        }
    }
    ctx->pc = 0x2867E8u;
label_2867e8:
    // 0x2867e8: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
label_2867ec:
    if (ctx->pc == 0x2867ECu) {
        ctx->pc = 0x2867F0u;
        goto label_2867f0;
    }
    ctx->pc = 0x2867E8u;
    {
        const bool branch_taken_0x2867e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2867e8) {
            ctx->pc = 0x286840u;
            goto label_286840;
        }
    }
    ctx->pc = 0x2867F0u;
label_2867f0:
    // 0x2867f0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2867f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_2867f4:
    // 0x2867f4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2867f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_2867f8:
    // 0x2867f8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_2867fc:
    if (ctx->pc == 0x2867FCu) {
        ctx->pc = 0x2867FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2867F8u;
        // 0x2867fc: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286800u;
        goto label_286800;
    }
    ctx->pc = 0x2867F8u;
    {
        const bool branch_taken_0x2867f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2867f8) {
            ctx->pc = 0x2867FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2867F8u;
            // 0x2867fc: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286804u;
            goto label_286804;
        }
    }
    ctx->pc = 0x286800u;
label_286800:
    // 0x286800: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286800u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286804:
    // 0x286804: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_286808:
    // 0x286808: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_28680c:
    if (ctx->pc == 0x28680Cu) {
        ctx->pc = 0x28680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286808u;
        // 0x28680c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286810u;
        goto label_286810;
    }
    ctx->pc = 0x286808u;
    {
        const bool branch_taken_0x286808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286808) {
            ctx->pc = 0x28680Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286808u;
            // 0x28680c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286818u;
            goto label_286818;
        }
    }
    ctx->pc = 0x286810u;
label_286810:
    // 0x286810: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
label_286814:
    // 0x286814: 0x24631d36  addiu       $v1, $v1, 0x1D36
    ctx->pc = 0x286814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7478));
label_286818:
    // 0x286818: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_28681c:
    if (ctx->pc == 0x28681Cu) {
        ctx->pc = 0x286820u;
        goto label_286820;
    }
    ctx->pc = 0x286818u;
    {
        const bool branch_taken_0x286818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286818) {
            ctx->pc = 0x286840u;
            goto label_286840;
        }
    }
    ctx->pc = 0x286820u;
label_286820:
    // 0x286820: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x286820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_286824:
    // 0x286824: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x286824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_286828:
    // 0x286828: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_28682c:
    // 0x28682c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x28682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_286830:
    // 0x286830: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_286834:
    // 0x286834: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x286834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_286838:
    // 0x286838: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_28683c:
    if (ctx->pc == 0x28683Cu) {
        ctx->pc = 0x28683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286838u;
        // 0x28683c: 0x24430008  addiu       $v1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286840u;
        goto label_286840;
    }
    ctx->pc = 0x286838u;
    {
        const bool branch_taken_0x286838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286838u;
        // 0x28683c: 0x24430008  addiu       $v1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286838) {
            ctx->pc = 0x2867CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2867cc;
        }
    }
    ctx->pc = 0x286840u;
label_286840:
    // 0x286840: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_286844:
    if (ctx->pc == 0x286844u) {
        ctx->pc = 0x286844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286840u;
        // 0x286844: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286848u;
        goto label_286848;
    }
    ctx->pc = 0x286840u;
    {
        const bool branch_taken_0x286840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286840u;
        // 0x286844: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286840) {
            ctx->pc = 0x2867CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2867cc;
        }
    }
    ctx->pc = 0x286848u;
label_286848:
    // 0x286848: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x286848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_28684c:
    // 0x28684c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28684cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_286850:
    // 0x286850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x286850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_286854:
    // 0x286854: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x286854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_286858:
    // 0x286858: 0x3e00008  jr          $ra
label_28685c:
    if (ctx->pc == 0x28685Cu) {
        ctx->pc = 0x28685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286858u;
        // 0x28685c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286860u;
        goto label_fallthrough_0x286858;
    }
    ctx->pc = 0x286858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286858u;
        // 0x28685c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x286858:
    ctx->pc = 0x286860u;
}
