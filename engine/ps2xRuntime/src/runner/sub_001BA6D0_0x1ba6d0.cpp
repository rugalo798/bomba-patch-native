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

// Function: sub_001BA6D0
// Address: 0x1ba6d0 - 0x1ba940
void sub_001BA6D0_0x1ba6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA6D0_0x1ba6d0");
#endif

    switch (ctx->pc) {
        case 0x1ba724u: goto label_1ba724;
        case 0x1ba738u: goto label_1ba738;
        case 0x1ba758u: goto label_1ba758;
        case 0x1ba764u: goto label_1ba764;
        case 0x1ba76cu: goto label_1ba76c;
        case 0x1ba798u: goto label_1ba798;
        case 0x1ba7a0u: goto label_1ba7a0;
        case 0x1ba7b4u: goto label_1ba7b4;
        case 0x1ba7bcu: goto label_1ba7bc;
        case 0x1ba7e0u: goto label_1ba7e0;
        case 0x1ba7f0u: goto label_1ba7f0;
        case 0x1ba7fcu: goto label_1ba7fc;
        case 0x1ba804u: goto label_1ba804;
        case 0x1ba80cu: goto label_1ba80c;
        case 0x1ba810u: goto label_1ba810;
        case 0x1ba818u: goto label_1ba818;
        case 0x1ba824u: goto label_1ba824;
        case 0x1ba844u: goto label_1ba844;
        case 0x1ba84cu: goto label_1ba84c;
        case 0x1ba86cu: goto label_1ba86c;
        case 0x1ba884u: goto label_1ba884;
        case 0x1ba8b8u: goto label_1ba8b8;
        case 0x1ba8bcu: goto label_1ba8bc;
        case 0x1ba8d4u: goto label_1ba8d4;
        case 0x1ba8dcu: goto label_1ba8dc;
        case 0x1ba908u: goto label_1ba908;
        case 0x1ba910u: goto label_1ba910;
        case 0x1ba918u: goto label_1ba918;
        default: break;
    }

    ctx->pc = 0x1ba6d0u;

    // 0x1ba6d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ba6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ba6d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ba6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ba6d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba6dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba6e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ba6e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba6e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba6e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba6ec: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x1ba6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1ba6f0: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x1ba6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x1ba6f4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1ba6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ba6f8: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1BA6F8u;
    {
        const bool branch_taken_0x1ba6f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6F8u;
        // 0x1ba6fc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba6f8) {
            ctx->pc = 0x1BA738u;
            goto label_1ba738;
        }
    }
    ctx->pc = 0x1BA700u;
    // 0x1ba700: 0x8e630070  lw          $v1, 0x70($s3)
    ctx->pc = 0x1ba700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x1ba704: 0x8e620078  lw          $v0, 0x78($s3)
    ctx->pc = 0x1ba704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x1ba708: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1ba708u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ba70c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BA70Cu;
    {
        const bool branch_taken_0x1ba70c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1ba70c) {
            ctx->pc = 0x1BA710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA70Cu;
            // 0x1ba710: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA714u;
            goto label_1ba714;
        }
    }
    ctx->pc = 0x1BA714u;
label_1ba714:
    // 0x1ba714: 0xae620070  sw          $v0, 0x70($s3)
    ctx->pc = 0x1ba714u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 2));
    // 0x1ba718: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x1ba718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x1ba71c: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x1BA71Cu;
    SET_GPR_U32(ctx, 31, 0x1BA724u);
    ctx->pc = 0x1BA720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA71Cu;
    // 0x1ba720: 0x92650070  lbu         $a1, 0x70($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x1BA71Cu, 0x1BA724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA724u;
label_1ba724:
    // 0x1ba724: 0x8e630058  lw          $v1, 0x58($s3)
    ctx->pc = 0x1ba724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ba728: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA728u;
    {
        const bool branch_taken_0x1ba728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba728) {
            ctx->pc = 0x1BA738u;
            goto label_1ba738;
        }
    }
    ctx->pc = 0x1BA730u;
    // 0x1ba730: 0xc0c9910  jal         func_326440
    ctx->pc = 0x1BA730u;
    SET_GPR_U32(ctx, 31, 0x1BA738u);
    ctx->pc = 0x1BA734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA730u;
    // 0x1ba734: 0x8e640070  lw          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326440u, 0x1BA730u, 0x1BA738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA738u;
label_1ba738:
    // 0x1ba738: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x1ba738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x1ba73c: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1BA73Cu;
    {
        const bool branch_taken_0x1ba73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba73c) {
            ctx->pc = 0x1BA824u;
            goto label_1ba824;
        }
    }
    ctx->pc = 0x1BA744u;
    // 0x1ba744: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x1ba744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x1ba748: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA748u;
    {
        const bool branch_taken_0x1ba748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba748) {
            ctx->pc = 0x1BA75Cu;
            goto label_1ba75c;
        }
    }
    ctx->pc = 0x1BA750u;
    // 0x1ba750: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x1BA750u;
    SET_GPR_U32(ctx, 31, 0x1BA758u);
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x1BA750u, 0x1BA758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA758u;
label_1ba758:
    // 0x1ba758: 0xae600044  sw          $zero, 0x44($s3)
    ctx->pc = 0x1ba758u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
label_1ba75c:
    // 0x1ba75c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ba75cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba760: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1ba760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba764:
    // 0x1ba764: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1BA764u;
    SET_GPR_U32(ctx, 31, 0x1BA76Cu);
    ctx->pc = 0x1BA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA764u;
    // 0x1ba768: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1BA764u, 0x1BA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA76Cu;
label_1ba76c:
    // 0x1ba76c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ba76cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ba770: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1ba770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1ba774: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x1ba774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ba778: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BA778u;
    {
        const bool branch_taken_0x1ba778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba778) {
            ctx->pc = 0x1BA764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba764;
        }
    }
    ctx->pc = 0x1BA780u;
    // 0x1ba780: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ba780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ba784: 0x26640034  addiu       $a0, $s3, 0x34
    ctx->pc = 0x1ba784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x1ba788: 0xae620030  sw          $v0, 0x30($s3)
    ctx->pc = 0x1ba788u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
    // 0x1ba78c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ba78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba790: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1BA790u;
    SET_GPR_U32(ctx, 31, 0x1BA798u);
    ctx->pc = 0x1BA794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA790u;
    // 0x1ba794: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1BA790u, 0x1BA798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA798u;
label_1ba798:
    // 0x1ba798: 0xc0d48b0  jal         func_3522C0
    ctx->pc = 0x1BA798u;
    SET_GPR_U32(ctx, 31, 0x1BA7A0u);
    ctx->pc = 0x3522C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C0u, 0x1BA798u, 0x1BA7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7A0u;
label_1ba7a0:
    // 0x1ba7a0: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x1ba7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x1ba7a4: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1BA7A4u;
    {
        const bool branch_taken_0x1ba7a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba7a4) {
            ctx->pc = 0x1BA824u;
            goto label_1ba824;
        }
    }
    ctx->pc = 0x1BA7ACu;
    // 0x1ba7ac: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1BA7ACu;
    SET_GPR_U32(ctx, 31, 0x1BA7B4u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1BA7ACu, 0x1BA7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7B4u;
label_1ba7b4:
    // 0x1ba7b4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1BA7B4u;
    {
        const bool branch_taken_0x1ba7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7B4u;
        // 0x1ba7b8: 0xae60005c  sw          $zero, 0x5C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba7b4) {
            ctx->pc = 0x1BA824u;
            goto label_1ba824;
        }
    }
    ctx->pc = 0x1BA7BCu;
label_1ba7bc:
    // 0x1ba7bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ba7bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7c0: 0x8fb0005c  lw          $s0, 0x5C($sp)
    ctx->pc = 0x1ba7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1ba7c4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA7C4u;
    {
        const bool branch_taken_0x1ba7c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7C4u;
        // 0x1ba7c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba7c4) {
            ctx->pc = 0x1BA7D0u;
            goto label_1ba7d0;
        }
    }
    ctx->pc = 0x1BA7CCu;
    // 0x1ba7cc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1ba7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1ba7d0:
    // 0x1ba7d0: 0x8e620070  lw          $v0, 0x70($s3)
    ctx->pc = 0x1ba7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x1ba7d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ba7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ba7d8: 0x442001a  bltzl       $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BA7D8u;
    {
        const bool branch_taken_0x1ba7d8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ba7d8) {
            ctx->pc = 0x1BA7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA7D8u;
            // 0x1ba7dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA844u;
            goto label_1ba844;
        }
    }
    ctx->pc = 0x1BA7E0u;
label_1ba7e0:
    // 0x1ba7e0: 0xae620070  sw          $v0, 0x70($s3)
    ctx->pc = 0x1ba7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 2));
    // 0x1ba7e4: 0x8e640068  lw          $a0, 0x68($s3)
    ctx->pc = 0x1ba7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x1ba7e8: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1BA7E8u;
    SET_GPR_U32(ctx, 31, 0x1BA7F0u);
    ctx->pc = 0x1BA7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA7E8u;
    // 0x1ba7ec: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1BA7E8u, 0x1BA7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7F0u;
label_1ba7f0:
    // 0x1ba7f0: 0x52200016  beql        $s1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BA7F0u;
    {
        const bool branch_taken_0x1ba7f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba7f0) {
            ctx->pc = 0x1BA7F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA7F0u;
            // 0x1ba7f4: 0x8e63007c  lw          $v1, 0x7C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA84Cu;
            goto label_1ba84c;
        }
    }
    ctx->pc = 0x1BA7F8u;
    // 0x1ba7f8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ba7f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba7fc:
    // 0x1ba7fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA7FCu;
    {
        const bool branch_taken_0x1ba7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7FCu;
        // 0x1ba800: 0xafb0005c  sw          $s0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba7fc) {
            ctx->pc = 0x1BA810u;
            goto label_1ba810;
        }
    }
    ctx->pc = 0x1BA804u;
label_1ba804:
    // 0x1ba804: 0xc06e978  jal         func_1BA5E0
    ctx->pc = 0x1BA804u;
    SET_GPR_U32(ctx, 31, 0x1BA80Cu);
    ctx->pc = 0x1BA808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA804u;
    // 0x1ba808: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA5E0u, 0x1BA804u, 0x1BA80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA80Cu;
label_1ba80c:
    // 0x1ba80c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ba80cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ba810:
    // 0x1ba810: 0x56400016  bnel        $s2, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BA810u;
    {
        const bool branch_taken_0x1ba810 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba810) {
            ctx->pc = 0x1BA814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA810u;
            // 0x1ba814: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA86Cu;
            goto label_1ba86c;
        }
    }
    ctx->pc = 0x1BA818u;
label_1ba818:
    // 0x1ba818: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1ba818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1ba81c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1BA81Cu;
    {
        const bool branch_taken_0x1ba81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA81Cu;
        // 0x1ba820: 0xae630028  sw          $v1, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba81c) {
            ctx->pc = 0x1BA918u;
            goto label_1ba918;
        }
    }
    ctx->pc = 0x1BA824u;
label_1ba824:
    // 0x1ba824: 0x8e640084  lw          $a0, 0x84($s3)
    ctx->pc = 0x1ba824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
    // 0x1ba828: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ba828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba82c: 0x5083fff5  beql        $a0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BA82Cu;
    {
        const bool branch_taken_0x1ba82c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba82c) {
            ctx->pc = 0x1BA830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA82Cu;
            // 0x1ba830: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba804;
        }
    }
    ctx->pc = 0x1BA834u;
    // 0x1ba834: 0x5080ffe1  beql        $a0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1BA834u;
    {
        const bool branch_taken_0x1ba834 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba834) {
            ctx->pc = 0x1BA838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA834u;
            // 0x1ba838: 0x8e63006c  lw          $v1, 0x6C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba7bc;
        }
    }
    ctx->pc = 0x1BA83Cu;
    // 0x1ba83c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1BA83Cu;
    {
        const bool branch_taken_0x1ba83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba83c) {
            ctx->pc = 0x1BA810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba810;
        }
    }
    ctx->pc = 0x1BA844u;
label_1ba844:
    // 0x1ba844: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1BA844u;
    {
        const bool branch_taken_0x1ba844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA844u;
        // 0x1ba848: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba844) {
            ctx->pc = 0x1BA7E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba7e0;
        }
    }
    ctx->pc = 0x1BA84Cu;
label_1ba84c:
    // 0x1ba84c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ba84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ba850: 0xae63007c  sw          $v1, 0x7C($s3)
    ctx->pc = 0x1ba850u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 124), GPR_U32(ctx, 3));
    // 0x1ba854: 0x8e63007c  lw          $v1, 0x7C($s3)
    ctx->pc = 0x1ba854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
    // 0x1ba858: 0x28610041  slti        $at, $v1, 0x41
    ctx->pc = 0x1ba858u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1ba85c: 0x1420ffe7  bnez        $at, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BA85Cu;
    {
        const bool branch_taken_0x1ba85c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba85c) {
            ctx->pc = 0x1BA7FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba7fc;
        }
    }
    ctx->pc = 0x1BA864u;
    // 0x1ba864: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1BA864u;
    {
        const bool branch_taken_0x1ba864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA864u;
        // 0x1ba868: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba864) {
            ctx->pc = 0x1BA7FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba7fc;
        }
    }
    ctx->pc = 0x1BA86Cu;
label_1ba86c:
    // 0x1ba86c: 0x26640064  addiu       $a0, $s3, 0x64
    ctx->pc = 0x1ba86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 100));
    // 0x1ba870: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x1ba870u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    // 0x1ba874: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1ba874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1ba878: 0x401027  not         $v0, $v0
    ctx->pc = 0x1ba878u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x1ba87c: 0xc06ebd8  jal         func_1BAF60
    ctx->pc = 0x1BA87Cu;
    SET_GPR_U32(ctx, 31, 0x1BA884u);
    ctx->pc = 0x1BA880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA87Cu;
    // 0x1ba880: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF60u, 0x1BA87Cu, 0x1BA884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA884u;
label_1ba884:
    // 0x1ba884: 0x92660088  lbu         $a2, 0x88($s3)
    ctx->pc = 0x1ba884u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 136)));
    // 0x1ba888: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1ba888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1ba88c: 0x2404fff7  addiu       $a0, $zero, -0x9
    ctx->pc = 0x1ba88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1ba890: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1ba890u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ba894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ba894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba898: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x1ba898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1ba89c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1ba89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1ba8a0: 0xa2640088  sb          $a0, 0x88($s3)
    ctx->pc = 0x1ba8a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ba8a4: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x1ba8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
    // 0x1ba8a8: 0xa2600080  sb          $zero, 0x80($s3)
    ctx->pc = 0x1ba8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 128), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ba8ac: 0xae60001c  sw          $zero, 0x1C($s3)
    ctx->pc = 0x1ba8acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
    // 0x1ba8b0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BA8B0u;
    {
        const bool branch_taken_0x1ba8b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA8B0u;
        // 0x1ba8b4: 0xa2600018  sb          $zero, 0x18($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba8b0) {
            ctx->pc = 0x1BA8D4u;
            goto label_1ba8d4;
        }
    }
    ctx->pc = 0x1BA8B8u;
label_1ba8b8:
    // 0x1ba8b8: 0x92650088  lbu         $a1, 0x88($s3)
    ctx->pc = 0x1ba8b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 136)));
label_1ba8bc:
    // 0x1ba8bc: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1ba8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1ba8c0: 0x64040004  daddiu      $a0, $zero, 0x4
    ctx->pc = 0x1ba8c0u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1ba8c4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1ba8c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1ba8c8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1ba8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1ba8cc: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1BA8CCu;
    {
        const bool branch_taken_0x1ba8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA8CCu;
        // 0x1ba8d0: 0xa2630088  sb          $v1, 0x88($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 136), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba8cc) {
            ctx->pc = 0x1BA818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba818;
        }
    }
    ctx->pc = 0x1BA8D4u;
label_1ba8d4:
    // 0x1ba8d4: 0xc0c99ac  jal         func_3266B0
    ctx->pc = 0x1BA8D4u;
    SET_GPR_U32(ctx, 31, 0x1BA8DCu);
    ctx->pc = 0x3266B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3266B0u, 0x1BA8D4u, 0x1BA8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA8DCu;
label_1ba8dc:
    // 0x1ba8dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ba8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ba8e0: 0x906315ba  lbu         $v1, 0x15BA($v1)
    ctx->pc = 0x1ba8e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x1ba8e4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA8E4u;
    {
        const bool branch_taken_0x1ba8e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba8e4) {
            ctx->pc = 0x1BA900u;
            goto label_1ba900;
        }
    }
    ctx->pc = 0x1BA8ECu;
    // 0x1ba8ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ba8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ba8f0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1ba8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ba8f4: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x1ba8f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x1ba8f8: 0x1464ffef  bne         $v1, $a0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1BA8F8u;
    {
        const bool branch_taken_0x1ba8f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ba8f8) {
            ctx->pc = 0x1BA8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba8b8;
        }
    }
    ctx->pc = 0x1BA900u;
label_1ba900:
    // 0x1ba900: 0xc097098  jal         func_25C260
    ctx->pc = 0x1BA900u;
    SET_GPR_U32(ctx, 31, 0x1BA908u);
    ctx->pc = 0x25C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C260u, 0x1BA900u, 0x1BA908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA908u;
label_1ba908:
    // 0x1ba908: 0xc0c99fc  jal         func_3267F0
    ctx->pc = 0x1BA908u;
    SET_GPR_U32(ctx, 31, 0x1BA910u);
    ctx->pc = 0x3267F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3267F0u, 0x1BA908u, 0x1BA910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA910u;
label_1ba910:
    // 0x1ba910: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1BA910u;
    {
        const bool branch_taken_0x1ba910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA910u;
        // 0x1ba914: 0x92650088  lbu         $a1, 0x88($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba910) {
            ctx->pc = 0x1BA8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba8bc;
        }
    }
    ctx->pc = 0x1BA918u;
label_1ba918:
    // 0x1ba918: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ba918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba91c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ba91cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba920: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ba920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba924: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ba924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba928: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba92c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA92Cu;
        // 0x1ba930: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA934u;
    // 0x1ba934: 0x0  nop
    ctx->pc = 0x1ba934u;
    // NOP
    // 0x1ba938: 0x0  nop
    ctx->pc = 0x1ba938u;
    // NOP
    // 0x1ba93c: 0x0  nop
    ctx->pc = 0x1ba93cu;
    // NOP
    ctx->pc = 0x1ba940u;
}
