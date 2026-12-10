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

// Function: sub_00202430
// Address: 0x202430 - 0x202450
void sub_00202430_0x202430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202430_0x202430");
#endif

    ctx->pc = 0x202430u;

    // 0x202430: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x202430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x202434: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x202434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x202438: 0xac607400  sw          $zero, 0x7400($v1)
    ctx->pc = 0x202438u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517400u, _value); } while (0);
    // 0x20243c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20243cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x202440: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x202440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x202444: 0xac857404  sw          $a1, 0x7404($a0)
    ctx->pc = 0x202444u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517404u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517404u, _value); } while (0);
    // 0x202448: 0x3e00008  jr          $ra
    ctx->pc = 0x202448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202448u;
        // 0x20244c: 0xac657408  sw          $a1, 0x7408($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29704), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202450u;
}
