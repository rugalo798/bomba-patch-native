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

// Function: sub_002D00C0
// Address: 0x2d00c0 - 0x2d0380
void sub_002D00C0_0x2d00c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D00C0_0x2d00c0");
#endif

    switch (ctx->pc) {
        case 0x2d0100u: goto label_2d0100;
        case 0x2d010cu: goto label_2d010c;
        case 0x2d0114u: goto label_2d0114;
        case 0x2d0120u: goto label_2d0120;
        case 0x2d0128u: goto label_2d0128;
        case 0x2d0130u: goto label_2d0130;
        case 0x2d0138u: goto label_2d0138;
        case 0x2d0140u: goto label_2d0140;
        case 0x2d0148u: goto label_2d0148;
        case 0x2d0150u: goto label_2d0150;
        case 0x2d0158u: goto label_2d0158;
        case 0x2d0190u: goto label_2d0190;
        case 0x2d01b4u: goto label_2d01b4;
        case 0x2d01d8u: goto label_2d01d8;
        case 0x2d01e0u: goto label_2d01e0;
        case 0x2d01fcu: goto label_2d01fc;
        case 0x2d020cu: goto label_2d020c;
        case 0x2d022cu: goto label_2d022c;
        case 0x2d0234u: goto label_2d0234;
        case 0x2d023cu: goto label_2d023c;
        case 0x2d0244u: goto label_2d0244;
        case 0x2d0258u: goto label_2d0258;
        case 0x2d0260u: goto label_2d0260;
        case 0x2d026cu: goto label_2d026c;
        case 0x2d0284u: goto label_2d0284;
        case 0x2d02a0u: goto label_2d02a0;
        case 0x2d02c8u: goto label_2d02c8;
        case 0x2d02d0u: goto label_2d02d0;
        case 0x2d02ecu: goto label_2d02ec;
        case 0x2d030cu: goto label_2d030c;
        case 0x2d0314u: goto label_2d0314;
        case 0x2d0334u: goto label_2d0334;
        case 0x2d033cu: goto label_2d033c;
        case 0x2d0348u: goto label_2d0348;
        case 0x2d0360u: goto label_2d0360;
        default: break;
    }

    ctx->pc = 0x2d00c0u;

    // 0x2d00c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d00c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d00c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d00c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d00c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d00c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d00cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d00ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d00d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d00d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d00d4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2d00d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2d00d8: 0x2c610008  sltiu       $at, $v1, 0x8
    ctx->pc = 0x2d00d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d00dc: 0x102000a0  beqz        $at, . + 4 + (0xA0 << 2)
    ctx->pc = 0x2D00DCu;
    {
        const bool branch_taken_0x2d00dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D00E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D00DCu;
        // 0x2d00e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d00dc) {
            ctx->pc = 0x2D0360u;
            goto label_2d0360;
        }
    }
    ctx->pc = 0x2D00E4u;
    // 0x2d00e4: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2d00e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2d00e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d00e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d00ec: 0x24c6ce80  addiu       $a2, $a2, -0x3180
    ctx->pc = 0x2d00ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954624));
    // 0x2d00f0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d00f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d00f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d00f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d00f8: 0x600008  jr          $v1
    ctx->pc = 0x2D00F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D0100u: goto label_2d0100;
            case 0x2D0114u: goto label_2d0114;
            case 0x2D0128u: goto label_2d0128;
            case 0x2D0138u: goto label_2d0138;
            case 0x2D0148u: goto label_2d0148;
            case 0x2D0158u: goto label_2d0158;
            case 0x2D0190u: goto label_2d0190;
            case 0x2D0234u: goto label_2d0234;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D00F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D0100u;
label_2d0100:
    // 0x2d0100: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d0100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0104: 0xc0b4894  jal         func_2D2250
    ctx->pc = 0x2D0104u;
    SET_GPR_U32(ctx, 31, 0x2D010Cu);
    ctx->pc = 0x2D0108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0104u;
    // 0x2d0108: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2250u, 0x2D0104u, 0x2D010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D010Cu;
label_2d010c:
    // 0x2d010c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2D010Cu;
    {
        const bool branch_taken_0x2d010c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d010c) {
            ctx->pc = 0x2D023Cu;
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0114u;
label_2d0114:
    // 0x2d0114: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d0114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0118: 0xc0b4894  jal         func_2D2250
    ctx->pc = 0x2D0118u;
    SET_GPR_U32(ctx, 31, 0x2D0120u);
    ctx->pc = 0x2D011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0118u;
    // 0x2d011c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2250u, 0x2D0118u, 0x2D0120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0120u;
label_2d0120:
    // 0x2d0120: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2D0120u;
    {
        const bool branch_taken_0x2d0120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0120) {
            ctx->pc = 0x2D023Cu;
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0128u;
label_2d0128:
    // 0x2d0128: 0xc0b4814  jal         func_2D2050
    ctx->pc = 0x2D0128u;
    SET_GPR_U32(ctx, 31, 0x2D0130u);
    ctx->pc = 0x2D2050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2050u, 0x2D0128u, 0x2D0130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0130u;
label_2d0130:
    // 0x2d0130: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2D0130u;
    {
        const bool branch_taken_0x2d0130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0130) {
            ctx->pc = 0x2D023Cu;
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0138u;
label_2d0138:
    // 0x2d0138: 0xc0b47a8  jal         func_2D1EA0
    ctx->pc = 0x2D0138u;
    SET_GPR_U32(ctx, 31, 0x2D0140u);
    ctx->pc = 0x2D1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1EA0u, 0x2D0138u, 0x2D0140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0140u;
label_2d0140:
    // 0x2d0140: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2D0140u;
    {
        const bool branch_taken_0x2d0140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0140) {
            ctx->pc = 0x2D023Cu;
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0148u;
label_2d0148:
    // 0x2d0148: 0xc0b4724  jal         func_2D1C90
    ctx->pc = 0x2D0148u;
    SET_GPR_U32(ctx, 31, 0x2D0150u);
    ctx->pc = 0x2D1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1C90u, 0x2D0148u, 0x2D0150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0150u;
label_2d0150:
    // 0x2d0150: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2D0150u;
    {
        const bool branch_taken_0x2d0150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0150) {
            ctx->pc = 0x2D023Cu;
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0158u;
label_2d0158:
    // 0x2d0158: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2d0158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d015c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2d015cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2d0160: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d0160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d0164: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d0164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d0168: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2D0168u;
    {
        const bool branch_taken_0x2d0168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0168) {
            ctx->pc = 0x2D0244u;
            goto label_2d0244;
        }
    }
    ctx->pc = 0x2D0170u;
    // 0x2d0170: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d0170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2d0174: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2D0174u;
    {
        const bool branch_taken_0x2d0174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0174) {
            ctx->pc = 0x2D0284u;
            goto label_2d0284;
        }
    }
    ctx->pc = 0x2D017Cu;
    // 0x2d017c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d017cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0180: 0x16020040  bne         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2D0180u;
    {
        const bool branch_taken_0x2d0180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d0180) {
            ctx->pc = 0x2D0284u;
            goto label_2d0284;
        }
    }
    ctx->pc = 0x2D0188u;
    // 0x2d0188: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2D0188u;
    {
        const bool branch_taken_0x2d0188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0188u;
        // 0x2d018c: 0x108100  sll         $s0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0188) {
            ctx->pc = 0x2D0248u;
            goto label_2d0248;
        }
    }
    ctx->pc = 0x2D0190u;
label_2d0190:
    // 0x2d0190: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2d0190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d0194: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2d0194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2d0198: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d0198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d019c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d019cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d01a0: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2D01A0u;
    {
        const bool branch_taken_0x2d01a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d01a0) {
            ctx->pc = 0x2D0320u;
            goto label_2d0320;
        }
    }
    ctx->pc = 0x2D01A8u;
    // 0x2d01a8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d01a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2d01ac: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2D01ACu;
    {
        const bool branch_taken_0x2d01ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d01ac) {
            ctx->pc = 0x2D0314u;
            goto label_2d0314;
        }
    }
    ctx->pc = 0x2D01B4u;
label_2d01b4:
    // 0x2d01b4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D01B4u;
    {
        const bool branch_taken_0x2d01b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D01B4u;
        // 0x2d01b8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d01b4) {
            ctx->pc = 0x2D01E0u;
            goto label_2d01e0;
        }
    }
    ctx->pc = 0x2D01BCu;
    // 0x2d01bc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d01bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d01c0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2d01c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d01c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d01c8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d01c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d01cc: 0x24425760  addiu       $v0, $v0, 0x5760
    ctx->pc = 0x2d01ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22368));
    // 0x2d01d0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D01D0u;
    SET_GPR_U32(ctx, 31, 0x2D01D8u);
    ctx->pc = 0x2D01D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D01D0u;
    // 0x2d01d4: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D01D0u, 0x2D01D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D01D8u;
label_2d01d8:
    // 0x2d01d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D01D8u;
    {
        const bool branch_taken_0x2d01d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D01D8u;
        // 0x2d01dc: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d01d8) {
            ctx->pc = 0x2D0200u;
            goto label_2d0200;
        }
    }
    ctx->pc = 0x2D01E0u;
label_2d01e0:
    // 0x2d01e0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d01e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d01e4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2d01e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d01e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d01e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d01ec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d01ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d01f0: 0x24425790  addiu       $v0, $v0, 0x5790
    ctx->pc = 0x2d01f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22416));
    // 0x2d01f4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D01F4u;
    SET_GPR_U32(ctx, 31, 0x2D01FCu);
    ctx->pc = 0x2D01F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D01F4u;
    // 0x2d01f8: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D01F4u, 0x2D01FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D01FCu;
label_2d01fc:
    // 0x2d01fc: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x2d01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_2d0200:
    // 0x2d0200: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2d0200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2d0204: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D0204u;
    SET_GPR_U32(ctx, 31, 0x2D020Cu);
    ctx->pc = 0x2D0208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0204u;
    // 0x2d0208: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D0204u, 0x2D020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D020Cu;
label_2d020c:
    // 0x2d020c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d020cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d0210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0214: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2d0214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0218: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x2d0218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d021c: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x2d021cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d0220: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d0220u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0224: 0xc0b4a78  jal         func_2D29E0
    ctx->pc = 0x2D0224u;
    SET_GPR_U32(ctx, 31, 0x2D022Cu);
    ctx->pc = 0x2D0228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0224u;
    // 0x2d0228: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D29E0u, 0x2D0224u, 0x2D022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D022Cu;
label_2d022c:
    // 0x2d022c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D022Cu;
    {
        const bool branch_taken_0x2d022c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d022c) {
            ctx->pc = 0x2D023Cu;
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0234u;
label_2d0234:
    // 0x2d0234: 0xc0b46bc  jal         func_2D1AF0
    ctx->pc = 0x2D0234u;
    SET_GPR_U32(ctx, 31, 0x2D023Cu);
    ctx->pc = 0x2D1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1AF0u, 0x2D0234u, 0x2D023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D023Cu;
label_2d023c:
    // 0x2d023c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2D023Cu;
    {
        const bool branch_taken_0x2d023c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D023Cu;
        // 0x2d0240: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d023c) {
            ctx->pc = 0x2D0364u;
            goto label_2d0364;
        }
    }
    ctx->pc = 0x2D0244u;
label_2d0244:
    // 0x2d0244: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x2d0244u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_2d0248:
    // 0x2d0248: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x2d0248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2d024c: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2d024cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2d0250: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0250u;
    SET_GPR_U32(ctx, 31, 0x2D0258u);
    ctx->pc = 0x2D0254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0250u;
    // 0x2d0254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0250u, 0x2D0258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0258u;
label_2d0258:
    // 0x2d0258: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x2d0258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2d025c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d025cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d0260:
    // 0x2d0260: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2d0260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2d0264: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0264u;
    SET_GPR_U32(ctx, 31, 0x2D026Cu);
    ctx->pc = 0x2D0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0264u;
    // 0x2d0268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0264u, 0x2D026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D026Cu;
label_2d026c:
    // 0x2d026c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d026cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d0270: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2d0270u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0274: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0274u;
    {
        const bool branch_taken_0x2d0274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0274u;
        // 0x2d0278: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0274) {
            ctx->pc = 0x2D0260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0260;
        }
    }
    ctx->pc = 0x2D027Cu;
    // 0x2d027c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2D027Cu;
    {
        const bool branch_taken_0x2d027c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d027c) {
            ctx->pc = 0x2D023Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0284u;
label_2d0284:
    // 0x2d0284: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x2d0284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2d0288: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2d0288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2d028c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2d028cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2d0290: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x2d0290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2d0294: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x2d0294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2d0298: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x2D0298u;
    SET_GPR_U32(ctx, 31, 0x2D02A0u);
    ctx->pc = 0x2D029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0298u;
    // 0x2d029c: 0x24a5ce70  addiu       $a1, $a1, -0x3190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x2D0298u, 0x2D02A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D02A0u;
label_2d02a0:
    // 0x2d02a0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2d02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d02a4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D02A4u;
    {
        const bool branch_taken_0x2d02a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D02A4u;
        // 0x2d02a8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d02a4) {
            ctx->pc = 0x2D02D0u;
            goto label_2d02d0;
        }
    }
    ctx->pc = 0x2D02ACu;
    // 0x2d02ac: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d02acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d02b0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d02b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d02b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d02b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d02b8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d02b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d02bc: 0x24425760  addiu       $v0, $v0, 0x5760
    ctx->pc = 0x2d02bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22368));
    // 0x2d02c0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D02C0u;
    SET_GPR_U32(ctx, 31, 0x2D02C8u);
    ctx->pc = 0x2D02C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D02C0u;
    // 0x2d02c4: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D02C0u, 0x2D02C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D02C8u;
label_2d02c8:
    // 0x2d02c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D02C8u;
    {
        const bool branch_taken_0x2d02c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D02C8u;
        // 0x2d02cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d02c8) {
            ctx->pc = 0x2D02F0u;
            goto label_2d02f0;
        }
    }
    ctx->pc = 0x2D02D0u;
label_2d02d0:
    // 0x2d02d0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d02d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d02d4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d02d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d02d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d02d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d02dc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d02dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d02e0: 0x24425790  addiu       $v0, $v0, 0x5790
    ctx->pc = 0x2d02e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22416));
    // 0x2d02e4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D02E4u;
    SET_GPR_U32(ctx, 31, 0x2D02ECu);
    ctx->pc = 0x2D02E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D02E4u;
    // 0x2d02e8: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D02E4u, 0x2D02ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D02ECu;
label_2d02ec:
    // 0x2d02ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d02ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d02f0:
    // 0x2d02f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d02f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d02f4: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x2d02f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2d02f8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2d02f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d02fc: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x2d02fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d0300: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d0300u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0304: 0xc0b4a78  jal         func_2D29E0
    ctx->pc = 0x2D0304u;
    SET_GPR_U32(ctx, 31, 0x2D030Cu);
    ctx->pc = 0x2D0308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0304u;
    // 0x2d0308: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D29E0u, 0x2D0304u, 0x2D030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D030Cu;
label_2d030c:
    // 0x2d030c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x2D030Cu;
    {
        const bool branch_taken_0x2d030c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d030c) {
            ctx->pc = 0x2D023Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0314u;
label_2d0314:
    // 0x2d0314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d0314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0318: 0x1602ffa6  bne         $s0, $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x2D0318u;
    {
        const bool branch_taken_0x2d0318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d0318) {
            ctx->pc = 0x2D01B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d01b4;
        }
    }
    ctx->pc = 0x2D0320u;
label_2d0320:
    // 0x2d0320: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x2d0320u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2d0324: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x2d0324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2d0328: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2d0328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2d032c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D032Cu;
    SET_GPR_U32(ctx, 31, 0x2D0334u);
    ctx->pc = 0x2D0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D032Cu;
    // 0x2d0330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D032Cu, 0x2D0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0334u;
label_2d0334:
    // 0x2d0334: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x2d0334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2d0338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d0338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d033c:
    // 0x2d033c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2d033cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2d0340: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0340u;
    SET_GPR_U32(ctx, 31, 0x2D0348u);
    ctx->pc = 0x2D0344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0340u;
    // 0x2d0344: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0340u, 0x2D0348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0348u;
label_2d0348:
    // 0x2d0348: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d0348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d034c: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2d034cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0350: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0350u;
    {
        const bool branch_taken_0x2d0350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0350u;
        // 0x2d0354: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0350) {
            ctx->pc = 0x2D033Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d033c;
        }
    }
    ctx->pc = 0x2D0358u;
    // 0x2d0358: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x2D0358u;
    {
        const bool branch_taken_0x2d0358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0358) {
            ctx->pc = 0x2D023Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d023c;
        }
    }
    ctx->pc = 0x2D0360u;
label_2d0360:
    // 0x2d0360: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d0360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d0364:
    // 0x2d0364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d0364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d0368: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d0368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d036c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D036Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D036Cu;
        // 0x2d0370: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D036Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0374u;
    // 0x2d0374: 0x0  nop
    ctx->pc = 0x2d0374u;
    // NOP
    // 0x2d0378: 0x0  nop
    ctx->pc = 0x2d0378u;
    // NOP
    // 0x2d037c: 0x0  nop
    ctx->pc = 0x2d037cu;
    // NOP
    ctx->pc = 0x2d0380u;
}
