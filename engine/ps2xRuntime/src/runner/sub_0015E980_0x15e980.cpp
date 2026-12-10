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

// Function: sub_0015E980
// Address: 0x15e980 - 0x15e9b8
void sub_0015E980_0x15e980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E980_0x15e980");
#endif

    switch (ctx->pc) {
        case 0x15e994u: goto label_15e994;
        case 0x15e99cu: goto label_15e99c;
        case 0x15e9a4u: goto label_15e9a4;
        default: break;
    }

    ctx->pc = 0x15e980u;

    // 0x15e980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e984: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e988: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e98c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E98Cu;
    SET_GPR_U32(ctx, 31, 0x15E994u);
    ctx->pc = 0x15E990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E98Cu;
    // 0x15e990: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E98Cu, 0x15E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E994u;
label_15e994:
    // 0x15e994: 0xc057a6e  jal         func_15E9B8
    ctx->pc = 0x15E994u;
    SET_GPR_U32(ctx, 31, 0x15E99Cu);
    ctx->pc = 0x15E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E994u;
    // 0x15e998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B8u, 0x15E994u, 0x15E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E99Cu;
label_15e99c:
    // 0x15e99c: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15E99Cu;
    SET_GPR_U32(ctx, 31, 0x15E9A4u);
    ctx->pc = 0x15E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E99Cu;
    // 0x15e9a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15E99Cu, 0x15E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9A4u;
label_15e9a4:
    // 0x15e9a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e9a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15e9a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e9ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e9acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x15E9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E9B0u;
        // 0x15e9b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E9B8u;
}
