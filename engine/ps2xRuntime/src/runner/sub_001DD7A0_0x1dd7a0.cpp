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

// Function: sub_001DD7A0
// Address: 0x1dd7a0 - 0x1dd8c0
void sub_001DD7A0_0x1dd7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD7A0_0x1dd7a0");
#endif

    switch (ctx->pc) {
        case 0x1dd7d4u: goto label_1dd7d4;
        case 0x1dd7e8u: goto label_1dd7e8;
        case 0x1dd7f8u: goto label_1dd7f8;
        case 0x1dd808u: goto label_1dd808;
        case 0x1dd810u: goto label_1dd810;
        case 0x1dd820u: goto label_1dd820;
        case 0x1dd828u: goto label_1dd828;
        case 0x1dd83cu: goto label_1dd83c;
        case 0x1dd844u: goto label_1dd844;
        case 0x1dd854u: goto label_1dd854;
        case 0x1dd870u: goto label_1dd870;
        case 0x1dd878u: goto label_1dd878;
        case 0x1dd884u: goto label_1dd884;
        case 0x1dd88cu: goto label_1dd88c;
        case 0x1dd898u: goto label_1dd898;
        default: break;
    }

    ctx->pc = 0x1dd7a0u;

    // 0x1dd7a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dd7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dd7a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1dd7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1dd7a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dd7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dd7ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dd7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dd7b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd7b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd7b8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1dd7b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd7bc: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1DD7BCu;
    {
        const bool branch_taken_0x1dd7bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD7BCu;
        // 0x1dd7c0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd7bc) {
            ctx->pc = 0x1DD898u;
            goto label_1dd898;
        }
    }
    ctx->pc = 0x1DD7C4u;
    // 0x1dd7c4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dd7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dd7c8: 0x8c64abc0  lw          $a0, -0x5440($v1)
    ctx->pc = 0x1dd7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ABC0u));
    // 0x1dd7cc: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DD7CCu;
    {
        const bool branch_taken_0x1dd7cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd7cc) {
            ctx->pc = 0x1DD808u;
            goto label_1dd808;
        }
    }
    ctx->pc = 0x1DD7D4u;
label_1dd7d4:
    // 0x1dd7d4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1dd7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1dd7d8: 0x14710003  bne         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD7D8u;
    {
        const bool branch_taken_0x1dd7d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x1dd7d8) {
            ctx->pc = 0x1DD7E8u;
            goto label_1dd7e8;
        }
    }
    ctx->pc = 0x1DD7E0u;
    // 0x1dd7e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD7E0u;
    {
        const bool branch_taken_0x1dd7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd7e0) {
            ctx->pc = 0x1DD7F8u;
            goto label_1dd7f8;
        }
    }
    ctx->pc = 0x1DD7E8u;
label_1dd7e8:
    // 0x1dd7e8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1dd7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1dd7ec: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DD7ECu;
    {
        const bool branch_taken_0x1dd7ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd7ec) {
            ctx->pc = 0x1DD7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd7d4;
        }
    }
    ctx->pc = 0x1DD7F4u;
    // 0x1dd7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dd7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd7f8:
    // 0x1dd7f8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD7F8u;
    {
        const bool branch_taken_0x1dd7f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd7f8) {
            ctx->pc = 0x1DD810u;
            goto label_1dd810;
        }
    }
    ctx->pc = 0x1DD800u;
    // 0x1dd800: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1DD800u;
    {
        const bool branch_taken_0x1dd800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD800u;
        // 0x1dd804: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd800) {
            ctx->pc = 0x1DD89Cu;
            goto label_1dd89c;
        }
    }
    ctx->pc = 0x1DD808u;
label_1dd808:
    // 0x1dd808: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DD808u;
    {
        const bool branch_taken_0x1dd808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD808u;
        // 0x1dd80c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd808) {
            ctx->pc = 0x1DD7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd7f8;
        }
    }
    ctx->pc = 0x1DD810u;
label_1dd810:
    // 0x1dd810: 0x10a0001c  beqz        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DD810u;
    {
        const bool branch_taken_0x1dd810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd810) {
            ctx->pc = 0x1DD884u;
            goto label_1dd884;
        }
    }
    ctx->pc = 0x1DD818u;
    // 0x1dd818: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1dd818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1dd81c: 0x8cb20004  lw          $s2, 0x4($a1)
    ctx->pc = 0x1dd81cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1dd820:
    // 0x1dd820: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1DD820u;
    SET_GPR_U32(ctx, 31, 0x1DD828u);
    ctx->pc = 0x1DD824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD820u;
    // 0x1dd824: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1DD820u, 0x1DD828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD828u;
label_1dd828:
    // 0x1dd828: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x1dd828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dd82c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1dd82cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd830: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x1dd830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1dd834: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1DD834u;
    SET_GPR_U32(ctx, 31, 0x1DD83Cu);
    ctx->pc = 0x1DD838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD834u;
    // 0x1dd838: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1DD834u, 0x1DD83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD83Cu;
label_1dd83c:
    // 0x1dd83c: 0xc07788c  jal         func_1DE230
    ctx->pc = 0x1DD83Cu;
    SET_GPR_U32(ctx, 31, 0x1DD844u);
    ctx->pc = 0x1DD840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD83Cu;
    // 0x1dd840: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE230u, 0x1DD83Cu, 0x1DD844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD844u;
label_1dd844:
    // 0x1dd844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1dd844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd848: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1dd848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd84c: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1DD84Cu;
    SET_GPR_U32(ctx, 31, 0x1DD854u);
    ctx->pc = 0x1DD850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD84Cu;
    // 0x1dd850: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1DD84Cu, 0x1DD854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD854u;
label_1dd854:
    // 0x1dd854: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1dd854u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x1dd858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dd858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd85c: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DD85Cu;
    {
        const bool branch_taken_0x1dd85c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD85Cu;
        // 0x1dd860: 0xac53000c  sw          $s3, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd85c) {
            ctx->pc = 0x1DD898u;
            goto label_1dd898;
        }
    }
    ctx->pc = 0x1DD864u;
    // 0x1dd864: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1dd864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd868: 0xc077800  jal         func_1DE000
    ctx->pc = 0x1DD868u;
    SET_GPR_U32(ctx, 31, 0x1DD870u);
    ctx->pc = 0x1DD86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD868u;
    // 0x1dd86c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE000u, 0x1DD868u, 0x1DD870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD870u;
label_1dd870:
    // 0x1dd870: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DD870u;
    SET_GPR_U32(ctx, 31, 0x1DD878u);
    ctx->pc = 0x1DD874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD870u;
    // 0x1dd874: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DD870u, 0x1DD878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD878u;
label_1dd878:
    // 0x1dd878: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1dd878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1dd87c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD87Cu;
    {
        const bool branch_taken_0x1dd87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd87c) {
            ctx->pc = 0x1DD898u;
            goto label_1dd898;
        }
    }
    ctx->pc = 0x1DD884u;
label_1dd884:
    // 0x1dd884: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DD884u;
    SET_GPR_U32(ctx, 31, 0x1DD88Cu);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DD884u, 0x1DD88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD88Cu;
label_1dd88c:
    // 0x1dd88c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dd88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd890: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1DD890u;
    {
        const bool branch_taken_0x1dd890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD890u;
        // 0x1dd894: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd890) {
            ctx->pc = 0x1DD820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd820;
        }
    }
    ctx->pc = 0x1DD898u;
label_1dd898:
    // 0x1dd898: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1dd898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1dd89c:
    // 0x1dd89c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dd89cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd8a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dd8a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd8a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd8a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD8ACu;
        // 0x1dd8b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD8B4u;
    // 0x1dd8b4: 0x0  nop
    ctx->pc = 0x1dd8b4u;
    // NOP
    // 0x1dd8b8: 0x0  nop
    ctx->pc = 0x1dd8b8u;
    // NOP
    // 0x1dd8bc: 0x0  nop
    ctx->pc = 0x1dd8bcu;
    // NOP
    ctx->pc = 0x1dd8c0u;
}
