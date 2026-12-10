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

// Function: sub_0031C6E0
// Address: 0x31c6e0 - 0x31c710
void sub_0031C6E0_0x31c6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C6E0_0x31c6e0");
#endif

    switch (ctx->pc) {
        case 0x31c6f8u: goto label_31c6f8;
        case 0x31c700u: goto label_31c700;
        default: break;
    }

    ctx->pc = 0x31c6e0u;

    // 0x31c6e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x31c6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x31c6e4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31C6E4u;
    {
        const bool branch_taken_0x31c6e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6E4u;
        // 0x31c6e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c6e4) {
            ctx->pc = 0x31C700u;
            goto label_31c700;
        }
    }
    ctx->pc = 0x31C6ECu;
    // 0x31c6ec: 0x2484003c  addiu       $a0, $a0, 0x3C
    ctx->pc = 0x31c6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x31c6f0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x31C6F0u;
    SET_GPR_U32(ctx, 31, 0x31C6F8u);
    ctx->pc = 0x31C6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C6F0u;
    // 0x31c6f4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x31C6F0u, 0x31C6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C6F8u;
label_31c6f8:
    // 0x31c6f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31C6F8u;
    {
        const bool branch_taken_0x31c6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6F8u;
        // 0x31c6fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c6f8) {
            ctx->pc = 0x31C704u;
            goto label_31c704;
        }
    }
    ctx->pc = 0x31C700u;
label_31c700:
    // 0x31c700: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c704:
    // 0x31c704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c708: 0x3e00008  jr          $ra
    ctx->pc = 0x31C708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C708u;
        // 0x31c70c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C710u;
}
