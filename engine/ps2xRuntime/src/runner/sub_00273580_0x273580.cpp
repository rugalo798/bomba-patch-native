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

// Function: sub_00273580
// Address: 0x273580 - 0x273990
void sub_00273580_0x273580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00273580_0x273580");
#endif

    switch (ctx->pc) {
        case 0x2735bcu: goto label_2735bc;
        case 0x2735ccu: goto label_2735cc;
        case 0x2735dcu: goto label_2735dc;
        case 0x2735fcu: goto label_2735fc;
        case 0x273614u: goto label_273614;
        case 0x273624u: goto label_273624;
        case 0x273630u: goto label_273630;
        case 0x27363cu: goto label_27363c;
        case 0x2736a4u: goto label_2736a4;
        case 0x2736acu: goto label_2736ac;
        case 0x2736fcu: goto label_2736fc;
        case 0x2737e8u: goto label_2737e8;
        case 0x2737f0u: goto label_2737f0;
        case 0x273858u: goto label_273858;
        case 0x273870u: goto label_273870;
        case 0x273878u: goto label_273878;
        case 0x273880u: goto label_273880;
        case 0x2738d4u: goto label_2738d4;
        case 0x2738f0u: goto label_2738f0;
        case 0x2738fcu: goto label_2738fc;
        case 0x27393cu: goto label_27393c;
        case 0x273944u: goto label_273944;
        case 0x27396cu: goto label_27396c;
        default: break;
    }

    ctx->pc = 0x273580u;

    // 0x273580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x273580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x273584: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x273584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x273588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x273588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27358c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x273590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x273590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x273594: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x273594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x273598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27359c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27359cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2735a0: 0x9490010c  lhu         $s0, 0x10C($a0)
    ctx->pc = 0x2735a0u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x2735a4: 0x94450058  lhu         $a1, 0x58($v0)
    ctx->pc = 0x2735a4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2735a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2735a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2735ac: 0x24a27fff  addiu       $v0, $a1, 0x7FFF
    ctx->pc = 0x2735acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x2735b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2735b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2735b4: 0xc261cd8  jal         func_987360
    ctx->pc = 0x2735B4u;
    SET_GPR_U32(ctx, 31, 0x2735BCu);
    ctx->pc = 0x2735B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2735B4u;
    // 0x2735b8: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x2735B4u, 0x2735BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2735BCu;
label_2735bc:
    // 0x2735bc: 0x9644010c  lhu         $a0, 0x10C($s2)
    ctx->pc = 0x2735bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x2735c0: 0x96450028  lhu         $a1, 0x28($s2)
    ctx->pc = 0x2735c0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x2735c4: 0xc261cd8  jal         func_987360
    ctx->pc = 0x2735C4u;
    SET_GPR_U32(ctx, 31, 0x2735CCu);
    ctx->pc = 0x2735C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2735C4u;
    // 0x2735c8: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x2735C4u, 0x2735CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2735CCu;
label_2735cc:
    // 0x2735cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2735ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2735d0: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x2735d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x2735d4: 0x542000a8  bnel        $at, $zero, . + 4 + (0xA8 << 2)
    ctx->pc = 0x2735D4u;
    {
        const bool branch_taken_0x2735d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2735d4) {
            ctx->pc = 0x2735D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2735D4u;
            // 0x2735d8: 0x96440026  lhu         $a0, 0x26($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273878u;
            goto label_273878;
        }
    }
    ctx->pc = 0x2735DCu;
label_2735dc:
    // 0x2735dc: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2735dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2735e0: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x2735e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x2735e4: 0x28411000  slti        $at, $v0, 0x1000
    ctx->pc = 0x2735e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x2735e8: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2735E8u;
    {
        const bool branch_taken_0x2735e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2735e8) {
            ctx->pc = 0x273624u;
            goto label_273624;
        }
    }
    ctx->pc = 0x2735F0u;
    // 0x2735f0: 0x96440026  lhu         $a0, 0x26($s2)
    ctx->pc = 0x2735f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x2735f4: 0xc261cd8  jal         func_987360
    ctx->pc = 0x2735F4u;
    SET_GPR_U32(ctx, 31, 0x2735FCu);
    ctx->pc = 0x2735F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2735F4u;
    // 0x2735f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x2735F4u, 0x2735FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2735FCu;
label_2735fc:
    // 0x2735fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2735fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273600: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x273600u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x273604: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x273604u;
    {
        const bool branch_taken_0x273604 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273604) {
            ctx->pc = 0x273624u;
            goto label_273624;
        }
    }
    ctx->pc = 0x27360Cu;
    // 0x27360c: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x27360Cu;
    SET_GPR_U32(ctx, 31, 0x273614u);
    ctx->pc = 0x273610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27360Cu;
    // 0x273610: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x27360Cu, 0x273614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273614u;
label_273614:
    // 0x273614: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x273614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x273618: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x273618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27361c: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x27361Cu;
    {
        const bool branch_taken_0x27361c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27361Cu;
        // 0x273620: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27361c) {
            ctx->pc = 0x27396Cu;
            goto label_27396c;
        }
    }
    ctx->pc = 0x273624u;
label_273624:
    // 0x273624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x273624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273628: 0xc261cc8  jal         func_987320
    ctx->pc = 0x273628u;
    SET_GPR_U32(ctx, 31, 0x273630u);
    ctx->pc = 0x27362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273628u;
    // 0x27362c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x273628u, 0x273630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273630u;
label_273630:
    // 0x273630: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x273630u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273634: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x273634u;
    SET_GPR_U32(ctx, 31, 0x27363Cu);
    ctx->pc = 0x273638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273634u;
    // 0x273638: 0x24041800  addiu       $a0, $zero, 0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x273634u, 0x27363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27363Cu;
label_27363c:
    // 0x27363c: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x27363cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x273640: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273644: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x273644u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x273648: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x273648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x27364c: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x27364cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x273650: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x273650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x273654: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x273654u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x273658: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x273658u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27365c: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x27365cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273660: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x273660u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x273664: 0x0  nop
    ctx->pc = 0x273664u;
    // NOP
    // 0x273668: 0x1810  mfhi        $v1
    ctx->pc = 0x273668u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27366c: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x27366cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x273670: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273674: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x273674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x273678: 0x28613801  slti        $at, $v1, 0x3801
    ctx->pc = 0x273678u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14337) ? 1 : 0);
    // 0x27367c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27367Cu;
    {
        const bool branch_taken_0x27367c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27367c) {
            ctx->pc = 0x273688u;
            goto label_273688;
        }
    }
    ctx->pc = 0x273684u;
    // 0x273684: 0x64033800  daddiu      $v1, $zero, 0x3800
    ctx->pc = 0x273684u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)14336);
label_273688:
    // 0x273688: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x273688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x27368c: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x27368cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x273690: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x273690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x273694: 0x102000ab  beqz        $at, . + 4 + (0xAB << 2)
    ctx->pc = 0x273694u;
    {
        const bool branch_taken_0x273694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273694) {
            ctx->pc = 0x273944u;
            goto label_273944;
        }
    }
    ctx->pc = 0x27369Cu;
    // 0x27369c: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x27369Cu;
    {
        const bool branch_taken_0x27369c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2736A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27369Cu;
        // 0x2736a0: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27369c) {
            ctx->pc = 0x273944u;
            goto label_273944;
        }
    }
    ctx->pc = 0x2736A4u;
label_2736a4:
    // 0x2736a4: 0xc271630  jal         func_9C58C0
    ctx->pc = 0x2736A4u;
    SET_GPR_U32(ctx, 31, 0x2736ACu);
    ctx->pc = 0x2736A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2736A4u;
    // 0x2736a8: 0x2405ff00  addiu       $a1, $zero, -0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9C58C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9C58C0u, 0x2736A4u, 0x2736ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2736ACu;
label_2736ac:
    // 0x2736ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2736acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2736b0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2736b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2736b4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2736b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2736b8: 0xc44007fc  lwc1        $f0, 0x7FC($v0)
    ctx->pc = 0x2736b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2736bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2736bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2736c0: 0x45000049  bc1f        . + 4 + (0x49 << 2)
    ctx->pc = 0x2736C0u;
    {
        const bool branch_taken_0x2736c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2736c0) {
            ctx->pc = 0x2737E8u;
            goto label_2737e8;
        }
    }
    ctx->pc = 0x2736C8u;
    // 0x2736c8: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x2736c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2736cc: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2736ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2736d0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2736d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2736d4: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2736d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2736d8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2736d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2736dc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2736dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2736e0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2736e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2736e4: 0x0  nop
    ctx->pc = 0x2736e4u;
    // NOP
    // 0x2736e8: 0x1010  mfhi        $v0
    ctx->pc = 0x2736e8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2736ec: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2736ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2736f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2736f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2736f4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2736F4u;
    {
        const bool branch_taken_0x2736f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2736F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2736F4u;
        // 0x2736f8: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2736f4) {
            ctx->pc = 0x2737E8u;
            goto label_2737e8;
        }
    }
    ctx->pc = 0x2736FCu;
label_2736fc:
    // 0x2736fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2736fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x273700: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x273700u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x273704: 0x9063184c  lbu         $v1, 0x184C($v1)
    ctx->pc = 0x273704u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x273708: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x273708u;
    {
        const bool branch_taken_0x273708 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x273708) {
            ctx->pc = 0x2737E8u;
            goto label_2737e8;
        }
    }
    ctx->pc = 0x273710u;
    // 0x273710: 0x92480012  lbu         $t0, 0x12($s2)
    ctx->pc = 0x273710u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x273714: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x273714u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x273718: 0x3c03b30f  lui         $v1, 0xB30F
    ctx->pc = 0x273718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45839 << 16));
    // 0x27371c: 0x92460011  lbu         $a2, 0x11($s2)
    ctx->pc = 0x27371cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x273720: 0x24e72380  addiu       $a3, $a3, 0x2380
    ctx->pc = 0x273720u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x273724: 0x34636353  ori         $v1, $v1, 0x6353
    ctx->pc = 0x273724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25427);
    // 0x273728: 0x82100  sll         $a0, $t0, 4
    ctx->pc = 0x273728u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x27372c: 0x884023  subu        $t0, $a0, $t0
    ctx->pc = 0x27372cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x273730: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x273730u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x273734: 0x863023  subu        $a2, $a0, $a2
    ctx->pc = 0x273734u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x273738: 0x820c0  sll         $a0, $t0, 3
    ctx->pc = 0x273738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x27373c: 0x884023  subu        $t0, $a0, $t0
    ctx->pc = 0x27373cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x273740: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x273740u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x273744: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x273744u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x273748: 0x83200  sll         $a2, $t0, 8
    ctx->pc = 0x273748u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x27374c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x27374cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x273750: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x273750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x273754: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x273754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x273758: 0x9084008c  lbu         $a0, 0x8C($a0)
    ctx->pc = 0x273758u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x27375c: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x27375cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x273760: 0x426be  dsrl32      $a0, $a0, 26
    ctx->pc = 0x273760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 26));
    // 0x273764: 0x24860094  addiu       $a2, $a0, 0x94
    ctx->pc = 0x273764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
    // 0x273768: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x273768u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27376c: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x27376cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x273770: 0x43140  sll         $a2, $a0, 5
    ctx->pc = 0x273770u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x273774: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x273774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273778: 0x627c2  srl         $a0, $a2, 31
    ctx->pc = 0x273778u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27377c: 0x0  nop
    ctx->pc = 0x27377cu;
    // NOP
    // 0x273780: 0x1810  mfhi        $v1
    ctx->pc = 0x273780u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x273784: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x273784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x273788: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x273788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x27378c: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x27378cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x273790: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273794: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x273794u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x273798: 0x0  nop
    ctx->pc = 0x273798u;
    // NOP
    // 0x27379c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27379cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2737a0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2737a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2737a4: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x2737A4u;
    {
        const bool branch_taken_0x2737a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2737a4) {
            ctx->pc = 0x2737E8u;
            goto label_2737e8;
        }
    }
    ctx->pc = 0x2737ACu;
    // 0x2737ac: 0x8e430114  lw          $v1, 0x114($s2)
    ctx->pc = 0x2737acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 276)));
    // 0x2737b0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x2737b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x2737b4: 0x34214400  ori         $at, $at, 0x4400
    ctx->pc = 0x2737b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)17408);
    // 0x2737b8: 0x61082b  sltu        $at, $v1, $at
    ctx->pc = 0x2737b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x2737bc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2737BCu;
    {
        const bool branch_taken_0x2737bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2737bc) {
            ctx->pc = 0x2737E8u;
            goto label_2737e8;
        }
    }
    ctx->pc = 0x2737C4u;
    // 0x2737c4: 0x90a5002d  lbu         $a1, 0x2D($a1)
    ctx->pc = 0x2737c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 45)));
    // 0x2737c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2737c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2737cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2737ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2737d0: 0x94420058  lhu         $v0, 0x58($v0)
    ctx->pc = 0x2737d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2737d4: 0x65200b  movn        $a0, $v1, $a1
    ctx->pc = 0x2737d4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2737d8: 0x41b00  sll         $v1, $a0, 12
    ctx->pc = 0x2737d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 12));
    // 0x2737dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2737dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2737e0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x2737E0u;
    {
        const bool branch_taken_0x2737e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2737E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2737E0u;
        // 0x2737e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2737e0) {
            ctx->pc = 0x27396Cu;
            goto label_27396c;
        }
    }
    ctx->pc = 0x2737E8u;
label_2737e8:
    // 0x2737e8: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2737E8u;
    SET_GPR_U32(ctx, 31, 0x2737F0u);
    ctx->pc = 0x2737ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2737E8u;
    // 0x2737ec: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2737E8u, 0x2737F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2737F0u;
label_2737f0:
    // 0x2737f0: 0x2443000e  addiu       $v1, $v0, 0xE
    ctx->pc = 0x2737f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x2737f4: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x2737f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2737f8: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2737f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2737fc: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2737fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x273800: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x273800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x273804: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x273804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273808: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x273808u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27380c: 0x0  nop
    ctx->pc = 0x27380cu;
    // NOP
    // 0x273810: 0x2810  mfhi        $a1
    ctx->pc = 0x273810u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x273814: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x273814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x273818: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x273818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x27381c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x27381cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x273820: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x273820u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x273824: 0x34018001  ori         $at, $zero, 0x8001
    ctx->pc = 0x273824u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x273828: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x273828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27382c: 0x51883  sra         $v1, $a1, 2
    ctx->pc = 0x27382cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 2));
    // 0x273830: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273834: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x273834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x273838: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x273838u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x27383c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x27383Cu;
    {
        const bool branch_taken_0x27383c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x273840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27383Cu;
        // 0x273840: 0x3066ffff  andi        $a2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27383c) {
            ctx->pc = 0x273858u;
            goto label_273858;
        }
    }
    ctx->pc = 0x273844u;
    // 0x273844: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273848: 0x94420058  lhu         $v0, 0x58($v0)
    ctx->pc = 0x273848u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x27384c: 0x24421000  addiu       $v0, $v0, 0x1000
    ctx->pc = 0x27384cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4096));
    // 0x273850: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x273850u;
    {
        const bool branch_taken_0x273850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273850u;
        // 0x273854: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x273850) {
            ctx->pc = 0x273868u;
            goto label_273868;
        }
    }
    ctx->pc = 0x273858u;
label_273858:
    // 0x273858: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27385c: 0x94420058  lhu         $v0, 0x58($v0)
    ctx->pc = 0x27385cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x273860: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x273860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
    // 0x273864: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x273864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_273868:
    // 0x273868: 0xc261d60  jal         func_987580
    ctx->pc = 0x273868u;
    SET_GPR_U32(ctx, 31, 0x273870u);
    ctx->pc = 0x27386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273868u;
    // 0x27386c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987580u, 0x273868u, 0x273870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273870u;
label_273870:
    // 0x273870: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x273870u;
    {
        const bool branch_taken_0x273870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273870u;
        // 0x273874: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x273870) {
            ctx->pc = 0x27396Cu;
            goto label_27396c;
        }
    }
    ctx->pc = 0x273878u;
label_273878:
    // 0x273878: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273878u;
    SET_GPR_U32(ctx, 31, 0x273880u);
    ctx->pc = 0x27387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273878u;
    // 0x27387c: 0x96450028  lhu         $a1, 0x28($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273878u, 0x273880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273880u;
label_273880:
    // 0x273880: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273884: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x273884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x273888: 0x1020ff54  beqz        $at, . + 4 + (-0xAC << 2)
    ctx->pc = 0x273888u;
    {
        const bool branch_taken_0x273888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273888) {
            ctx->pc = 0x2735DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2735dc;
        }
    }
    ctx->pc = 0x273890u;
    // 0x273890: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x273890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x273894: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x273894u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x273898: 0x1420ff50  bnez        $at, . + 4 + (-0xB0 << 2)
    ctx->pc = 0x273898u;
    {
        const bool branch_taken_0x273898 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x273898) {
            ctx->pc = 0x2735DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2735dc;
        }
    }
    ctx->pc = 0x2738A0u;
    // 0x2738a0: 0x28410061  slti        $at, $v0, 0x61
    ctx->pc = 0x2738a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x2738a4: 0x1020ff4d  beqz        $at, . + 4 + (-0xB3 << 2)
    ctx->pc = 0x2738A4u;
    {
        const bool branch_taken_0x2738a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2738a4) {
            ctx->pc = 0x2735DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2735dc;
        }
    }
    ctx->pc = 0x2738ACu;
    // 0x2738ac: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2738acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2738b0: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x2738b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x2738b4: 0x28413000  slti        $at, $v0, 0x3000
    ctx->pc = 0x2738b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x2738b8: 0x1020ff48  beqz        $at, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x2738B8u;
    {
        const bool branch_taken_0x2738b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2738b8) {
            ctx->pc = 0x2735DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2735dc;
        }
    }
    ctx->pc = 0x2738C0u;
    // 0x2738c0: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x2738c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x2738c4: 0x1420ff45  bnez        $at, . + 4 + (-0xBB << 2)
    ctx->pc = 0x2738C4u;
    {
        const bool branch_taken_0x2738c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2738c4) {
            ctx->pc = 0x2735DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2735dc;
        }
    }
    ctx->pc = 0x2738CCu;
    // 0x2738cc: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x2738CCu;
    SET_GPR_U32(ctx, 31, 0x2738D4u);
    ctx->pc = 0x2738D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2738CCu;
    // 0x2738d0: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x2738CCu, 0x2738D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2738D4u;
label_2738d4:
    // 0x2738d4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2738d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2738d8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2738d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2738dc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2738dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2738e0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2738e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2738e4: 0x94650058  lhu         $a1, 0x58($v1)
    ctx->pc = 0x2738e4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x2738e8: 0xc261cd8  jal         func_987360
    ctx->pc = 0x2738E8u;
    SET_GPR_U32(ctx, 31, 0x2738F0u);
    ctx->pc = 0x2738ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2738E8u;
    // 0x2738ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x2738E8u, 0x2738F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2738F0u;
label_2738f0:
    // 0x2738f0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2738f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2738f4: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2738F4u;
    SET_GPR_U32(ctx, 31, 0x2738FCu);
    ctx->pc = 0x2738F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2738F4u;
    // 0x2738f8: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2738F4u, 0x2738FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2738FCu;
label_2738fc:
    // 0x2738fc: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x2738fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x273900: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x273900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x273904: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x273904u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x273908: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x273908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x27390c: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x27390cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x273910: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x273910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273914: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x273914u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x273918: 0x0  nop
    ctx->pc = 0x273918u;
    // NOP
    // 0x27391c: 0x1810  mfhi        $v1
    ctx->pc = 0x27391cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x273920: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273924: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x273924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273928: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x273928u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x27392c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27392cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273930: 0x94440058  lhu         $a0, 0x58($v0)
    ctx->pc = 0x273930u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x273934: 0xc261d60  jal         func_987580
    ctx->pc = 0x273934u;
    SET_GPR_U32(ctx, 31, 0x27393Cu);
    ctx->pc = 0x273938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273934u;
    // 0x273938: 0x3066ffff  andi        $a2, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987580u, 0x273934u, 0x27393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27393Cu;
label_27393c:
    // 0x27393c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x27393Cu;
    {
        const bool branch_taken_0x27393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27393Cu;
        // 0x273940: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27393c) {
            ctx->pc = 0x27396Cu;
            goto label_27396c;
        }
    }
    ctx->pc = 0x273944u;
label_273944:
    // 0x273944: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x273944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x273948: 0x240302ea  addiu       $v1, $zero, 0x2EA
    ctx->pc = 0x273948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 746));
    // 0x27394c: 0x94a40030  lhu         $a0, 0x30($a1)
    ctx->pc = 0x27394cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x273950: 0x1083ff6a  beq         $a0, $v1, . + 4 + (-0x96 << 2)
    ctx->pc = 0x273950u;
    {
        const bool branch_taken_0x273950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x273950) {
            ctx->pc = 0x2736FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2736fc;
        }
    }
    ctx->pc = 0x273958u;
    // 0x273958: 0x24020135  addiu       $v0, $zero, 0x135
    ctx->pc = 0x273958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 309));
    // 0x27395c: 0x5082ff51  beql        $a0, $v0, . + 4 + (-0xAF << 2)
    ctx->pc = 0x27395Cu;
    {
        const bool branch_taken_0x27395c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x27395c) {
            ctx->pc = 0x273960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27395Cu;
            // 0x273960: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2736A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2736a4;
        }
    }
    ctx->pc = 0x273964u;
    // 0x273964: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x273964u;
    {
        const bool branch_taken_0x273964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x273964) {
            ctx->pc = 0x2737E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2737e8;
        }
    }
    ctx->pc = 0x27396Cu;
label_27396c:
    // 0x27396c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x27396cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x273970: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x273970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x273974: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x273974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x273978: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x273978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27397c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27397cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273980: 0x3e00008  jr          $ra
    ctx->pc = 0x273980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273980u;
        // 0x273984: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273988u;
    // 0x273988: 0x0  nop
    ctx->pc = 0x273988u;
    // NOP
    // 0x27398c: 0x0  nop
    ctx->pc = 0x27398cu;
    // NOP
    ctx->pc = 0x273990u;
}
