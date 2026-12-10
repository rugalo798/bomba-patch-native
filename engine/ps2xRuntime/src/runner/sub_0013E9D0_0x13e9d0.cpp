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

// Function: sub_0013E9D0
// Address: 0x13e9d0 - 0x13ea30
void sub_0013E9D0_0x13e9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E9D0_0x13e9d0");
#endif

    ctx->pc = 0x13e9d0u;

    // 0x13e9d0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13e9d4: 0x34450002  ori         $a1, $v0, 0x2
    ctx->pc = 0x13e9d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x13e9d8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13e9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13e9dc: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x13e9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x13e9e0: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x13e9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
    // 0x13e9e4: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x13e9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x13e9e8: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x13e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x13e9ec: 0x34450002  ori         $a1, $v0, 0x2
    ctx->pc = 0x13e9ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x13e9f0: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x13e9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x13e9f4: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x13e9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x13e9f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x13e9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13e9fc: 0xfc820010  sd          $v0, 0x10($a0)
    ctx->pc = 0x13e9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 2));
    // 0x13ea00: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x13ea00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x13ea04: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x13ea04u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
    // 0x13ea08: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x13ea08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x13ea0c: 0xfc820028  sd          $v0, 0x28($a0)
    ctx->pc = 0x13ea0cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 2));
    // 0x13ea10: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ea10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ea14: 0x9c43d988  lwu         $v1, -0x2678($v0)
    ctx->pc = 0x13ea14u;
    SET_GPR_ZE32(ctx, 3, FAST_READ32(0x4DD988u));
    // 0x13ea18: 0x24820030  addiu       $v0, $a0, 0x30
    ctx->pc = 0x13ea18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x13ea1c: 0x3e00008  jr          $ra
    ctx->pc = 0x13EA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EA1Cu;
        // 0x13ea20: 0xfc830020  sd          $v1, 0x20($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EA24u;
    // 0x13ea24: 0x0  nop
    ctx->pc = 0x13ea24u;
    // NOP
    // 0x13ea28: 0x0  nop
    ctx->pc = 0x13ea28u;
    // NOP
    // 0x13ea2c: 0x0  nop
    ctx->pc = 0x13ea2cu;
    // NOP
    ctx->pc = 0x13ea30u;
}
