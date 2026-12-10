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

// Function: sub_002BB540
// Address: 0x2bb540 - 0x2bb670
void sub_002BB540_0x2bb540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB540_0x2bb540");
#endif

    switch (ctx->pc) {
        case 0x2bb588u: goto label_2bb588;
        case 0x2bb590u: goto label_2bb590;
        case 0x2bb5acu: goto label_2bb5ac;
        case 0x2bb5c0u: goto label_2bb5c0;
        case 0x2bb5dcu: goto label_2bb5dc;
        case 0x2bb5ecu: goto label_2bb5ec;
        case 0x2bb600u: goto label_2bb600;
        case 0x2bb620u: goto label_2bb620;
        case 0x2bb630u: goto label_2bb630;
        case 0x2bb644u: goto label_2bb644;
        default: break;
    }

    ctx->pc = 0x2bb540u;

    // 0x2bb540: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2bb540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2bb544: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2bb544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bb548: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bb548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bb54c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bb54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bb550: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bb550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bb554: 0x2442f0a0  addiu       $v0, $v0, -0xF60
    ctx->pc = 0x2bb554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963360));
    // 0x2bb558: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2bb558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bb55c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB55Cu;
        // 0x2bb560: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB564u;
    // 0x2bb564: 0x0  nop
    ctx->pc = 0x2bb564u;
    // NOP
    // 0x2bb568: 0x0  nop
    ctx->pc = 0x2bb568u;
    // NOP
    // 0x2bb56c: 0x0  nop
    ctx->pc = 0x2bb56cu;
    // NOP
    // 0x2bb570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bb570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bb574: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bb574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bb578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb57c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bb57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bb580: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bb580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb584: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bb584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bb588:
    // 0x2bb588: 0xc0aed9c  jal         func_2BB670
    ctx->pc = 0x2BB588u;
    SET_GPR_U32(ctx, 31, 0x2BB590u);
    ctx->pc = 0x2BB58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB588u;
    // 0x2bb58c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB670u, 0x2BB588u, 0x2BB590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB590u;
label_2bb590:
    // 0x2bb590: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2bb590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2bb594: 0x2a020009  slti        $v0, $s0, 0x9
    ctx->pc = 0x2bb594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bb598: 0x0  nop
    ctx->pc = 0x2bb598u;
    // NOP
    // 0x2bb59c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2BB59Cu;
    {
        const bool branch_taken_0x2bb59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb59c) {
            ctx->pc = 0x2BB588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb588;
        }
    }
    ctx->pc = 0x2BB5A4u;
    // 0x2bb5a4: 0xc06bbe4  jal         func_1AEF90
    ctx->pc = 0x2BB5A4u;
    SET_GPR_U32(ctx, 31, 0x2BB5ACu);
    ctx->pc = 0x2BB5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB5A4u;
    // 0x2bb5a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEF90u, 0x2BB5A4u, 0x2BB5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB5ACu;
label_2bb5ac:
    // 0x2bb5ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bb5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb5b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb5b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb5b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bb5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB5B8u;
        // 0x2bb5bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB5C0u;
label_2bb5c0:
    // 0x2bb5c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bb5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bb5c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bb5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bb5c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb5cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bb5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bb5d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bb5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb5d4: 0xc0b8850  jal         func_2E2140
    ctx->pc = 0x2BB5D4u;
    SET_GPR_U32(ctx, 31, 0x2BB5DCu);
    ctx->pc = 0x2BB5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB5D4u;
    // 0x2bb5d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2140u, 0x2BB5D4u, 0x2BB5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB5DCu;
label_2bb5dc:
    // 0x2bb5dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bb5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb5e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bb5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb5e4: 0xc06bd88  jal         func_1AF620
    ctx->pc = 0x2BB5E4u;
    SET_GPR_U32(ctx, 31, 0x2BB5ECu);
    ctx->pc = 0x2BB5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB5E4u;
    // 0x2bb5e8: 0x304600ff  andi        $a2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF620u, 0x2BB5E4u, 0x2BB5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB5ECu;
label_2bb5ec:
    // 0x2bb5ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bb5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb5f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb5f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bb5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB5F8u;
        // 0x2bb5fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB600u;
label_2bb600:
    // 0x2bb600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bb600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bb604: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2bb604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2bb608: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bb608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bb60c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb610: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2bb610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb614: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bb614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bb618: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2bb618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb61c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bb61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bb620:
    // 0x2bb620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bb620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb624: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bb624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb628: 0xc06bd78  jal         func_1AF5E0
    ctx->pc = 0x2BB628u;
    SET_GPR_U32(ctx, 31, 0x2BB630u);
    ctx->pc = 0x2BB62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB628u;
    // 0x2bb62c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF5E0u, 0x2BB628u, 0x2BB630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB630u;
label_2bb630:
    // 0x2bb630: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bb630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb634: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bb634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb638: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2bb638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb63c: 0xc0b87f0  jal         func_2E1FC0
    ctx->pc = 0x2BB63Cu;
    SET_GPR_U32(ctx, 31, 0x2BB644u);
    ctx->pc = 0x2BB640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB63Cu;
    // 0x2bb640: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1FC0u, 0x2BB63Cu, 0x2BB644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB644u;
label_2bb644:
    // 0x2bb644: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2bb644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2bb648: 0x2a030009  slti        $v1, $s0, 0x9
    ctx->pc = 0x2bb648u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bb64c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2BB64Cu;
    {
        const bool branch_taken_0x2bb64c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb64c) {
            ctx->pc = 0x2BB620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb620;
        }
    }
    ctx->pc = 0x2BB654u;
    // 0x2bb654: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2bb654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bb658: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bb658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb65c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb660: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bb660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb664: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB664u;
        // 0x2bb668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB66Cu;
    // 0x2bb66c: 0x0  nop
    ctx->pc = 0x2bb66cu;
    // NOP
    ctx->pc = 0x2bb670u;
}
