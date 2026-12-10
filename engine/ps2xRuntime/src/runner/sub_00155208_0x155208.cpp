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

// Function: sub_00155208
// Address: 0x155208 - 0x155238
void sub_00155208_0x155208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155208_0x155208");
#endif

    ctx->pc = 0x155208u;

    // 0x155208: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x155208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15520c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15520cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155210: 0x2463a7b0  addiu       $v1, $v1, -0x5850
    ctx->pc = 0x155210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944688));
    // 0x155214: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x155214u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35A7B0u));
    // 0x155218: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x155218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15521c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x15521cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35A7B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35A7B0u, _value); } while (0);
    // 0x155220: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x155220u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35A7B0u));
    // 0x155224: 0x14850002  bne         $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x155224u;
    {
        const bool branch_taken_0x155224 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x155228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155224u;
        // 0x155228: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155224) {
            ctx->pc = 0x155230u;
            goto label_155230;
        }
    }
    ctx->pc = 0x15522Cu;
    // 0x15522c: 0xac40a7a8  sw          $zero, -0x5858($v0)
    ctx->pc = 0x15522cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944680), GPR_U32(ctx, 0));
label_155230:
    // 0x155230: 0x3e00008  jr          $ra
    ctx->pc = 0x155230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155238u;
}
