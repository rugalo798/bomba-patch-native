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

// Function: sub_0015E1B0
// Address: 0x15e1b0 - 0x15e200
void sub_0015E1B0_0x15e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E1B0_0x15e1b0");
#endif

    ctx->pc = 0x15e1b0u;

    // 0x15e1b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e1b4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15e1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15e1b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e1bc: 0x24636440  addiu       $v1, $v1, 0x6440
    ctx->pc = 0x15e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25664));
    // 0x15e1c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15e1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x366440u));
    // 0x15e1c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15e1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15e1c8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15E1C8u;
    {
        const bool branch_taken_0x15e1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E1C8u;
        // 0x15e1cc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e1c8) {
            ctx->pc = 0x15E1F0u;
            goto label_15e1f0;
        }
    }
    ctx->pc = 0x15E1D0u;
    // 0x15e1d0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15e1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15e1d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e1d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15e1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e1dc: 0x24846460  addiu       $a0, $a0, 0x6460
    ctx->pc = 0x15e1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25696));
    // 0x15e1e0: 0x24060f00  addiu       $a2, $zero, 0xF00
    ctx->pc = 0x15e1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3840));
    // 0x15e1e4: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x15E1E4u;
    ctx->pc = 0x15E1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E1E4u;
    // 0x15e1e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x15E1ECu;
    // 0x15e1ec: 0x0  nop
    ctx->pc = 0x15e1ecu;
    // NOP
label_15e1f0:
    // 0x15e1f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x15E1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E1F4u;
        // 0x15e1f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E1FCu;
    // 0x15e1fc: 0x0  nop
    ctx->pc = 0x15e1fcu;
    // NOP
    ctx->pc = 0x15e200u;
}
