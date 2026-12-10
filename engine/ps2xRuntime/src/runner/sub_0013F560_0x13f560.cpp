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

// Function: sub_0013F560
// Address: 0x13f560 - 0x13f580
void sub_0013F560_0x13f560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F560_0x13f560");
#endif

    ctx->pc = 0x13f560u;

    // 0x13f560: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x13f560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x13f564: 0xa21825  or          $v1, $a1, $v0
    ctx->pc = 0x13f564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x13f568: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x13f568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x13f56c: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x13f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x13f570: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x13f570u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x13f574: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x13f574u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x13f578: 0x3e00008  jr          $ra
    ctx->pc = 0x13F578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F578u;
        // 0x13f57c: 0xac88000c  sw          $t0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F580u;
}
