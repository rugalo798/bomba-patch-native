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

// Function: sub_0014F8B0
// Address: 0x14f8b0 - 0x14f910
void sub_0014F8B0_0x14f8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F8B0_0x14f8b0");
#endif

    ctx->pc = 0x14f8b0u;

    // 0x14f8b0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14f8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14f8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x14F8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8B4u;
        // 0x14f8b8: 0xac64d1fc  sw          $a0, -0x2E04($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955516), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F8BCu;
    // 0x14f8bc: 0x0  nop
    ctx->pc = 0x14f8bcu;
    // NOP
    // 0x14f8c0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x14f8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x14f8c4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f8c8: 0x438c0  sll         $a3, $a0, 3
    ctx->pc = 0x14f8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14f8cc: 0x246393a0  addiu       $v1, $v1, -0x6C60
    ctx->pc = 0x14f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939552));
    // 0x14f8d0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x14f8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x14f8d4: 0x8c42d1f0  lw          $v0, -0x2E10($v0)
    ctx->pc = 0x14f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955504)));
    // 0x14f8d8: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x14f8d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14f8dc: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x14f8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x14f8e0: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x14f8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x14f8e4: 0xacc4d1f0  sw          $a0, -0x2E10($a2)
    ctx->pc = 0x14f8e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ED1F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED1F0u, _value); } while (0);
    // 0x14f8e8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x14f8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x14f8ec: 0xaca8d1f4  sw          $t0, -0x2E0C($a1)
    ctx->pc = 0x14f8ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4ED1F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED1F4u, _value); } while (0);
    // 0x14f8f0: 0x246393a4  addiu       $v1, $v1, -0x6C5C
    ctx->pc = 0x14f8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939556));
    // 0x14f8f4: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x14f8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x14f8f8: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x14f8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x14f8fc: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14f900: 0x3e00008  jr          $ra
    ctx->pc = 0x14F900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F900u;
        // 0x14f904: 0xac67d1f8  sw          $a3, -0x2E08($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955512), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F908u;
    // 0x14f908: 0x0  nop
    ctx->pc = 0x14f908u;
    // NOP
    // 0x14f90c: 0x0  nop
    ctx->pc = 0x14f90cu;
    // NOP
    ctx->pc = 0x14f910u;
}
