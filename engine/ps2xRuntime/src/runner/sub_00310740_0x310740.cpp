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

// Function: sub_00310740
// Address: 0x310740 - 0x310860
void sub_00310740_0x310740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310740_0x310740");
#endif

    switch (ctx->pc) {
        case 0x310740u: goto label_310740;
        case 0x310744u: goto label_310744;
        case 0x310748u: goto label_310748;
        case 0x31074cu: goto label_31074c;
        case 0x310750u: goto label_310750;
        case 0x310754u: goto label_310754;
        case 0x310758u: goto label_310758;
        case 0x31075cu: goto label_31075c;
        case 0x310760u: goto label_310760;
        case 0x310764u: goto label_310764;
        case 0x310768u: goto label_310768;
        case 0x31076cu: goto label_31076c;
        case 0x310770u: goto label_310770;
        case 0x310774u: goto label_310774;
        case 0x310778u: goto label_310778;
        case 0x31077cu: goto label_31077c;
        case 0x310780u: goto label_310780;
        case 0x310784u: goto label_310784;
        case 0x310788u: goto label_310788;
        case 0x31078cu: goto label_31078c;
        case 0x310790u: goto label_310790;
        case 0x310794u: goto label_310794;
        case 0x310798u: goto label_310798;
        case 0x31079cu: goto label_31079c;
        case 0x3107a0u: goto label_3107a0;
        case 0x3107a4u: goto label_3107a4;
        case 0x3107a8u: goto label_3107a8;
        case 0x3107acu: goto label_3107ac;
        case 0x3107b0u: goto label_3107b0;
        case 0x3107b4u: goto label_3107b4;
        case 0x3107b8u: goto label_3107b8;
        case 0x3107bcu: goto label_3107bc;
        case 0x3107c0u: goto label_3107c0;
        case 0x3107c4u: goto label_3107c4;
        case 0x3107c8u: goto label_3107c8;
        case 0x3107ccu: goto label_3107cc;
        case 0x3107d0u: goto label_3107d0;
        case 0x3107d4u: goto label_3107d4;
        case 0x3107d8u: goto label_3107d8;
        case 0x3107dcu: goto label_3107dc;
        case 0x3107e0u: goto label_3107e0;
        case 0x3107e4u: goto label_3107e4;
        case 0x3107e8u: goto label_3107e8;
        case 0x3107ecu: goto label_3107ec;
        case 0x3107f0u: goto label_3107f0;
        case 0x3107f4u: goto label_3107f4;
        case 0x3107f8u: goto label_3107f8;
        case 0x3107fcu: goto label_3107fc;
        case 0x310800u: goto label_310800;
        case 0x310804u: goto label_310804;
        case 0x310808u: goto label_310808;
        case 0x31080cu: goto label_31080c;
        case 0x310810u: goto label_310810;
        case 0x310814u: goto label_310814;
        case 0x310818u: goto label_310818;
        case 0x31081cu: goto label_31081c;
        case 0x310820u: goto label_310820;
        case 0x310824u: goto label_310824;
        case 0x310828u: goto label_310828;
        case 0x31082cu: goto label_31082c;
        case 0x310830u: goto label_310830;
        case 0x310834u: goto label_310834;
        case 0x310838u: goto label_310838;
        case 0x31083cu: goto label_31083c;
        case 0x310840u: goto label_310840;
        case 0x310844u: goto label_310844;
        case 0x310848u: goto label_310848;
        case 0x31084cu: goto label_31084c;
        case 0x310850u: goto label_310850;
        case 0x310854u: goto label_310854;
        case 0x310858u: goto label_310858;
        case 0x31085cu: goto label_31085c;
        default: break;
    }

    ctx->pc = 0x310740u;

label_310740:
    // 0x310740: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x310740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_310744:
    // 0x310744: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x310744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_310748:
    // 0x310748: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x310748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_31074c:
    // 0x31074c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31074cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_310750:
    // 0x310750: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x310750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_310754:
    // 0x310754: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_310758:
    // 0x310758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x310758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_31075c:
    // 0x31075c: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x31075cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_310760:
    // 0x310760: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x310760u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_310764:
    // 0x310764: 0x8c920008  lw          $s2, 0x8($a0)
    ctx->pc = 0x310764u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_310768:
    // 0x310768: 0xc0c7494  jal         func_31D250
label_31076c:
    if (ctx->pc == 0x31076Cu) {
        ctx->pc = 0x31076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310768u;
        // 0x31076c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310770u;
        goto label_310770;
    }
    ctx->pc = 0x310768u;
    SET_GPR_U32(ctx, 31, 0x310770u);
    ctx->pc = 0x31076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310768u;
    // 0x31076c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x310768u, 0x310770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310770u;
label_310770:
    // 0x310770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x310770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310774:
    // 0x310774: 0xc0bcbc8  jal         func_2F2F20
label_310778:
    if (ctx->pc == 0x310778u) {
        ctx->pc = 0x310778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310774u;
        // 0x310778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31077Cu;
        goto label_31077c;
    }
    ctx->pc = 0x310774u;
    SET_GPR_U32(ctx, 31, 0x31077Cu);
    ctx->pc = 0x310778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310774u;
    // 0x310778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x310774u, 0x31077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31077Cu;
label_31077c:
    // 0x31077c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x31077cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_310780:
    // 0x310780: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x310780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_310784:
    // 0x310784: 0xc0bc9a8  jal         func_2F26A0
label_310788:
    if (ctx->pc == 0x310788u) {
        ctx->pc = 0x310788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310784u;
        // 0x310788: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31078Cu;
        goto label_31078c;
    }
    ctx->pc = 0x310784u;
    SET_GPR_U32(ctx, 31, 0x31078Cu);
    ctx->pc = 0x310788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310784u;
    // 0x310788: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x310784u, 0x31078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31078Cu;
label_31078c:
    // 0x31078c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x31078cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_310790:
    // 0x310790: 0xc0bc990  jal         func_2F2640
label_310794:
    if (ctx->pc == 0x310794u) {
        ctx->pc = 0x310794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310790u;
        // 0x310794: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310798u;
        goto label_310798;
    }
    ctx->pc = 0x310790u;
    SET_GPR_U32(ctx, 31, 0x310798u);
    ctx->pc = 0x310794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310790u;
    // 0x310794: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x310790u, 0x310798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310798u;
label_310798:
    // 0x310798: 0xc7ad0064  lwc1        $f13, 0x64($sp)
    ctx->pc = 0x310798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_31079c:
    // 0x31079c: 0xc0c90a4  jal         func_324290
label_3107a0:
    if (ctx->pc == 0x3107A0u) {
        ctx->pc = 0x3107A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31079Cu;
        // 0x3107a0: 0xc7ac0068  lwc1        $f12, 0x68($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3107A4u;
        goto label_3107a4;
    }
    ctx->pc = 0x31079Cu;
    SET_GPR_U32(ctx, 31, 0x3107A4u);
    ctx->pc = 0x3107A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31079Cu;
    // 0x3107a0: 0xc7ac0068  lwc1        $f12, 0x68($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x31079Cu, 0x3107A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3107A4u;
label_3107a4:
    // 0x3107a4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3107a8:
    if (ctx->pc == 0x3107A8u) {
        ctx->pc = 0x3107A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107A4u;
        // 0x3107a8: 0xae600068  sw          $zero, 0x68($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3107ACu;
        goto label_3107ac;
    }
    ctx->pc = 0x3107A4u;
    {
        const bool branch_taken_0x3107a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3107a4) {
            ctx->pc = 0x3107A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3107A4u;
            // 0x3107a8: 0xae600068  sw          $zero, 0x68($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 104), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3107B4u;
            goto label_3107b4;
        }
    }
    ctx->pc = 0x3107ACu;
label_3107ac:
    // 0x3107ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3107acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3107b0:
    // 0x3107b0: 0xae620068  sw          $v0, 0x68($s3)
    ctx->pc = 0x3107b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 104), GPR_U32(ctx, 2));
label_3107b4:
    // 0x3107b4: 0x8e620070  lw          $v0, 0x70($s3)
    ctx->pc = 0x3107b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
label_3107b8:
    // 0x3107b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3107bc:
    if (ctx->pc == 0x3107BCu) {
        ctx->pc = 0x3107C0u;
        goto label_3107c0;
    }
    ctx->pc = 0x3107B8u;
    {
        const bool branch_taken_0x3107b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3107b8) {
            ctx->pc = 0x3107CCu;
            goto label_3107cc;
        }
    }
    ctx->pc = 0x3107C0u;
label_3107c0:
    // 0x3107c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3107c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3107c4:
    // 0x3107c4: 0x40f809  jalr        $v0
label_3107c8:
    if (ctx->pc == 0x3107C8u) {
        ctx->pc = 0x3107C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107C4u;
        // 0x3107c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3107CCu;
        goto label_3107cc;
    }
    ctx->pc = 0x3107C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3107CCu);
        ctx->pc = 0x3107C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107C4u;
        // 0x3107c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3107C4u, 0x3107CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3107CCu;
label_3107cc:
    // 0x3107cc: 0x8e620074  lw          $v0, 0x74($s3)
    ctx->pc = 0x3107ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 116)));
label_3107d0:
    // 0x3107d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3107d4:
    if (ctx->pc == 0x3107D4u) {
        ctx->pc = 0x3107D8u;
        goto label_3107d8;
    }
    ctx->pc = 0x3107D0u;
    {
        const bool branch_taken_0x3107d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3107d0) {
            ctx->pc = 0x3107E4u;
            goto label_3107e4;
        }
    }
    ctx->pc = 0x3107D8u;
label_3107d8:
    // 0x3107d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3107d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3107dc:
    // 0x3107dc: 0x40f809  jalr        $v0
label_3107e0:
    if (ctx->pc == 0x3107E0u) {
        ctx->pc = 0x3107E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107DCu;
        // 0x3107e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3107E4u;
        goto label_3107e4;
    }
    ctx->pc = 0x3107DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3107E4u);
        ctx->pc = 0x3107E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107DCu;
        // 0x3107e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3107DCu, 0x3107E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3107E4u;
label_3107e4:
    // 0x3107e4: 0x92260060  lbu         $a2, 0x60($s1)
    ctx->pc = 0x3107e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 96)));
label_3107e8:
    // 0x3107e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3107e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3107ec:
    // 0x3107ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3107ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3107f0:
    // 0x3107f0: 0xc0c7454  jal         func_31D150
label_3107f4:
    if (ctx->pc == 0x3107F4u) {
        ctx->pc = 0x3107F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3107F0u;
        // 0x3107f4: 0x27a7006c  addiu       $a3, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3107F8u;
        goto label_3107f8;
    }
    ctx->pc = 0x3107F0u;
    SET_GPR_U32(ctx, 31, 0x3107F8u);
    ctx->pc = 0x3107F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3107F0u;
    // 0x3107f4: 0x27a7006c  addiu       $a3, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D150u, 0x3107F0u, 0x3107F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3107F8u;
label_3107f8:
    // 0x3107f8: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x3107f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
label_3107fc:
    // 0x3107fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3107fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_310800:
    // 0x310800: 0xc0c9160  jal         func_324580
label_310804:
    if (ctx->pc == 0x310804u) {
        ctx->pc = 0x310808u;
        goto label_310808;
    }
    ctx->pc = 0x310800u;
    SET_GPR_U32(ctx, 31, 0x310808u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310800u, 0x310808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310808u;
label_310808:
    // 0x310808: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x310808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_31080c:
    // 0x31080c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x31080cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_310810:
    // 0x310810: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x310810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_310814:
    // 0x310814: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_310818:
    if (ctx->pc == 0x310818u) {
        ctx->pc = 0x310818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310814u;
        // 0x310818: 0xae600074  sw          $zero, 0x74($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31081Cu;
        goto label_31081c;
    }
    ctx->pc = 0x310814u;
    {
        const bool branch_taken_0x310814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310814) {
            ctx->pc = 0x310818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310814u;
            // 0x310818: 0xae600074  sw          $zero, 0x74($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 116), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310824u;
            goto label_310824;
        }
    }
    ctx->pc = 0x31081Cu;
label_31081c:
    // 0x31081c: 0x10000006  b           . + 4 + (0x6 << 2)
label_310820:
    if (ctx->pc == 0x310820u) {
        ctx->pc = 0x310820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31081Cu;
        // 0x310820: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310824u;
        goto label_310824;
    }
    ctx->pc = 0x31081Cu;
    {
        const bool branch_taken_0x31081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31081Cu;
        // 0x310820: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31081c) {
            ctx->pc = 0x310838u;
            goto label_310838;
        }
    }
    ctx->pc = 0x310824u;
label_310824:
    // 0x310824: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_310828:
    // 0x310828: 0xae600070  sw          $zero, 0x70($s3)
    ctx->pc = 0x310828u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 0));
label_31082c:
    // 0x31082c: 0xae600064  sw          $zero, 0x64($s3)
    ctx->pc = 0x31082cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 100), GPR_U32(ctx, 0));
label_310830:
    // 0x310830: 0xae60006c  sw          $zero, 0x6C($s3)
    ctx->pc = 0x310830u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 108), GPR_U32(ctx, 0));
label_310834:
    // 0x310834: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x310834u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_310838:
    // 0x310838: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x310838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_31083c:
    // 0x31083c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31083cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_310840:
    // 0x310840: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x310840u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_310844:
    // 0x310844: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_310848:
    // 0x310848: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31084c:
    // 0x31084c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31084cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_310850:
    // 0x310850: 0x3e00008  jr          $ra
label_310854:
    if (ctx->pc == 0x310854u) {
        ctx->pc = 0x310854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310850u;
        // 0x310854: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310858u;
        goto label_310858;
    }
    ctx->pc = 0x310850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310850u;
        // 0x310854: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310858u;
label_310858:
    // 0x310858: 0x0  nop
    ctx->pc = 0x310858u;
    // NOP
label_31085c:
    // 0x31085c: 0x0  nop
    ctx->pc = 0x31085cu;
    // NOP
    ctx->pc = 0x310860u;
}
