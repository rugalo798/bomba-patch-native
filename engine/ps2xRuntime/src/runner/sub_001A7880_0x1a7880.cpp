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

// Function: sub_001A7880
// Address: 0x1a7880 - 0x1a78d0
void sub_001A7880_0x1a7880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7880_0x1a7880");
#endif

    switch (ctx->pc) {
        case 0x1a7898u: goto label_1a7898;
        case 0x1a78acu: goto label_1a78ac;
        case 0x1a78bcu: goto label_1a78bc;
        default: break;
    }

    ctx->pc = 0x1a7880u;

    // 0x1a7880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a7880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a7884: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a7884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a7888: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a7888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a788c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a788cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7890: 0xc050250  jal         func_140940
    ctx->pc = 0x1A7890u;
    SET_GPR_U32(ctx, 31, 0x1A7898u);
    ctx->pc = 0x1A7894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7890u;
    // 0x1a7894: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A7890u, 0x1A7898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7898u;
label_1a7898:
    // 0x1a7898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a789c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A789Cu;
    {
        const bool branch_taken_0x1a789c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a789c) {
            ctx->pc = 0x1A78BCu;
            goto label_1a78bc;
        }
    }
    ctx->pc = 0x1A78A4u;
    // 0x1a78a4: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A78A4u;
    SET_GPR_U32(ctx, 31, 0x1A78ACu);
    ctx->pc = 0x1A78A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78A4u;
    // 0x1a78a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A78A4u, 0x1A78ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78ACu;
label_1a78ac:
    // 0x1a78ac: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A78ACu;
    {
        const bool branch_taken_0x1a78ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a78ac) {
            ctx->pc = 0x1A78BCu;
            goto label_1a78bc;
        }
    }
    ctx->pc = 0x1A78B4u;
    // 0x1a78b4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A78B4u;
    SET_GPR_U32(ctx, 31, 0x1A78BCu);
    ctx->pc = 0x1A78B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78B4u;
    // 0x1a78b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A78B4u, 0x1A78BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78BCu;
label_1a78bc:
    // 0x1a78bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a78bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a78c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a78c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a78c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a78c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a78c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A78C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A78C8u;
        // 0x1a78cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A78C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A78D0u;
}
