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

// Function: sub_00226560
// Address: 0x226560 - 0x226590
void sub_00226560_0x226560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226560_0x226560");
#endif

    ctx->pc = 0x226560u;

    // 0x226560: 0x3e00008  jr          $ra
    ctx->pc = 0x226560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226560u;
        // 0x226564: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226568u;
    // 0x226568: 0x0  nop
    ctx->pc = 0x226568u;
    // NOP
    // 0x22656c: 0x0  nop
    ctx->pc = 0x22656cu;
    // NOP
    // 0x226570: 0x3c04007e  lui         $a0, 0x7E
    ctx->pc = 0x226570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
    // 0x226574: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x226574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x226578: 0x2484d100  addiu       $a0, $a0, -0x2F00
    ctx->pc = 0x226578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955264));
    // 0x22657c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22657cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226580: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x226580u;
    ctx->pc = 0x226584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226580u;
    // 0x226584: 0x3446c654  ori         $a2, $v0, 0xC654 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50772);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x226588u;
    // 0x226588: 0x0  nop
    ctx->pc = 0x226588u;
    // NOP
    // 0x22658c: 0x0  nop
    ctx->pc = 0x22658cu;
    // NOP
    ctx->pc = 0x226590u;
}
