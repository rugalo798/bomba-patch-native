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

// Function: sub_0023B5C0
// Address: 0x23b5c0 - 0x23b8a0
void sub_0023B5C0_0x23b5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B5C0_0x23b5c0");
#endif

    switch (ctx->pc) {
        case 0x23b5fcu: goto label_23b5fc;
        case 0x23b608u: goto label_23b608;
        case 0x23b60cu: goto label_23b60c;
        case 0x23b614u: goto label_23b614;
        case 0x23b638u: goto label_23b638;
        case 0x23b654u: goto label_23b654;
        case 0x23b65cu: goto label_23b65c;
        case 0x23b664u: goto label_23b664;
        case 0x23b66cu: goto label_23b66c;
        case 0x23b674u: goto label_23b674;
        case 0x23b680u: goto label_23b680;
        case 0x23b688u: goto label_23b688;
        case 0x23b698u: goto label_23b698;
        case 0x23b6b4u: goto label_23b6b4;
        case 0x23b6c4u: goto label_23b6c4;
        case 0x23b6ccu: goto label_23b6cc;
        case 0x23b6dcu: goto label_23b6dc;
        case 0x23b6e4u: goto label_23b6e4;
        case 0x23b708u: goto label_23b708;
        case 0x23b730u: goto label_23b730;
        case 0x23b738u: goto label_23b738;
        case 0x23b748u: goto label_23b748;
        case 0x23b750u: goto label_23b750;
        case 0x23b760u: goto label_23b760;
        case 0x23b764u: goto label_23b764;
        case 0x23b76cu: goto label_23b76c;
        case 0x23b778u: goto label_23b778;
        case 0x23b784u: goto label_23b784;
        case 0x23b790u: goto label_23b790;
        case 0x23b79cu: goto label_23b79c;
        case 0x23b7acu: goto label_23b7ac;
        case 0x23b7c0u: goto label_23b7c0;
        case 0x23b7c8u: goto label_23b7c8;
        case 0x23b7d0u: goto label_23b7d0;
        case 0x23b7d8u: goto label_23b7d8;
        case 0x23b7ecu: goto label_23b7ec;
        case 0x23b7f4u: goto label_23b7f4;
        case 0x23b810u: goto label_23b810;
        case 0x23b818u: goto label_23b818;
        case 0x23b828u: goto label_23b828;
        case 0x23b830u: goto label_23b830;
        case 0x23b838u: goto label_23b838;
        case 0x23b840u: goto label_23b840;
        case 0x23b848u: goto label_23b848;
        case 0x23b850u: goto label_23b850;
        case 0x23b858u: goto label_23b858;
        case 0x23b860u: goto label_23b860;
        case 0x23b868u: goto label_23b868;
        case 0x23b870u: goto label_23b870;
        case 0x23b878u: goto label_23b878;
        case 0x23b880u: goto label_23b880;
        case 0x23b888u: goto label_23b888;
        default: break;
    }

    ctx->pc = 0x23b5c0u;

    // 0x23b5c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23b5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23b5c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23b5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23b5c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b5cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23b5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23b5d0: 0x83829dc0  lb          $v0, -0x6240($gp)
    ctx->pc = 0x23b5d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942144)));
    // 0x23b5d4: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x23b5d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x23b5d8: 0x10200064  beqz        $at, . + 4 + (0x64 << 2)
    ctx->pc = 0x23B5D8u;
    {
        const bool branch_taken_0x23b5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b5d8) {
            ctx->pc = 0x23B76Cu;
            goto label_23b76c;
        }
    }
    ctx->pc = 0x23B5E0u;
    // 0x23b5e0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23b5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23b5e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23b5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23b5e8: 0x24639940  addiu       $v1, $v1, -0x66C0
    ctx->pc = 0x23b5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940992));
    // 0x23b5ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23b5f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23b5f4: 0x400008  jr          $v0
    ctx->pc = 0x23B5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23B5FCu: goto label_23b5fc;
            case 0x23B614u: goto label_23b614;
            case 0x23B6CCu: goto label_23b6cc;
            case 0x23B6E4u: goto label_23b6e4;
            case 0x23B708u: goto label_23b708;
            case 0x23B760u: goto label_23b760;
            case 0x23B76Cu: goto label_23b76c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B5F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23B5FCu;
label_23b5fc:
    // 0x23b5fc: 0x83829db8  lb          $v0, -0x6248($gp)
    ctx->pc = 0x23b5fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942136)));
    // 0x23b600: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x23B600u;
    {
        const bool branch_taken_0x23b600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B600u;
        // 0x23b604: 0xaf809dc4  sw          $zero, -0x623C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b600) {
            ctx->pc = 0x23B778u;
            goto label_23b778;
        }
    }
    ctx->pc = 0x23B608u;
label_23b608:
    // 0x23b608: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23b608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23b60c:
    // 0x23b60c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x23B60Cu;
    {
        const bool branch_taken_0x23b60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B60Cu;
        // 0x23b610: 0xa3829dc0  sb          $v0, -0x6240($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942144), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b60c) {
            ctx->pc = 0x23B76Cu;
            goto label_23b76c;
        }
    }
    ctx->pc = 0x23B614u;
label_23b614:
    // 0x23b614: 0x83829db8  lb          $v0, -0x6248($gp)
    ctx->pc = 0x23b614u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942136)));
    // 0x23b618: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x23B618u;
    {
        const bool branch_taken_0x23b618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b618) {
            ctx->pc = 0x23B66Cu;
            goto label_23b66c;
        }
    }
    ctx->pc = 0x23B620u;
    // 0x23b620: 0x8f839dc4  lw          $v1, -0x623C($gp)
    ctx->pc = 0x23b620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942148)));
    // 0x23b624: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b628: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23B628u;
    {
        const bool branch_taken_0x23b628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b628) {
            ctx->pc = 0x23B66Cu;
            goto label_23b66c;
        }
    }
    ctx->pc = 0x23B630u;
    // 0x23b630: 0xc08d404  jal         func_235010
    ctx->pc = 0x23B630u;
    SET_GPR_U32(ctx, 31, 0x23B638u);
    ctx->pc = 0x23B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B630u;
    // 0x23b634: 0x83849dd8  lb          $a0, -0x6228($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235010u, 0x23B630u, 0x23B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B638u;
label_23b638:
    // 0x23b638: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23b638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b63c: 0x5043001d  beql        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x23B63Cu;
    {
        const bool branch_taken_0x23b63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b63c) {
            ctx->pc = 0x23B640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B63Cu;
            // 0x23b640: 0x83839dc0  lb          $v1, -0x6240($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B6B4u;
            goto label_23b6b4;
        }
    }
    ctx->pc = 0x23B644u;
    // 0x23b644: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B644u;
    {
        const bool branch_taken_0x23b644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b644) {
            ctx->pc = 0x23B654u;
            goto label_23b654;
        }
    }
    ctx->pc = 0x23B64Cu;
    // 0x23b64c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x23B64Cu;
    {
        const bool branch_taken_0x23b64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B64Cu;
        // 0x23b650: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b64c) {
            ctx->pc = 0x23B6C4u;
            goto label_23b6c4;
        }
    }
    ctx->pc = 0x23B654u;
label_23b654:
    // 0x23b654: 0xc06cc38  jal         func_1B30E0
    ctx->pc = 0x23B654u;
    SET_GPR_U32(ctx, 31, 0x23B65Cu);
    ctx->pc = 0x1B30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30E0u, 0x23B654u, 0x23B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B65Cu;
label_23b65c:
    // 0x23b65c: 0xc08d05c  jal         func_234170
    ctx->pc = 0x23B65Cu;
    SET_GPR_U32(ctx, 31, 0x23B664u);
    ctx->pc = 0x23B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B65Cu;
    // 0x23b660: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x23B65Cu, 0x23B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B664u;
label_23b664:
    // 0x23b664: 0xc08d05c  jal         func_234170
    ctx->pc = 0x23B664u;
    SET_GPR_U32(ctx, 31, 0x23B66Cu);
    ctx->pc = 0x23B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B664u;
    // 0x23b668: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x23B664u, 0x23B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B66Cu;
label_23b66c:
    // 0x23b66c: 0xc223e4c  jal         func_88F930
    ctx->pc = 0x23B66Cu;
    SET_GPR_U32(ctx, 31, 0x23B674u);
    ctx->pc = 0x88F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88F930u, 0x23B66Cu, 0x23B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B674u;
label_23b674:
    // 0x23b674: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x23b674u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x23b678: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b67c: 0x26101370  addiu       $s0, $s0, 0x1370
    ctx->pc = 0x23b67cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4976));
label_23b680:
    // 0x23b680: 0xc08ecd0  jal         func_23B340
    ctx->pc = 0x23B680u;
    SET_GPR_U32(ctx, 31, 0x23B688u);
    ctx->pc = 0x23B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B680u;
    // 0x23b684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B340u, 0x23B680u, 0x23B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B688u;
label_23b688:
    // 0x23b688: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23b688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b690: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x23B690u;
    SET_GPR_U32(ctx, 31, 0x23B698u);
    ctx->pc = 0x23B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B690u;
    // 0x23b694: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x23B690u, 0x23B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B698u;
label_23b698:
    // 0x23b698: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23b698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23b69c: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x23b69cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23b6a0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x23B6A0u;
    {
        const bool branch_taken_0x23b6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6A0u;
        // 0x23b6a4: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6a0) {
            ctx->pc = 0x23B680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b680;
        }
    }
    ctx->pc = 0x23B6A8u;
    // 0x23b6a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b6ac: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x23B6ACu;
    {
        const bool branch_taken_0x23b6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6ACu;
        // 0x23b6b0: 0xa3829dc0  sb          $v0, -0x6240($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942144), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6ac) {
            ctx->pc = 0x23B76Cu;
            goto label_23b76c;
        }
    }
    ctx->pc = 0x23B6B4u;
label_23b6b4:
    // 0x23b6b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23b6b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b6b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23b6bc: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x23B6BCu;
    {
        const bool branch_taken_0x23b6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6BCu;
        // 0x23b6c0: 0xa3839dc0  sb          $v1, -0x6240($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942144), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6bc) {
            ctx->pc = 0x23B888u;
            goto label_23b888;
        }
    }
    ctx->pc = 0x23B6C4u;
label_23b6c4:
    // 0x23b6c4: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x23B6C4u;
    {
        const bool branch_taken_0x23b6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6C4u;
        // 0x23b6c8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6c4) {
            ctx->pc = 0x23B88Cu;
            goto label_23b88c;
        }
    }
    ctx->pc = 0x23B6CCu;
label_23b6cc:
    // 0x23b6cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b6d0: 0xa3809dc0  sb          $zero, -0x6240($gp)
    ctx->pc = 0x23b6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942144), (uint8_t)GPR_U32(ctx, 0));
    // 0x23b6d4: 0xc06cc38  jal         func_1B30E0
    ctx->pc = 0x23B6D4u;
    SET_GPR_U32(ctx, 31, 0x23B6DCu);
    ctx->pc = 0x23B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B6D4u;
    // 0x23b6d8: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30E0u, 0x23B6D4u, 0x23B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6DCu;
label_23b6dc:
    // 0x23b6dc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x23B6DCu;
    {
        const bool branch_taken_0x23b6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6DCu;
        // 0x23b6e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6dc) {
            ctx->pc = 0x23B770u;
            goto label_23b770;
        }
    }
    ctx->pc = 0x23B6E4u;
label_23b6e4:
    // 0x23b6e4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x23b6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x23b6e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23b6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b6ec: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x23b6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23b6f0: 0x5043003e  beql        $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x23B6F0u;
    {
        const bool branch_taken_0x23b6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b6f0) {
            ctx->pc = 0x23B6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B6F0u;
            // 0x23b6f4: 0x83849dd8  lb          $a0, -0x6228($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B7ECu;
            goto label_23b7ec;
        }
    }
    ctx->pc = 0x23B6F8u;
    // 0x23b6f8: 0x83829dc0  lb          $v0, -0x6240($gp)
    ctx->pc = 0x23b6f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942144)));
    // 0x23b6fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23b700: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x23B700u;
    {
        const bool branch_taken_0x23b700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B700u;
        // 0x23b704: 0xa3829dc0  sb          $v0, -0x6240($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942144), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b700) {
            ctx->pc = 0x23B76Cu;
            goto label_23b76c;
        }
    }
    ctx->pc = 0x23B708u;
label_23b708:
    // 0x23b708: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x23b708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x23b70c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23b70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b710: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x23b710u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23b714: 0x5083003e  beql        $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x23B714u;
    {
        const bool branch_taken_0x23b714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b714) {
            ctx->pc = 0x23B718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B714u;
            // 0x23b718: 0x24044fdb  addiu       $a0, $zero, 0x4FDB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20443));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B810u;
            goto label_23b810;
        }
    }
    ctx->pc = 0x23B71Cu;
    // 0x23b71c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x23b71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23b720: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23B720u;
    {
        const bool branch_taken_0x23b720 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b720) {
            ctx->pc = 0x23B724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B720u;
            // 0x23b724: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B748u;
            goto label_23b748;
        }
    }
    ctx->pc = 0x23B728u;
    // 0x23b728: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x23B728u;
    SET_GPR_U32(ctx, 31, 0x23B730u);
    ctx->pc = 0x23B72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B728u;
    // 0x23b72c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x23B728u, 0x23B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B730u;
label_23b730:
    // 0x23b730: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x23B730u;
    SET_GPR_U32(ctx, 31, 0x23B738u);
    ctx->pc = 0x23B734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B730u;
    // 0x23b734: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x23B730u, 0x23B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B738u;
label_23b738:
    // 0x23b738: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x23B738u;
    {
        const bool branch_taken_0x23b738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b738) {
            ctx->pc = 0x23B860u;
            goto label_23b860;
        }
    }
    ctx->pc = 0x23B740u;
    // 0x23b740: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x23B740u;
    {
        const bool branch_taken_0x23b740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B740u;
        // 0x23b744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b740) {
            ctx->pc = 0x23B888u;
            goto label_23b888;
        }
    }
    ctx->pc = 0x23B748u;
label_23b748:
    // 0x23b748: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x23B748u;
    SET_GPR_U32(ctx, 31, 0x23B750u);
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x23B748u, 0x23B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B750u;
label_23b750:
    // 0x23b750: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x23B750u;
    {
        const bool branch_taken_0x23b750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b750) {
            ctx->pc = 0x23B870u;
            goto label_23b870;
        }
    }
    ctx->pc = 0x23B758u;
    // 0x23b758: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x23B758u;
    {
        const bool branch_taken_0x23b758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B758u;
        // 0x23b75c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b758) {
            ctx->pc = 0x23B888u;
            goto label_23b888;
        }
    }
    ctx->pc = 0x23B760u;
label_23b760:
    // 0x23b760: 0xa3809dc0  sb          $zero, -0x6240($gp)
    ctx->pc = 0x23b760u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942144), (uint8_t)GPR_U32(ctx, 0));
label_23b764:
    // 0x23b764: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x23B764u;
    {
        const bool branch_taken_0x23b764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B764u;
        // 0x23b768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b764) {
            ctx->pc = 0x23B888u;
            goto label_23b888;
        }
    }
    ctx->pc = 0x23B76Cu;
label_23b76c:
    // 0x23b76c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23b76cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b770:
    // 0x23b770: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x23B770u;
    {
        const bool branch_taken_0x23b770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b770) {
            ctx->pc = 0x23B888u;
            goto label_23b888;
        }
    }
    ctx->pc = 0x23B778u;
label_23b778:
    // 0x23b778: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x23b778u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x23b77c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b77cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b780: 0x2610bf90  addiu       $s0, $s0, -0x4070
    ctx->pc = 0x23b780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950800));
label_23b784:
    // 0x23b784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b788: 0xc223e4c  jal         func_88F930
    ctx->pc = 0x23B788u;
    SET_GPR_U32(ctx, 31, 0x23B790u);
    ctx->pc = 0x23B78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B788u;
    // 0x23b78c: 0xa3829db8  sb          $v0, -0x6248($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942136), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88F930u, 0x23B788u, 0x23B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B790u;
label_23b790:
    // 0x23b790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23b790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b794: 0xc08ecd0  jal         func_23B340
    ctx->pc = 0x23B794u;
    SET_GPR_U32(ctx, 31, 0x23B79Cu);
    ctx->pc = 0x23B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B794u;
    // 0x23b798: 0xa3809db8  sb          $zero, -0x6248($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942136), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B340u, 0x23B794u, 0x23B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B79Cu;
label_23b79c:
    // 0x23b79c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b7a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23b7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b7a4: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x23B7A4u;
    SET_GPR_U32(ctx, 31, 0x23B7ACu);
    ctx->pc = 0x23B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B7A4u;
    // 0x23b7a8: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x23B7A4u, 0x23B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7ACu;
label_23b7ac:
    // 0x23b7ac: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x23B7ACu;
    {
        const bool branch_taken_0x23b7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b7ac) {
            ctx->pc = 0x23B7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B7ACu;
            // 0x23b7b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B7D8u;
            goto label_23b7d8;
        }
    }
    ctx->pc = 0x23B7B4u;
    // 0x23b7b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b7b8: 0xc06cc60  jal         func_1B3180
    ctx->pc = 0x23B7B8u;
    SET_GPR_U32(ctx, 31, 0x23B7C0u);
    ctx->pc = 0x23B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B7B8u;
    // 0x23b7bc: 0xaf829dc4  sw          $v0, -0x623C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3180u, 0x23B7B8u, 0x23B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7C0u;
label_23b7c0:
    // 0x23b7c0: 0xc08d05c  jal         func_234170
    ctx->pc = 0x23B7C0u;
    SET_GPR_U32(ctx, 31, 0x23B7C8u);
    ctx->pc = 0x23B7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B7C0u;
    // 0x23b7c4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x23B7C0u, 0x23B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7C8u;
label_23b7c8:
    // 0x23b7c8: 0xc08d05c  jal         func_234170
    ctx->pc = 0x23B7C8u;
    SET_GPR_U32(ctx, 31, 0x23B7D0u);
    ctx->pc = 0x23B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B7C8u;
    // 0x23b7cc: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x23B7C8u, 0x23B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7D0u;
label_23b7d0:
    // 0x23b7d0: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x23B7D0u;
    {
        const bool branch_taken_0x23b7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7D0u;
        // 0x23b7d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7d0) {
            ctx->pc = 0x23B60Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b60c;
        }
    }
    ctx->pc = 0x23B7D8u;
label_23b7d8:
    // 0x23b7d8: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x23b7d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23b7dc: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x23B7DCu;
    {
        const bool branch_taken_0x23b7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7DCu;
        // 0x23b7e0: 0x26100036  addiu       $s0, $s0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7dc) {
            ctx->pc = 0x23B784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b784;
        }
    }
    ctx->pc = 0x23B7E4u;
    // 0x23b7e4: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x23B7E4u;
    {
        const bool branch_taken_0x23b7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b7e4) {
            ctx->pc = 0x23B608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b608;
        }
    }
    ctx->pc = 0x23B7ECu;
label_23b7ec:
    // 0x23b7ec: 0xc245a84  jal         func_916A10
    ctx->pc = 0x23B7ECu;
    SET_GPR_U32(ctx, 31, 0x23B7F4u);
    ctx->pc = 0x916A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x916A10u, 0x23B7ECu, 0x23B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7F4u;
label_23b7f4:
    // 0x23b7f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23b7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b7f8: 0x1443ffdc  bne         $v0, $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x23B7F8u;
    {
        const bool branch_taken_0x23b7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23b7f8) {
            ctx->pc = 0x23B76Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b76c;
        }
    }
    ctx->pc = 0x23B800u;
    // 0x23b800: 0x83829dc0  lb          $v0, -0x6240($gp)
    ctx->pc = 0x23b800u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942144)));
    // 0x23b804: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23b804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23b808: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x23B808u;
    {
        const bool branch_taken_0x23b808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B808u;
        // 0x23b80c: 0xa3829dc0  sb          $v0, -0x6240($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942144), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b808) {
            ctx->pc = 0x23B76Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b76c;
        }
    }
    ctx->pc = 0x23B810u;
label_23b810:
    // 0x23b810: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x23B810u;
    SET_GPR_U32(ctx, 31, 0x23B818u);
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x23B810u, 0x23B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B818u;
label_23b818:
    // 0x23b818: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B818u;
    {
        const bool branch_taken_0x23b818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b818) {
            ctx->pc = 0x23B81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B818u;
            // 0x23b81c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B828u;
            goto label_23b828;
        }
    }
    ctx->pc = 0x23B820u;
    // 0x23b820: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x23B820u;
    {
        const bool branch_taken_0x23b820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B820u;
        // 0x23b824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b820) {
            ctx->pc = 0x23B888u;
            goto label_23b888;
        }
    }
    ctx->pc = 0x23B828u;
label_23b828:
    // 0x23b828: 0xc08d53c  jal         func_2354F0
    ctx->pc = 0x23B828u;
    SET_GPR_U32(ctx, 31, 0x23B830u);
    ctx->pc = 0x2354F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354F0u, 0x23B828u, 0x23B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B830u;
label_23b830:
    // 0x23b830: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x23B830u;
    SET_GPR_U32(ctx, 31, 0x23B838u);
    ctx->pc = 0x23B834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B830u;
    // 0x23b834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x23B830u, 0x23B838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B838u;
label_23b838:
    // 0x23b838: 0xc222814  jal         func_88A050
    ctx->pc = 0x23B838u;
    SET_GPR_U32(ctx, 31, 0x23B840u);
    ctx->pc = 0x88A050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A050u, 0x23B838u, 0x23B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B840u;
label_23b840:
    // 0x23b840: 0xc223c98  jal         func_88F260
    ctx->pc = 0x23B840u;
    SET_GPR_U32(ctx, 31, 0x23B848u);
    ctx->pc = 0x88F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88F260u, 0x23B840u, 0x23B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B848u;
label_23b848:
    // 0x23b848: 0xc09784c  jal         func_25E130
    ctx->pc = 0x23B848u;
    SET_GPR_U32(ctx, 31, 0x23B850u);
    ctx->pc = 0x23B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B848u;
    // 0x23b84c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E130u, 0x23B848u, 0x23B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B850u;
label_23b850:
    // 0x23b850: 0xc08d710  jal         func_235C40
    ctx->pc = 0x23B850u;
    SET_GPR_U32(ctx, 31, 0x23B858u);
    ctx->pc = 0x235C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235C40u, 0x23B850u, 0x23B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B858u;
label_23b858:
    // 0x23b858: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x23B858u;
    {
        const bool branch_taken_0x23b858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B858u;
        // 0x23b85c: 0xa3809dc0  sb          $zero, -0x6240($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942144), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b858) {
            ctx->pc = 0x23B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b764;
        }
    }
    ctx->pc = 0x23B860u;
label_23b860:
    // 0x23b860: 0xc08d4e8  jal         func_2353A0
    ctx->pc = 0x23B860u;
    SET_GPR_U32(ctx, 31, 0x23B868u);
    ctx->pc = 0x2353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353A0u, 0x23B860u, 0x23B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B868u;
label_23b868:
    // 0x23b868: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x23B868u;
    {
        const bool branch_taken_0x23b868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b868) {
            ctx->pc = 0x23B830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b830;
        }
    }
    ctx->pc = 0x23B870u;
label_23b870:
    // 0x23b870: 0xc08d4e8  jal         func_2353A0
    ctx->pc = 0x23B870u;
    SET_GPR_U32(ctx, 31, 0x23B878u);
    ctx->pc = 0x2353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353A0u, 0x23B870u, 0x23B878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B878u;
label_23b878:
    // 0x23b878: 0xc06d148  jal         func_1B4520
    ctx->pc = 0x23B878u;
    SET_GPR_U32(ctx, 31, 0x23B880u);
    ctx->pc = 0x1B4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4520u, 0x23B878u, 0x23B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B880u;
label_23b880:
    // 0x23b880: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x23B880u;
    {
        const bool branch_taken_0x23b880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b880) {
            ctx->pc = 0x23B830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b830;
        }
    }
    ctx->pc = 0x23B888u;
label_23b888:
    // 0x23b888: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23b888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23b88c:
    // 0x23b88c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b890: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b894: 0x3e00008  jr          $ra
    ctx->pc = 0x23B894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B894u;
        // 0x23b898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B89Cu;
    // 0x23b89c: 0x0  nop
    ctx->pc = 0x23b89cu;
    // NOP
    ctx->pc = 0x23b8a0u;
}
