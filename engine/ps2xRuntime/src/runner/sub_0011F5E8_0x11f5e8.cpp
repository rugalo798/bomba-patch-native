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

// Function: sub_0011F5E8
// Address: 0x11f5e8 - 0x11f640
void sub_0011F5E8_0x11f5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F5E8_0x11f5e8");
#endif

    switch (ctx->pc) {
        case 0x11f608u: goto label_11f608;
        case 0x11f618u: goto label_11f618;
        case 0x11f628u: goto label_11f628;
        case 0x11f630u: goto label_11f630;
        default: break;
    }

    ctx->pc = 0x11f5e8u;

    // 0x11f5e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x11f5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x11f5ec: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x11f5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x11f5f0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11f5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11f5f4: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x11f5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x11f5f8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x11f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x11f5fc: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x11f5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x11f600: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11F600u;
    SET_GPR_U32(ctx, 31, 0x11F608u);
    ctx->pc = 0x11F604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F600u;
    // 0x11f604: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11F600u, 0x11F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F608u;
label_11f608:
    // 0x11f608: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11f608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11f60c: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x11f60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x11f610: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11F610u;
    SET_GPR_U32(ctx, 31, 0x11F618u);
    ctx->pc = 0x11F614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F610u;
    // 0x11f614: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11F610u, 0x11F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F618u;
label_11f618:
    // 0x11f618: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11f618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f61c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11f61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f620: 0xc047ce2  jal         func_11F388
    ctx->pc = 0x11F620u;
    SET_GPR_U32(ctx, 31, 0x11F628u);
    ctx->pc = 0x11F624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F620u;
    // 0x11f624: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F388u, 0x11F620u, 0x11F628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F628u;
label_11f628:
    // 0x11f628: 0xc047c7c  jal         func_11F1F0
    ctx->pc = 0x11F628u;
    SET_GPR_U32(ctx, 31, 0x11F630u);
    ctx->pc = 0x11F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F628u;
    // 0x11f62c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1F0u, 0x11F628u, 0x11F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F630u;
label_11f630:
    // 0x11f630: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x11f630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f634: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x11f634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x11f638: 0x3e00008  jr          $ra
    ctx->pc = 0x11F638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F638u;
        // 0x11f63c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F640u;
}
