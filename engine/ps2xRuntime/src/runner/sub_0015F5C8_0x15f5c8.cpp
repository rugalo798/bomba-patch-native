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

// Function: sub_0015F5C8
// Address: 0x15f5c8 - 0x15f608
void sub_0015F5C8_0x15f5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F5C8_0x15f5c8");
#endif

    switch (ctx->pc) {
        case 0x15f5d0u: goto label_15f5d0;
        case 0x15f5e4u: goto label_15f5e4;
        case 0x15f5ecu: goto label_15f5ec;
        case 0x15f5f4u: goto label_15f5f4;
        default: break;
    }

    ctx->pc = 0x15f5c8u;

    // 0x15f5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x15F5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F5C8u;
        // 0x15f5cc: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F5D0u;
label_15f5d0:
    // 0x15f5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f5d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f5d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f5dc: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F5DCu;
    SET_GPR_U32(ctx, 31, 0x15F5E4u);
    ctx->pc = 0x15F5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F5DCu;
    // 0x15f5e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F5DCu, 0x15F5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5E4u;
label_15f5e4:
    // 0x15f5e4: 0xc057d82  jal         func_15F608
    ctx->pc = 0x15F5E4u;
    SET_GPR_U32(ctx, 31, 0x15F5ECu);
    ctx->pc = 0x15F5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F5E4u;
    // 0x15f5e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F608u, 0x15F5E4u, 0x15F5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5ECu;
label_15f5ec:
    // 0x15f5ec: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F5ECu;
    SET_GPR_U32(ctx, 31, 0x15F5F4u);
    ctx->pc = 0x15F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F5ECu;
    // 0x15f5f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F5ECu, 0x15F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F5F4u;
label_15f5f4:
    // 0x15f5f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f5f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f5f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f5fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f5fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f600: 0x3e00008  jr          $ra
    ctx->pc = 0x15F600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F600u;
        // 0x15f604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F608u;
}
