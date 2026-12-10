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

// Function: sub_0021CB80
// Address: 0x21cb80 - 0x21cc00
void sub_0021CB80_0x21cb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CB80_0x21cb80");
#endif

    switch (ctx->pc) {
        case 0x21cb98u: goto label_21cb98;
        case 0x21cba0u: goto label_21cba0;
        case 0x21cbccu: goto label_21cbcc;
        default: break;
    }

    ctx->pc = 0x21cb80u;

    // 0x21cb80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21cb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21cb84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21cb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21cb88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21cb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21cb8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21cb8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cb90: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21CB90u;
    SET_GPR_U32(ctx, 31, 0x21CB98u);
    ctx->pc = 0x21CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB90u;
    // 0x21cb94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21CB90u, 0x21CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB98u;
label_21cb98:
    // 0x21cb98: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CB98u;
    SET_GPR_U32(ctx, 31, 0x21CBA0u);
    ctx->pc = 0x21CB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB98u;
    // 0x21cb9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CB98u, 0x21CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBA0u;
label_21cba0:
    // 0x21cba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21cba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cba4: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x21CBA4u;
    {
        const bool branch_taken_0x21cba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cba4) {
            ctx->pc = 0x21CBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CBA4u;
            // 0x21cba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CBE4u;
            goto label_21cbe4;
        }
    }
    ctx->pc = 0x21CBACu;
    // 0x21cbac: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x21CBACu;
    {
        const bool branch_taken_0x21cbac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cbac) {
            ctx->pc = 0x21CBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CBACu;
            // 0x21cbb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CBE4u;
            goto label_21cbe4;
        }
    }
    ctx->pc = 0x21CBB4u;
    // 0x21cbb4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21cbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21cbb8: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21cbb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21cbbc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CBBCu;
    {
        const bool branch_taken_0x21cbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cbbc) {
            ctx->pc = 0x21CBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CBBCu;
            // 0x21cbc0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CBCCu;
            goto label_21cbcc;
        }
    }
    ctx->pc = 0x21CBC4u;
    // 0x21cbc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21CBC4u;
    {
        const bool branch_taken_0x21cbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CBC4u;
        // 0x21cbc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cbc4) {
            ctx->pc = 0x21CBE4u;
            goto label_21cbe4;
        }
    }
    ctx->pc = 0x21CBCCu;
label_21cbcc:
    // 0x21cbcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cbd0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cbd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cbd8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cbdc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21cbe0: 0x244201e4  addiu       $v0, $v0, 0x1E4
    ctx->pc = 0x21cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 484));
label_21cbe4:
    // 0x21cbe4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21cbe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cbe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21cbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cbec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cbf0: 0x3e00008  jr          $ra
    ctx->pc = 0x21CBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CBF0u;
        // 0x21cbf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CBF8u;
    // 0x21cbf8: 0x0  nop
    ctx->pc = 0x21cbf8u;
    // NOP
    // 0x21cbfc: 0x0  nop
    ctx->pc = 0x21cbfcu;
    // NOP
    ctx->pc = 0x21cc00u;
}
