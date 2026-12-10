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

// Function: sub_001DC840
// Address: 0x1dc840 - 0x1dc8b0
void sub_001DC840_0x1dc840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC840_0x1dc840");
#endif

    switch (ctx->pc) {
        case 0x1dc868u: goto label_1dc868;
        case 0x1dc870u: goto label_1dc870;
        case 0x1dc878u: goto label_1dc878;
        case 0x1dc884u: goto label_1dc884;
        case 0x1dc894u: goto label_1dc894;
        case 0x1dc89cu: goto label_1dc89c;
        default: break;
    }

    ctx->pc = 0x1dc840u;

    // 0x1dc840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dc840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dc844: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1dc844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dc848: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dc848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dc84c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dc84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dc850: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc854: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1dc854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc85c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dc85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc860: 0x16230003  bne         $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC860u;
    {
        const bool branch_taken_0x1dc860 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC860u;
        // 0x1dc864: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc860) {
            ctx->pc = 0x1DC870u;
            goto label_1dc870;
        }
    }
    ctx->pc = 0x1DC868u;
label_1dc868:
    // 0x1dc868: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DC868u;
    {
        const bool branch_taken_0x1dc868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC868u;
        // 0x1dc86c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc868) {
            ctx->pc = 0x1DC89Cu;
            goto label_1dc89c;
        }
    }
    ctx->pc = 0x1DC870u;
label_1dc870:
    // 0x1dc870: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1DC870u;
    SET_GPR_U32(ctx, 31, 0x1DC878u);
    ctx->pc = 0x1DC874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC870u;
    // 0x1dc874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1DC870u, 0x1DC878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC878u;
label_1dc878:
    // 0x1dc878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dc878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc87c: 0xc07722c  jal         func_1DC8B0
    ctx->pc = 0x1DC87Cu;
    SET_GPR_U32(ctx, 31, 0x1DC884u);
    ctx->pc = 0x1DC880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC87Cu;
    // 0x1dc880: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC8B0u, 0x1DC87Cu, 0x1DC884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC884u;
label_1dc884:
    // 0x1dc884: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dc884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dc888: 0x7845ab90  lq          $a1, -0x5470($v0)
    ctx->pc = 0x1dc888u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x50AB90u));
    // 0x1dc88c: 0xc040dde  jal         func_103778
    ctx->pc = 0x1DC88Cu;
    SET_GPR_U32(ctx, 31, 0x1DC894u);
    ctx->pc = 0x1DC890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC88Cu;
    // 0x1dc890: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1DC88Cu, 0x1DC894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC894u;
label_1dc894:
    // 0x1dc894: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1DC894u;
    {
        const bool branch_taken_0x1dc894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc894) {
            ctx->pc = 0x1DC868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc868;
        }
    }
    ctx->pc = 0x1DC89Cu;
label_1dc89c:
    // 0x1dc89c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dc89cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc8a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dc8a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc8a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC8A8u;
        // 0x1dc8ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC8B0u;
}
