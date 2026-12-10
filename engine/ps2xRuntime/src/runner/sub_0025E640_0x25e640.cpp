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

// Function: sub_0025E640
// Address: 0x25e640 - 0x25e880
void sub_0025E640_0x25e640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E640_0x25e640");
#endif

    switch (ctx->pc) {
        case 0x25e690u: goto label_25e690;
        case 0x25e69cu: goto label_25e69c;
        case 0x25e6b4u: goto label_25e6b4;
        case 0x25e6c0u: goto label_25e6c0;
        case 0x25e6d8u: goto label_25e6d8;
        case 0x25e6e4u: goto label_25e6e4;
        case 0x25e6fcu: goto label_25e6fc;
        case 0x25e708u: goto label_25e708;
        case 0x25e720u: goto label_25e720;
        case 0x25e72cu: goto label_25e72c;
        case 0x25e744u: goto label_25e744;
        case 0x25e750u: goto label_25e750;
        case 0x25e768u: goto label_25e768;
        case 0x25e774u: goto label_25e774;
        case 0x25e78cu: goto label_25e78c;
        case 0x25e798u: goto label_25e798;
        case 0x25e7b0u: goto label_25e7b0;
        case 0x25e7bcu: goto label_25e7bc;
        case 0x25e7d4u: goto label_25e7d4;
        case 0x25e7e0u: goto label_25e7e0;
        case 0x25e7f8u: goto label_25e7f8;
        case 0x25e804u: goto label_25e804;
        case 0x25e81cu: goto label_25e81c;
        case 0x25e828u: goto label_25e828;
        case 0x25e840u: goto label_25e840;
        case 0x25e848u: goto label_25e848;
        case 0x25e850u: goto label_25e850;
        case 0x25e85cu: goto label_25e85c;
        case 0x25e868u: goto label_25e868;
        default: break;
    }

    ctx->pc = 0x25e640u;

    // 0x25e640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e644: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25e644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25e648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e64c: 0x24631370  addiu       $v1, $v1, 0x1370
    ctx->pc = 0x25e64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4976));
    // 0x25e650: 0x8f869f68  lw          $a2, -0x6098($gp)
    ctx->pc = 0x25e650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942568)));
    // 0x25e654: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x25e654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e658: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x25e658u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x25e65c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x25e65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x25e660: 0x2442ff9f  addiu       $v0, $v0, -0x61
    ctx->pc = 0x25e660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967199));
    // 0x25e664: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x25e664u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25e668: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x25e668u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x25e66c: 0x10200079  beqz        $at, . + 4 + (0x79 << 2)
    ctx->pc = 0x25E66Cu;
    {
        const bool branch_taken_0x25e66c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E66Cu;
        // 0x25e670: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e66c) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E674u;
    // 0x25e674: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25e674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25e678: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e67c: 0x2463a740  addiu       $v1, $v1, -0x58C0
    ctx->pc = 0x25e67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944576));
    // 0x25e680: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e684: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25e684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e688: 0x400008  jr          $v0
    ctx->pc = 0x25E688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25E690u: goto label_25e690;
            case 0x25E6B4u: goto label_25e6b4;
            case 0x25E6D8u: goto label_25e6d8;
            case 0x25E6FCu: goto label_25e6fc;
            case 0x25E720u: goto label_25e720;
            case 0x25E744u: goto label_25e744;
            case 0x25E768u: goto label_25e768;
            case 0x25E78Cu: goto label_25e78c;
            case 0x25E7B0u: goto label_25e7b0;
            case 0x25E7D4u: goto label_25e7d4;
            case 0x25E7F8u: goto label_25e7f8;
            case 0x25E81Cu: goto label_25e81c;
            case 0x25E840u: goto label_25e840;
            case 0x25E848u: goto label_25e848;
            case 0x25E850u: goto label_25e850;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E688u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25E690u;
label_25e690:
    // 0x25e690: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e694: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E694u;
    SET_GPR_U32(ctx, 31, 0x25E69Cu);
    ctx->pc = 0x25E698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E694u;
    // 0x25e698: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E694u, 0x25E69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E69Cu;
label_25e69c:
    // 0x25e69c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e6a0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e6a4: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e6a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e6ac: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x25E6ACu;
    {
        const bool branch_taken_0x25e6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6ACu;
        // 0x25e6b0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e6ac) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E6B4u;
label_25e6b4:
    // 0x25e6b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6b8: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E6B8u;
    SET_GPR_U32(ctx, 31, 0x25E6C0u);
    ctx->pc = 0x25E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E6B8u;
    // 0x25e6bc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E6B8u, 0x25E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E6C0u;
label_25e6c0:
    // 0x25e6c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e6c4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e6c8: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e6cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e6d0: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x25E6D0u;
    {
        const bool branch_taken_0x25e6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6D0u;
        // 0x25e6d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e6d0) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E6D8u;
label_25e6d8:
    // 0x25e6d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6dc: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E6DCu;
    SET_GPR_U32(ctx, 31, 0x25E6E4u);
    ctx->pc = 0x25E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E6DCu;
    // 0x25e6e0: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E6DCu, 0x25E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E6E4u;
label_25e6e4:
    // 0x25e6e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e6e8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e6ec: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e6f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e6f4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x25E6F4u;
    {
        const bool branch_taken_0x25e6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6F4u;
        // 0x25e6f8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e6f4) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E6FCu;
label_25e6fc:
    // 0x25e6fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e700: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E700u;
    SET_GPR_U32(ctx, 31, 0x25E708u);
    ctx->pc = 0x25E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E700u;
    // 0x25e704: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E700u, 0x25E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E708u;
label_25e708:
    // 0x25e708: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e70c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e710: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e718: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x25E718u;
    {
        const bool branch_taken_0x25e718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E718u;
        // 0x25e71c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e718) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E720u;
label_25e720:
    // 0x25e720: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e724: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E724u;
    SET_GPR_U32(ctx, 31, 0x25E72Cu);
    ctx->pc = 0x25E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E724u;
    // 0x25e728: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E724u, 0x25E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E72Cu;
label_25e72c:
    // 0x25e72c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e72cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e730: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e734: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e738: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e73c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x25E73Cu;
    {
        const bool branch_taken_0x25e73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E73Cu;
        // 0x25e740: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e73c) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E744u;
label_25e744:
    // 0x25e744: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e748: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E748u;
    SET_GPR_U32(ctx, 31, 0x25E750u);
    ctx->pc = 0x25E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E748u;
    // 0x25e74c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E748u, 0x25E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E750u;
label_25e750:
    // 0x25e750: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e754: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e758: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e75c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e760: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x25E760u;
    {
        const bool branch_taken_0x25e760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E760u;
        // 0x25e764: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e760) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E768u;
label_25e768:
    // 0x25e768: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e76c: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E76Cu;
    SET_GPR_U32(ctx, 31, 0x25E774u);
    ctx->pc = 0x25E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E76Cu;
    // 0x25e770: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E76Cu, 0x25E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E774u;
label_25e774:
    // 0x25e774: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e778: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e77c: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e784: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x25E784u;
    {
        const bool branch_taken_0x25e784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E784u;
        // 0x25e788: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e784) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E78Cu;
label_25e78c:
    // 0x25e78c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e790: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E790u;
    SET_GPR_U32(ctx, 31, 0x25E798u);
    ctx->pc = 0x25E794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E790u;
    // 0x25e794: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E790u, 0x25E798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E798u;
label_25e798:
    // 0x25e798: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e79c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e7a0: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e7a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e7a8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x25E7A8u;
    {
        const bool branch_taken_0x25e7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7A8u;
        // 0x25e7ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e7a8) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E7B0u;
label_25e7b0:
    // 0x25e7b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7b4: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E7B4u;
    SET_GPR_U32(ctx, 31, 0x25E7BCu);
    ctx->pc = 0x25E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7B4u;
    // 0x25e7b8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E7B4u, 0x25E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7BCu;
label_25e7bc:
    // 0x25e7bc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e7c0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e7c4: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e7c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e7cc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x25E7CCu;
    {
        const bool branch_taken_0x25e7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7CCu;
        // 0x25e7d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e7cc) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E7D4u;
label_25e7d4:
    // 0x25e7d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7d8: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E7D8u;
    SET_GPR_U32(ctx, 31, 0x25E7E0u);
    ctx->pc = 0x25E7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7D8u;
    // 0x25e7dc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E7D8u, 0x25E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7E0u;
label_25e7e0:
    // 0x25e7e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e7e4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e7e8: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e7ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e7f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25E7F0u;
    {
        const bool branch_taken_0x25e7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7F0u;
        // 0x25e7f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e7f0) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E7F8u;
label_25e7f8:
    // 0x25e7f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7fc: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E7FCu;
    SET_GPR_U32(ctx, 31, 0x25E804u);
    ctx->pc = 0x25E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7FCu;
    // 0x25e800: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E7FCu, 0x25E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E804u;
label_25e804:
    // 0x25e804: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e808: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e80c: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e810: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e814: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x25E814u;
    {
        const bool branch_taken_0x25e814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E814u;
        // 0x25e818: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e814) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E81Cu;
label_25e81c:
    // 0x25e81c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e820: 0xc0d0c0c  jal         func_343030
    ctx->pc = 0x25E820u;
    SET_GPR_U32(ctx, 31, 0x25E828u);
    ctx->pc = 0x25E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E820u;
    // 0x25e824: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343030u, 0x25E820u, 0x25E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E828u;
label_25e828:
    // 0x25e828: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25e828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e82c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e830: 0x2442a630  addiu       $v0, $v0, -0x59D0
    ctx->pc = 0x25e830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944304));
    // 0x25e834: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e838: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25E838u;
    {
        const bool branch_taken_0x25e838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E838u;
        // 0x25e83c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e838) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E840u;
label_25e840:
    // 0x25e840: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25E840u;
    {
        const bool branch_taken_0x25e840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E840u;
        // 0x25e844: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e840) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E848u;
label_25e848:
    // 0x25e848: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25E848u;
    {
        const bool branch_taken_0x25e848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E848u;
        // 0x25e84c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e848) {
            ctx->pc = 0x25E854u;
            goto label_25e854;
        }
    }
    ctx->pc = 0x25E850u;
label_25e850:
    // 0x25e850: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x25e850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_25e854:
    // 0x25e854: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E854u;
    SET_GPR_U32(ctx, 31, 0x25E85Cu);
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E854u, 0x25E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E85Cu;
label_25e85c:
    // 0x25e85c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x25e85cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e860: 0xc07ab08  jal         func_1EAC20
    ctx->pc = 0x25E860u;
    SET_GPR_U32(ctx, 31, 0x25E868u);
    ctx->pc = 0x25E864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E860u;
    // 0x25e864: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC20u, 0x25E860u, 0x25E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E868u;
label_25e868:
    // 0x25e868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e86c: 0x3e00008  jr          $ra
    ctx->pc = 0x25E86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E86Cu;
        // 0x25e870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E874u;
    // 0x25e874: 0x0  nop
    ctx->pc = 0x25e874u;
    // NOP
    // 0x25e878: 0x0  nop
    ctx->pc = 0x25e878u;
    // NOP
    // 0x25e87c: 0x0  nop
    ctx->pc = 0x25e87cu;
    // NOP
    ctx->pc = 0x25e880u;
}
