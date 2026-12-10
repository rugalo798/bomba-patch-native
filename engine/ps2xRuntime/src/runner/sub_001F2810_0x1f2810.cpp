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

// Function: sub_001F2810
// Address: 0x1f2810 - 0x1f28b0
void sub_001F2810_0x1f2810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2810_0x1f2810");
#endif

    switch (ctx->pc) {
        case 0x1f2828u: goto label_1f2828;
        case 0x1f2864u: goto label_1f2864;
        case 0x1f286cu: goto label_1f286c;
        case 0x1f287cu: goto label_1f287c;
        case 0x1f2884u: goto label_1f2884;
        case 0x1f288cu: goto label_1f288c;
        default: break;
    }

    ctx->pc = 0x1f2810u;

    // 0x1f2810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2814: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2818: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f281c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f281cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f2820: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F2820u;
    SET_GPR_U32(ctx, 31, 0x1F2828u);
    ctx->pc = 0x1F2824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2820u;
    // 0x1f2824: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F2820u, 0x1F2828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2828u;
label_1f2828:
    // 0x1f2828: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f2828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f282c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f282cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f2830: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F2830u;
    {
        const bool branch_taken_0x1f2830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f2830) {
            ctx->pc = 0x1F288Cu;
            goto label_1f288c;
        }
    }
    ctx->pc = 0x1F2838u;
    // 0x1f2838: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f2838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f283c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F283Cu;
    {
        const bool branch_taken_0x1f283c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f283c) {
            ctx->pc = 0x1F2884u;
            goto label_1f2884;
        }
    }
    ctx->pc = 0x1F2844u;
    // 0x1f2844: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2848: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2848u;
    {
        const bool branch_taken_0x1f2848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f2848) {
            ctx->pc = 0x1F287Cu;
            goto label_1f287c;
        }
    }
    ctx->pc = 0x1F2850u;
    // 0x1f2850: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2850u;
    {
        const bool branch_taken_0x1f2850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2850) {
            ctx->pc = 0x1F2864u;
            goto label_1f2864;
        }
    }
    ctx->pc = 0x1F2858u;
    // 0x1f2858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f2858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f285c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F285Cu;
    SET_GPR_U32(ctx, 31, 0x1F2864u);
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F285Cu, 0x1F2864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2864u;
label_1f2864:
    // 0x1f2864: 0xc07c9a8  jal         func_1F26A0
    ctx->pc = 0x1F2864u;
    SET_GPR_U32(ctx, 31, 0x1F286Cu);
    ctx->pc = 0x1F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F26A0u, 0x1F2864u, 0x1F286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F286Cu;
label_1f286c:
    // 0x1f286c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F286Cu;
    {
        const bool branch_taken_0x1f286c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f286c) {
            ctx->pc = 0x1F2890u;
            goto label_1f2890;
        }
    }
    ctx->pc = 0x1F2874u;
    // 0x1f2874: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2874u;
    SET_GPR_U32(ctx, 31, 0x1F287Cu);
    ctx->pc = 0x1F2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2874u;
    // 0x1f2878: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2874u, 0x1F287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F287Cu;
label_1f287c:
    // 0x1f287c: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F287Cu;
    SET_GPR_U32(ctx, 31, 0x1F2884u);
    ctx->pc = 0x1F2880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F287Cu;
    // 0x1f2880: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F287Cu, 0x1F2884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2884u;
label_1f2884:
    // 0x1f2884: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2884u;
    SET_GPR_U32(ctx, 31, 0x1F288Cu);
    ctx->pc = 0x1F2888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2884u;
    // 0x1f2888: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2884u, 0x1F288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F288Cu;
label_1f288c:
    // 0x1f288c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f288cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2890:
    // 0x1f2890: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2894: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f2898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f289c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F289Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F28A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F289Cu;
        // 0x1f28a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F289Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F28A4u;
    // 0x1f28a4: 0x0  nop
    ctx->pc = 0x1f28a4u;
    // NOP
    // 0x1f28a8: 0x0  nop
    ctx->pc = 0x1f28a8u;
    // NOP
    // 0x1f28ac: 0x0  nop
    ctx->pc = 0x1f28acu;
    // NOP
    ctx->pc = 0x1f28b0u;
}
