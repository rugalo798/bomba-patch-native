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

// Function: sub_00345490
// Address: 0x345490 - 0x3454d0
void sub_00345490_0x345490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345490_0x345490");
#endif

    switch (ctx->pc) {
        case 0x3454a8u: goto label_3454a8;
        default: break;
    }

    ctx->pc = 0x345490u;

    // 0x345490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x345490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x345494: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x345494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x345498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34549c: 0x24a593e0  addiu       $a1, $a1, -0x6C20
    ctx->pc = 0x34549cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939616));
    // 0x3454a0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x3454A0u;
    SET_GPR_U32(ctx, 31, 0x3454A8u);
    ctx->pc = 0x3454A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3454A0u;
    // 0x3454a4: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x3454A0u, 0x3454A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3454A8u;
label_3454a8:
    // 0x3454a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3454a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3454ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3454acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3454b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3454B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3454B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3454B0u;
        // 0x3454b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3454B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3454B8u;
    // 0x3454b8: 0x0  nop
    ctx->pc = 0x3454b8u;
    // NOP
    // 0x3454bc: 0x0  nop
    ctx->pc = 0x3454bcu;
    // NOP
    // 0x3454c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3454C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3454C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3454C0u;
        // 0x3454c4: 0x8f82a240  lw          $v0, -0x5DC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943296)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3454C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3454C8u;
    // 0x3454c8: 0x0  nop
    ctx->pc = 0x3454c8u;
    // NOP
    // 0x3454cc: 0x0  nop
    ctx->pc = 0x3454ccu;
    // NOP
    ctx->pc = 0x3454d0u;
}
