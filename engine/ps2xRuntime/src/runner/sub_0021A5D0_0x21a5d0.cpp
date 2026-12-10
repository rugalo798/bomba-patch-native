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

// Function: sub_0021A5D0
// Address: 0x21a5d0 - 0x21a830
void sub_0021A5D0_0x21a5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A5D0_0x21a5d0");
#endif

    switch (ctx->pc) {
        case 0x21a634u: goto label_21a634;
        case 0x21a63cu: goto label_21a63c;
        case 0x21a644u: goto label_21a644;
        case 0x21a64cu: goto label_21a64c;
        case 0x21a65cu: goto label_21a65c;
        case 0x21a6ccu: goto label_21a6cc;
        case 0x21a6d8u: goto label_21a6d8;
        case 0x21a700u: goto label_21a700;
        case 0x21a708u: goto label_21a708;
        case 0x21a714u: goto label_21a714;
        case 0x21a74cu: goto label_21a74c;
        case 0x21a76cu: goto label_21a76c;
        case 0x21a774u: goto label_21a774;
        case 0x21a788u: goto label_21a788;
        case 0x21a790u: goto label_21a790;
        case 0x21a798u: goto label_21a798;
        case 0x21a800u: goto label_21a800;
        case 0x21a808u: goto label_21a808;
        case 0x21a810u: goto label_21a810;
        case 0x21a818u: goto label_21a818;
        case 0x21a820u: goto label_21a820;
        default: break;
    }

    ctx->pc = 0x21a5d0u;

    // 0x21a5d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21a5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21a5d4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x21a5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x21a5d8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x21a5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x21a5dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21a5e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21a5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x21a5e4: 0x2463c130  addiu       $v1, $v1, -0x3ED0
    ctx->pc = 0x21a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951216));
    // 0x21a5e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21a5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21a5ec: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x21a5ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a5f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21a5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21a5f4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x21a5f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a5f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21a5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21a5fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21a5fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a600: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a604: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21a604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a608: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a60c: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21A60Cu;
    {
        const bool branch_taken_0x21a60c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A60Cu;
        // 0x21a610: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a60c) {
            ctx->pc = 0x21A64Cu;
            goto label_21a64c;
        }
    }
    ctx->pc = 0x21A614u;
    // 0x21a614: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a618: 0x5262000d  beql        $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21A618u;
    {
        const bool branch_taken_0x21a618 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a618) {
            ctx->pc = 0x21A61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A618u;
            // 0x21a61c: 0x24710030  addiu       $s1, $v1, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A650u;
            goto label_21a650;
        }
    }
    ctx->pc = 0x21A620u;
    // 0x21a620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a624: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A624u;
    {
        const bool branch_taken_0x21a624 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a624) {
            ctx->pc = 0x21A63Cu;
            goto label_21a63c;
        }
    }
    ctx->pc = 0x21A62Cu;
    // 0x21a62c: 0xc086e74  jal         func_21B9D0
    ctx->pc = 0x21A62Cu;
    SET_GPR_U32(ctx, 31, 0x21A634u);
    ctx->pc = 0x21B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9D0u, 0x21A62Cu, 0x21A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A634u;
label_21a634:
    // 0x21a634: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21A634u;
    {
        const bool branch_taken_0x21a634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A634u;
        // 0x21a638: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a634) {
            ctx->pc = 0x21A650u;
            goto label_21a650;
        }
    }
    ctx->pc = 0x21A63Cu;
label_21a63c:
    // 0x21a63c: 0xc086e70  jal         func_21B9C0
    ctx->pc = 0x21A63Cu;
    SET_GPR_U32(ctx, 31, 0x21A644u);
    ctx->pc = 0x21B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9C0u, 0x21A63Cu, 0x21A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A644u;
label_21a644:
    // 0x21a644: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21A644u;
    {
        const bool branch_taken_0x21a644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A644u;
        // 0x21a648: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a644) {
            ctx->pc = 0x21A650u;
            goto label_21a650;
        }
    }
    ctx->pc = 0x21A64Cu;
label_21a64c:
    // 0x21a64c: 0x24710032  addiu       $s1, $v1, 0x32
    ctx->pc = 0x21a64cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
label_21a650:
    // 0x21a650: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21a650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a654: 0xc086a0c  jal         func_21A830
    ctx->pc = 0x21A654u;
    SET_GPR_U32(ctx, 31, 0x21A65Cu);
    ctx->pc = 0x21A658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A654u;
    // 0x21a658: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A830u, 0x21A654u, 0x21A65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A65Cu;
label_21a65c:
    // 0x21a65c: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x21A65Cu;
    {
        const bool branch_taken_0x21a65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a65c) {
            ctx->pc = 0x21A79Cu;
            goto label_21a79c;
        }
    }
    ctx->pc = 0x21A664u;
    // 0x21a664: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21a664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21a668: 0x52630008  beql        $s3, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A668u;
    {
        const bool branch_taken_0x21a668 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a668) {
            ctx->pc = 0x21A66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A668u;
            // 0x21a66c: 0x24520032  addiu       $s2, $v0, 0x32 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A68Cu;
            goto label_21a68c;
        }
    }
    ctx->pc = 0x21A670u;
    // 0x21a670: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21a670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a674: 0x52630005  beql        $s3, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A674u;
    {
        const bool branch_taken_0x21a674 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a674) {
            ctx->pc = 0x21A678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A674u;
            // 0x21a678: 0x24520030  addiu       $s2, $v0, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A68Cu;
            goto label_21a68c;
        }
    }
    ctx->pc = 0x21A67Cu;
    // 0x21a67c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a680: 0x52630002  beql        $s3, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21A680u;
    {
        const bool branch_taken_0x21a680 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a680) {
            ctx->pc = 0x21A684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A680u;
            // 0x21a684: 0x24520020  addiu       $s2, $v0, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A68Cu;
            goto label_21a68c;
        }
    }
    ctx->pc = 0x21A688u;
    // 0x21a688: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21a688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a68c:
    // 0x21a68c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a690: 0x12a20042  beq         $s5, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x21A690u;
    {
        const bool branch_taken_0x21a690 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a690) {
            ctx->pc = 0x21A79Cu;
            goto label_21a79c;
        }
    }
    ctx->pc = 0x21A698u;
    // 0x21a698: 0x3290ffff  andi        $s0, $s4, 0xFFFF
    ctx->pc = 0x21a698u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x21a69c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x21A69Cu;
    {
        const bool branch_taken_0x21a69c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A69Cu;
        // 0x21a6a0: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a69c) {
            ctx->pc = 0x21A70Cu;
            goto label_21a70c;
        }
    }
    ctx->pc = 0x21A6A4u;
    // 0x21a6a4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x21a6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x21a6a8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x21a6a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21a6ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A6ACu;
    {
        const bool branch_taken_0x21a6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a6ac) {
            ctx->pc = 0x21A6C4u;
            goto label_21a6c4;
        }
    }
    ctx->pc = 0x21A6B4u;
    // 0x21a6b4: 0x340180b8  ori         $at, $zero, 0x80B8
    ctx->pc = 0x21a6b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32952);
    // 0x21a6b8: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x21a6b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x21a6bc: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x21A6BCu;
    {
        const bool branch_taken_0x21a6bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a6bc) {
            ctx->pc = 0x21A70Cu;
            goto label_21a70c;
        }
    }
    ctx->pc = 0x21A6C4u;
label_21a6c4:
    // 0x21a6c4: 0x52600021  beql        $s3, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x21A6C4u;
    {
        const bool branch_taken_0x21a6c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a6c4) {
            ctx->pc = 0x21A6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A6C4u;
            // 0x21a6c8: 0x80620000  lb          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A74Cu;
            goto label_21a74c;
        }
    }
    ctx->pc = 0x21A6CCu;
label_21a6cc:
    // 0x21a6cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a6d0: 0x52620028  beql        $s3, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x21A6D0u;
    {
        const bool branch_taken_0x21a6d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a6d0) {
            ctx->pc = 0x21A6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A6D0u;
            // 0x21a6d4: 0x80620000  lb          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A774u;
            goto label_21a774;
        }
    }
    ctx->pc = 0x21A6D8u;
label_21a6d8:
    // 0x21a6d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a6dc: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21A6DCu;
    {
        const bool branch_taken_0x21a6dc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a6dc) {
            ctx->pc = 0x21A708u;
            goto label_21a708;
        }
    }
    ctx->pc = 0x21A6E4u;
    // 0x21a6e4: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x21a6e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x21a6e8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21a6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21a6ec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21A6ECu;
    {
        const bool branch_taken_0x21a6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a6ec) {
            ctx->pc = 0x21A708u;
            goto label_21a708;
        }
    }
    ctx->pc = 0x21A6F4u;
    // 0x21a6f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x21a6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a6f8: 0xc098ae4  jal         func_262B90
    ctx->pc = 0x21A6F8u;
    SET_GPR_U32(ctx, 31, 0x21A700u);
    ctx->pc = 0x21A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A6F8u;
    // 0x21a6fc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262B90u, 0x21A6F8u, 0x21A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A700u;
label_21a700:
    // 0x21a700: 0xa7829d1c  sh          $v0, -0x62E4($gp)
    ctx->pc = 0x21a700u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941980), (uint16_t)GPR_U32(ctx, 2));
    // 0x21a704: 0x27929d1c  addiu       $s2, $gp, -0x62E4
    ctx->pc = 0x21a704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941980));
label_21a708:
    // 0x21a708: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x21a708u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21a70c:
    // 0x21a70c: 0x52400020  beql        $s2, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x21A70Cu;
    {
        const bool branch_taken_0x21a70c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a70c) {
            ctx->pc = 0x21A710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A70Cu;
            // 0x21a710: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A790u;
            goto label_21a790;
        }
    }
    ctx->pc = 0x21A714u;
label_21a714:
    // 0x21a714: 0x16600021  bnez        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x21A714u;
    {
        const bool branch_taken_0x21a714 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a714) {
            ctx->pc = 0x21A79Cu;
            goto label_21a79c;
        }
    }
    ctx->pc = 0x21A71Cu;
    // 0x21a71c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x21A71Cu;
    {
        const bool branch_taken_0x21a71c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a71c) {
            ctx->pc = 0x21A798u;
            goto label_21a798;
        }
    }
    ctx->pc = 0x21A724u;
    // 0x21a724: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x21A724u;
    {
        const bool branch_taken_0x21a724 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a724) {
            ctx->pc = 0x21A79Cu;
            goto label_21a79c;
        }
    }
    ctx->pc = 0x21A72Cu;
    // 0x21a72c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x21a72cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a730: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21A730u;
    {
        const bool branch_taken_0x21a730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a730) {
            ctx->pc = 0x21A79Cu;
            goto label_21a79c;
        }
    }
    ctx->pc = 0x21A738u;
    // 0x21a738: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x21a738u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21a73c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21A73Cu;
    {
        const bool branch_taken_0x21a73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a73c) {
            ctx->pc = 0x21A79Cu;
            goto label_21a79c;
        }
    }
    ctx->pc = 0x21A744u;
    // 0x21a744: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x21A744u;
    {
        const bool branch_taken_0x21a744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A744u;
        // 0x21a748: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a744) {
            ctx->pc = 0x21A79Cu;
            goto label_21a79c;
        }
    }
    ctx->pc = 0x21A74Cu;
label_21a74c:
    // 0x21a74c: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x21A74Cu;
    {
        const bool branch_taken_0x21a74c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a74c) {
            ctx->pc = 0x21A6CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a6cc;
        }
    }
    ctx->pc = 0x21A754u;
    // 0x21a754: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x21a754u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21a758: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x21A758u;
    {
        const bool branch_taken_0x21a758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a758) {
            ctx->pc = 0x21A6CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a6cc;
        }
    }
    ctx->pc = 0x21A760u;
    // 0x21a760: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x21a760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a764: 0xc098bbc  jal         func_262EF0
    ctx->pc = 0x21A764u;
    SET_GPR_U32(ctx, 31, 0x21A76Cu);
    ctx->pc = 0x21A768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A764u;
    // 0x21a768: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262EF0u, 0x21A764u, 0x21A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A76Cu;
label_21a76c:
    // 0x21a76c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x21A76Cu;
    {
        const bool branch_taken_0x21a76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A76Cu;
        // 0x21a770: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a76c) {
            ctx->pc = 0x21A708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a708;
        }
    }
    ctx->pc = 0x21A774u;
label_21a774:
    // 0x21a774: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x21A774u;
    {
        const bool branch_taken_0x21a774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a774) {
            ctx->pc = 0x21A6D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a6d8;
        }
    }
    ctx->pc = 0x21A77Cu;
    // 0x21a77c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x21a77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a780: 0xc098b60  jal         func_262D80
    ctx->pc = 0x21A780u;
    SET_GPR_U32(ctx, 31, 0x21A788u);
    ctx->pc = 0x21A784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A780u;
    // 0x21a784: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262D80u, 0x21A780u, 0x21A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A788u;
label_21a788:
    // 0x21a788: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x21A788u;
    {
        const bool branch_taken_0x21a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A788u;
        // 0x21a78c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a788) {
            ctx->pc = 0x21A708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a708;
        }
    }
    ctx->pc = 0x21A790u;
label_21a790:
    // 0x21a790: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x21A790u;
    {
        const bool branch_taken_0x21a790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A790u;
        // 0x21a794: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a790) {
            ctx->pc = 0x21A714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a714;
        }
    }
    ctx->pc = 0x21A798u;
label_21a798:
    // 0x21a798: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x21a798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21a79c:
    // 0x21a79c: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21A79Cu;
    {
        const bool branch_taken_0x21a79c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a79c) {
            ctx->pc = 0x21A7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A79Cu;
            // 0x21a7a0: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A7A4u;
            goto label_21a7a4;
        }
    }
    ctx->pc = 0x21A7A4u;
label_21a7a4:
    // 0x21a7a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x21a7a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a7a8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x21a7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21a7ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x21a7acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21a7b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21a7b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21a7b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21a7b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a7b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21a7b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a7bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a7c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a7c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x21A7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A7C4u;
        // 0x21a7c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A7CCu;
    // 0x21a7cc: 0x0  nop
    ctx->pc = 0x21a7ccu;
    // NOP
    // 0x21a7d0: 0x24827fff  addiu       $v0, $a0, 0x7FFF
    ctx->pc = 0x21a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32767));
    // 0x21a7d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21a7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a7d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21a7dc: 0x8086a0c  j           func_21A830
    ctx->pc = 0x21A7DCu;
    ctx->pc = 0x21A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A7DCu;
    // 0x21a7e0: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A830u;
    sub_0021A830_0x21a830(rdram, ctx, runtime); return;
    ctx->pc = 0x21A7E4u;
    // 0x21a7e4: 0x0  nop
    ctx->pc = 0x21a7e4u;
    // NOP
    // 0x21a7e8: 0x0  nop
    ctx->pc = 0x21a7e8u;
    // NOP
    // 0x21a7ec: 0x0  nop
    ctx->pc = 0x21a7ecu;
    // NOP
    // 0x21a7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a7f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a7f8: 0xc086a0c  jal         func_21A830
    ctx->pc = 0x21A7F8u;
    SET_GPR_U32(ctx, 31, 0x21A800u);
    ctx->pc = 0x21A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A830u, 0x21A7F8u, 0x21A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A800u;
label_21a800:
    // 0x21a800: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A800u;
    {
        const bool branch_taken_0x21a800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a800) {
            ctx->pc = 0x21A810u;
            goto label_21a810;
        }
    }
    ctx->pc = 0x21A808u;
label_21a808:
    // 0x21a808: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21A808u;
    {
        const bool branch_taken_0x21a808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A808u;
        // 0x21a80c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a808) {
            ctx->pc = 0x21A820u;
            goto label_21a820;
        }
    }
    ctx->pc = 0x21A810u;
label_21a810:
    // 0x21a810: 0xc086e58  jal         func_21B960
    ctx->pc = 0x21A810u;
    SET_GPR_U32(ctx, 31, 0x21A818u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x21A810u, 0x21A818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A818u;
label_21a818:
    // 0x21a818: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x21A818u;
    {
        const bool branch_taken_0x21a818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a818) {
            ctx->pc = 0x21A808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a808;
        }
    }
    ctx->pc = 0x21A820u;
label_21a820:
    // 0x21a820: 0x3e00008  jr          $ra
    ctx->pc = 0x21A820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A820u;
        // 0x21a824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A828u;
    // 0x21a828: 0x0  nop
    ctx->pc = 0x21a828u;
    // NOP
    // 0x21a82c: 0x0  nop
    ctx->pc = 0x21a82cu;
    // NOP
    ctx->pc = 0x21a830u;
}
