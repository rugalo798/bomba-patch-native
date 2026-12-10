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

// Function: sub_001CE630
// Address: 0x1ce630 - 0x1ce7a0
void sub_001CE630_0x1ce630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE630_0x1ce630");
#endif

    switch (ctx->pc) {
        case 0x1ce660u: goto label_1ce660;
        case 0x1ce670u: goto label_1ce670;
        case 0x1ce688u: goto label_1ce688;
        case 0x1ce6a8u: goto label_1ce6a8;
        case 0x1ce6c8u: goto label_1ce6c8;
        case 0x1ce6d8u: goto label_1ce6d8;
        case 0x1ce6e0u: goto label_1ce6e0;
        case 0x1ce6fcu: goto label_1ce6fc;
        case 0x1ce704u: goto label_1ce704;
        case 0x1ce718u: goto label_1ce718;
        case 0x1ce73cu: goto label_1ce73c;
        default: break;
    }

    ctx->pc = 0x1ce630u;

    // 0x1ce630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ce630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ce634: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ce634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ce638: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ce638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ce63c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ce63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ce640: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ce640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ce644: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ce644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ce648: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce64c: 0x8c91001c  lw          $s1, 0x1C($a0)
    ctx->pc = 0x1ce64cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1ce650: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ce650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce654: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x1ce654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1ce658: 0x5080001b  beql        $a0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CE658u;
    {
        const bool branch_taken_0x1ce658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce658) {
            ctx->pc = 0x1CE65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE658u;
            // 0x1ce65c: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE6C8u;
            goto label_1ce6c8;
        }
    }
    ctx->pc = 0x1CE660u;
label_1ce660:
    // 0x1ce660: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1ce660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ce664: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ce664u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ce668: 0x5460001b  bnel        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CE668u;
    {
        const bool branch_taken_0x1ce668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce668) {
            ctx->pc = 0x1CE66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE668u;
            // 0x1ce66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE6D8u;
            goto label_1ce6d8;
        }
    }
    ctx->pc = 0x1CE670u;
label_1ce670:
    // 0x1ce670: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1ce670u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ce674: 0x8e130028  lw          $s3, 0x28($s0)
    ctx->pc = 0x1ce674u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1ce678: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1ce678u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ce67c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CE67Cu;
    {
        const bool branch_taken_0x1ce67c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE67Cu;
        // 0x1ce680: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce67c) {
            ctx->pc = 0x1CE6C0u;
            goto label_1ce6c0;
        }
    }
    ctx->pc = 0x1CE684u;
    // 0x1ce684: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ce684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ce688:
    // 0x1ce688: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1ce688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1ce68c: 0x86630010  lh          $v1, 0x10($s3)
    ctx->pc = 0x1ce68cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ce690: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x1ce690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1ce694: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1ce694u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ce698: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x1ce698u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ce69c: 0x54640019  bnel        $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CE69Cu;
    {
        const bool branch_taken_0x1ce69c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ce69c) {
            ctx->pc = 0x1CE6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE69Cu;
            // 0x1ce6a0: 0xa6640010  sh          $a0, 0x10($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE704u;
            goto label_1ce704;
        }
    }
    ctx->pc = 0x1CE6A4u;
    // 0x1ce6a4: 0x0  nop
    ctx->pc = 0x1ce6a4u;
    // NOP
label_1ce6a8:
    // 0x1ce6a8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1ce6a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ce6ac: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1ce6acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ce6b0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ce6b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ce6b4: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x1ce6b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ce6b8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1CE6B8u;
    {
        const bool branch_taken_0x1ce6b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6B8u;
        // 0x1ce6bc: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6b8) {
            ctx->pc = 0x1CE688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce688;
        }
    }
    ctx->pc = 0x1CE6C0u;
label_1ce6c0:
    // 0x1ce6c0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1CE6C0u;
    {
        const bool branch_taken_0x1ce6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce6c0) {
            ctx->pc = 0x1CE778u;
            goto label_1ce778;
        }
    }
    ctx->pc = 0x1CE6C8u;
label_1ce6c8:
    // 0x1ce6c8: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1CE6C8u;
    {
        const bool branch_taken_0x1ce6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce6c8) {
            ctx->pc = 0x1CE660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce660;
        }
    }
    ctx->pc = 0x1CE6D0u;
    // 0x1ce6d0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1CE6D0u;
    {
        const bool branch_taken_0x1ce6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce6d0) {
            ctx->pc = 0x1CE778u;
            goto label_1ce778;
        }
    }
    ctx->pc = 0x1CE6D8u;
label_1ce6d8:
    // 0x1ce6d8: 0xc0739e8  jal         func_1CE7A0
    ctx->pc = 0x1CE6D8u;
    SET_GPR_U32(ctx, 31, 0x1CE6E0u);
    ctx->pc = 0x1CE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE7A0u, 0x1CE6D8u, 0x1CE6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE6E0u;
label_1ce6e0:
    // 0x1ce6e0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1ce6e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ce6e4: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x1ce6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x1ce6e8: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1ce6e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ce6ec: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CE6ECu;
    {
        const bool branch_taken_0x1ce6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce6ec) {
            ctx->pc = 0x1CE778u;
            goto label_1ce778;
        }
    }
    ctx->pc = 0x1CE6F4u;
    // 0x1ce6f4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1CE6F4u;
    SET_GPR_U32(ctx, 31, 0x1CE6FCu);
    ctx->pc = 0x1CE6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE6F4u;
    // 0x1ce6f8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1CE6F4u, 0x1CE6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE6FCu;
label_1ce6fc:
    // 0x1ce6fc: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1CE6FCu;
    {
        const bool branch_taken_0x1ce6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE6FCu;
        // 0x1ce700: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce6fc) {
            ctx->pc = 0x1CE670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce670;
        }
    }
    ctx->pc = 0x1CE704u;
label_1ce704:
    // 0x1ce704: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1ce704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ce708: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE708u;
    {
        const bool branch_taken_0x1ce708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce708) {
            ctx->pc = 0x1CE720u;
            goto label_1ce720;
        }
    }
    ctx->pc = 0x1CE710u;
    // 0x1ce710: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CE710u;
    SET_GPR_U32(ctx, 31, 0x1CE718u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CE710u, 0x1CE718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE718u;
label_1ce718:
    // 0x1ce718: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1ce718u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x1ce71c: 0x0  nop
    ctx->pc = 0x1ce71cu;
    // NOP
label_1ce720:
    // 0x1ce720: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1ce720u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ce724: 0x1060ffe0  beqz        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1CE724u;
    {
        const bool branch_taken_0x1ce724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce724) {
            ctx->pc = 0x1CE6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce6a8;
        }
    }
    ctx->pc = 0x1CE72Cu;
    // 0x1ce72c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1ce72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ce730: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ce730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce734: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1CE734u;
    SET_GPR_U32(ctx, 31, 0x1CE73Cu);
    ctx->pc = 0x1CE738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE734u;
    // 0x1ce738: 0x22140  sll         $a0, $v0, 5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1CE734u, 0x1CE73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE73Cu;
label_1ce73c:
    // 0x1ce73c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ce73cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ce740: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1ce740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ce744: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x1ce744u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x1ce748: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x1ce748u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ce74c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x1ce74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ce750: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1ce750u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1ce754: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce758: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x1ce758u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x1ce75c: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x1ce75cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ce760: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1ce760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1ce764: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1ce764u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ce768: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce76c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1CE76Cu;
    {
        const bool branch_taken_0x1ce76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE76Cu;
        // 0x1ce770: 0xae63000c  sw          $v1, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce76c) {
            ctx->pc = 0x1CE6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce6a8;
        }
    }
    ctx->pc = 0x1CE774u;
    // 0x1ce774: 0x0  nop
    ctx->pc = 0x1ce774u;
    // NOP
label_1ce778:
    // 0x1ce778: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ce778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ce77c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ce77cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ce780: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ce780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ce784: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ce784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce788: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ce788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce78c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce790: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE790u;
        // 0x1ce794: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE798u;
    // 0x1ce798: 0x0  nop
    ctx->pc = 0x1ce798u;
    // NOP
    // 0x1ce79c: 0x0  nop
    ctx->pc = 0x1ce79cu;
    // NOP
    ctx->pc = 0x1ce7a0u;
}
