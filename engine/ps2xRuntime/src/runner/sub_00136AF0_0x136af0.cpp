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

// Function: sub_00136AF0
// Address: 0x136af0 - 0x136b20
void sub_00136AF0_0x136af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136AF0_0x136af0");
#endif

    ctx->pc = 0x136af0u;

    // 0x136af0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136af4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x136af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136af8: 0x8c63cbd4  lw          $v1, -0x342C($v1)
    ctx->pc = 0x136af8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBD4u));
    // 0x136afc: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x136AFCu;
    {
        const bool branch_taken_0x136afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x136B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AFCu;
        // 0x136b00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136afc) {
            ctx->pc = 0x136B10u;
            goto label_136b10;
        }
    }
    ctx->pc = 0x136B04u;
    // 0x136b04: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x136B04u;
    {
        const bool branch_taken_0x136b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x136b04) {
            ctx->pc = 0x136B10u;
            goto label_136b10;
        }
    }
    ctx->pc = 0x136B0Cu;
    // 0x136b0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x136b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_136b10:
    // 0x136b10: 0x3e00008  jr          $ra
    ctx->pc = 0x136B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136B18u;
    // 0x136b18: 0x0  nop
    ctx->pc = 0x136b18u;
    // NOP
    // 0x136b1c: 0x0  nop
    ctx->pc = 0x136b1cu;
    // NOP
    ctx->pc = 0x136b20u;
}
