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

// Function: sub_002EC730
// Address: 0x2ec730 - 0x2ec790
void sub_002EC730_0x2ec730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC730_0x2ec730");
#endif

    switch (ctx->pc) {
        case 0x2ec730u: goto label_2ec730;
        case 0x2ec734u: goto label_2ec734;
        case 0x2ec738u: goto label_2ec738;
        case 0x2ec73cu: goto label_2ec73c;
        case 0x2ec740u: goto label_2ec740;
        case 0x2ec744u: goto label_2ec744;
        case 0x2ec748u: goto label_2ec748;
        case 0x2ec74cu: goto label_2ec74c;
        case 0x2ec750u: goto label_2ec750;
        case 0x2ec754u: goto label_2ec754;
        case 0x2ec758u: goto label_2ec758;
        case 0x2ec75cu: goto label_2ec75c;
        case 0x2ec760u: goto label_2ec760;
        case 0x2ec764u: goto label_2ec764;
        case 0x2ec768u: goto label_2ec768;
        case 0x2ec76cu: goto label_2ec76c;
        case 0x2ec770u: goto label_2ec770;
        case 0x2ec774u: goto label_2ec774;
        case 0x2ec778u: goto label_2ec778;
        case 0x2ec77cu: goto label_2ec77c;
        case 0x2ec780u: goto label_2ec780;
        case 0x2ec784u: goto label_2ec784;
        case 0x2ec788u: goto label_2ec788;
        case 0x2ec78cu: goto label_2ec78c;
        default: break;
    }

    ctx->pc = 0x2ec730u;

label_2ec730:
    // 0x2ec730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ec730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ec734:
    // 0x2ec734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ec734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2ec738:
    // 0x2ec738: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ec738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2ec73c:
    // 0x2ec73c: 0xc0bbb08  jal         func_2EEC20
label_2ec740:
    if (ctx->pc == 0x2EC740u) {
        ctx->pc = 0x2EC740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC73Cu;
        // 0x2ec740: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC744u;
        goto label_2ec744;
    }
    ctx->pc = 0x2EC73Cu;
    SET_GPR_U32(ctx, 31, 0x2EC744u);
    ctx->pc = 0x2EC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC73Cu;
    // 0x2ec740: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEC20u, 0x2EC73Cu, 0x2EC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC744u;
label_2ec744:
    // 0x2ec744: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2ec748:
    if (ctx->pc == 0x2EC748u) {
        ctx->pc = 0x2EC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC744u;
        // 0x2ec748: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC74Cu;
        goto label_2ec74c;
    }
    ctx->pc = 0x2EC744u;
    {
        const bool branch_taken_0x2ec744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec744) {
            ctx->pc = 0x2EC748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC744u;
            // 0x2ec748: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC754u;
            goto label_2ec754;
        }
    }
    ctx->pc = 0x2EC74Cu;
label_2ec74c:
    // 0x2ec74c: 0x10000009  b           . + 4 + (0x9 << 2)
label_2ec750:
    if (ctx->pc == 0x2EC750u) {
        ctx->pc = 0x2EC750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC74Cu;
        // 0x2ec750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC754u;
        goto label_2ec754;
    }
    ctx->pc = 0x2EC74Cu;
    {
        const bool branch_taken_0x2ec74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC74Cu;
        // 0x2ec750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec74c) {
            ctx->pc = 0x2EC774u;
            goto label_2ec774;
        }
    }
    ctx->pc = 0x2EC754u;
label_2ec754:
    // 0x2ec754: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x2ec754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2ec758:
    // 0x2ec758: 0x40f809  jalr        $v0
label_2ec75c:
    if (ctx->pc == 0x2EC75Cu) {
        ctx->pc = 0x2EC760u;
        goto label_2ec760;
    }
    ctx->pc = 0x2EC758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC760u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC758u, 0x2EC760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC760u;
label_2ec760:
    // 0x2ec760: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
label_2ec764:
    // 0x2ec764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ec764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ec768:
    // 0x2ec768: 0xc0bbb44  jal         func_2EED10
label_2ec76c:
    if (ctx->pc == 0x2EC76Cu) {
        ctx->pc = 0x2EC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC768u;
        // 0x2ec76c: 0x24a5c6d0  addiu       $a1, $a1, -0x3930 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC770u;
        goto label_2ec770;
    }
    ctx->pc = 0x2EC768u;
    SET_GPR_U32(ctx, 31, 0x2EC770u);
    ctx->pc = 0x2EC76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC768u;
    // 0x2ec76c: 0x24a5c6d0  addiu       $a1, $a1, -0x3930 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC768u, 0x2EC770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC770u;
label_2ec770:
    // 0x2ec770: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec774:
    // 0x2ec774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ec774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ec778:
    // 0x2ec778: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ec778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2ec77c:
    // 0x2ec77c: 0x3e00008  jr          $ra
label_2ec780:
    if (ctx->pc == 0x2EC780u) {
        ctx->pc = 0x2EC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC77Cu;
        // 0x2ec780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC784u;
        goto label_2ec784;
    }
    ctx->pc = 0x2EC77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC77Cu;
        // 0x2ec780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC784u;
label_2ec784:
    // 0x2ec784: 0x0  nop
    ctx->pc = 0x2ec784u;
    // NOP
label_2ec788:
    // 0x2ec788: 0x0  nop
    ctx->pc = 0x2ec788u;
    // NOP
label_2ec78c:
    // 0x2ec78c: 0x0  nop
    ctx->pc = 0x2ec78cu;
    // NOP
    ctx->pc = 0x2ec790u;
}
