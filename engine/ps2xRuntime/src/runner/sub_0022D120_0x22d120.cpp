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

// Function: sub_0022D120
// Address: 0x22d120 - 0x22d190
void sub_0022D120_0x22d120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D120_0x22d120");
#endif

    switch (ctx->pc) {
        case 0x22d138u: goto label_22d138;
        case 0x22d140u: goto label_22d140;
        case 0x22d16cu: goto label_22d16c;
        default: break;
    }

    ctx->pc = 0x22d120u;

    // 0x22d120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22d120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22d124: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22d124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22d128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d12c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22d12cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d130: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D130u;
    SET_GPR_U32(ctx, 31, 0x22D138u);
    ctx->pc = 0x22D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D130u;
    // 0x22d134: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D130u, 0x22D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D138u;
label_22d138:
    // 0x22d138: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D138u;
    SET_GPR_U32(ctx, 31, 0x22D140u);
    ctx->pc = 0x22D13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D138u;
    // 0x22d13c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D138u, 0x22D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D140u;
label_22d140:
    // 0x22d140: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d144: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22D144u;
    {
        const bool branch_taken_0x22d144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d144) {
            ctx->pc = 0x22D148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D144u;
            // 0x22d148: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D17Cu;
            goto label_22d17c;
        }
    }
    ctx->pc = 0x22D14Cu;
    // 0x22d14c: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22D14Cu;
    {
        const bool branch_taken_0x22d14c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d14c) {
            ctx->pc = 0x22D150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D14Cu;
            // 0x22d150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D17Cu;
            goto label_22d17c;
        }
    }
    ctx->pc = 0x22D154u;
    // 0x22d154: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22d154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22d158: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x22d158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22d15c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D15Cu;
    {
        const bool branch_taken_0x22d15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d15c) {
            ctx->pc = 0x22D160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D15Cu;
            // 0x22d160: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D16Cu;
            goto label_22d16c;
        }
    }
    ctx->pc = 0x22D164u;
    // 0x22d164: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22D164u;
    {
        const bool branch_taken_0x22d164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D164u;
        // 0x22d168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d164) {
            ctx->pc = 0x22D17Cu;
            goto label_22d17c;
        }
    }
    ctx->pc = 0x22D16Cu;
label_22d16c:
    // 0x22d16c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d170: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d174: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d178: 0x90424bac  lbu         $v0, 0x4BAC($v0)
    ctx->pc = 0x22d178u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19372)));
label_22d17c:
    // 0x22d17c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22d17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d184: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d188: 0x3e00008  jr          $ra
    ctx->pc = 0x22D188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D188u;
        // 0x22d18c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D190u;
}
