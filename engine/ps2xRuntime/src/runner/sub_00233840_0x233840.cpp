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

// Function: sub_00233840
// Address: 0x233840 - 0x2338b0
void sub_00233840_0x233840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233840_0x233840");
#endif

    switch (ctx->pc) {
        case 0x233884u: goto label_233884;
        default: break;
    }

    ctx->pc = 0x233840u;

    // 0x233840: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x233840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x233844: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x233844u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x233848: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x233848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23384c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23384Cu;
    {
        const bool branch_taken_0x23384c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23384c) {
            ctx->pc = 0x233850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23384Cu;
            // 0x233850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233860u;
            goto label_233860;
        }
    }
    ctx->pc = 0x233854u;
    // 0x233854: 0x8f829d84  lw          $v0, -0x627C($gp)
    ctx->pc = 0x233854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942084)));
    // 0x233858: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x233858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x23385c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x23385cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_233860:
    // 0x233860: 0x3e00008  jr          $ra
    ctx->pc = 0x233860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233868u;
    // 0x233868: 0x0  nop
    ctx->pc = 0x233868u;
    // NOP
    // 0x23386c: 0x0  nop
    ctx->pc = 0x23386cu;
    // NOP
    // 0x233870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x233870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x233874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x233874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x233878: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x233878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23387c: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x23387Cu;
    SET_GPR_U32(ctx, 31, 0x233884u);
    ctx->pc = 0x233880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23387Cu;
    // 0x233880: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x23387Cu, 0x233884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233884u;
label_233884:
    // 0x233884: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233888: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x233888u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x23388c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23388Cu;
    {
        const bool branch_taken_0x23388c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23388c) {
            ctx->pc = 0x233890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23388Cu;
            // 0x233890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2338A0u;
            goto label_2338a0;
        }
    }
    ctx->pc = 0x233894u;
    // 0x233894: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x233894u;
    {
        const bool branch_taken_0x233894 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x233894) {
            ctx->pc = 0x233898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233894u;
            // 0x233898: 0x90420015  lbu         $v0, 0x15($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2338A0u;
            goto label_2338a0;
        }
    }
    ctx->pc = 0x23389Cu;
    // 0x23389c: 0x90420014  lbu         $v0, 0x14($v0)
    ctx->pc = 0x23389cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
label_2338a0:
    // 0x2338a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2338a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2338a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2338a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2338a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2338A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2338ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338A8u;
        // 0x2338ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2338A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2338B0u;
}
