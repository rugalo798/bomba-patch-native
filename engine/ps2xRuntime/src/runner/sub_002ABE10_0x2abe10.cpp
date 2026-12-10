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

// Function: sub_002ABE10
// Address: 0x2abe10 - 0x2abea0
void sub_002ABE10_0x2abe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ABE10_0x2abe10");
#endif

    switch (ctx->pc) {
        case 0x2abe3cu: goto label_2abe3c;
        case 0x2abe70u: goto label_2abe70;
        case 0x2abe80u: goto label_2abe80;
        default: break;
    }

    ctx->pc = 0x2abe10u;

    // 0x2abe10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2abe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2abe14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2abe14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2abe18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2abe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2abe1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2abe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2abe20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2abe20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2abe24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2abe28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2abe28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2abe2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2abe30: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2abe30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe34: 0xc0a1d4c  jal         func_287530
    ctx->pc = 0x2ABE34u;
    SET_GPR_U32(ctx, 31, 0x2ABE3Cu);
    ctx->pc = 0x2ABE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE34u;
    // 0x2abe38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287530u, 0x2ABE34u, 0x2ABE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE3Cu;
label_2abe3c:
    // 0x2abe3c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2ABE3Cu;
    {
        const bool branch_taken_0x2abe3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2abe3c) {
            ctx->pc = 0x2ABE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABE3Cu;
            // 0x2abe40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ABE70u;
            goto label_2abe70;
        }
    }
    ctx->pc = 0x2ABE44u;
    // 0x2abe44: 0x2711821  addu        $v1, $s3, $s1
    ctx->pc = 0x2abe44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2abe48: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x2abe48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2abe4c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2abe4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2abe50: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ABE50u;
    {
        const bool branch_taken_0x2abe50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2abe50) {
            ctx->pc = 0x2ABE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABE50u;
            // 0x2abe54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ABE68u;
            goto label_2abe68;
        }
    }
    ctx->pc = 0x2ABE58u;
    // 0x2abe58: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2abe58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2abe5c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2ABE5Cu;
    {
        const bool branch_taken_0x2abe5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2abe5c) {
            ctx->pc = 0x2ABE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABE5Cu;
            // 0x2abe60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ABE68u;
            goto label_2abe68;
        }
    }
    ctx->pc = 0x2ABE64u;
    // 0x2abe64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2abe64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2abe68:
    // 0x2abe68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2ABE68u;
    {
        const bool branch_taken_0x2abe68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABE68u;
        // 0x2abe6c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abe68) {
            ctx->pc = 0x2ABE84u;
            goto label_2abe84;
        }
    }
    ctx->pc = 0x2ABE70u;
label_2abe70:
    // 0x2abe70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2abe70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2abe74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abe78: 0xc0aafb4  jal         func_2ABED0
    ctx->pc = 0x2ABE78u;
    SET_GPR_U32(ctx, 31, 0x2ABE80u);
    ctx->pc = 0x2ABE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABE78u;
    // 0x2abe7c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ABED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABED0u, 0x2ABE78u, 0x2ABE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABE80u;
label_2abe80:
    // 0x2abe80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2abe80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2abe84:
    // 0x2abe84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2abe84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2abe88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2abe88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2abe8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2abe8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2abe90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2abe90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2abe94: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ABE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABE94u;
        // 0x2abe98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABE9Cu;
    // 0x2abe9c: 0x0  nop
    ctx->pc = 0x2abe9cu;
    // NOP
    ctx->pc = 0x2abea0u;
}
