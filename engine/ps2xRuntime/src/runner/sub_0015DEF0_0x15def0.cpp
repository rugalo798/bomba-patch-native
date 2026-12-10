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

// Function: sub_0015DEF0
// Address: 0x15def0 - 0x15df20
void sub_0015DEF0_0x15def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DEF0_0x15def0");
#endif

    switch (ctx->pc) {
        case 0x15df10u: goto label_15df10;
        default: break;
    }

    ctx->pc = 0x15def0u;

    // 0x15def0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15def4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15def4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15def8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15DEF8u;
    {
        const bool branch_taken_0x15def8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DEF8u;
        // 0x15defc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15def8) {
            ctx->pc = 0x15DF10u;
            goto label_15df10;
        }
    }
    ctx->pc = 0x15DF00u;
    // 0x15df00: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15df00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15df04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15df04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15df08: 0x8054e98  j           func_153A60
    ctx->pc = 0x15DF08u;
    ctx->pc = 0x15DF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DF08u;
    // 0x15df0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A60u, 0x15DF08u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DF10u;
label_15df10:
    // 0x15df10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15df10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15df14: 0x3e00008  jr          $ra
    ctx->pc = 0x15DF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DF14u;
        // 0x15df18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DF1Cu;
    // 0x15df1c: 0x0  nop
    ctx->pc = 0x15df1cu;
    // NOP
    ctx->pc = 0x15df20u;
}
