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

// Function: sub_001AB780
// Address: 0x1ab780 - 0x1ab8f0
void sub_001AB780_0x1ab780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB780_0x1ab780");
#endif

    switch (ctx->pc) {
        case 0x1ab7ecu: goto label_1ab7ec;
        case 0x1ab800u: goto label_1ab800;
        case 0x1ab80cu: goto label_1ab80c;
        case 0x1ab834u: goto label_1ab834;
        case 0x1ab86cu: goto label_1ab86c;
        case 0x1ab890u: goto label_1ab890;
        case 0x1ab898u: goto label_1ab898;
        case 0x1ab8c0u: goto label_1ab8c0;
        case 0x1ab8c8u: goto label_1ab8c8;
        case 0x1ab8d4u: goto label_1ab8d4;
        default: break;
    }

    ctx->pc = 0x1ab780u;

    // 0x1ab780: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ab780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ab784: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ab784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ab788: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ab788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ab78c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ab78cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1ab790: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ab790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ab794: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ab794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ab798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ab79c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ab79cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab7a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ab7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ab7a4: 0x27b1004c  addiu       $s1, $sp, 0x4C
    ctx->pc = 0x1ab7a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1ab7a8: 0x8c46a910  lw          $a2, -0x56F0($v0)
    ctx->pc = 0x1ab7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x37A910u));
    // 0x1ab7ac: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x1ab7acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ab7b0: 0x8c68a914  lw          $t0, -0x56EC($v1)
    ctx->pc = 0x1ab7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x37A914u));
    // 0x1ab7b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ab7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab7b8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ab7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ab7bc: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x1ab7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x1ab7c0: 0x8c47a918  lw          $a3, -0x56E8($v0)
    ctx->pc = 0x1ab7c0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x37A918u));
    // 0x1ab7c4: 0x3c060008  lui         $a2, 0x8
    ctx->pc = 0x1ab7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8 << 16));
    // 0x1ab7c8: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1ab7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1ab7cc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ab7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ab7d0: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x1ab7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x1ab7d4: 0x8c43a91c  lw          $v1, -0x56E4($v0)
    ctx->pc = 0x1ab7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37A91Cu));
    // 0x1ab7d8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ab7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ab7dc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1ab7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1ab7e0: 0x8c42a920  lw          $v0, -0x56E0($v0)
    ctx->pc = 0x1ab7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37A920u));
    // 0x1ab7e4: 0xc053d00  jal         func_14F400
    ctx->pc = 0x1AB7E4u;
    SET_GPR_U32(ctx, 31, 0x1AB7ECu);
    ctx->pc = 0x1AB7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB7E4u;
    // 0x1ab7e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F400u, 0x1AB7E4u, 0x1AB7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7ECu;
label_1ab7ec:
    // 0x1ab7ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ab7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab7f0: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1AB7F0u;
    {
        const bool branch_taken_0x1ab7f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab7f0) {
            ctx->pc = 0x1AB8D4u;
            goto label_1ab8d4;
        }
    }
    ctx->pc = 0x1AB7F8u;
    // 0x1ab7f8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AB7F8u;
    SET_GPR_U32(ctx, 31, 0x1AB800u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AB7F8u, 0x1AB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB800u;
label_1ab800:
    // 0x1ab800: 0x8f849be8  lw          $a0, -0x6418($gp)
    ctx->pc = 0x1ab800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941672)));
    // 0x1ab804: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB804u;
    {
        const bool branch_taken_0x1ab804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab804) {
            ctx->pc = 0x1AB828u;
            goto label_1ab828;
        }
    }
    ctx->pc = 0x1AB80Cu;
label_1ab80c:
    // 0x1ab80c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1ab80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ab810: 0x10720030  beq         $v1, $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x1AB810u;
    {
        const bool branch_taken_0x1ab810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x1ab810) {
            ctx->pc = 0x1AB8D4u;
            goto label_1ab8d4;
        }
    }
    ctx->pc = 0x1AB818u;
    // 0x1ab818: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1ab818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ab81c: 0x1480fffb  bnez        $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1AB81Cu;
    {
        const bool branch_taken_0x1ab81c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab81c) {
            ctx->pc = 0x1AB80Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab80c;
        }
    }
    ctx->pc = 0x1AB824u;
    // 0x1ab824: 0x0  nop
    ctx->pc = 0x1ab824u;
    // NOP
label_1ab828:
    // 0x1ab828: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ab828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab82c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1AB82Cu;
    SET_GPR_U32(ctx, 31, 0x1AB834u);
    ctx->pc = 0x1AB830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB82Cu;
    // 0x1ab830: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1AB82Cu, 0x1AB834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB834u;
label_1ab834:
    // 0x1ab834: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x1ab834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x1ab838: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ab838u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ab83c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1ab83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1ab840: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x1ab840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x1ab844: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1ab844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1ab848: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x1ab848u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab84c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1ab84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1ab850: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1ab850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1ab854: 0x8f839be8  lw          $v1, -0x6418($gp)
    ctx->pc = 0x1ab854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941672)));
    // 0x1ab858: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1AB858u;
    {
        const bool branch_taken_0x1ab858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab858) {
            ctx->pc = 0x1AB890u;
            goto label_1ab890;
        }
    }
    ctx->pc = 0x1AB860u;
    // 0x1ab860: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ab860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab864: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AB864u;
    {
        const bool branch_taken_0x1ab864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab864) {
            ctx->pc = 0x1AB8C8u;
            goto label_1ab8c8;
        }
    }
    ctx->pc = 0x1AB86Cu;
label_1ab86c:
    // 0x1ab86c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ab86cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab870: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ab870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab874: 0x0  nop
    ctx->pc = 0x1ab874u;
    // NOP
    // 0x1ab878: 0x0  nop
    ctx->pc = 0x1ab878u;
    // NOP
    // 0x1ab87c: 0x0  nop
    ctx->pc = 0x1ab87cu;
    // NOP
    // 0x1ab880: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AB880u;
    {
        const bool branch_taken_0x1ab880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab880) {
            ctx->pc = 0x1AB86Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab86c;
        }
    }
    ctx->pc = 0x1AB888u;
    // 0x1ab888: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1AB888u;
    {
        const bool branch_taken_0x1ab888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB888u;
        // 0x1ab88c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab888) {
            ctx->pc = 0x1AB8CCu;
            goto label_1ab8cc;
        }
    }
    ctx->pc = 0x1AB890u;
label_1ab890:
    // 0x1ab890: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1ab890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1ab894: 0xaf829be8  sw          $v0, -0x6418($gp)
    ctx->pc = 0x1ab894u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941672), GPR_U32(ctx, 2));
label_1ab898:
    // 0x1ab898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ab898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab89c: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1ab89cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1ab8a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ab8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab8a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ab8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ab8a8: 0x24a5b8f0  addiu       $a1, $a1, -0x4710
    ctx->pc = 0x1ab8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    // 0x1ab8ac: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1ab8acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1ab8b0: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x1ab8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1ab8b4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ab8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ab8b8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1AB8B8u;
    SET_GPR_U32(ctx, 31, 0x1AB8C0u);
    ctx->pc = 0x1AB8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8B8u;
    // 0x1ab8bc: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1AB8B8u, 0x1AB8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8C0u;
label_1ab8c0:
    // 0x1ab8c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB8C0u;
    {
        const bool branch_taken_0x1ab8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8C0u;
        // 0x1ab8c4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8c0) {
            ctx->pc = 0x1AB8D8u;
            goto label_1ab8d8;
        }
    }
    ctx->pc = 0x1AB8C8u;
label_1ab8c8:
    // 0x1ab8c8: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1ab8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1ab8cc:
    // 0x1ab8cc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1AB8CCu;
    {
        const bool branch_taken_0x1ab8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8CCu;
        // 0x1ab8d0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8cc) {
            ctx->pc = 0x1AB898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab898;
        }
    }
    ctx->pc = 0x1AB8D4u;
label_1ab8d4:
    // 0x1ab8d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ab8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ab8d8:
    // 0x1ab8d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ab8d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab8dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ab8dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab8e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8E4u;
        // 0x1ab8e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB8ECu;
    // 0x1ab8ec: 0x0  nop
    ctx->pc = 0x1ab8ecu;
    // NOP
    ctx->pc = 0x1ab8f0u;
}
