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

// Function: sub_00309EA0
// Address: 0x309ea0 - 0x309ee0
void sub_00309EA0_0x309ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309EA0_0x309ea0");
#endif

    switch (ctx->pc) {
        case 0x309ed0u: goto label_309ed0;
        default: break;
    }

    ctx->pc = 0x309ea0u;

    // 0x309ea0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x309ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x309ea4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x309ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x309ea8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x309EA8u;
    {
        const bool branch_taken_0x309ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309ea8) {
            ctx->pc = 0x309ED0u;
            goto label_309ed0;
        }
    }
    ctx->pc = 0x309EB0u;
    // 0x309eb0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x309eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x309eb4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309EB4u;
    {
        const bool branch_taken_0x309eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309eb4) {
            ctx->pc = 0x309ED0u;
            goto label_309ed0;
        }
    }
    ctx->pc = 0x309EBCu;
    // 0x309ebc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x309ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x309ec0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309EC0u;
    {
        const bool branch_taken_0x309ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309ec0) {
            ctx->pc = 0x309ED0u;
            goto label_309ed0;
        }
    }
    ctx->pc = 0x309EC8u;
    // 0x309ec8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309EC8u;
    {
        const bool branch_taken_0x309ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309EC8u;
        // 0x309ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309ec8) {
            ctx->pc = 0x309ED4u;
            goto label_309ed4;
        }
    }
    ctx->pc = 0x309ED0u;
label_309ed0:
    // 0x309ed0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309ed4:
    // 0x309ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x309ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309EDCu;
    // 0x309edc: 0x0  nop
    ctx->pc = 0x309edcu;
    // NOP
    ctx->pc = 0x309ee0u;
}
