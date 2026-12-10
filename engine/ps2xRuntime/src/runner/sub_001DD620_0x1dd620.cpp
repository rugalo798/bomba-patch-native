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

// Function: sub_001DD620
// Address: 0x1dd620 - 0x1dd7a0
void sub_001DD620_0x1dd620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD620_0x1dd620");
#endif

    switch (ctx->pc) {
        case 0x1dd64cu: goto label_1dd64c;
        case 0x1dd660u: goto label_1dd660;
        case 0x1dd670u: goto label_1dd670;
        case 0x1dd688u: goto label_1dd688;
        case 0x1dd694u: goto label_1dd694;
        case 0x1dd6a8u: goto label_1dd6a8;
        case 0x1dd6d0u: goto label_1dd6d0;
        case 0x1dd6f0u: goto label_1dd6f0;
        case 0x1dd6f8u: goto label_1dd6f8;
        case 0x1dd70cu: goto label_1dd70c;
        case 0x1dd714u: goto label_1dd714;
        case 0x1dd71cu: goto label_1dd71c;
        case 0x1dd724u: goto label_1dd724;
        case 0x1dd730u: goto label_1dd730;
        case 0x1dd73cu: goto label_1dd73c;
        case 0x1dd74cu: goto label_1dd74c;
        case 0x1dd75cu: goto label_1dd75c;
        case 0x1dd780u: goto label_1dd780;
        default: break;
    }

    ctx->pc = 0x1dd620u;

    // 0x1dd620: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dd620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1dd624: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dd624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dd628: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1dd628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1dd62c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1dd62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1dd630: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dd630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dd634: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dd634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dd638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd63c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd640: 0x8c74abc0  lw          $s4, -0x5440($v1)
    ctx->pc = 0x1dd640u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x50ABC0u));
    // 0x1dd644: 0x12800035  beqz        $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x1DD644u;
    {
        const bool branch_taken_0x1dd644 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd644) {
            ctx->pc = 0x1DD71Cu;
            goto label_1dd71c;
        }
    }
    ctx->pc = 0x1DD64Cu;
label_1dd64c:
    // 0x1dd64c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x1dd64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1dd650: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD650u;
    {
        const bool branch_taken_0x1dd650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1dd650) {
            ctx->pc = 0x1DD660u;
            goto label_1dd660;
        }
    }
    ctx->pc = 0x1DD658u;
    // 0x1dd658: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD658u;
    {
        const bool branch_taken_0x1dd658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd658) {
            ctx->pc = 0x1DD670u;
            goto label_1dd670;
        }
    }
    ctx->pc = 0x1DD660u;
label_1dd660:
    // 0x1dd660: 0x8e940004  lw          $s4, 0x4($s4)
    ctx->pc = 0x1dd660u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1dd664: 0x1680fff9  bnez        $s4, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DD664u;
    {
        const bool branch_taken_0x1dd664 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd664) {
            ctx->pc = 0x1DD64Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd64c;
        }
    }
    ctx->pc = 0x1DD66Cu;
    // 0x1dd66c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dd66cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd670:
    // 0x1dd670: 0x12800043  beqz        $s4, . + 4 + (0x43 << 2)
    ctx->pc = 0x1DD670u;
    {
        const bool branch_taken_0x1dd670 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd670) {
            ctx->pc = 0x1DD780u;
            goto label_1dd780;
        }
    }
    ctx->pc = 0x1DD678u;
    // 0x1dd678: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1dd678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1dd67c: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1DD67Cu;
    {
        const bool branch_taken_0x1dd67c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD67Cu;
        // 0x1dd680: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd67c) {
            ctx->pc = 0x1DD724u;
            goto label_1dd724;
        }
    }
    ctx->pc = 0x1DD684u;
    // 0x1dd684: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1dd684u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_1dd688:
    // 0x1dd688: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1DD688u;
    {
        const bool branch_taken_0x1dd688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd688) {
            ctx->pc = 0x1DD730u;
            goto label_1dd730;
        }
    }
    ctx->pc = 0x1DD690u;
    // 0x1dd690: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1dd690u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1dd694:
    // 0x1dd694: 0x92820018  lbu         $v0, 0x18($s4)
    ctx->pc = 0x1dd694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1dd698: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1dd698u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dd69c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DD69Cu;
    {
        const bool branch_taken_0x1dd69c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD69Cu;
        // 0x1dd6a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd69c) {
            ctx->pc = 0x1DD6E8u;
            goto label_1dd6e8;
        }
    }
    ctx->pc = 0x1DD6A4u;
    // 0x1dd6a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dd6a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd6a8:
    // 0x1dd6a8: 0x131082  srl         $v0, $s3, 2
    ctx->pc = 0x1dd6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 2));
    // 0x1dd6ac: 0x32700003  andi        $s0, $s3, 0x3
    ctx->pc = 0x1dd6acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)3);
    // 0x1dd6b0: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x1dd6b0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dd6b4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1dd6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1dd6b8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1dd6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1dd6bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1dd6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd6c0: 0x2021006  srlv        $v0, $v0, $s0
    ctx->pc = 0x1dd6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1dd6c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dd6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dd6c8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DD6C8u;
    {
        const bool branch_taken_0x1dd6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd6c8) {
            ctx->pc = 0x1DD73Cu;
            goto label_1dd73c;
        }
    }
    ctx->pc = 0x1DD6D0u;
label_1dd6d0:
    // 0x1dd6d0: 0x92820018  lbu         $v0, 0x18($s4)
    ctx->pc = 0x1dd6d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1dd6d4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1dd6d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1dd6d8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1dd6d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dd6dc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1DD6DCu;
    {
        const bool branch_taken_0x1dd6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD6DCu;
        // 0x1dd6e0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd6dc) {
            ctx->pc = 0x1DD6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd6a8;
        }
    }
    ctx->pc = 0x1DD6E4u;
    // 0x1dd6e4: 0x0  nop
    ctx->pc = 0x1dd6e4u;
    // NOP
label_1dd6e8:
    // 0x1dd6e8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD6E8u;
    SET_GPR_U32(ctx, 31, 0x1DD6F0u);
    ctx->pc = 0x1DD6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD6E8u;
    // 0x1dd6ec: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD6E8u, 0x1DD6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6F0u;
label_1dd6f0:
    // 0x1dd6f0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD6F0u;
    SET_GPR_U32(ctx, 31, 0x1DD6F8u);
    ctx->pc = 0x1DD6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD6F0u;
    // 0x1dd6f4: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD6F0u, 0x1DD6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD6F8u;
label_1dd6f8:
    // 0x1dd6f8: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x1dd6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1dd6fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD6FCu;
    {
        const bool branch_taken_0x1dd6fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd6fc) {
            ctx->pc = 0x1DD70Cu;
            goto label_1dd70c;
        }
    }
    ctx->pc = 0x1DD704u;
    // 0x1dd704: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD704u;
    SET_GPR_U32(ctx, 31, 0x1DD70Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD704u, 0x1DD70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD70Cu;
label_1dd70c:
    // 0x1dd70c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD70Cu;
    SET_GPR_U32(ctx, 31, 0x1DD714u);
    ctx->pc = 0x1DD710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD70Cu;
    // 0x1dd710: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD70Cu, 0x1DD714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD714u;
label_1dd714:
    // 0x1dd714: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1DD714u;
    {
        const bool branch_taken_0x1dd714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd714) {
            ctx->pc = 0x1DD780u;
            goto label_1dd780;
        }
    }
    ctx->pc = 0x1DD71Cu;
label_1dd71c:
    // 0x1dd71c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1DD71Cu;
    {
        const bool branch_taken_0x1dd71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD71Cu;
        // 0x1dd720: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd71c) {
            ctx->pc = 0x1DD670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd670;
        }
    }
    ctx->pc = 0x1DD724u;
label_1dd724:
    // 0x1dd724: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd728: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1DD728u;
    {
        const bool branch_taken_0x1dd728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD728u;
        // 0x1dd72c: 0xac43abc0  sw          $v1, -0x5440($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945728), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd728) {
            ctx->pc = 0x1DD688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd688;
        }
    }
    ctx->pc = 0x1DD730u;
label_1dd730:
    // 0x1dd730: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd734: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1DD734u;
    {
        const bool branch_taken_0x1dd734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD734u;
        // 0x1dd738: 0xac44abc4  sw          $a0, -0x543C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945732), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd734) {
            ctx->pc = 0x1DD694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd694;
        }
    }
    ctx->pc = 0x1DD73Cu;
label_1dd73c:
    // 0x1dd73c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1dd73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1dd740: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1dd740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1dd744: 0xc077354  jal         func_1DCD50
    ctx->pc = 0x1DD744u;
    SET_GPR_U32(ctx, 31, 0x1DD74Cu);
    ctx->pc = 0x1DD748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD744u;
    // 0x1dd748: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCD50u, 0x1DD744u, 0x1DD74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD74Cu;
label_1dd74c:
    // 0x1dd74c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1dd74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1dd750: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1dd750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1dd754: 0xc077414  jal         func_1DD050
    ctx->pc = 0x1DD754u;
    SET_GPR_U32(ctx, 31, 0x1DD75Cu);
    ctx->pc = 0x1DD758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD754u;
    // 0x1dd758: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD050u, 0x1DD754u, 0x1DD75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD75Cu;
label_1dd75c:
    // 0x1dd75c: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1dd75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1dd760: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dd760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd764: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x1dd764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x1dd768: 0x602027  not         $a0, $v1
    ctx->pc = 0x1dd768u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
    // 0x1dd76c: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1dd76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1dd770: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1dd770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dd774: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1dd774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1dd778: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1DD778u;
    {
        const bool branch_taken_0x1dd778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD778u;
        // 0x1dd77c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd778) {
            ctx->pc = 0x1DD6D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd6d0;
        }
    }
    ctx->pc = 0x1DD780u;
label_1dd780:
    // 0x1dd780: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1dd780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dd784: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dd784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dd788: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dd788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd78c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dd78cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd794: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd798: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD798u;
        // 0x1dd79c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD7A0u;
}
