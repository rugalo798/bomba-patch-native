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

// Function: sub_0015F7D0
// Address: 0x15f7d0 - 0x15f800
void sub_0015F7D0_0x15f7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F7D0_0x15f7d0");
#endif

    switch (ctx->pc) {
        case 0x15f7e4u: goto label_15f7e4;
        default: break;
    }

    ctx->pc = 0x15f7d0u;

    // 0x15f7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f7d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f7d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f7dc: 0xc0599ba  jal         func_1666E8
    ctx->pc = 0x15F7DCu;
    SET_GPR_U32(ctx, 31, 0x15F7E4u);
    ctx->pc = 0x15F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F7DCu;
    // 0x15f7e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666E8u, 0x15F7DCu, 0x15F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7E4u;
label_15f7e4:
    // 0x15f7e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15f7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15f7e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f7ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f7ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f7f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x15F7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F7F4u;
        // 0x15f7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F7FCu;
    // 0x15f7fc: 0x0  nop
    ctx->pc = 0x15f7fcu;
    // NOP
    ctx->pc = 0x15f800u;
}
