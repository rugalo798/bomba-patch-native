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

// Function: sub_001106B8
// Address: 0x1106b8 - 0x110700
void sub_001106B8_0x1106b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001106B8_0x1106b8");
#endif

    switch (ctx->pc) {
        case 0x1106d0u: goto label_1106d0;
        case 0x1106d8u: goto label_1106d8;
        case 0x1106e8u: goto label_1106e8;
        default: break;
    }

    ctx->pc = 0x1106b8u;

    // 0x1106b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1106b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1106bc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1106bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1106c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1106c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1106c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1106c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1106c8: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1106C8u;
    SET_GPR_U32(ctx, 31, 0x1106D0u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1106C8u, 0x1106D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1106D0u;
label_1106d0:
    // 0x1106d0: 0xc044192  jal         func_110648
    ctx->pc = 0x1106D0u;
    SET_GPR_U32(ctx, 31, 0x1106D8u);
    ctx->pc = 0x1106D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1106D0u;
    // 0x1106d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110648u, 0x1106D0u, 0x1106D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1106D8u;
label_1106d8:
    // 0x1106d8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1106D8u;
    {
        const bool branch_taken_0x1106d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1106DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106D8u;
        // 0x1106dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1106d8) {
            ctx->pc = 0x1106E8u;
            goto label_1106e8;
        }
    }
    ctx->pc = 0x1106E0u;
    // 0x1106e0: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1106E0u;
    SET_GPR_U32(ctx, 31, 0x1106E8u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1106E0u, 0x1106E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1106E8u;
label_1106e8:
    // 0x1106e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1106e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1106ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1106ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1106f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1106f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1106f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1106f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1106f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1106F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1106FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106F8u;
        // 0x1106fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1106F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110700u;
}
