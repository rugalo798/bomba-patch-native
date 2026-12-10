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

// Function: sub_0015F9A0
// Address: 0x15f9a0 - 0x15f9e8
void sub_0015F9A0_0x15f9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F9A0_0x15f9a0");
#endif

    switch (ctx->pc) {
        case 0x15f9c4u: goto label_15f9c4;
        case 0x15f9ccu: goto label_15f9cc;
        case 0x15f9d4u: goto label_15f9d4;
        default: break;
    }

    ctx->pc = 0x15f9a0u;

    // 0x15f9a0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15f9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x15F9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F9A4u;
        // 0x15f9a8: 0xac446458  sw          $a0, 0x6458($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25688), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F9ACu;
    // 0x15f9ac: 0x0  nop
    ctx->pc = 0x15f9acu;
    // NOP
    // 0x15f9b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f9b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f9b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f9bc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x15F9BCu;
    SET_GPR_U32(ctx, 31, 0x15F9C4u);
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x15F9BCu, 0x15F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9C4u;
label_15f9c4:
    // 0x15f9c4: 0xc057e7a  jal         func_15F9E8
    ctx->pc = 0x15F9C4u;
    SET_GPR_U32(ctx, 31, 0x15F9CCu);
    ctx->pc = 0x15F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F9E8u, 0x15F9C4u, 0x15F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9CCu;
label_15f9cc:
    // 0x15f9cc: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x15F9CCu;
    SET_GPR_U32(ctx, 31, 0x15F9D4u);
    ctx->pc = 0x15F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F9CCu;
    // 0x15f9d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x15F9CCu, 0x15F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9D4u;
label_15f9d4:
    // 0x15f9d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f9d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f9d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f9dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f9dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x15F9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F9E0u;
        // 0x15f9e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F9E8u;
}
