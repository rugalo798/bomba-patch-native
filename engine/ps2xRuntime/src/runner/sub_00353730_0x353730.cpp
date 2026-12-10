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

// Function: sub_00353730
// Address: 0x353730 - 0x353910
void sub_00353730_0x353730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353730_0x353730");
#endif

    switch (ctx->pc) {
        case 0x353730u: goto label_353730;
        case 0x353734u: goto label_353734;
        case 0x353738u: goto label_353738;
        case 0x35373cu: goto label_35373c;
        case 0x353740u: goto label_353740;
        case 0x353744u: goto label_353744;
        case 0x353748u: goto label_353748;
        case 0x35374cu: goto label_35374c;
        case 0x353750u: goto label_353750;
        case 0x353754u: goto label_353754;
        case 0x353758u: goto label_353758;
        case 0x35375cu: goto label_35375c;
        case 0x353760u: goto label_353760;
        case 0x353764u: goto label_353764;
        case 0x353768u: goto label_353768;
        case 0x35376cu: goto label_35376c;
        case 0x353770u: goto label_353770;
        case 0x353774u: goto label_353774;
        case 0x353778u: goto label_353778;
        case 0x35377cu: goto label_35377c;
        case 0x353780u: goto label_353780;
        case 0x353784u: goto label_353784;
        case 0x353788u: goto label_353788;
        case 0x35378cu: goto label_35378c;
        case 0x353790u: goto label_353790;
        case 0x353794u: goto label_353794;
        case 0x353798u: goto label_353798;
        case 0x35379cu: goto label_35379c;
        case 0x3537a0u: goto label_3537a0;
        case 0x3537a4u: goto label_3537a4;
        case 0x3537a8u: goto label_3537a8;
        case 0x3537acu: goto label_3537ac;
        case 0x3537b0u: goto label_3537b0;
        case 0x3537b4u: goto label_3537b4;
        case 0x3537b8u: goto label_3537b8;
        case 0x3537bcu: goto label_3537bc;
        case 0x3537c0u: goto label_3537c0;
        case 0x3537c4u: goto label_3537c4;
        case 0x3537c8u: goto label_3537c8;
        case 0x3537ccu: goto label_3537cc;
        case 0x3537d0u: goto label_3537d0;
        case 0x3537d4u: goto label_3537d4;
        case 0x3537d8u: goto label_3537d8;
        case 0x3537dcu: goto label_3537dc;
        case 0x3537e0u: goto label_3537e0;
        case 0x3537e4u: goto label_3537e4;
        case 0x3537e8u: goto label_3537e8;
        case 0x3537ecu: goto label_3537ec;
        case 0x3537f0u: goto label_3537f0;
        case 0x3537f4u: goto label_3537f4;
        case 0x3537f8u: goto label_3537f8;
        case 0x3537fcu: goto label_3537fc;
        case 0x353800u: goto label_353800;
        case 0x353804u: goto label_353804;
        case 0x353808u: goto label_353808;
        case 0x35380cu: goto label_35380c;
        case 0x353810u: goto label_353810;
        case 0x353814u: goto label_353814;
        case 0x353818u: goto label_353818;
        case 0x35381cu: goto label_35381c;
        case 0x353820u: goto label_353820;
        case 0x353824u: goto label_353824;
        case 0x353828u: goto label_353828;
        case 0x35382cu: goto label_35382c;
        case 0x353830u: goto label_353830;
        case 0x353834u: goto label_353834;
        case 0x353838u: goto label_353838;
        case 0x35383cu: goto label_35383c;
        case 0x353840u: goto label_353840;
        case 0x353844u: goto label_353844;
        case 0x353848u: goto label_353848;
        case 0x35384cu: goto label_35384c;
        case 0x353850u: goto label_353850;
        case 0x353854u: goto label_353854;
        case 0x353858u: goto label_353858;
        case 0x35385cu: goto label_35385c;
        case 0x353860u: goto label_353860;
        case 0x353864u: goto label_353864;
        case 0x353868u: goto label_353868;
        case 0x35386cu: goto label_35386c;
        case 0x353870u: goto label_353870;
        case 0x353874u: goto label_353874;
        case 0x353878u: goto label_353878;
        case 0x35387cu: goto label_35387c;
        case 0x353880u: goto label_353880;
        case 0x353884u: goto label_353884;
        case 0x353888u: goto label_353888;
        case 0x35388cu: goto label_35388c;
        case 0x353890u: goto label_353890;
        case 0x353894u: goto label_353894;
        case 0x353898u: goto label_353898;
        case 0x35389cu: goto label_35389c;
        case 0x3538a0u: goto label_3538a0;
        case 0x3538a4u: goto label_3538a4;
        case 0x3538a8u: goto label_3538a8;
        case 0x3538acu: goto label_3538ac;
        case 0x3538b0u: goto label_3538b0;
        case 0x3538b4u: goto label_3538b4;
        case 0x3538b8u: goto label_3538b8;
        case 0x3538bcu: goto label_3538bc;
        case 0x3538c0u: goto label_3538c0;
        case 0x3538c4u: goto label_3538c4;
        case 0x3538c8u: goto label_3538c8;
        case 0x3538ccu: goto label_3538cc;
        case 0x3538d0u: goto label_3538d0;
        case 0x3538d4u: goto label_3538d4;
        case 0x3538d8u: goto label_3538d8;
        case 0x3538dcu: goto label_3538dc;
        case 0x3538e0u: goto label_3538e0;
        case 0x3538e4u: goto label_3538e4;
        case 0x3538e8u: goto label_3538e8;
        case 0x3538ecu: goto label_3538ec;
        case 0x3538f0u: goto label_3538f0;
        case 0x3538f4u: goto label_3538f4;
        case 0x3538f8u: goto label_3538f8;
        case 0x3538fcu: goto label_3538fc;
        case 0x353900u: goto label_353900;
        case 0x353904u: goto label_353904;
        case 0x353908u: goto label_353908;
        case 0x35390cu: goto label_35390c;
        default: break;
    }

    ctx->pc = 0x353730u;

label_353730:
    // 0x353730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x353730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_353734:
    // 0x353734: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x353734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_353738:
    // 0x353738: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x353738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_35373c:
    // 0x35373c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x35373cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_353740:
    // 0x353740: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x353740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_353744:
    // 0x353744: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x353744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353748:
    // 0x353748: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35374c:
    // 0x35374c: 0x3c12003a  lui         $s2, 0x3A
    ctx->pc = 0x35374cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)58 << 16));
label_353750:
    // 0x353750: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x353750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_353754:
    // 0x353754: 0x26520330  addiu       $s2, $s2, 0x330
    ctx->pc = 0x353754u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
label_353758:
    // 0x353758: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x353758u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_35375c:
    // 0x35375c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x35375cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_353760:
    // 0x353760: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x353760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_353764:
    // 0x353764: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_353768:
    if (ctx->pc == 0x353768u) {
        ctx->pc = 0x353768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353764u;
        // 0x353768: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35376Cu;
        goto label_35376c;
    }
    ctx->pc = 0x353764u;
    {
        const bool branch_taken_0x353764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x353768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353764u;
        // 0x353768: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353764) {
            ctx->pc = 0x353790u;
            goto label_353790;
        }
    }
    ctx->pc = 0x35376Cu;
label_35376c:
    // 0x35376c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x35376cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_353770:
    // 0x353770: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_353774:
    if (ctx->pc == 0x353774u) {
        ctx->pc = 0x353774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353770u;
        // 0x353774: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353778u;
        goto label_353778;
    }
    ctx->pc = 0x353770u;
    {
        const bool branch_taken_0x353770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353770) {
            ctx->pc = 0x353774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353770u;
            // 0x353774: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3537C0u;
            goto label_3537c0;
        }
    }
    ctx->pc = 0x353778u;
label_353778:
    // 0x353778: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x353778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35377c:
    // 0x35377c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x35377cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_353780:
    // 0x353780: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x353780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_353784:
    // 0x353784: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_353788:
    if (ctx->pc == 0x353788u) {
        ctx->pc = 0x353788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353784u;
        // 0x353788: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35378Cu;
        goto label_35378c;
    }
    ctx->pc = 0x353784u;
    {
        const bool branch_taken_0x353784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353784u;
        // 0x353788: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353784) {
            ctx->pc = 0x35376Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35376c;
        }
    }
    ctx->pc = 0x35378Cu;
label_35378c:
    // 0x35378c: 0x0  nop
    ctx->pc = 0x35378cu;
    // NOP
label_353790:
    // 0x353790: 0xc08c4a8  jal         func_2312A0
label_353794:
    if (ctx->pc == 0x353794u) {
        ctx->pc = 0x353798u;
        goto label_353798;
    }
    ctx->pc = 0x353790u;
    SET_GPR_U32(ctx, 31, 0x353798u);
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x353790u, 0x353798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353798u;
label_353798:
    // 0x353798: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
label_35379c:
    if (ctx->pc == 0x35379Cu) {
        ctx->pc = 0x3537A0u;
        goto label_3537a0;
    }
    ctx->pc = 0x353798u;
    {
        const bool branch_taken_0x353798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353798) {
            ctx->pc = 0x353880u;
            goto label_353880;
        }
    }
    ctx->pc = 0x3537A0u;
label_3537a0:
    // 0x3537a0: 0xc08c3f4  jal         func_230FD0
label_3537a4:
    if (ctx->pc == 0x3537A4u) {
        ctx->pc = 0x3537A8u;
        goto label_3537a8;
    }
    ctx->pc = 0x3537A0u;
    SET_GPR_U32(ctx, 31, 0x3537A8u);
    ctx->pc = 0x230FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230FD0u, 0x3537A0u, 0x3537A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3537A8u;
label_3537a8:
    // 0x3537a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3537a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3537ac:
    // 0x3537ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3537acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3537b0:
    // 0x3537b0: 0x5062003a  beql        $v1, $v0, . + 4 + (0x3A << 2)
label_3537b4:
    if (ctx->pc == 0x3537B4u) {
        ctx->pc = 0x3537B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537B0u;
        // 0x3537b4: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3537B8u;
        goto label_3537b8;
    }
    ctx->pc = 0x3537B0u;
    {
        const bool branch_taken_0x3537b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3537b0) {
            ctx->pc = 0x3537B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3537B0u;
            // 0x3537b4: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35389Cu;
            goto label_35389c;
        }
    }
    ctx->pc = 0x3537B8u;
label_3537b8:
    // 0x3537b8: 0x1000004c  b           . + 4 + (0x4C << 2)
label_3537bc:
    if (ctx->pc == 0x3537BCu) {
        ctx->pc = 0x3537BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537B8u;
        // 0x3537bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3537C0u;
        goto label_3537c0;
    }
    ctx->pc = 0x3537B8u;
    {
        const bool branch_taken_0x3537b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3537BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537B8u;
        // 0x3537bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3537b8) {
            ctx->pc = 0x3538ECu;
            goto label_3538ec;
        }
    }
    ctx->pc = 0x3537C0u;
label_3537c0:
    // 0x3537c0: 0x40f809  jalr        $v0
label_3537c4:
    if (ctx->pc == 0x3537C4u) {
        ctx->pc = 0x3537C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537C0u;
        // 0x3537c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3537C8u;
        goto label_3537c8;
    }
    ctx->pc = 0x3537C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3537C8u);
        ctx->pc = 0x3537C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537C0u;
        // 0x3537c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3537C0u, 0x3537C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3537C8u;
label_3537c8:
    // 0x3537c8: 0x1840ffeb  blez        $v0, . + 4 + (-0x15 << 2)
label_3537cc:
    if (ctx->pc == 0x3537CCu) {
        ctx->pc = 0x3537D0u;
        goto label_3537d0;
    }
    ctx->pc = 0x3537C8u;
    {
        const bool branch_taken_0x3537c8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x3537c8) {
            ctx->pc = 0x353778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_353778;
        }
    }
    ctx->pc = 0x3537D0u;
label_3537d0:
    // 0x3537d0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3537d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3537d4:
    // 0x3537d4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3537d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_3537d8:
    // 0x3537d8: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3537d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3537dc:
    // 0x3537dc: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3537dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3537e0:
    // 0x3537e0: 0xc0c71c4  jal         func_31C710
label_3537e4:
    if (ctx->pc == 0x3537E4u) {
        ctx->pc = 0x3537E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537E0u;
        // 0x3537e4: 0x24e77b30  addiu       $a3, $a3, 0x7B30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3537E8u;
        goto label_3537e8;
    }
    ctx->pc = 0x3537E0u;
    SET_GPR_U32(ctx, 31, 0x3537E8u);
    ctx->pc = 0x3537E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3537E0u;
    // 0x3537e4: 0x24e77b30  addiu       $a3, $a3, 0x7B30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3537E0u, 0x3537E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3537E8u;
label_3537e8:
    // 0x3537e8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3537e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3537ec:
    // 0x3537ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3537ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3537f0:
    // 0x3537f0: 0xc0c71a8  jal         func_31C6A0
label_3537f4:
    if (ctx->pc == 0x3537F4u) {
        ctx->pc = 0x3537F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537F0u;
        // 0x3537f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3537F8u;
        goto label_3537f8;
    }
    ctx->pc = 0x3537F0u;
    SET_GPR_U32(ctx, 31, 0x3537F8u);
    ctx->pc = 0x3537F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3537F0u;
    // 0x3537f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3537F0u, 0x3537F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3537F8u;
label_3537f8:
    // 0x3537f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3537f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3537fc:
    // 0x3537fc: 0xc0c717c  jal         func_31C5F0
label_353800:
    if (ctx->pc == 0x353800u) {
        ctx->pc = 0x353800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3537FCu;
        // 0x353800: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353804u;
        goto label_353804;
    }
    ctx->pc = 0x3537FCu;
    SET_GPR_U32(ctx, 31, 0x353804u);
    ctx->pc = 0x353800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3537FCu;
    // 0x353800: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5F0u, 0x3537FCu, 0x353804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353804u;
label_353804:
    // 0x353804: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x353804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353808:
    // 0x353808: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x353808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_35380c:
    // 0x35380c: 0xae45000c  sw          $a1, 0xC($s2)
    ctx->pc = 0x35380cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 5));
label_353810:
    // 0x353810: 0x34430038  ori         $v1, $v0, 0x38
    ctx->pc = 0x353810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56);
label_353814:
    // 0x353814: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x353814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_353818:
    // 0x353818: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
label_35381c:
    if (ctx->pc == 0x35381Cu) {
        ctx->pc = 0x353820u;
        goto label_353820;
    }
    ctx->pc = 0x353818u;
    {
        const bool branch_taken_0x353818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x353818) {
            ctx->pc = 0x353878u;
            goto label_353878;
        }
    }
    ctx->pc = 0x353820u;
label_353820:
    // 0x353820: 0x34420049  ori         $v0, $v0, 0x49
    ctx->pc = 0x353820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)73);
label_353824:
    // 0x353824: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_353828:
    if (ctx->pc == 0x353828u) {
        ctx->pc = 0x35382Cu;
        goto label_35382c;
    }
    ctx->pc = 0x353824u;
    {
        const bool branch_taken_0x353824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x353824) {
            ctx->pc = 0x353838u;
            goto label_353838;
        }
    }
    ctx->pc = 0x35382Cu;
label_35382c:
    // 0x35382c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_353830:
    if (ctx->pc == 0x353830u) {
        ctx->pc = 0x353834u;
        goto label_353834;
    }
    ctx->pc = 0x35382Cu;
    {
        const bool branch_taken_0x35382c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x35382c) {
            ctx->pc = 0x353778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_353778;
        }
    }
    ctx->pc = 0x353834u;
label_353834:
    // 0x353834: 0x0  nop
    ctx->pc = 0x353834u;
    // NOP
label_353838:
    // 0x353838: 0xc0c706c  jal         func_31C1B0
label_35383c:
    if (ctx->pc == 0x35383Cu) {
        ctx->pc = 0x35383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353838u;
        // 0x35383c: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353840u;
        goto label_353840;
    }
    ctx->pc = 0x353838u;
    SET_GPR_U32(ctx, 31, 0x353840u);
    ctx->pc = 0x35383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353838u;
    // 0x35383c: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x353838u, 0x353840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353840u;
label_353840:
    // 0x353840: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
label_353844:
    if (ctx->pc == 0x353844u) {
        ctx->pc = 0x353848u;
        goto label_353848;
    }
    ctx->pc = 0x353840u;
    {
        const bool branch_taken_0x353840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x353840) {
            ctx->pc = 0x353778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_353778;
        }
    }
    ctx->pc = 0x353848u;
label_353848:
    // 0x353848: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x353848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_35384c:
    // 0x35384c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x35384cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_353850:
    // 0x353850: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x353850u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_353854:
    // 0x353854: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x353854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_353858:
    // 0x353858: 0x24a536e0  addiu       $a1, $a1, 0x36E0
    ctx->pc = 0x353858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14048));
label_35385c:
    // 0x35385c: 0xc0c71c4  jal         func_31C710
label_353860:
    if (ctx->pc == 0x353860u) {
        ctx->pc = 0x353860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35385Cu;
        // 0x353860: 0x24e77b30  addiu       $a3, $a3, 0x7B30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353864u;
        goto label_353864;
    }
    ctx->pc = 0x35385Cu;
    SET_GPR_U32(ctx, 31, 0x353864u);
    ctx->pc = 0x353860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35385Cu;
    // 0x353860: 0x24e77b30  addiu       $a3, $a3, 0x7B30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x35385Cu, 0x353864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353864u;
label_353864:
    // 0x353864: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353868:
    // 0x353868: 0xc0c70e8  jal         func_31C3A0
label_35386c:
    if (ctx->pc == 0x35386Cu) {
        ctx->pc = 0x35386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353868u;
        // 0x35386c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353870u;
        goto label_353870;
    }
    ctx->pc = 0x353868u;
    SET_GPR_U32(ctx, 31, 0x353870u);
    ctx->pc = 0x35386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353868u;
    // 0x35386c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x353868u, 0x353870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353870u;
label_353870:
    // 0x353870: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_353874:
    if (ctx->pc == 0x353874u) {
        ctx->pc = 0x353878u;
        goto label_353878;
    }
    ctx->pc = 0x353870u;
    {
        const bool branch_taken_0x353870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353870) {
            ctx->pc = 0x353778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_353778;
        }
    }
    ctx->pc = 0x353878u;
label_353878:
    // 0x353878: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_35387c:
    if (ctx->pc == 0x35387Cu) {
        ctx->pc = 0x35387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353878u;
        // 0x35387c: 0xae650030  sw          $a1, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353880u;
        goto label_353880;
    }
    ctx->pc = 0x353878u;
    {
        const bool branch_taken_0x353878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353878u;
        // 0x35387c: 0xae650030  sw          $a1, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353878) {
            ctx->pc = 0x353778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_353778;
        }
    }
    ctx->pc = 0x353880u;
label_353880:
    // 0x353880: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x353880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_353884:
    // 0x353884: 0xc0c7164  jal         func_31C590
label_353888:
    if (ctx->pc == 0x353888u) {
        ctx->pc = 0x353888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353884u;
        // 0x353888: 0xa380a184  sb          $zero, -0x5E7C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943108), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35388Cu;
        goto label_35388c;
    }
    ctx->pc = 0x353884u;
    SET_GPR_U32(ctx, 31, 0x35388Cu);
    ctx->pc = 0x353888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353884u;
    // 0x353888: 0xa380a184  sb          $zero, -0x5E7C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943108), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x353884u, 0x35388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35388Cu;
label_35388c:
    // 0x35388c: 0xc0c7168  jal         func_31C5A0
label_353890:
    if (ctx->pc == 0x353890u) {
        ctx->pc = 0x353890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35388Cu;
        // 0x353890: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353894u;
        goto label_353894;
    }
    ctx->pc = 0x35388Cu;
    SET_GPR_U32(ctx, 31, 0x353894u);
    ctx->pc = 0x353890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35388Cu;
    // 0x353890: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x35388Cu, 0x353894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353894u;
label_353894:
    // 0x353894: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
label_353898:
    if (ctx->pc == 0x353898u) {
        ctx->pc = 0x35389Cu;
        goto label_35389c;
    }
    ctx->pc = 0x353894u;
    {
        const bool branch_taken_0x353894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353894) {
            ctx->pc = 0x3537A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3537a0;
        }
    }
    ctx->pc = 0x35389Cu;
label_35389c:
    // 0x35389c: 0xc0c706c  jal         func_31C1B0
label_3538a0:
    if (ctx->pc == 0x3538A0u) {
        ctx->pc = 0x3538A4u;
        goto label_3538a4;
    }
    ctx->pc = 0x35389Cu;
    SET_GPR_U32(ctx, 31, 0x3538A4u);
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x35389Cu, 0x3538A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3538A4u;
label_3538a4:
    // 0x3538a4: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_3538a8:
    if (ctx->pc == 0x3538A8u) {
        ctx->pc = 0x3538ACu;
        goto label_3538ac;
    }
    ctx->pc = 0x3538A4u;
    {
        const bool branch_taken_0x3538a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3538a4) {
            ctx->pc = 0x3537B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3537b8;
        }
    }
    ctx->pc = 0x3538ACu;
label_3538ac:
    // 0x3538ac: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3538acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3538b0:
    // 0x3538b0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x3538b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_3538b4:
    // 0x3538b4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3538b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_3538b8:
    // 0x3538b8: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x3538b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_3538bc:
    // 0x3538bc: 0x24a536e0  addiu       $a1, $a1, 0x36E0
    ctx->pc = 0x3538bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14048));
label_3538c0:
    // 0x3538c0: 0xc0c71c4  jal         func_31C710
label_3538c4:
    if (ctx->pc == 0x3538C4u) {
        ctx->pc = 0x3538C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538C0u;
        // 0x3538c4: 0x24e77b30  addiu       $a3, $a3, 0x7B30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538C8u;
        goto label_3538c8;
    }
    ctx->pc = 0x3538C0u;
    SET_GPR_U32(ctx, 31, 0x3538C8u);
    ctx->pc = 0x3538C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3538C0u;
    // 0x3538c4: 0x24e77b30  addiu       $a3, $a3, 0x7B30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3538C0u, 0x3538C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3538C8u;
label_3538c8:
    // 0x3538c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3538c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3538cc:
    // 0x3538cc: 0xc0c70e8  jal         func_31C3A0
label_3538d0:
    if (ctx->pc == 0x3538D0u) {
        ctx->pc = 0x3538D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538CCu;
        // 0x3538d0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538D4u;
        goto label_3538d4;
    }
    ctx->pc = 0x3538CCu;
    SET_GPR_U32(ctx, 31, 0x3538D4u);
    ctx->pc = 0x3538D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3538CCu;
    // 0x3538d0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x3538CCu, 0x3538D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3538D4u;
label_3538d4:
    // 0x3538d4: 0xc0c5bd4  jal         func_316F50
label_3538d8:
    if (ctx->pc == 0x3538D8u) {
        ctx->pc = 0x3538D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538D4u;
        // 0x3538d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538DCu;
        goto label_3538dc;
    }
    ctx->pc = 0x3538D4u;
    SET_GPR_U32(ctx, 31, 0x3538DCu);
    ctx->pc = 0x3538D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3538D4u;
    // 0x3538d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316F50u, 0x3538D4u, 0x3538DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3538DCu;
label_3538dc:
    // 0x3538dc: 0xc0c7164  jal         func_31C590
label_3538e0:
    if (ctx->pc == 0x3538E0u) {
        ctx->pc = 0x3538E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538DCu;
        // 0x3538e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538E4u;
        goto label_3538e4;
    }
    ctx->pc = 0x3538DCu;
    SET_GPR_U32(ctx, 31, 0x3538E4u);
    ctx->pc = 0x3538E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3538DCu;
    // 0x3538e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3538DCu, 0x3538E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3538E4u;
label_3538e4:
    // 0x3538e4: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_3538e8:
    if (ctx->pc == 0x3538E8u) {
        ctx->pc = 0x3538ECu;
        goto label_3538ec;
    }
    ctx->pc = 0x3538E4u;
    {
        const bool branch_taken_0x3538e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3538e4) {
            ctx->pc = 0x3537B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3537b8;
        }
    }
    ctx->pc = 0x3538ECu;
label_3538ec:
    // 0x3538ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3538ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_3538f0:
    // 0x3538f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3538f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3538f4:
    // 0x3538f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3538f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3538f8:
    // 0x3538f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3538f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3538fc:
    // 0x3538fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3538fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353900:
    // 0x353900: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x353900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_353904:
    // 0x353904: 0x3e00008  jr          $ra
label_353908:
    if (ctx->pc == 0x353908u) {
        ctx->pc = 0x353908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353904u;
        // 0x353908: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35390Cu;
        goto label_35390c;
    }
    ctx->pc = 0x353904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353904u;
        // 0x353908: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35390Cu;
label_35390c:
    // 0x35390c: 0x0  nop
    ctx->pc = 0x35390cu;
    // NOP
    ctx->pc = 0x353910u;
}
