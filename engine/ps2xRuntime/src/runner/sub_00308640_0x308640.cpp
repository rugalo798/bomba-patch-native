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

// Function: sub_00308640
// Address: 0x308640 - 0x3088c0
void sub_00308640_0x308640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00308640_0x308640");
#endif

    switch (ctx->pc) {
        case 0x30868cu: goto label_30868c;
        case 0x308690u: goto label_308690;
        case 0x308698u: goto label_308698;
        case 0x3086a0u: goto label_3086a0;
        case 0x3086e0u: goto label_3086e0;
        case 0x3086f0u: goto label_3086f0;
        case 0x3086f8u: goto label_3086f8;
        case 0x30873cu: goto label_30873c;
        case 0x308758u: goto label_308758;
        case 0x308760u: goto label_308760;
        case 0x308780u: goto label_308780;
        case 0x3087a8u: goto label_3087a8;
        case 0x3087b0u: goto label_3087b0;
        case 0x3087e0u: goto label_3087e0;
        case 0x3087e8u: goto label_3087e8;
        case 0x3087f4u: goto label_3087f4;
        case 0x308844u: goto label_308844;
        case 0x3088a0u: goto label_3088a0;
        default: break;
    }

    ctx->pc = 0x308640u;

    // 0x308640: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x308640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x308644: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x308644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x308648: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x308648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30864c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30864cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x308650: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x308650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x308654: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x308654u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308658: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x308658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30865c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x30865cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x308660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x308664: 0x10c3000c  beq         $a2, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x308664u;
    {
        const bool branch_taken_0x308664 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x308668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308664u;
        // 0x308668: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308664) {
            ctx->pc = 0x308698u;
            goto label_308698;
        }
    }
    ctx->pc = 0x30866Cu;
    // 0x30866c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x30866cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x308670: 0x10c30009  beq         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x308670u;
    {
        const bool branch_taken_0x308670 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x308670) {
            ctx->pc = 0x308698u;
            goto label_308698;
        }
    }
    ctx->pc = 0x308678u;
    // 0x308678: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x308678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30867c: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x30867Cu;
    {
        const bool branch_taken_0x30867c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x30867c) {
            ctx->pc = 0x308698u;
            goto label_308698;
        }
    }
    ctx->pc = 0x308684u;
    // 0x308684: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x308684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308688: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x308688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30868c:
    // 0x30868c: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x30868cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
label_308690:
    // 0x308690: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x308690u;
    {
        const bool branch_taken_0x308690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308690u;
        // 0x308694: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308690) {
            ctx->pc = 0x3088A0u;
            goto label_3088a0;
        }
    }
    ctx->pc = 0x308698u;
label_308698:
    // 0x308698: 0xc0889ec  jal         func_2227B0
    ctx->pc = 0x308698u;
    SET_GPR_U32(ctx, 31, 0x3086A0u);
    ctx->pc = 0x2227B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2227B0u, 0x308698u, 0x3086A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3086A0u;
label_3086a0:
    // 0x3086a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3086a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3086a4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x3086a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3086a8: 0x5420000b  bnel        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3086A8u;
    {
        const bool branch_taken_0x3086a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3086a8) {
            ctx->pc = 0x3086ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3086A8u;
            // 0x3086ac: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3086D8u;
            goto label_3086d8;
        }
    }
    ctx->pc = 0x3086B0u;
    // 0x3086b0: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x3086b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3086b4: 0x54200008  bnel        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3086B4u;
    {
        const bool branch_taken_0x3086b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3086b4) {
            ctx->pc = 0x3086B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3086B4u;
            // 0x3086b8: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3086D8u;
            goto label_3086d8;
        }
    }
    ctx->pc = 0x3086BCu;
    // 0x3086bc: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x3086bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x3086c0: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3086C0u;
    {
        const bool branch_taken_0x3086c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3086c0) {
            ctx->pc = 0x3086C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3086C0u;
            // 0x3086c4: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3086D8u;
            goto label_3086d8;
        }
    }
    ctx->pc = 0x3086C8u;
    // 0x3086c8: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x3086c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x3086cc: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3086CCu;
    {
        const bool branch_taken_0x3086cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3086cc) {
            ctx->pc = 0x3086D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3086CCu;
            // 0x3086d0: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3086D8u;
            goto label_3086d8;
        }
    }
    ctx->pc = 0x3086D4u;
    // 0x3086d4: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x3086d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3086d8:
    // 0x3086d8: 0xc088a24  jal         func_222890
    ctx->pc = 0x3086D8u;
    SET_GPR_U32(ctx, 31, 0x3086E0u);
    ctx->pc = 0x3086DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3086D8u;
    // 0x3086dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222890u, 0x3086D8u, 0x3086E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3086E0u;
label_3086e0:
    // 0x3086e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3086E0u;
    {
        const bool branch_taken_0x3086e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3086e0) {
            ctx->pc = 0x3086F0u;
            goto label_3086f0;
        }
    }
    ctx->pc = 0x3086E8u;
    // 0x3086e8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x3086E8u;
    {
        const bool branch_taken_0x3086e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3086ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3086E8u;
        // 0x3086ec: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3086e8) {
            ctx->pc = 0x30868Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30868c;
        }
    }
    ctx->pc = 0x3086F0u;
label_3086f0:
    // 0x3086f0: 0xc0889b4  jal         func_2226D0
    ctx->pc = 0x3086F0u;
    SET_GPR_U32(ctx, 31, 0x3086F8u);
    ctx->pc = 0x2226D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2226D0u, 0x3086F0u, 0x3086F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3086F8u;
label_3086f8:
    // 0x3086f8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3086f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3086fc: 0x12460051  beq         $s2, $a2, . + 4 + (0x51 << 2)
    ctx->pc = 0x3086FCu;
    {
        const bool branch_taken_0x3086fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        ctx->pc = 0x308700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3086FCu;
        // 0x308700: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3086fc) {
            ctx->pc = 0x308844u;
            goto label_308844;
        }
    }
    ctx->pc = 0x308704u;
    // 0x308704: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x308704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x308708: 0x1245003a  beq         $s2, $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x308708u;
    {
        const bool branch_taken_0x308708 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        if (branch_taken_0x308708) {
            ctx->pc = 0x3087F4u;
            goto label_3087f4;
        }
    }
    ctx->pc = 0x308710u;
    // 0x308710: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x308710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x308714: 0x5243001a  beql        $s2, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x308714u;
    {
        const bool branch_taken_0x308714 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x308714) {
            ctx->pc = 0x308718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308714u;
            // 0x308718: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x308780u;
            goto label_308780;
        }
    }
    ctx->pc = 0x30871Cu;
    // 0x30871c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x30871cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x308720: 0x52430006  beql        $s2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x308720u;
    {
        const bool branch_taken_0x308720 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x308720) {
            ctx->pc = 0x308724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308720u;
            // 0x308724: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x30873Cu;
            goto label_30873c;
        }
    }
    ctx->pc = 0x308728u;
    // 0x308728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x308728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30872c: 0x5243ffd7  beql        $s2, $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x30872Cu;
    {
        const bool branch_taken_0x30872c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x30872c) {
            ctx->pc = 0x308730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30872Cu;
            // 0x308730: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30868Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30868c;
        }
    }
    ctx->pc = 0x308734u;
    // 0x308734: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x308734u;
    {
        const bool branch_taken_0x308734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308734u;
        // 0x308738: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308734) {
            ctx->pc = 0x308690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308690;
        }
    }
    ctx->pc = 0x30873Cu;
label_30873c:
    // 0x30873c: 0x5083000d  beql        $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x30873Cu;
    {
        const bool branch_taken_0x30873c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x30873c) {
            ctx->pc = 0x308740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30873Cu;
            // 0x308740: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308774u;
            goto label_308774;
        }
    }
    ctx->pc = 0x308744u;
    // 0x308744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x308744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308748: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x308748u;
    {
        const bool branch_taken_0x308748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x308748) {
            ctx->pc = 0x308758u;
            goto label_308758;
        }
    }
    ctx->pc = 0x308750u;
    // 0x308750: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x308750u;
    {
        const bool branch_taken_0x308750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308750u;
        // 0x308754: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308750) {
            ctx->pc = 0x308778u;
            goto label_308778;
        }
    }
    ctx->pc = 0x308758u;
label_308758:
    // 0x308758: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x308758u;
    SET_GPR_U32(ctx, 31, 0x308760u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x308758u, 0x308760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308760u;
label_308760:
    // 0x308760: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x308760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x308764: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x308764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x308768: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x308768u;
    {
        const bool branch_taken_0x308768 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x308768) {
            ctx->pc = 0x30876Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308768u;
            // 0x30876c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308774u;
            goto label_308774;
        }
    }
    ctx->pc = 0x308770u;
    // 0x308770: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x308770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_308774:
    // 0x308774: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x308774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_308778:
    // 0x308778: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x308778u;
    {
        const bool branch_taken_0x308778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x308778) {
            ctx->pc = 0x30868Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30868c;
        }
    }
    ctx->pc = 0x308780u;
label_308780:
    // 0x308780: 0x50830019  beql        $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x308780u;
    {
        const bool branch_taken_0x308780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x308780) {
            ctx->pc = 0x308784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308780u;
            // 0x308784: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3087E8u;
            goto label_3087e8;
        }
    }
    ctx->pc = 0x308788u;
    // 0x308788: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x308788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30878c: 0x50830016  beql        $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x30878Cu;
    {
        const bool branch_taken_0x30878c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x30878c) {
            ctx->pc = 0x308790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30878Cu;
            // 0x308790: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3087E8u;
            goto label_3087e8;
        }
    }
    ctx->pc = 0x308794u;
    // 0x308794: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x308794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308798: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x308798u;
    {
        const bool branch_taken_0x308798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x308798) {
            ctx->pc = 0x3087A8u;
            goto label_3087a8;
        }
    }
    ctx->pc = 0x3087A0u;
    // 0x3087a0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3087A0u;
    {
        const bool branch_taken_0x3087a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3087A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087A0u;
        // 0x3087a4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3087a0) {
            ctx->pc = 0x3087ECu;
            goto label_3087ec;
        }
    }
    ctx->pc = 0x3087A8u;
label_3087a8:
    // 0x3087a8: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x3087A8u;
    SET_GPR_U32(ctx, 31, 0x3087B0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x3087A8u, 0x3087B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3087B0u;
label_3087b0:
    // 0x3087b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x3087b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3087b4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x3087b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3087b8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3087B8u;
    {
        const bool branch_taken_0x3087b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3087b8) {
            ctx->pc = 0x3087E0u;
            goto label_3087e0;
        }
    }
    ctx->pc = 0x3087C0u;
    // 0x3087c0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x3087c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3087c4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3087C4u;
    {
        const bool branch_taken_0x3087c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3087c4) {
            ctx->pc = 0x3087E0u;
            goto label_3087e0;
        }
    }
    ctx->pc = 0x3087CCu;
    // 0x3087cc: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x3087ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x3087d0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3087D0u;
    {
        const bool branch_taken_0x3087d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3087d0) {
            ctx->pc = 0x3087E0u;
            goto label_3087e0;
        }
    }
    ctx->pc = 0x3087D8u;
    // 0x3087d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3087D8u;
    {
        const bool branch_taken_0x3087d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3087DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087D8u;
        // 0x3087dc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3087d8) {
            ctx->pc = 0x3087E8u;
            goto label_3087e8;
        }
    }
    ctx->pc = 0x3087E0u;
label_3087e0:
    // 0x3087e0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x3087E0u;
    {
        const bool branch_taken_0x3087e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3087E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3087E0u;
        // 0x3087e4: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3087e0) {
            ctx->pc = 0x3087E8u;
            goto label_3087e8;
        }
    }
    ctx->pc = 0x3087E8u;
label_3087e8:
    // 0x3087e8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3087e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3087ec:
    // 0x3087ec: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x3087ECu;
    {
        const bool branch_taken_0x3087ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3087ec) {
            ctx->pc = 0x30868Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30868c;
        }
    }
    ctx->pc = 0x3087F4u;
label_3087f4:
    // 0x3087f4: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x3087f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x3087f8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x3087f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3087fc: 0xc4649120  lwc1        $f4, -0x6EE0($v1)
    ctx->pc = 0x3087fcu;
    { uint32_t bits = FAST_READ32(0x399120u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x308800: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x308800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x308804: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x308804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x308808: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x308808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30880c: 0xc4639124  lwc1        $f3, -0x6EDC($v1)
    ctx->pc = 0x30880cu;
    { uint32_t bits = FAST_READ32(0x399124u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x308810: 0xe7a40080  swc1        $f4, 0x80($sp)
    ctx->pc = 0x308810u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x308814: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x308814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x308818: 0xc4629128  lwc1        $f2, -0x6ED8($v1)
    ctx->pc = 0x308818u;
    { uint32_t bits = FAST_READ32(0x399128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x30881c: 0xe7a30084  swc1        $f3, 0x84($sp)
    ctx->pc = 0x30881cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x308820: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x308820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x308824: 0xc461912c  lwc1        $f1, -0x6ED4($v1)
    ctx->pc = 0x308824u;
    { uint32_t bits = FAST_READ32(0x39912Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x308828: 0xe7a20088  swc1        $f2, 0x88($sp)
    ctx->pc = 0x308828u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x30882c: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30882cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x308830: 0xc4609130  lwc1        $f0, -0x6ED0($v1)
    ctx->pc = 0x308830u;
    { uint32_t bits = FAST_READ32(0x399130u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x308834: 0xe7a1008c  swc1        $f1, 0x8C($sp)
    ctx->pc = 0x308834u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x308838: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x308838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x30883c: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x30883Cu;
    {
        const bool branch_taken_0x30883c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30883Cu;
        // 0x308840: 0x8c910080  lw          $s1, 0x80($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30883c) {
            ctx->pc = 0x30868Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30868c;
        }
    }
    ctx->pc = 0x308844u;
label_308844:
    // 0x308844: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x308844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x308848: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x308848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x30884c: 0xc4609140  lwc1        $f0, -0x6EC0($v1)
    ctx->pc = 0x30884cu;
    { uint32_t bits = FAST_READ32(0x399140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x308850: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x308850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x308854: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x308854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x308858: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x308858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30885c: 0xc4649144  lwc1        $f4, -0x6EBC($v1)
    ctx->pc = 0x30885cu;
    { uint32_t bits = FAST_READ32(0x399144u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x308860: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x308860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x308864: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x308864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x308868: 0xc4639148  lwc1        $f3, -0x6EB8($v1)
    ctx->pc = 0x308868u;
    { uint32_t bits = FAST_READ32(0x399148u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x30886c: 0xe7a40064  swc1        $f4, 0x64($sp)
    ctx->pc = 0x30886cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x308870: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x308870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x308874: 0xc462914c  lwc1        $f2, -0x6EB4($v1)
    ctx->pc = 0x308874u;
    { uint32_t bits = FAST_READ32(0x39914Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x308878: 0xe7a30068  swc1        $f3, 0x68($sp)
    ctx->pc = 0x308878u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x30887c: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30887cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x308880: 0xc4619150  lwc1        $f1, -0x6EB0($v1)
    ctx->pc = 0x308880u;
    { uint32_t bits = FAST_READ32(0x399150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x308884: 0xe7a2006c  swc1        $f2, 0x6C($sp)
    ctx->pc = 0x308884u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x308888: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x308888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30888c: 0xc4609154  lwc1        $f0, -0x6EAC($v1)
    ctx->pc = 0x30888cu;
    { uint32_t bits = FAST_READ32(0x399154u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x308890: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x308890u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x308894: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x308894u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x308898: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x308898u;
    {
        const bool branch_taken_0x308898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308898u;
        // 0x30889c: 0x8c910060  lw          $s1, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308898) {
            ctx->pc = 0x30868Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30868c;
        }
    }
    ctx->pc = 0x3088A0u;
label_3088a0:
    // 0x3088a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3088a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3088a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3088a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3088a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3088a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3088ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3088acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3088b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3088b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3088b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3088b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3088b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3088B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3088BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3088B8u;
        // 0x3088bc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3088B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3088C0u;
}
