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

// Function: sub_002185B0
// Address: 0x2185b0 - 0x218750
void sub_002185B0_0x2185b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002185B0_0x2185b0");
#endif

    switch (ctx->pc) {
        case 0x2185d0u: goto label_2185d0;
        case 0x2185e0u: goto label_2185e0;
        case 0x2185ecu: goto label_2185ec;
        case 0x2185fcu: goto label_2185fc;
        case 0x218608u: goto label_218608;
        case 0x218614u: goto label_218614;
        case 0x218620u: goto label_218620;
        case 0x218674u: goto label_218674;
        case 0x218684u: goto label_218684;
        case 0x218690u: goto label_218690;
        case 0x21869cu: goto label_21869c;
        case 0x2186a8u: goto label_2186a8;
        case 0x2186c0u: goto label_2186c0;
        case 0x2186d8u: goto label_2186d8;
        case 0x2186e8u: goto label_2186e8;
        case 0x2186f8u: goto label_2186f8;
        case 0x21872cu: goto label_21872c;
        case 0x21873cu: goto label_21873c;
        default: break;
    }

    ctx->pc = 0x2185b0u;

    // 0x2185b0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2185b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2185b4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2185b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2185b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2185b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2185bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2185bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2185c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2185c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2185c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2185c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2185c8: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x2185C8u;
    SET_GPR_U32(ctx, 31, 0x2185D0u);
    ctx->pc = 0x2185CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2185C8u;
    // 0x2185cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x2185C8u, 0x2185D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185D0u;
label_2185d0:
    // 0x2185d0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2185D0u;
    {
        const bool branch_taken_0x2185d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2185d0) {
            ctx->pc = 0x2185D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2185D0u;
            // 0x2185d4: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2185E0u;
            goto label_2185e0;
        }
    }
    ctx->pc = 0x2185D8u;
    // 0x2185d8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2185D8u;
    {
        const bool branch_taken_0x2185d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2185DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2185D8u;
        // 0x2185dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2185d8) {
            ctx->pc = 0x218634u;
            goto label_218634;
        }
    }
    ctx->pc = 0x2185E0u;
label_2185e0:
    // 0x2185e0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x2185e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2185e4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2185E4u;
    SET_GPR_U32(ctx, 31, 0x2185ECu);
    ctx->pc = 0x2185E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2185E4u;
    // 0x2185e8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2185E4u, 0x2185ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185ECu;
label_2185ec:
    // 0x2185ec: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x2185ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2185f0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2185f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2185f4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2185F4u;
    SET_GPR_U32(ctx, 31, 0x2185FCu);
    ctx->pc = 0x2185F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2185F4u;
    // 0x2185f8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2185F4u, 0x2185FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2185FCu;
label_2185fc:
    // 0x2185fc: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x2185fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x218600: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x218600u;
    SET_GPR_U32(ctx, 31, 0x218608u);
    ctx->pc = 0x218604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218600u;
    // 0x218604: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x218600u, 0x218608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218608u;
label_218608:
    // 0x218608: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x218608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x21860c: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x21860Cu;
    SET_GPR_U32(ctx, 31, 0x218614u);
    ctx->pc = 0x218610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21860Cu;
    // 0x218610: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x21860Cu, 0x218614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218614u;
label_218614:
    // 0x218614: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x218614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x218618: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x218618u;
    SET_GPR_U32(ctx, 31, 0x218620u);
    ctx->pc = 0x21861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218618u;
    // 0x21861c: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x218618u, 0x218620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218620u;
label_218620:
    // 0x218620: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x218620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x218624: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x218624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x218628: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x218628u;
    {
        const bool branch_taken_0x218628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x218628) {
            ctx->pc = 0x21862Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218628u;
            // 0x21862c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218634u;
            goto label_218634;
        }
    }
    ctx->pc = 0x218630u;
    // 0x218630: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x218630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_218634:
    // 0x218634: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x218634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218638: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21863c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21863cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218640: 0x3e00008  jr          $ra
    ctx->pc = 0x218640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218640u;
        // 0x218644: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218648u;
    // 0x218648: 0x0  nop
    ctx->pc = 0x218648u;
    // NOP
    // 0x21864c: 0x0  nop
    ctx->pc = 0x21864cu;
    // NOP
    // 0x218650: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x218650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x218654: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x218654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218658: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21865c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x21865cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x218660: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218664: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x218664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x218668: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x218668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21866c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x21866Cu;
    SET_GPR_U32(ctx, 31, 0x218674u);
    ctx->pc = 0x218670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21866Cu;
    // 0x218670: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x21866Cu, 0x218674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218674u;
label_218674:
    // 0x218674: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218678: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x218678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x21867c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x21867Cu;
    SET_GPR_U32(ctx, 31, 0x218684u);
    ctx->pc = 0x218680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21867Cu;
    // 0x218680: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x21867Cu, 0x218684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218684u;
label_218684:
    // 0x218684: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x218684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x218688: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x218688u;
    SET_GPR_U32(ctx, 31, 0x218690u);
    ctx->pc = 0x21868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218688u;
    // 0x21868c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x218688u, 0x218690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218690u;
label_218690:
    // 0x218690: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x218690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x218694: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x218694u;
    SET_GPR_U32(ctx, 31, 0x21869Cu);
    ctx->pc = 0x218698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218694u;
    // 0x218698: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x218694u, 0x21869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21869Cu;
label_21869c:
    // 0x21869c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x21869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2186a0: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x2186A0u;
    SET_GPR_U32(ctx, 31, 0x2186A8u);
    ctx->pc = 0x2186A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186A0u;
    // 0x2186a4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x2186A0u, 0x2186A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186A8u;
label_2186a8:
    // 0x2186a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2186a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2186ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2186acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2186b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2186b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2186b4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2186b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2186b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2186B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2186BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186B8u;
        // 0x2186bc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2186B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2186C0u;
label_2186c0:
    // 0x2186c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2186c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2186c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2186c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2186c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2186c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2186cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2186ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186d0: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x2186D0u;
    SET_GPR_U32(ctx, 31, 0x2186D8u);
    ctx->pc = 0x2186D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186D0u;
    // 0x2186d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x2186D0u, 0x2186D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186D8u;
label_2186d8:
    // 0x2186d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2186d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2186dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186e0: 0xc07bb50  jal         func_1EED40
    ctx->pc = 0x2186E0u;
    SET_GPR_U32(ctx, 31, 0x2186E8u);
    ctx->pc = 0x2186E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186E0u;
    // 0x2186e4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EED40u, 0x2186E0u, 0x2186E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186E8u;
label_2186e8:
    // 0x2186e8: 0x260403cc  addiu       $a0, $s0, 0x3CC
    ctx->pc = 0x2186e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 972));
    // 0x2186ec: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2186ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2186f0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2186F0u;
    SET_GPR_U32(ctx, 31, 0x2186F8u);
    ctx->pc = 0x2186F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186F0u;
    // 0x2186f4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2186F0u, 0x2186F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186F8u;
label_2186f8:
    // 0x2186f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2186f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2186fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2186fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218704: 0x3e00008  jr          $ra
    ctx->pc = 0x218704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218704u;
        // 0x218708: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21870Cu;
    // 0x21870c: 0x0  nop
    ctx->pc = 0x21870cu;
    // NOP
    // 0x218710: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x218710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x218714: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x218714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x218718: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21871c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218720: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x218720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218724: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x218724u;
    SET_GPR_U32(ctx, 31, 0x21872Cu);
    ctx->pc = 0x218728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218724u;
    // 0x218728: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x218724u, 0x21872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21872Cu;
label_21872c:
    // 0x21872c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21872cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218730: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x218730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218734: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x218734u;
    SET_GPR_U32(ctx, 31, 0x21873Cu);
    ctx->pc = 0x218738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218734u;
    // 0x218738: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x218734u, 0x21873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21873Cu;
label_21873c:
    // 0x21873c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21873cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218740: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218744: 0x3e00008  jr          $ra
    ctx->pc = 0x218744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218744u;
        // 0x218748: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21874Cu;
    // 0x21874c: 0x0  nop
    ctx->pc = 0x21874cu;
    // NOP
    ctx->pc = 0x218750u;
}
