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

// Function: sub_001A7700
// Address: 0x1a7700 - 0x1a7790
void sub_001A7700_0x1a7700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7700_0x1a7700");
#endif

    switch (ctx->pc) {
        case 0x1a7728u: goto label_1a7728;
        case 0x1a7730u: goto label_1a7730;
        case 0x1a7734u: goto label_1a7734;
        case 0x1a773cu: goto label_1a773c;
        case 0x1a7750u: goto label_1a7750;
        case 0x1a7758u: goto label_1a7758;
        case 0x1a7770u: goto label_1a7770;
        default: break;
    }

    ctx->pc = 0x1a7700u;

    // 0x1a7700: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a7700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a7704: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a7704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a7708: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a7708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a770c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a770cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a7710: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a7710u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7714: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a7714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a7718: 0x13182a  slt         $v1, $zero, $s3
    ctx->pc = 0x1a7718u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1a771c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a771cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a7720: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7720u;
    {
        const bool branch_taken_0x1a7720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7720u;
        // 0x1a7724: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7720) {
            ctx->pc = 0x1A7730u;
            goto label_1a7730;
        }
    }
    ctx->pc = 0x1A7728u;
label_1a7728:
    // 0x1a7728: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A7728u;
    {
        const bool branch_taken_0x1a7728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7728u;
        // 0x1a772c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7728) {
            ctx->pc = 0x1A7770u;
            goto label_1a7770;
        }
    }
    ctx->pc = 0x1A7730u;
label_1a7730:
    // 0x1a7730: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a7730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1a7734:
    // 0x1a7734: 0xc050250  jal         func_140940
    ctx->pc = 0x1A7734u;
    SET_GPR_U32(ctx, 31, 0x1A773Cu);
    ctx->pc = 0x1A7738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7734u;
    // 0x1a7738: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A7734u, 0x1A773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A773Cu;
label_1a773c:
    // 0x1a773c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a773cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7740: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7740u;
    {
        const bool branch_taken_0x1a7740 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7740) {
            ctx->pc = 0x1A7758u;
            goto label_1a7758;
        }
    }
    ctx->pc = 0x1A7748u;
    // 0x1a7748: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A7748u;
    SET_GPR_U32(ctx, 31, 0x1A7750u);
    ctx->pc = 0x1A774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7748u;
    // 0x1a774c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A7748u, 0x1A7750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7750u;
label_1a7750:
    // 0x1a7750: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A7750u;
    SET_GPR_U32(ctx, 31, 0x1A7758u);
    ctx->pc = 0x1A7754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7750u;
    // 0x1a7754: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A7750u, 0x1A7758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7758u;
label_1a7758:
    // 0x1a7758: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a7758u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a775c: 0x253182a  slt         $v1, $s2, $s3
    ctx->pc = 0x1a775cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1a7760: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A7760u;
    {
        const bool branch_taken_0x1a7760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7760u;
        // 0x1a7764: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7760) {
            ctx->pc = 0x1A7734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7734;
        }
    }
    ctx->pc = 0x1A7768u;
    // 0x1a7768: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A7768u;
    {
        const bool branch_taken_0x1a7768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7768) {
            ctx->pc = 0x1A7728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7728;
        }
    }
    ctx->pc = 0x1A7770u;
label_1a7770:
    // 0x1a7770: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a7770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a7774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a7778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a777c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a777cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7780: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7780u;
        // 0x1a7784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7788u;
    // 0x1a7788: 0x0  nop
    ctx->pc = 0x1a7788u;
    // NOP
    // 0x1a778c: 0x0  nop
    ctx->pc = 0x1a778cu;
    // NOP
    ctx->pc = 0x1a7790u;
}
