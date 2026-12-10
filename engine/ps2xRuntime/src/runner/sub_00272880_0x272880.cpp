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

// Function: sub_00272880
// Address: 0x272880 - 0x2729a0
void sub_00272880_0x272880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272880_0x272880");
#endif

    switch (ctx->pc) {
        case 0x2728ccu: goto label_2728cc;
        case 0x2728e8u: goto label_2728e8;
        case 0x272938u: goto label_272938;
        case 0x27295cu: goto label_27295c;
        case 0x272964u: goto label_272964;
        case 0x27297cu: goto label_27297c;
        case 0x272984u: goto label_272984;
        default: break;
    }

    ctx->pc = 0x272880u;

    // 0x272880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x272880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x272884: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x272884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x272888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x272888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27288c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27288cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x272890: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x272890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272894: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x272894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272898: 0x94830084  lhu         $v1, 0x84($a0)
    ctx->pc = 0x272898u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x27289c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27289Cu;
    {
        const bool branch_taken_0x27289c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27289c) {
            ctx->pc = 0x2728CCu;
            goto label_2728cc;
        }
    }
    ctx->pc = 0x2728A4u;
    // 0x2728a4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2728a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2728a8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2728A8u;
    {
        const bool branch_taken_0x2728a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2728a8) {
            ctx->pc = 0x2728CCu;
            goto label_2728cc;
        }
    }
    ctx->pc = 0x2728B0u;
    // 0x2728b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2728b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2728b4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2728b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2728b8: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x2728b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x2728bc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2728BCu;
    {
        const bool branch_taken_0x2728bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2728bc) {
            ctx->pc = 0x2728CCu;
            goto label_2728cc;
        }
    }
    ctx->pc = 0x2728C4u;
    // 0x2728c4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2728C4u;
    {
        const bool branch_taken_0x2728c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2728C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2728C4u;
        // 0x2728c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2728c4) {
            ctx->pc = 0x27298Cu;
            goto label_27298c;
        }
    }
    ctx->pc = 0x2728CCu;
label_2728cc:
    // 0x2728cc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2728ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2728d0: 0x28411700  slti        $at, $v0, 0x1700
    ctx->pc = 0x2728d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5888) ? 1 : 0);
    // 0x2728d4: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x2728D4u;
    {
        const bool branch_taken_0x2728d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2728d4) {
            ctx->pc = 0x272974u;
            goto label_272974;
        }
    }
    ctx->pc = 0x2728DCu;
    // 0x2728dc: 0x28411101  slti        $at, $v0, 0x1101
    ctx->pc = 0x2728dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4353) ? 1 : 0);
    // 0x2728e0: 0x5020001e  beql        $at, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2728E0u;
    {
        const bool branch_taken_0x2728e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2728e0) {
            ctx->pc = 0x2728E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2728E0u;
            // 0x2728e4: 0x94850058  lhu         $a1, 0x58($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27295Cu;
            goto label_27295c;
        }
    }
    ctx->pc = 0x2728E8u;
label_2728e8:
    // 0x2728e8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2728e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2728ec: 0x24020314  addiu       $v0, $zero, 0x314
    ctx->pc = 0x2728ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 788));
    // 0x2728f0: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x2728f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2728f4: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2728F4u;
    {
        const bool branch_taken_0x2728f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2728f4) {
            ctx->pc = 0x2728F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2728F4u;
            // 0x2728f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27293Cu;
            goto label_27293c;
        }
    }
    ctx->pc = 0x2728FCu;
    // 0x2728fc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2728fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x272900: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x272900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x272904: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x272904u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x272908: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x272908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x27290c: 0x31e7e  dsrl32      $v1, $v1, 25
    ctx->pc = 0x27290cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 25));
    // 0x272910: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x272910u;
    {
        const bool branch_taken_0x272910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272910) {
            ctx->pc = 0x272938u;
            goto label_272938;
        }
    }
    ctx->pc = 0x272918u;
    // 0x272918: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x272918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x27291c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27291Cu;
    {
        const bool branch_taken_0x27291c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27291c) {
            ctx->pc = 0x272938u;
            goto label_272938;
        }
    }
    ctx->pc = 0x272924u;
    // 0x272924: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x272924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x272928: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x272928u;
    {
        const bool branch_taken_0x272928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x272928) {
            ctx->pc = 0x272938u;
            goto label_272938;
        }
    }
    ctx->pc = 0x272930u;
    // 0x272930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x272930u;
    {
        const bool branch_taken_0x272930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272930u;
        // 0x272934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272930) {
            ctx->pc = 0x27293Cu;
            goto label_27293c;
        }
    }
    ctx->pc = 0x272938u;
label_272938:
    // 0x272938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x272938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27293c:
    // 0x27293c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x27293Cu;
    {
        const bool branch_taken_0x27293c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27293c) {
            ctx->pc = 0x272940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27293Cu;
            // 0x272940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27298Cu;
            goto label_27298c;
        }
    }
    ctx->pc = 0x272944u;
    // 0x272944: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x272944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x272948: 0x28410900  slti        $at, $v0, 0x900
    ctx->pc = 0x272948u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2304) ? 1 : 0);
    // 0x27294c: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x27294Cu;
    {
        const bool branch_taken_0x27294c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27294c) {
            ctx->pc = 0x272950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27294Cu;
            // 0x272950: 0x96040026  lhu         $a0, 0x26($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27297Cu;
            goto label_27297c;
        }
    }
    ctx->pc = 0x272954u;
    // 0x272954: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x272954u;
    {
        const bool branch_taken_0x272954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272954u;
        // 0x272958: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272954) {
            ctx->pc = 0x27298Cu;
            goto label_27298c;
        }
    }
    ctx->pc = 0x27295Cu;
label_27295c:
    // 0x27295c: 0xc261cd8  jal         func_987360
    ctx->pc = 0x27295Cu;
    SET_GPR_U32(ctx, 31, 0x272964u);
    ctx->pc = 0x272960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27295Cu;
    // 0x272960: 0x96040026  lhu         $a0, 0x26($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x27295Cu, 0x272964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272964u;
label_272964:
    // 0x272964: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x272964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x272968: 0x28410041  slti        $at, $v0, 0x41
    ctx->pc = 0x272968u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x27296c: 0x1020ffde  beqz        $at, . + 4 + (-0x22 << 2)
    ctx->pc = 0x27296Cu;
    {
        const bool branch_taken_0x27296c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27296c) {
            ctx->pc = 0x2728E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2728e8;
        }
    }
    ctx->pc = 0x272974u;
label_272974:
    // 0x272974: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x272974u;
    {
        const bool branch_taken_0x272974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272974u;
        // 0x272978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272974) {
            ctx->pc = 0x27298Cu;
            goto label_27298c;
        }
    }
    ctx->pc = 0x27297Cu;
label_27297c:
    // 0x27297c: 0xc261cd8  jal         func_987360
    ctx->pc = 0x27297Cu;
    SET_GPR_U32(ctx, 31, 0x272984u);
    ctx->pc = 0x272980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27297Cu;
    // 0x272980: 0x96050028  lhu         $a1, 0x28($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x27297Cu, 0x272984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272984u;
label_272984:
    // 0x272984: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x272984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x272988: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x272988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
label_27298c:
    // 0x27298c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27298cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x272990: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x272990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272994: 0x3e00008  jr          $ra
    ctx->pc = 0x272994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272994u;
        // 0x272998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27299Cu;
    // 0x27299c: 0x0  nop
    ctx->pc = 0x27299cu;
    // NOP
    ctx->pc = 0x2729a0u;
}
