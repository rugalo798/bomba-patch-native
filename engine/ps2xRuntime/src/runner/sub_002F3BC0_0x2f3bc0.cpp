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

// Function: sub_002F3BC0
// Address: 0x2f3bc0 - 0x2f3bf0
void sub_002F3BC0_0x2f3bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3BC0_0x2f3bc0");
#endif

    switch (ctx->pc) {
        case 0x2f3bd8u: goto label_2f3bd8;
        default: break;
    }

    ctx->pc = 0x2f3bc0u;

    // 0x2f3bc0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3bc4: 0x9042184c  lbu         $v0, 0x184C($v0)
    ctx->pc = 0x2f3bc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x2f3bc8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3BC8u;
    {
        const bool branch_taken_0x2f3bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3bc8) {
            ctx->pc = 0x2F3BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3BC8u;
            // 0x2f3bcc: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3BD8u;
            goto label_2f3bd8;
        }
    }
    ctx->pc = 0x2F3BD0u;
    // 0x2f3bd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3BD0u;
    {
        const bool branch_taken_0x2f3bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3BD0u;
        // 0x2f3bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3bd0) {
            ctx->pc = 0x2F3BDCu;
            goto label_2f3bdc;
        }
    }
    ctx->pc = 0x2F3BD8u;
label_2f3bd8:
    // 0x2f3bd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3bdc:
    // 0x2f3bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3BE4u;
    // 0x2f3be4: 0x0  nop
    ctx->pc = 0x2f3be4u;
    // NOP
    // 0x2f3be8: 0x0  nop
    ctx->pc = 0x2f3be8u;
    // NOP
    // 0x2f3bec: 0x0  nop
    ctx->pc = 0x2f3becu;
    // NOP
    ctx->pc = 0x2f3bf0u;
}
