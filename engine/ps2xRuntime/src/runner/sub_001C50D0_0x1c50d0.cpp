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

// Function: sub_001C50D0
// Address: 0x1c50d0 - 0x1c5120
void sub_001C50D0_0x1c50d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C50D0_0x1c50d0");
#endif

    switch (ctx->pc) {
        case 0x1c50e8u: goto label_1c50e8;
        case 0x1c50f4u: goto label_1c50f4;
        case 0x1c510cu: goto label_1c510c;
        default: break;
    }

    ctx->pc = 0x1c50d0u;

    // 0x1c50d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c50d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c50d4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c50d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c50d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c50d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c50dc: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x1c50dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x1c50e0: 0xc040da6  jal         func_103698
    ctx->pc = 0x1C50E0u;
    SET_GPR_U32(ctx, 31, 0x1C50E8u);
    ctx->pc = 0x1C50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50E0u;
    // 0x1c50e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x1C50E0u, 0x1C50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50E8u;
label_1c50e8:
    // 0x1c50e8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c50e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c50ec: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x1C50ECu;
    SET_GPR_U32(ctx, 31, 0x1C50F4u);
    ctx->pc = 0x1C50F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50ECu;
    // 0x1c50f0: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x1C50ECu, 0x1C50F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50F4u;
label_1c50f4:
    // 0x1c50f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c50f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c50f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c50f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c50fc: 0x8c46a5b0  lw          $a2, -0x5A50($v0)
    ctx->pc = 0x1c50fcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50A5B0u));
    // 0x1c5100: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c5100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5104: 0xc050048  jal         func_140120
    ctx->pc = 0x1C5104u;
    SET_GPR_U32(ctx, 31, 0x1C510Cu);
    ctx->pc = 0x1C5108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5104u;
    // 0x1c5108: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x1C5104u, 0x1C510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C510Cu;
label_1c510c:
    // 0x1c510c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c510cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5110: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5110u;
        // 0x1c5114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5118u;
    // 0x1c5118: 0x0  nop
    ctx->pc = 0x1c5118u;
    // NOP
    // 0x1c511c: 0x0  nop
    ctx->pc = 0x1c511cu;
    // NOP
    ctx->pc = 0x1c5120u;
}
