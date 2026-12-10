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

// Function: sub_00106060
// Address: 0x106060 - 0x106138
void sub_00106060_0x106060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106060_0x106060");
#endif

    switch (ctx->pc) {
        case 0x1060a0u: goto label_1060a0;
        case 0x1060a8u: goto label_1060a8;
        case 0x1060e8u: goto label_1060e8;
        case 0x1060f8u: goto label_1060f8;
        case 0x106100u: goto label_106100;
        case 0x106108u: goto label_106108;
        case 0x106110u: goto label_106110;
        case 0x106118u: goto label_106118;
        case 0x106120u: goto label_106120;
        case 0x106128u: goto label_106128;
        case 0x106130u: goto label_106130;
        default: break;
    }

    ctx->pc = 0x106060u;

    // 0x106060: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x106060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x106064: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x106064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x106068: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x106068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10606c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x10606cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x106070: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x106070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x106074: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x106074u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x106078: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x106078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x10607c: 0x3c15003a  lui         $s5, 0x3A
    ctx->pc = 0x10607cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)58 << 16));
    // 0x106080: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x106080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x106084: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x106084u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106088: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x106088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10608c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x10608cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x106090: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x106090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x106094: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x106094u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x106098: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x106098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x10609c: 0x26300009  addiu       $s0, $s1, 0x9
    ctx->pc = 0x10609cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
label_1060a0:
    // 0x1060a0: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x1060A0u;
    SET_GPR_U32(ctx, 31, 0x1060A8u);
    ctx->pc = 0x1060A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1060A0u;
    // 0x1060a4: 0x8ec4b3e0  lw          $a0, -0x4C20($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294947808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x1060A0u, 0x1060A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1060A8u;
label_1060a8:
    // 0x1060a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1060a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1060ac: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x1060acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x1060b0: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1060b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1060b4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1060b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1060b8: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x1060b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x1060bc: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1060bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1060c0: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x1060c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1060c4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1060c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1060c8: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x1060C8u;
    {
        const bool branch_taken_0x1060c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x1060CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1060C8u;
        // 0x1060cc: 0x28450002  slti        $a1, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1060c8) {
            ctx->pc = 0x106108u;
            goto label_106108;
        }
    }
    ctx->pc = 0x1060D0u;
    // 0x1060d0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1060D0u;
    {
        const bool branch_taken_0x1060d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1060D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1060D0u;
        // 0x1060d4: 0x26a46718  addiu       $a0, $s5, 0x6718 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 26392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1060d0) {
            ctx->pc = 0x1060E8u;
            goto label_1060e8;
        }
    }
    ctx->pc = 0x1060D8u;
    // 0x1060d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1060D8u;
    {
        const bool branch_taken_0x1060d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1060DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1060D8u;
        // 0x1060dc: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1060d8) {
            ctx->pc = 0x1060F8u;
            goto label_1060f8;
        }
    }
    ctx->pc = 0x1060E0u;
    // 0x1060e0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1060E0u;
    {
        const bool branch_taken_0x1060e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1060e0) {
            ctx->pc = 0x106128u;
            goto label_106128;
        }
    }
    ctx->pc = 0x1060E8u;
label_1060e8:
    // 0x1060e8: 0x1053000b  beq         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1060E8u;
    {
        const bool branch_taken_0x1060e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1060ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1060E8u;
        // 0x1060ec: 0x2031821  addu        $v1, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1060e8) {
            ctx->pc = 0x106118u;
            goto label_106118;
        }
    }
    ctx->pc = 0x1060F0u;
    // 0x1060f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1060F0u;
    {
        const bool branch_taken_0x1060f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1060f0) {
            ctx->pc = 0x106128u;
            goto label_106128;
        }
    }
    ctx->pc = 0x1060F8u;
label_1060f8:
    // 0x1060f8: 0xc0414a4  jal         func_105290
    ctx->pc = 0x1060F8u;
    SET_GPR_U32(ctx, 31, 0x106100u);
    ctx->pc = 0x1060FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1060F8u;
    // 0x1060fc: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105290u, 0x1060F8u, 0x106100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106100u;
label_106100:
    // 0x106100: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x106100u;
    {
        const bool branch_taken_0x106100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x106100) {
            ctx->pc = 0x1060A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1060a0;
        }
    }
    ctx->pc = 0x106108u;
label_106108:
    // 0x106108: 0xc041484  jal         func_105210
    ctx->pc = 0x106108u;
    SET_GPR_U32(ctx, 31, 0x106110u);
    ctx->pc = 0x10610Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106108u;
    // 0x10610c: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105210u, 0x106108u, 0x106110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106110u;
label_106110:
    // 0x106110: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x106110u;
    {
        const bool branch_taken_0x106110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x106110) {
            ctx->pc = 0x1060A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1060a0;
        }
    }
    ctx->pc = 0x106118u;
label_106118:
    // 0x106118: 0xc0414b4  jal         func_1052D0
    ctx->pc = 0x106118u;
    SET_GPR_U32(ctx, 31, 0x106120u);
    ctx->pc = 0x10611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106118u;
    // 0x10611c: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1052D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1052D0u, 0x106118u, 0x106120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106120u;
label_106120:
    // 0x106120: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x106120u;
    {
        const bool branch_taken_0x106120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x106120) {
            ctx->pc = 0x1060A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1060a0;
        }
    }
    ctx->pc = 0x106128u;
label_106128:
    // 0x106128: 0xc042032  jal         func_1080C8
    ctx->pc = 0x106128u;
    SET_GPR_U32(ctx, 31, 0x106130u);
    ctx->pc = 0x1080C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1080C8u, 0x106128u, 0x106130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106130u;
label_106130:
    // 0x106130: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x106130u;
    {
        const bool branch_taken_0x106130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x106130) {
            ctx->pc = 0x1060A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1060a0;
        }
    }
    ctx->pc = 0x106138u;
}
