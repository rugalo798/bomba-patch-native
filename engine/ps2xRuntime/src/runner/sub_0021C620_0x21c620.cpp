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

// Function: sub_0021C620
// Address: 0x21c620 - 0x21c810
void sub_0021C620_0x21c620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C620_0x21c620");
#endif

    switch (ctx->pc) {
        case 0x21c648u: goto label_21c648;
        case 0x21c65cu: goto label_21c65c;
        case 0x21c660u: goto label_21c660;
        case 0x21c668u: goto label_21c668;
        case 0x21c67cu: goto label_21c67c;
        case 0x21c6a8u: goto label_21c6a8;
        case 0x21c6b0u: goto label_21c6b0;
        case 0x21c6c4u: goto label_21c6c4;
        case 0x21c6ccu: goto label_21c6cc;
        case 0x21c710u: goto label_21c710;
        case 0x21c770u: goto label_21c770;
        case 0x21c778u: goto label_21c778;
        case 0x21c794u: goto label_21c794;
        case 0x21c79cu: goto label_21c79c;
        case 0x21c7e0u: goto label_21c7e0;
        default: break;
    }

    ctx->pc = 0x21c620u;

    // 0x21c620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21c620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21c624: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21c624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21c628: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21c628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21c62c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21c630: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c634: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21c634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c63c: 0x641100ff  daddiu      $s1, $zero, 0xFF
    ctx->pc = 0x21c63cu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x21c640: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C640u;
    SET_GPR_U32(ctx, 31, 0x21C648u);
    ctx->pc = 0x21C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C640u;
    // 0x21c644: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C640u, 0x21C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C648u;
label_21c648:
    // 0x21c648: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c64c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C64Cu;
    {
        const bool branch_taken_0x21c64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c64c) {
            ctx->pc = 0x21C650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C64Cu;
            // 0x21c650: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C65Cu;
            goto label_21c65c;
        }
    }
    ctx->pc = 0x21C654u;
    // 0x21c654: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x21C654u;
    {
        const bool branch_taken_0x21c654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C654u;
        // 0x21c658: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c654) {
            ctx->pc = 0x21C728u;
            goto label_21c728;
        }
    }
    ctx->pc = 0x21C65Cu;
label_21c65c:
    // 0x21c65c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21c65cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21c660:
    // 0x21c660: 0xc087500  jal         func_21D400
    ctx->pc = 0x21C660u;
    SET_GPR_U32(ctx, 31, 0x21C668u);
    ctx->pc = 0x21C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C660u;
    // 0x21c664: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x21C660u, 0x21C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C668u;
label_21c668:
    // 0x21c668: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21c668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c66c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C66Cu;
    {
        const bool branch_taken_0x21c66c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21c66c) {
            ctx->pc = 0x21C670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C66Cu;
            // 0x21c670: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C67Cu;
            goto label_21c67c;
        }
    }
    ctx->pc = 0x21C674u;
    // 0x21c674: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21C674u;
    {
        const bool branch_taken_0x21c674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C674u;
        // 0x21c678: 0x327100ff  andi        $s1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c674) {
            ctx->pc = 0x21C690u;
            goto label_21c690;
        }
    }
    ctx->pc = 0x21C67Cu;
label_21c67c:
    // 0x21c67c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x21c67cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c680: 0x2a620048  slti        $v0, $s3, 0x48
    ctx->pc = 0x21c680u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x21c684: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x21C684u;
    {
        const bool branch_taken_0x21c684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c684) {
            ctx->pc = 0x21C660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c660;
        }
    }
    ctx->pc = 0x21C68Cu;
    // 0x21c68c: 0x0  nop
    ctx->pc = 0x21c68cu;
    // NOP
label_21c690:
    // 0x21c690: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21c690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21c694: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21c694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21c698: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C698u;
    {
        const bool branch_taken_0x21c698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21c698) {
            ctx->pc = 0x21C69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C698u;
            // 0x21c69c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C6A8u;
            goto label_21c6a8;
        }
    }
    ctx->pc = 0x21C6A0u;
    // 0x21c6a0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x21C6A0u;
    {
        const bool branch_taken_0x21c6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C6A0u;
        // 0x21c6a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c6a0) {
            ctx->pc = 0x21C728u;
            goto label_21c728;
        }
    }
    ctx->pc = 0x21C6A8u;
label_21c6a8:
    // 0x21c6a8: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C6A8u;
    SET_GPR_U32(ctx, 31, 0x21C6B0u);
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C6A8u, 0x21C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6B0u;
label_21c6b0:
    // 0x21c6b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21c6b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c6b4: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x21C6B4u;
    {
        const bool branch_taken_0x21c6b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c6b4) {
            ctx->pc = 0x21C6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C6B4u;
            // 0x21c6b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C728u;
            goto label_21c728;
        }
    }
    ctx->pc = 0x21C6BCu;
    // 0x21c6bc: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C6BCu;
    SET_GPR_U32(ctx, 31, 0x21C6C4u);
    ctx->pc = 0x21C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6BCu;
    // 0x21c6c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C6BCu, 0x21C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6C4u;
label_21c6c4:
    // 0x21c6c4: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C6C4u;
    SET_GPR_U32(ctx, 31, 0x21C6CCu);
    ctx->pc = 0x21C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6C4u;
    // 0x21c6c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C6C4u, 0x21C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6CCu;
label_21c6cc:
    // 0x21c6cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c6d0: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21C6D0u;
    {
        const bool branch_taken_0x21c6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c6d0) {
            ctx->pc = 0x21C6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C6D0u;
            // 0x21c6d4: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C6F8u;
            goto label_21c6f8;
        }
    }
    ctx->pc = 0x21C6D8u;
    // 0x21c6d8: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C6D8u;
    {
        const bool branch_taken_0x21c6d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c6d8) {
            ctx->pc = 0x21C6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C6D8u;
            // 0x21c6dc: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C6F8u;
            goto label_21c6f8;
        }
    }
    ctx->pc = 0x21C6E0u;
    // 0x21c6e0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x21c6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21c6e4: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x21c6e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c6e8: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C6E8u;
    {
        const bool branch_taken_0x21c6e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c6e8) {
            ctx->pc = 0x21C6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C6E8u;
            // 0x21c6ec: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C6F8u;
            goto label_21c6f8;
        }
    }
    ctx->pc = 0x21C6F0u;
    // 0x21c6f0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x21c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x21c6f4: 0x904204b1  lbu         $v0, 0x4B1($v0)
    ctx->pc = 0x21c6f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1201)));
label_21c6f8:
    // 0x21c6f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21c6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c6fc: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21c6fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c700: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C700u;
    {
        const bool branch_taken_0x21c700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c700) {
            ctx->pc = 0x21C704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C700u;
            // 0x21c704: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C710u;
            goto label_21c710;
        }
    }
    ctx->pc = 0x21C708u;
    // 0x21c708: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21C708u;
    {
        const bool branch_taken_0x21c708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C708u;
        // 0x21c70c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c708) {
            ctx->pc = 0x21C728u;
            goto label_21c728;
        }
    }
    ctx->pc = 0x21C710u;
label_21c710:
    // 0x21c710: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c714: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c71c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c720: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21c720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21c724: 0x904201e7  lbu         $v0, 0x1E7($v0)
    ctx->pc = 0x21c724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 487)));
label_21c728:
    // 0x21c728: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21c728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21c72c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21c72cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c730: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c734: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c738: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c73c: 0x3e00008  jr          $ra
    ctx->pc = 0x21C73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C73Cu;
        // 0x21c740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C744u;
    // 0x21c744: 0x0  nop
    ctx->pc = 0x21c744u;
    // NOP
    // 0x21c748: 0x0  nop
    ctx->pc = 0x21c748u;
    // NOP
    // 0x21c74c: 0x0  nop
    ctx->pc = 0x21c74cu;
    // NOP
    // 0x21c750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21c750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21c754: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21c754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21c758: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21c75c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c760: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21c760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c764: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21c764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c768: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C768u;
    SET_GPR_U32(ctx, 31, 0x21C770u);
    ctx->pc = 0x21C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C768u;
    // 0x21c76c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C768u, 0x21C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C770u;
label_21c770:
    // 0x21c770: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C770u;
    SET_GPR_U32(ctx, 31, 0x21C778u);
    ctx->pc = 0x21C774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C770u;
    // 0x21c774: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C770u, 0x21C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C778u;
label_21c778:
    // 0x21c778: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c77c: 0x5043001e  beql        $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x21C77Cu;
    {
        const bool branch_taken_0x21c77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c77c) {
            ctx->pc = 0x21C780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C77Cu;
            // 0x21c780: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C7F8u;
            goto label_21c7f8;
        }
    }
    ctx->pc = 0x21C784u;
    // 0x21c784: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x21C784u;
    {
        const bool branch_taken_0x21c784 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c784) {
            ctx->pc = 0x21C788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C784u;
            // 0x21c788: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C7F8u;
            goto label_21c7f8;
        }
    }
    ctx->pc = 0x21C78Cu;
    // 0x21c78c: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C78Cu;
    SET_GPR_U32(ctx, 31, 0x21C794u);
    ctx->pc = 0x21C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C78Cu;
    // 0x21c790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C78Cu, 0x21C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C794u;
label_21c794:
    // 0x21c794: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C794u;
    SET_GPR_U32(ctx, 31, 0x21C79Cu);
    ctx->pc = 0x21C798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C794u;
    // 0x21c798: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C794u, 0x21C79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C79Cu;
label_21c79c:
    // 0x21c79c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c7a0: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21C7A0u;
    {
        const bool branch_taken_0x21c7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c7a0) {
            ctx->pc = 0x21C7A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C7A0u;
            // 0x21c7a4: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C7C8u;
            goto label_21c7c8;
        }
    }
    ctx->pc = 0x21C7A8u;
    // 0x21c7a8: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C7A8u;
    {
        const bool branch_taken_0x21c7a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c7a8) {
            ctx->pc = 0x21C7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C7A8u;
            // 0x21c7ac: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C7C8u;
            goto label_21c7c8;
        }
    }
    ctx->pc = 0x21C7B0u;
    // 0x21c7b0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x21c7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21c7b4: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x21c7b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c7b8: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C7B8u;
    {
        const bool branch_taken_0x21c7b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c7b8) {
            ctx->pc = 0x21C7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C7B8u;
            // 0x21c7bc: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C7C8u;
            goto label_21c7c8;
        }
    }
    ctx->pc = 0x21C7C0u;
    // 0x21c7c0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x21c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x21c7c4: 0x904204b1  lbu         $v0, 0x4B1($v0)
    ctx->pc = 0x21c7c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1201)));
label_21c7c8:
    // 0x21c7c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21c7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c7cc: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21c7ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c7d0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C7D0u;
    {
        const bool branch_taken_0x21c7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c7d0) {
            ctx->pc = 0x21C7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C7D0u;
            // 0x21c7d4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C7E0u;
            goto label_21c7e0;
        }
    }
    ctx->pc = 0x21C7D8u;
    // 0x21c7d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21C7D8u;
    {
        const bool branch_taken_0x21c7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C7D8u;
        // 0x21c7dc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c7d8) {
            ctx->pc = 0x21C7F8u;
            goto label_21c7f8;
        }
    }
    ctx->pc = 0x21C7E0u;
label_21c7e0:
    // 0x21c7e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c7e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c7e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c7ec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c7f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21c7f4: 0x904201e7  lbu         $v0, 0x1E7($v0)
    ctx->pc = 0x21c7f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 487)));
label_21c7f8:
    // 0x21c7f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21c7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c7fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c7fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c800: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c804: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c808: 0x3e00008  jr          $ra
    ctx->pc = 0x21C808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C808u;
        // 0x21c80c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C810u;
}
