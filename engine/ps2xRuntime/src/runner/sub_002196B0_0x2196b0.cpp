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

// Function: sub_002196B0
// Address: 0x2196b0 - 0x2199a0
void sub_002196B0_0x2196b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002196B0_0x2196b0");
#endif

    switch (ctx->pc) {
        case 0x21972cu: goto label_21972c;
        case 0x219740u: goto label_219740;
        case 0x219750u: goto label_219750;
        case 0x219758u: goto label_219758;
        case 0x219760u: goto label_219760;
        case 0x219768u: goto label_219768;
        case 0x219770u: goto label_219770;
        case 0x2197a4u: goto label_2197a4;
        case 0x2197e0u: goto label_2197e0;
        case 0x2197f8u: goto label_2197f8;
        case 0x219810u: goto label_219810;
        case 0x219868u: goto label_219868;
        case 0x21986cu: goto label_21986c;
        case 0x219894u: goto label_219894;
        case 0x2198b0u: goto label_2198b0;
        case 0x2198b8u: goto label_2198b8;
        case 0x2198d4u: goto label_2198d4;
        case 0x2198fcu: goto label_2198fc;
        case 0x219920u: goto label_219920;
        case 0x219928u: goto label_219928;
        case 0x219940u: goto label_219940;
        case 0x219948u: goto label_219948;
        case 0x219968u: goto label_219968;
        case 0x219970u: goto label_219970;
        case 0x219980u: goto label_219980;
        default: break;
    }

    ctx->pc = 0x2196b0u;

    // 0x2196b0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2196b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2196b4: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x2196b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2196b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2196B8u;
    {
        const bool branch_taken_0x2196b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2196b8) {
            ctx->pc = 0x2196CCu;
            goto label_2196cc;
        }
    }
    ctx->pc = 0x2196C0u;
    // 0x2196c0: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x2196c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2196c4: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x2196C4u;
    {
        const bool branch_taken_0x2196c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2196c4) {
            ctx->pc = 0x219724u;
            goto label_219724;
        }
    }
    ctx->pc = 0x2196CCu;
label_2196cc:
    // 0x2196cc: 0x24020111  addiu       $v0, $zero, 0x111
    ctx->pc = 0x2196ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x2196d0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2196D0u;
    {
        const bool branch_taken_0x2196d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2196d0) {
            ctx->pc = 0x219724u;
            goto label_219724;
        }
    }
    ctx->pc = 0x2196D8u;
    // 0x2196d8: 0x24020112  addiu       $v0, $zero, 0x112
    ctx->pc = 0x2196d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x2196dc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2196DCu;
    {
        const bool branch_taken_0x2196dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2196dc) {
            ctx->pc = 0x219724u;
            goto label_219724;
        }
    }
    ctx->pc = 0x2196E4u;
    // 0x2196e4: 0x24020113  addiu       $v0, $zero, 0x113
    ctx->pc = 0x2196e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x2196e8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2196E8u;
    {
        const bool branch_taken_0x2196e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2196e8) {
            ctx->pc = 0x219724u;
            goto label_219724;
        }
    }
    ctx->pc = 0x2196F0u;
    // 0x2196f0: 0x24020114  addiu       $v0, $zero, 0x114
    ctx->pc = 0x2196f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x2196f4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2196F4u;
    {
        const bool branch_taken_0x2196f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2196f4) {
            ctx->pc = 0x219724u;
            goto label_219724;
        }
    }
    ctx->pc = 0x2196FCu;
    // 0x2196fc: 0x24020115  addiu       $v0, $zero, 0x115
    ctx->pc = 0x2196fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    // 0x219700: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x219700u;
    {
        const bool branch_taken_0x219700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219700) {
            ctx->pc = 0x219724u;
            goto label_219724;
        }
    }
    ctx->pc = 0x219708u;
    // 0x219708: 0x24020116  addiu       $v0, $zero, 0x116
    ctx->pc = 0x219708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    // 0x21970c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21970Cu;
    {
        const bool branch_taken_0x21970c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21970c) {
            ctx->pc = 0x219724u;
            goto label_219724;
        }
    }
    ctx->pc = 0x219714u;
    // 0x219714: 0x2462fede  addiu       $v0, $v1, -0x122
    ctx->pc = 0x219714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967006));
    // 0x219718: 0x2c410005  sltiu       $at, $v0, 0x5
    ctx->pc = 0x219718u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x21971c: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21971Cu;
    {
        const bool branch_taken_0x21971c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21971c) {
            ctx->pc = 0x219720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21971Cu;
            // 0x219720: 0x24020110  addiu       $v0, $zero, 0x110 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21972Cu;
            goto label_21972c;
        }
    }
    ctx->pc = 0x219724u;
label_219724:
    // 0x219724: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x219724u;
    {
        const bool branch_taken_0x219724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219724u;
        // 0x219728: 0x64020020  daddiu      $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219724) {
            ctx->pc = 0x219738u;
            goto label_219738;
        }
    }
    ctx->pc = 0x21972Cu;
label_21972c:
    // 0x21972c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21972Cu;
    {
        const bool branch_taken_0x21972c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21972c) {
            ctx->pc = 0x219730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21972Cu;
            // 0x219730: 0x64020017  daddiu      $v0, $zero, 0x17 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)23);
            ctx->in_delay_slot = false;
            ctx->pc = 0x219738u;
            goto label_219738;
        }
    }
    ctx->pc = 0x219734u;
    // 0x219734: 0x64020012  daddiu      $v0, $zero, 0x12
    ctx->pc = 0x219734u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)18);
label_219738:
    // 0x219738: 0x3e00008  jr          $ra
    ctx->pc = 0x219738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219740u;
label_219740:
    // 0x219740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219748: 0xc086a0c  jal         func_21A830
    ctx->pc = 0x219748u;
    SET_GPR_U32(ctx, 31, 0x219750u);
    ctx->pc = 0x21974Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219748u;
    // 0x21974c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A830u, 0x219748u, 0x219750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219750u;
label_219750:
    // 0x219750: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219750u;
    {
        const bool branch_taken_0x219750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219750) {
            ctx->pc = 0x219760u;
            goto label_219760;
        }
    }
    ctx->pc = 0x219758u;
label_219758:
    // 0x219758: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x219758u;
    {
        const bool branch_taken_0x219758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219758u;
        // 0x21975c: 0x24420034  addiu       $v0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219758) {
            ctx->pc = 0x219770u;
            goto label_219770;
        }
    }
    ctx->pc = 0x219760u;
label_219760:
    // 0x219760: 0xc086e58  jal         func_21B960
    ctx->pc = 0x219760u;
    SET_GPR_U32(ctx, 31, 0x219768u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x219760u, 0x219768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219768u;
label_219768:
    // 0x219768: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x219768u;
    {
        const bool branch_taken_0x219768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219768) {
            ctx->pc = 0x219758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219758;
        }
    }
    ctx->pc = 0x219770u;
label_219770:
    // 0x219770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219774: 0x3e00008  jr          $ra
    ctx->pc = 0x219774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219774u;
        // 0x219778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21977Cu;
    // 0x21977c: 0x0  nop
    ctx->pc = 0x21977cu;
    // NOP
    // 0x219780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219784: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x219784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x219788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21978c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21978cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219790: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219794: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x219794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219798: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x219798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21979c: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x21979Cu;
    SET_GPR_U32(ctx, 31, 0x2197A4u);
    ctx->pc = 0x2197A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21979Cu;
    // 0x2197a0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x21979Cu, 0x2197A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197A4u;
label_2197a4:
    // 0x2197a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2197A4u;
    {
        const bool branch_taken_0x2197a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2197a4) {
            ctx->pc = 0x2197B0u;
            goto label_2197b0;
        }
    }
    ctx->pc = 0x2197ACu;
    // 0x2197ac: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x2197acu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_2197b0:
    // 0x2197b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2197b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2197b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2197b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2197b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2197b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2197bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2197BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2197C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2197BCu;
        // 0x2197c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2197BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2197C4u;
    // 0x2197c4: 0x0  nop
    ctx->pc = 0x2197c4u;
    // NOP
    // 0x2197c8: 0x0  nop
    ctx->pc = 0x2197c8u;
    // NOP
    // 0x2197cc: 0x0  nop
    ctx->pc = 0x2197ccu;
    // NOP
    // 0x2197d0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2197d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2197d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2197d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2197d8: 0x8086974  j           func_21A5D0
    ctx->pc = 0x2197D8u;
    ctx->pc = 0x2197DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197D8u;
    // 0x2197dc: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    sub_0021A5D0_0x21a5d0(rdram, ctx, runtime); return;
    ctx->pc = 0x2197E0u;
label_2197e0:
    // 0x2197e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2197e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2197e4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2197e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2197e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2197e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2197ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2197ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2197f0: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x2197F0u;
    SET_GPR_U32(ctx, 31, 0x2197F8u);
    ctx->pc = 0x2197F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197F0u;
    // 0x2197f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x2197F0u, 0x2197F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197F8u;
label_2197f8:
    // 0x2197f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2197F8u;
    {
        const bool branch_taken_0x2197f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2197f8) {
            ctx->pc = 0x219818u;
            goto label_219818;
        }
    }
    ctx->pc = 0x219800u;
    // 0x219800: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x219800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x219804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x219804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219808: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x219808u;
    SET_GPR_U32(ctx, 31, 0x219810u);
    ctx->pc = 0x21980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219808u;
    // 0x21980c: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x219808u, 0x219810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219810u;
label_219810:
    // 0x219810: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x219810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x219814: 0x24428f30  addiu       $v0, $v0, -0x70D0
    ctx->pc = 0x219814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938416));
label_219818:
    // 0x219818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21981c: 0x3e00008  jr          $ra
    ctx->pc = 0x21981Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21981Cu;
        // 0x219820: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21981Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219824u;
    // 0x219824: 0x0  nop
    ctx->pc = 0x219824u;
    // NOP
    // 0x219828: 0x0  nop
    ctx->pc = 0x219828u;
    // NOP
    // 0x21982c: 0x0  nop
    ctx->pc = 0x21982cu;
    // NOP
    // 0x219830: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219834: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x219834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x219838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x219838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21983c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21983cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219840: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219844: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x219844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219848: 0xa7a4004c  sh          $a0, 0x4C($sp)
    ctx->pc = 0x219848u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x21984c: 0x10c00036  beqz        $a2, . + 4 + (0x36 << 2)
    ctx->pc = 0x21984Cu;
    {
        const bool branch_taken_0x21984c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x219850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21984Cu;
        // 0x219850: 0xa3a5004f  sb          $a1, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21984c) {
            ctx->pc = 0x219928u;
            goto label_219928;
        }
    }
    ctx->pc = 0x219854u;
    // 0x219854: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219858: 0x10c30033  beq         $a2, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x219858u;
    {
        const bool branch_taken_0x219858 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x219858) {
            ctx->pc = 0x219928u;
            goto label_219928;
        }
    }
    ctx->pc = 0x219860u;
    // 0x219860: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x219860u;
    {
        const bool branch_taken_0x219860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219860u;
        // 0x219864: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219860) {
            ctx->pc = 0x219928u;
            goto label_219928;
        }
    }
    ctx->pc = 0x219868u;
label_219868:
    // 0x219868: 0x2a4100ca  slti        $at, $s2, 0xCA
    ctx->pc = 0x219868u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)202) ? 1 : 0);
label_21986c:
    // 0x21986c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x21986Cu;
    {
        const bool branch_taken_0x21986c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21986c) {
            ctx->pc = 0x2198B8u;
            goto label_2198b8;
        }
    }
    ctx->pc = 0x219874u;
    // 0x219874: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x219874u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x219878: 0x2a210020  slti        $at, $s1, 0x20
    ctx->pc = 0x219878u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21987c: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x21987Cu;
    {
        const bool branch_taken_0x21987c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21987c) {
            ctx->pc = 0x219980u;
            goto label_219980;
        }
    }
    ctx->pc = 0x219884u;
    // 0x219884: 0x14c0002e  bnez        $a2, . + 4 + (0x2E << 2)
    ctx->pc = 0x219884u;
    {
        const bool branch_taken_0x219884 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x219884) {
            ctx->pc = 0x219940u;
            goto label_219940;
        }
    }
    ctx->pc = 0x21988Cu;
    // 0x21988c: 0xc082324  jal         func_208C90
    ctx->pc = 0x21988Cu;
    SET_GPR_U32(ctx, 31, 0x219894u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x21988Cu, 0x219894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219894u;
label_219894:
    // 0x219894: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x219894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219898: 0x14430039  bne         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x219898u;
    {
        const bool branch_taken_0x219898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x219898) {
            ctx->pc = 0x219980u;
            goto label_219980;
        }
    }
    ctx->pc = 0x2198A0u;
    // 0x2198a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2198a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2198a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2198a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2198a8: 0xc0870d4  jal         func_21C350
    ctx->pc = 0x2198A8u;
    SET_GPR_U32(ctx, 31, 0x2198B0u);
    ctx->pc = 0x2198ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2198A8u;
    // 0x2198ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C350u, 0x2198A8u, 0x2198B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198B0u;
label_2198b0:
    // 0x2198b0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2198B0u;
    {
        const bool branch_taken_0x2198b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2198b0) {
            ctx->pc = 0x219920u;
            goto label_219920;
        }
    }
    ctx->pc = 0x2198B8u;
label_2198b8:
    // 0x2198b8: 0x2642fedb  addiu       $v0, $s2, -0x125
    ctx->pc = 0x2198b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967003));
    // 0x2198bc: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2198bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2198c0: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2198C0u;
    {
        const bool branch_taken_0x2198c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2198c0) {
            ctx->pc = 0x219968u;
            goto label_219968;
        }
    }
    ctx->pc = 0x2198C8u;
    // 0x2198c8: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x2198c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2198cc: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x2198CCu;
    SET_GPR_U32(ctx, 31, 0x2198D4u);
    ctx->pc = 0x2198D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2198CCu;
    // 0x2198d0: 0x27a5004f  addiu       $a1, $sp, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x2198CCu, 0x2198D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198D4u;
label_2198d4:
    // 0x2198d4: 0x97a3004c  lhu         $v1, 0x4C($sp)
    ctx->pc = 0x2198d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2198d8: 0x2861004a  slti        $at, $v1, 0x4A
    ctx->pc = 0x2198d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)74) ? 1 : 0);
    // 0x2198dc: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x2198DCu;
    {
        const bool branch_taken_0x2198dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2198dc) {
            ctx->pc = 0x219980u;
            goto label_219980;
        }
    }
    ctx->pc = 0x2198E4u;
    // 0x2198e4: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x2198e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x2198e8: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2198e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2198ec: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x2198ECu;
    {
        const bool branch_taken_0x2198ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2198ec) {
            ctx->pc = 0x219980u;
            goto label_219980;
        }
    }
    ctx->pc = 0x2198F4u;
    // 0x2198f4: 0xc086e50  jal         func_21B940
    ctx->pc = 0x2198F4u;
    SET_GPR_U32(ctx, 31, 0x2198FCu);
    ctx->pc = 0x21B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B940u, 0x2198F4u, 0x2198FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198FCu;
label_2198fc:
    // 0x2198fc: 0x97a4004c  lhu         $a0, 0x4C($sp)
    ctx->pc = 0x2198fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x219900: 0x93a5004f  lbu         $a1, 0x4F($sp)
    ctx->pc = 0x219900u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x219904: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x219904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x219908: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21990c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x21990cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x219910: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x219910u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219914: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x219914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x219918: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x219918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21991c: 0xa0700000  sb          $s0, 0x0($v1)
    ctx->pc = 0x21991cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 16));
label_219920:
    // 0x219920: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x219920u;
    {
        const bool branch_taken_0x219920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219920u;
        // 0x219924: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219920) {
            ctx->pc = 0x219984u;
            goto label_219984;
        }
    }
    ctx->pc = 0x219928u;
label_219928:
    // 0x219928: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x219928u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x21992c: 0x2a430040  slti        $v1, $s2, 0x40
    ctx->pc = 0x21992cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x219930: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x219930u;
    {
        const bool branch_taken_0x219930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x219930) {
            ctx->pc = 0x2198B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2198b8;
        }
    }
    ctx->pc = 0x219938u;
    // 0x219938: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x219938u;
    {
        const bool branch_taken_0x219938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219938u;
        // 0x21993c: 0x2a4100ca  slti        $at, $s2, 0xCA (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)202) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219938) {
            ctx->pc = 0x21986Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21986c;
        }
    }
    ctx->pc = 0x219940u;
label_219940:
    // 0x219940: 0xc086e4c  jal         func_21B930
    ctx->pc = 0x219940u;
    SET_GPR_U32(ctx, 31, 0x219948u);
    ctx->pc = 0x21B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B930u, 0x219940u, 0x219948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219948u;
label_219948:
    // 0x219948: 0x97a4004c  lhu         $a0, 0x4C($sp)
    ctx->pc = 0x219948u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x21994c: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x21994cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x219950: 0x2484ffc0  addiu       $a0, $a0, -0x40
    ctx->pc = 0x219950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
    // 0x219954: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x219954u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x219958: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21995c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21995cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219960: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x219960u;
    {
        const bool branch_taken_0x219960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219960u;
        // 0x219964: 0xa0700000  sb          $s0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219960) {
            ctx->pc = 0x219920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219920;
        }
    }
    ctx->pc = 0x219968u;
label_219968:
    // 0x219968: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x219968u;
    SET_GPR_U32(ctx, 31, 0x219970u);
    ctx->pc = 0x21996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219968u;
    // 0x21996c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x219968u, 0x219970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219970u;
label_219970:
    // 0x219970: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x219970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x219974: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x219974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x219978: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x219978u;
    {
        const bool branch_taken_0x219978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219978u;
        // 0x21997c: 0xa0701174  sb          $s0, 0x1174($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4468), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219978) {
            ctx->pc = 0x219920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219920;
        }
    }
    ctx->pc = 0x219980u;
label_219980:
    // 0x219980: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x219980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_219984:
    // 0x219984: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x219984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x219988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21998c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21998cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219990: 0x3e00008  jr          $ra
    ctx->pc = 0x219990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219990u;
        // 0x219994: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219998u;
    // 0x219998: 0x0  nop
    ctx->pc = 0x219998u;
    // NOP
    // 0x21999c: 0x0  nop
    ctx->pc = 0x21999cu;
    // NOP
    ctx->pc = 0x2199a0u;
}
