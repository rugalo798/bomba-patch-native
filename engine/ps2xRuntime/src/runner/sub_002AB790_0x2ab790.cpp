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

// Function: sub_002AB790
// Address: 0x2ab790 - 0x2ab9c0
void sub_002AB790_0x2ab790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AB790_0x2ab790");
#endif

    switch (ctx->pc) {
        case 0x2ab7c0u: goto label_2ab7c0;
        case 0x2ab7ccu: goto label_2ab7cc;
        case 0x2ab7d8u: goto label_2ab7d8;
        case 0x2ab7e8u: goto label_2ab7e8;
        case 0x2ab800u: goto label_2ab800;
        case 0x2ab808u: goto label_2ab808;
        case 0x2ab81cu: goto label_2ab81c;
        case 0x2ab830u: goto label_2ab830;
        case 0x2ab868u: goto label_2ab868;
        case 0x2ab880u: goto label_2ab880;
        case 0x2ab898u: goto label_2ab898;
        case 0x2ab8b0u: goto label_2ab8b0;
        case 0x2ab8c8u: goto label_2ab8c8;
        case 0x2ab8e0u: goto label_2ab8e0;
        case 0x2ab8f8u: goto label_2ab8f8;
        case 0x2ab910u: goto label_2ab910;
        case 0x2ab928u: goto label_2ab928;
        case 0x2ab940u: goto label_2ab940;
        case 0x2ab958u: goto label_2ab958;
        case 0x2ab964u: goto label_2ab964;
        case 0x2ab96cu: goto label_2ab96c;
        case 0x2ab990u: goto label_2ab990;
        case 0x2ab998u: goto label_2ab998;
        default: break;
    }

    ctx->pc = 0x2ab790u;

    // 0x2ab790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ab790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2ab794: 0x240602f4  addiu       $a2, $zero, 0x2F4
    ctx->pc = 0x2ab794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 756));
    // 0x2ab798: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2ab798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2ab79c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ab79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ab7a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ab7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ab7a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ab7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ab7a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ab7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ab7ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ab7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ab7b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ab7b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab7b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ab7b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab7b8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2AB7B8u;
    SET_GPR_U32(ctx, 31, 0x2AB7C0u);
    ctx->pc = 0x2AB7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB7B8u;
    // 0x2ab7bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2AB7B8u, 0x2AB7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB7C0u;
label_2ab7c0:
    // 0x2ab7c0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2ab7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ab7c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ab7c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab7c8: 0x29140  sll         $s2, $v0, 5
    ctx->pc = 0x2ab7c8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_2ab7cc:
    // 0x2ab7cc: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x2ab7ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ab7d0: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2AB7D0u;
    SET_GPR_U32(ctx, 31, 0x2AB7D8u);
    ctx->pc = 0x2AB7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB7D0u;
    // 0x2ab7d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2AB7D0u, 0x2AB7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB7D8u;
label_2ab7d8:
    // 0x2ab7d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2ab7d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ab7dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ab7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab7e0: 0x54820062  bnel        $a0, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x2AB7E0u;
    {
        const bool branch_taken_0x2ab7e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ab7e0) {
            ctx->pc = 0x2AB7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AB7E0u;
            // 0x2ab7e4: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AB96Cu;
            goto label_2ab96c;
        }
    }
    ctx->pc = 0x2AB7E8u;
label_2ab7e8:
    // 0x2ab7e8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2ab7e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2ab7ec: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x2ab7ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2ab7f0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2AB7F0u;
    {
        const bool branch_taken_0x2ab7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ab7f0) {
            ctx->pc = 0x2AB7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab7cc;
        }
    }
    ctx->pc = 0x2AB7F8u;
    // 0x2ab7f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ab7f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab7fc: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2ab7fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ab800:
    // 0x2ab800: 0xc2f8a78  jal         func_BE29E0
    ctx->pc = 0x2AB800u;
    SET_GPR_U32(ctx, 31, 0x2AB808u);
    ctx->pc = 0x2AB804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB800u;
    // 0x2ab804: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE29E0u, 0x2AB800u, 0x2AB808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB808u;
label_2ab808:
    // 0x2ab808: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2ab808u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ab80c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2ab80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2ab810: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ab810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ab814: 0xc2f8a78  jal         func_BE29E0
    ctx->pc = 0x2AB814u;
    SET_GPR_U32(ctx, 31, 0x2AB81Cu);
    ctx->pc = 0x2AB818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB814u;
    // 0x2ab818: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE29E0u, 0x2AB814u, 0x2AB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB81Cu;
label_2ab81c:
    // 0x2ab81c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ab81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab820: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2ab820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ab824: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab828: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB828u;
    SET_GPR_U32(ctx, 31, 0x2AB830u);
    ctx->pc = 0x2AB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB828u;
    // 0x2ab82c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB828u, 0x2AB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB830u;
label_2ab830:
    // 0x2ab830: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x2ab830u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab834: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ab834u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2ab838: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x2ab838u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ab83c: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x2ab83cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2ab840: 0x86240008  lh          $a0, 0x8($s1)
    ctx->pc = 0x2ab840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2ab844: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x2ab844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x2ab848: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2ab848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2ab84c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2AB84Cu;
    {
        const bool branch_taken_0x2ab84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB84Cu;
        // 0x2ab850: 0xa6230008  sh          $v1, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab84c) {
            ctx->pc = 0x2AB800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab800;
        }
    }
    ctx->pc = 0x2AB854u;
    // 0x2ab854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab858: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab85c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab860: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB860u;
    SET_GPR_U32(ctx, 31, 0x2AB868u);
    ctx->pc = 0x2AB864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB860u;
    // 0x2ab864: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB860u, 0x2AB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB868u;
label_2ab868:
    // 0x2ab868: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x2ab868u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab86c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab870: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab874: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab878: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB878u;
    SET_GPR_U32(ctx, 31, 0x2AB880u);
    ctx->pc = 0x2AB87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB878u;
    // 0x2ab87c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB878u, 0x2AB880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB880u;
label_2ab880:
    // 0x2ab880: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x2ab880u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab888: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab88c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab88cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab890: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB890u;
    SET_GPR_U32(ctx, 31, 0x2AB898u);
    ctx->pc = 0x2AB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB890u;
    // 0x2ab894: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB890u, 0x2AB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB898u;
label_2ab898:
    // 0x2ab898: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x2ab898u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab89c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8a0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab8a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8a8: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB8A8u;
    SET_GPR_U32(ctx, 31, 0x2AB8B0u);
    ctx->pc = 0x2AB8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB8A8u;
    // 0x2ab8ac: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB8A8u, 0x2AB8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB8B0u;
label_2ab8b0:
    // 0x2ab8b0: 0xa6220010  sh          $v0, 0x10($s1)
    ctx->pc = 0x2ab8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8b8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab8bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab8bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8c0: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB8C0u;
    SET_GPR_U32(ctx, 31, 0x2AB8C8u);
    ctx->pc = 0x2AB8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB8C0u;
    // 0x2ab8c4: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB8C0u, 0x2AB8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB8C8u;
label_2ab8c8:
    // 0x2ab8c8: 0xa6220012  sh          $v0, 0x12($s1)
    ctx->pc = 0x2ab8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab8cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8d0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab8d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8d8: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB8D8u;
    SET_GPR_U32(ctx, 31, 0x2AB8E0u);
    ctx->pc = 0x2AB8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB8D8u;
    // 0x2ab8dc: 0x2407000e  addiu       $a3, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB8D8u, 0x2AB8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB8E0u;
label_2ab8e0:
    // 0x2ab8e0: 0xa6220014  sh          $v0, 0x14($s1)
    ctx->pc = 0x2ab8e0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab8e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8e8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab8ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab8f0: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB8F0u;
    SET_GPR_U32(ctx, 31, 0x2AB8F8u);
    ctx->pc = 0x2AB8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB8F0u;
    // 0x2ab8f4: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB8F0u, 0x2AB8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB8F8u;
label_2ab8f8:
    // 0x2ab8f8: 0xa6220016  sh          $v0, 0x16($s1)
    ctx->pc = 0x2ab8f8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab8fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab900: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab904: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab908: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB908u;
    SET_GPR_U32(ctx, 31, 0x2AB910u);
    ctx->pc = 0x2AB90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB908u;
    // 0x2ab90c: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB908u, 0x2AB910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB910u;
label_2ab910:
    // 0x2ab910: 0xa6220018  sh          $v0, 0x18($s1)
    ctx->pc = 0x2ab910u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab918: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab91c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab920: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB920u;
    SET_GPR_U32(ctx, 31, 0x2AB928u);
    ctx->pc = 0x2AB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB920u;
    // 0x2ab924: 0x24070016  addiu       $a3, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB920u, 0x2AB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB928u;
label_2ab928:
    // 0x2ab928: 0xa622001a  sh          $v0, 0x1A($s1)
    ctx->pc = 0x2ab928u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab92c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab930: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab934: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab938: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB938u;
    SET_GPR_U32(ctx, 31, 0x2AB940u);
    ctx->pc = 0x2AB93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB938u;
    // 0x2ab93c: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB938u, 0x2AB940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB940u;
label_2ab940:
    // 0x2ab940: 0xa222001c  sb          $v0, 0x1C($s1)
    ctx->pc = 0x2ab940u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ab944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab948: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2ab948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ab94c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ab94cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab950: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2AB950u;
    SET_GPR_U32(ctx, 31, 0x2AB958u);
    ctx->pc = 0x2AB954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB950u;
    // 0x2ab954: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2AB950u, 0x2AB958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB958u;
label_2ab958:
    // 0x2ab958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ab958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab95c: 0xc2f6f84  jal         func_BDBE10
    ctx->pc = 0x2AB95Cu;
    SET_GPR_U32(ctx, 31, 0x2AB964u);
    ctx->pc = 0x2AB960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB95Cu;
    // 0x2ab960: 0xa222001d  sb          $v0, 0x1D($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBE10u, 0x2AB95Cu, 0x2AB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB964u;
label_2ab964:
    // 0x2ab964: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AB964u;
    {
        const bool branch_taken_0x2ab964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB964u;
        // 0x2ab968: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab964) {
            ctx->pc = 0x2AB998u;
            goto label_2ab998;
        }
    }
    ctx->pc = 0x2AB96Cu;
label_2ab96c:
    // 0x2ab96c: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2ab96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ab970: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab974: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2ab974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2ab978: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2ab978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ab97c: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x2ab97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x2ab980: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2ab980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2ab984: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2ab984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ab988: 0xc0aae70  jal         func_2AB9C0
    ctx->pc = 0x2AB988u;
    SET_GPR_U32(ctx, 31, 0x2AB990u);
    ctx->pc = 0x2AB98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB988u;
    // 0x2ab98c: 0x24640024  addiu       $a0, $v1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB9C0u, 0x2AB988u, 0x2AB990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB990u;
label_2ab990:
    // 0x2ab990: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x2AB990u;
    {
        const bool branch_taken_0x2ab990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ab990) {
            ctx->pc = 0x2AB7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ab7e8;
        }
    }
    ctx->pc = 0x2AB998u;
label_2ab998:
    // 0x2ab998: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2ab998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ab99c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ab99cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ab9a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ab9a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ab9a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ab9a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab9a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ab9a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab9ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ab9acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB9B0u;
        // 0x2ab9b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB9B8u;
    // 0x2ab9b8: 0x0  nop
    ctx->pc = 0x2ab9b8u;
    // NOP
    // 0x2ab9bc: 0x0  nop
    ctx->pc = 0x2ab9bcu;
    // NOP
    ctx->pc = 0x2ab9c0u;
}
