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

// Function: sub_002599B0
// Address: 0x2599b0 - 0x2599e0
void sub_002599B0_0x2599b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002599B0_0x2599b0");
#endif

    switch (ctx->pc) {
        case 0x2599c0u: goto label_2599c0;
        case 0x2599c8u: goto label_2599c8;
        default: break;
    }

    ctx->pc = 0x2599b0u;

    // 0x2599b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2599b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2599b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2599b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2599b8: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x2599B8u;
    SET_GPR_U32(ctx, 31, 0x2599C0u);
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x2599B8u, 0x2599C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599C0u;
label_2599c0:
    // 0x2599c0: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2599C0u;
    SET_GPR_U32(ctx, 31, 0x2599C8u);
    ctx->pc = 0x2599C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2599C0u;
    // 0x2599c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2599C0u, 0x2599C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599C8u;
label_2599c8:
    // 0x2599c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2599c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2599cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2599CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2599D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599CCu;
        // 0x2599d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2599CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2599D4u;
    // 0x2599d4: 0x0  nop
    ctx->pc = 0x2599d4u;
    // NOP
    // 0x2599d8: 0x0  nop
    ctx->pc = 0x2599d8u;
    // NOP
    // 0x2599dc: 0x0  nop
    ctx->pc = 0x2599dcu;
    // NOP
    ctx->pc = 0x2599e0u;
}
