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

// Function: sub_00309750
// Address: 0x309750 - 0x309870
void sub_00309750_0x309750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309750_0x309750");
#endif

    switch (ctx->pc) {
        case 0x309778u: goto label_309778;
        case 0x3097ccu: goto label_3097cc;
        case 0x3097d8u: goto label_3097d8;
        case 0x3097f0u: goto label_3097f0;
        case 0x3097fcu: goto label_3097fc;
        case 0x309804u: goto label_309804;
        case 0x309820u: goto label_309820;
        case 0x30984cu: goto label_30984c;
        case 0x309858u: goto label_309858;
        default: break;
    }

    ctx->pc = 0x309750u;

    // 0x309750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x309750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x309754: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x309754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x309758: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x309758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30975c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x309760: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x309760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309764: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x309764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309768: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x309768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30976c: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x30976cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x309770: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x309770u;
    SET_GPR_U32(ctx, 31, 0x309778u);
    ctx->pc = 0x309774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309770u;
    // 0x309774: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x309770u, 0x309778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309778u;
label_309778:
    // 0x309778: 0x93a5004e  lbu         $a1, 0x4E($sp)
    ctx->pc = 0x309778u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30977c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x30977cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x309780: 0x93a2004f  lbu         $v0, 0x4F($sp)
    ctx->pc = 0x309780u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x309784: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x309784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x309788: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x309788u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30978c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x30978cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x309790: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x309790u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x309794: 0x22280  sll         $a0, $v0, 10
    ctx->pc = 0x309794u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x309798: 0x2244821  addu        $t1, $s1, $a0
    ctx->pc = 0x309798u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x30979c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x30979cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x3097a0: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x3097a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3097a4: 0x824023  subu        $t0, $a0, $v0
    ctx->pc = 0x3097a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3097a8: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x3097a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x3097ac: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x3097acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x3097b0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x3097b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x3097b4: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x3097b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x3097b8: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x3097b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x3097bc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x3097bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3097c0: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x3097c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x3097c4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x3097c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x3097c8: 0x94850046  lhu         $a1, 0x46($a0)
    ctx->pc = 0x3097c8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
label_3097cc:
    // 0x3097cc: 0x954400c4  lhu         $a0, 0xC4($t2)
    ctx->pc = 0x3097ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 196)));
    // 0x3097d0: 0x1085000c  beq         $a0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3097D0u;
    {
        const bool branch_taken_0x3097d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x3097d0) {
            ctx->pc = 0x309804u;
            goto label_309804;
        }
    }
    ctx->pc = 0x3097D8u;
label_3097d8:
    // 0x3097d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3097d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3097dc: 0x28640020  slti        $a0, $v1, 0x20
    ctx->pc = 0x3097dcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x3097e0: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x3097e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x3097e4: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3097E4u;
    {
        const bool branch_taken_0x3097e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3097e4) {
            ctx->pc = 0x3097CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3097cc;
        }
    }
    ctx->pc = 0x3097ECu;
    // 0x3097ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3097ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3097f0:
    // 0x3097f0: 0x5480000b  bnel        $a0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3097F0u;
    {
        const bool branch_taken_0x3097f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3097f0) {
            ctx->pc = 0x3097F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3097F0u;
            // 0x3097f4: 0x8f8483b0  lw          $a0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309820u;
            goto label_309820;
        }
    }
    ctx->pc = 0x3097F8u;
    // 0x3097f8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x3097f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_3097fc:
    // 0x3097fc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3097FCu;
    {
        const bool branch_taken_0x3097fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3097FCu;
        // 0x309800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3097fc) {
            ctx->pc = 0x309858u;
            goto label_309858;
        }
    }
    ctx->pc = 0x309804u;
label_309804:
    // 0x309804: 0x10a0fff4  beqz        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x309804u;
    {
        const bool branch_taken_0x309804 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x309804) {
            ctx->pc = 0x3097D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3097d8;
        }
    }
    ctx->pc = 0x30980Cu;
    // 0x30980c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x30980cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x309810: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x309810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309814: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x309814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x309818: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x309818u;
    {
        const bool branch_taken_0x309818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309818u;
        // 0x30981c: 0x247000c4  addiu       $s0, $v1, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309818) {
            ctx->pc = 0x3097F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3097f0;
        }
    }
    ctx->pc = 0x309820u;
label_309820:
    // 0x309820: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x309820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x309824: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x309824u;
    {
        const bool branch_taken_0x309824 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x309828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309824u;
        // 0x309828: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x309824) {
            ctx->pc = 0x309838u;
            goto label_309838;
        }
    }
    ctx->pc = 0x30982Cu;
    // 0x30982c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30982Cu;
    {
        const bool branch_taken_0x30982c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30982c) {
            ctx->pc = 0x309838u;
            goto label_309838;
        }
    }
    ctx->pc = 0x309834u;
    // 0x309834: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x309834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_309838:
    // 0x309838: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x309838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x30983c: 0x9044002c  lbu         $a0, 0x2C($v0)
    ctx->pc = 0x30983cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x309840: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x309840u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x309844: 0xc086f24  jal         func_21BC90
    ctx->pc = 0x309844u;
    SET_GPR_U32(ctx, 31, 0x30984Cu);
    ctx->pc = 0x309848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309844u;
    // 0x309848: 0x92260028  lbu         $a2, 0x28($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BC90u, 0x309844u, 0x30984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30984Cu;
label_30984c:
    // 0x30984c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x30984cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x309850: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x309850u;
    {
        const bool branch_taken_0x309850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309850u;
        // 0x309854: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309850) {
            ctx->pc = 0x3097FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3097fc;
        }
    }
    ctx->pc = 0x309858u;
label_309858:
    // 0x309858: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x309858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30985c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30985cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x309860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x309860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x309864: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x309864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x309868: 0x3e00008  jr          $ra
    ctx->pc = 0x309868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309868u;
        // 0x30986c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309870u;
}
