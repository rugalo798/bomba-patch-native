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

// Function: sub_003347B0
// Address: 0x3347b0 - 0x334800
void sub_003347B0_0x3347b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003347B0_0x3347b0");
#endif

    switch (ctx->pc) {
        case 0x3347d0u: goto label_3347d0;
        case 0x3347f0u: goto label_3347f0;
        default: break;
    }

    ctx->pc = 0x3347b0u;

    // 0x3347b0: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x3347b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x3347b4: 0x8c436ec0  lw          $v1, 0x6EC0($v0)
    ctx->pc = 0x3347b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F6EC0u));
    // 0x3347b8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x3347b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3347bc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3347bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3347c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3347c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3347c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3347C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3347C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347C4u;
        // 0x3347c8: 0x90420001  lbu         $v0, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3347C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3347CCu;
    // 0x3347cc: 0x0  nop
    ctx->pc = 0x3347ccu;
    // NOP
label_3347d0:
    // 0x3347d0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x3347d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3347d4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x3347d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3347d8: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x3347d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x3347dc: 0x8c426ec0  lw          $v0, 0x6EC0($v0)
    ctx->pc = 0x3347dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5F6EC0u));
    // 0x3347e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3347e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3347e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3347E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3347E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347E4u;
        // 0x3347e8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3347E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3347ECu;
    // 0x3347ec: 0x0  nop
    ctx->pc = 0x3347ecu;
    // NOP
label_3347f0:
    // 0x3347f0: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x3347f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x3347f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3347F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3347F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3347F4u;
        // 0x3347f8: 0xac646ec0  sw          $a0, 0x6EC0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28352), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3347F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3347FCu;
    // 0x3347fc: 0x0  nop
    ctx->pc = 0x3347fcu;
    // NOP
    ctx->pc = 0x334800u;
}
