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

// Function: sub_001C54B0
// Address: 0x1c54b0 - 0x1c5500
void sub_001C54B0_0x1c54b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C54B0_0x1c54b0");
#endif

    switch (ctx->pc) {
        case 0x1c54c8u: goto label_1c54c8;
        default: break;
    }

    ctx->pc = 0x1c54b0u;

    // 0x1c54b0: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x1c54b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1c54b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1c54b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c54b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c54b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c54bc: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x1c54bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c54c0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C54C0u;
    {
        const bool branch_taken_0x1c54c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C54C0u;
        // 0x1c54c4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c54c0) {
            ctx->pc = 0x1C54E8u;
            goto label_1c54e8;
        }
    }
    ctx->pc = 0x1C54C8u;
label_1c54c8:
    // 0x1c54c8: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x1c54c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1c54cc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1c54ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1c54d0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1c54d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1c54d4: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x1c54d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c54d8: 0x0  nop
    ctx->pc = 0x1c54d8u;
    // NOP
    // 0x1c54dc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C54DCu;
    {
        const bool branch_taken_0x1c54dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c54dc) {
            ctx->pc = 0x1C54C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c54c8;
        }
    }
    ctx->pc = 0x1C54E4u;
    // 0x1c54e4: 0x0  nop
    ctx->pc = 0x1c54e4u;
    // NOP
label_1c54e8:
    // 0x1c54e8: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1c54e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1c54ec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1c54ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1c54f0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1c54f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1c54f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C54F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C54F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C54F4u;
        // 0x1c54f8: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C54F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C54FCu;
    // 0x1c54fc: 0x0  nop
    ctx->pc = 0x1c54fcu;
    // NOP
    ctx->pc = 0x1c5500u;
}
