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

// Function: sub_00106878
// Address: 0x106878 - 0x1068a0
void sub_00106878_0x106878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106878_0x106878");
#endif

    ctx->pc = 0x106878u;

    // 0x106878: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x106878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10687c: 0x2443b840  addiu       $v1, $v0, -0x47C0
    ctx->pc = 0x10687cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948928));
    // 0x106880: 0xac44b840  sw          $a0, -0x47C0($v0)
    ctx->pc = 0x106880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3CB840u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3CB840u, _value); } while (0);
    // 0x106884: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x106884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x106888: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x106888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10688c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x10688cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3CB848u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3CB848u, _value); } while (0);
    // 0x106890: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x106890u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3CB844u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3CB844u, _value); } while (0);
    // 0x106894: 0x3e00008  jr          $ra
    ctx->pc = 0x106894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106894u;
        // 0x106898: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10689Cu;
    // 0x10689c: 0x0  nop
    ctx->pc = 0x10689cu;
    // NOP
    ctx->pc = 0x1068a0u;
}
