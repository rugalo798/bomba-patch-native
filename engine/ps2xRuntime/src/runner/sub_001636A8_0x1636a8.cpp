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

// Function: sub_001636A8
// Address: 0x1636a8 - 0x1636f8
void sub_001636A8_0x1636a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001636A8_0x1636a8");
#endif

    switch (ctx->pc) {
        case 0x1636d4u: goto label_1636d4;
        case 0x1636dcu: goto label_1636dc;
        case 0x1636e4u: goto label_1636e4;
        default: break;
    }

    ctx->pc = 0x1636a8u;

    // 0x1636a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1636a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1636ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1636acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1636b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1636b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1636b4: 0x8057730  j           func_15DCC0
    ctx->pc = 0x1636B4u;
    ctx->pc = 0x1636B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636B4u;
    // 0x1636b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DCC0u, 0x1636B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1636BCu;
    // 0x1636bc: 0x0  nop
    ctx->pc = 0x1636bcu;
    // NOP
    // 0x1636c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1636c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1636c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1636c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1636c8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1636c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1636cc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1636CCu;
    SET_GPR_U32(ctx, 31, 0x1636D4u);
    ctx->pc = 0x1636D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636CCu;
    // 0x1636d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1636CCu, 0x1636D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1636D4u;
label_1636d4:
    // 0x1636d4: 0xc058dbe  jal         func_1636F8
    ctx->pc = 0x1636D4u;
    SET_GPR_U32(ctx, 31, 0x1636DCu);
    ctx->pc = 0x1636D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636D4u;
    // 0x1636d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1636F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1636F8u, 0x1636D4u, 0x1636DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1636DCu;
label_1636dc:
    // 0x1636dc: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1636DCu;
    SET_GPR_U32(ctx, 31, 0x1636E4u);
    ctx->pc = 0x1636E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1636DCu;
    // 0x1636e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1636DCu, 0x1636E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1636E4u;
label_1636e4:
    // 0x1636e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1636e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1636e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1636e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1636ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1636ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1636f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1636F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1636F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1636F0u;
        // 0x1636f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1636F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1636F8u;
}
