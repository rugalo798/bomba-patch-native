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

// Function: sub_001DC400
// Address: 0x1dc400 - 0x1dc440
void sub_001DC400_0x1dc400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC400_0x1dc400");
#endif

    switch (ctx->pc) {
        case 0x1dc420u: goto label_1dc420;
        case 0x1dc428u: goto label_1dc428;
        case 0x1dc430u: goto label_1dc430;
        default: break;
    }

    ctx->pc = 0x1dc400u;

    // 0x1dc400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc40c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dc40cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc410: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC410u;
    {
        const bool branch_taken_0x1dc410 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc410) {
            ctx->pc = 0x1DC430u;
            goto label_1dc430;
        }
    }
    ctx->pc = 0x1DC418u;
    // 0x1dc418: 0xc0785dc  jal         func_1E1770
    ctx->pc = 0x1DC418u;
    SET_GPR_U32(ctx, 31, 0x1DC420u);
    ctx->pc = 0x1DC41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC418u;
    // 0x1dc41c: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1770u, 0x1DC418u, 0x1DC420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC420u;
label_1dc420:
    // 0x1dc420: 0xc078ac8  jal         func_1E2B20
    ctx->pc = 0x1DC420u;
    SET_GPR_U32(ctx, 31, 0x1DC428u);
    ctx->pc = 0x1DC424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC420u;
    // 0x1dc424: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B20u, 0x1DC420u, 0x1DC428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC428u;
label_1dc428:
    // 0x1dc428: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DC428u;
    SET_GPR_U32(ctx, 31, 0x1DC430u);
    ctx->pc = 0x1DC42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC428u;
    // 0x1dc42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DC428u, 0x1DC430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC430u;
label_1dc430:
    // 0x1dc430: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dc430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc434: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc438: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC438u;
        // 0x1dc43c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC440u;
}
