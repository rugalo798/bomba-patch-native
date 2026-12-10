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

// Function: sub_00237660
// Address: 0x237660 - 0x2376a0
void sub_00237660_0x237660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237660_0x237660");
#endif

    ctx->pc = 0x237660u;

    // 0x237660: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x237660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x237664: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x237664u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x237668: 0x2463bda8  addiu       $v1, $v1, -0x4258
    ctx->pc = 0x237668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950312));
    // 0x23766c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23766cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x237670: 0x3e00008  jr          $ra
    ctx->pc = 0x237670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237670u;
        // 0x237674: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237678u;
    // 0x237678: 0x0  nop
    ctx->pc = 0x237678u;
    // NOP
    // 0x23767c: 0x0  nop
    ctx->pc = 0x23767cu;
    // NOP
    // 0x237680: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x237680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x237684: 0xac60bdac  sw          $zero, -0x4254($v1)
    ctx->pc = 0x237684u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BDACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDACu, _value); } while (0);
    // 0x237688: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x237688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23768c: 0x3e00008  jr          $ra
    ctx->pc = 0x23768Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23768Cu;
        // 0x237690: 0xac60bda8  sw          $zero, -0x4258($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950312), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23768Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237694u;
    // 0x237694: 0x0  nop
    ctx->pc = 0x237694u;
    // NOP
    // 0x237698: 0x0  nop
    ctx->pc = 0x237698u;
    // NOP
    // 0x23769c: 0x0  nop
    ctx->pc = 0x23769cu;
    // NOP
    ctx->pc = 0x2376a0u;
}
