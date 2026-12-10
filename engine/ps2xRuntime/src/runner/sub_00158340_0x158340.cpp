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

// Function: sub_00158340
// Address: 0x158340 - 0x158388
void sub_00158340_0x158340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158340_0x158340");
#endif

    switch (ctx->pc) {
        case 0x15835cu: goto label_15835c;
        case 0x158368u: goto label_158368;
        case 0x158370u: goto label_158370;
        default: break;
    }

    ctx->pc = 0x158340u;

    // 0x158340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158344: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158348: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15834c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158350: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x158350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x158354: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158354u;
    SET_GPR_U32(ctx, 31, 0x15835Cu);
    ctx->pc = 0x158358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158354u;
    // 0x158358: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158354u, 0x15835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15835Cu;
label_15835c:
    // 0x15835c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15835cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158360: 0xc0560e2  jal         func_158388
    ctx->pc = 0x158360u;
    SET_GPR_U32(ctx, 31, 0x158368u);
    ctx->pc = 0x158364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158360u;
    // 0x158364: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158388u, 0x158360u, 0x158368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158368u;
label_158368:
    // 0x158368: 0xc0565da  jal         func_159768
    ctx->pc = 0x158368u;
    SET_GPR_U32(ctx, 31, 0x158370u);
    ctx->pc = 0x15836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158368u;
    // 0x15836c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158368u, 0x158370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158370u;
label_158370:
    // 0x158370: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158370u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15837c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15837cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158380: 0x3e00008  jr          $ra
    ctx->pc = 0x158380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158380u;
        // 0x158384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158388u;
}
