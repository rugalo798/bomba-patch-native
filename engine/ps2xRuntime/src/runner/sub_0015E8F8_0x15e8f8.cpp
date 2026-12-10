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

// Function: sub_0015E8F8
// Address: 0x15e8f8 - 0x15e930
void sub_0015E8F8_0x15e8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E8F8_0x15e8f8");
#endif

    switch (ctx->pc) {
        case 0x15e90cu: goto label_15e90c;
        case 0x15e914u: goto label_15e914;
        case 0x15e91cu: goto label_15e91c;
        default: break;
    }

    ctx->pc = 0x15e8f8u;

    // 0x15e8f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e8fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e900: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e904: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E904u;
    SET_GPR_U32(ctx, 31, 0x15E90Cu);
    ctx->pc = 0x15E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E904u;
    // 0x15e908: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E904u, 0x15E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E90Cu;
label_15e90c:
    // 0x15e90c: 0xc057a4c  jal         func_15E930
    ctx->pc = 0x15E90Cu;
    SET_GPR_U32(ctx, 31, 0x15E914u);
    ctx->pc = 0x15E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E90Cu;
    // 0x15e910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E930u, 0x15E90Cu, 0x15E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E914u;
label_15e914:
    // 0x15e914: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15E914u;
    SET_GPR_U32(ctx, 31, 0x15E91Cu);
    ctx->pc = 0x15E918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E914u;
    // 0x15e918: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15E914u, 0x15E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E91Cu;
label_15e91c:
    // 0x15e91c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e920: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15e920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e924: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e924u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e928: 0x3e00008  jr          $ra
    ctx->pc = 0x15E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E928u;
        // 0x15e92c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E930u;
}
