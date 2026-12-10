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

// Function: sub_002E54C0
// Address: 0x2e54c0 - 0x2e5500
void sub_002E54C0_0x2e54c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E54C0_0x2e54c0");
#endif

    ctx->pc = 0x2e54c0u;

    // 0x2e54c0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2e54c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2e54c4: 0x2783a0f0  addiu       $v1, $gp, -0x5F10
    ctx->pc = 0x2e54c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942960));
    // 0x2e54c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e54c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e54cc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x2e54ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2e54d0: 0x9383a0f0  lbu         $v1, -0x5F10($gp)
    ctx->pc = 0x2e54d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942960)));
    // 0x2e54d4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2e54d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2e54d8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2e54d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2e54dc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E54DCu;
    {
        const bool branch_taken_0x2e54dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e54dc) {
            ctx->pc = 0x2E54F0u;
            goto label_2e54f0;
        }
    }
    ctx->pc = 0x2E54E4u;
    // 0x2e54e4: 0x9383a0f1  lbu         $v1, -0x5F0F($gp)
    ctx->pc = 0x2e54e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942961)));
    // 0x2e54e8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2e54e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2e54ec: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2e54ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e54f0:
    // 0x2e54f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E54F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E54F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54F0u;
        // 0x2e54f4: 0xa3839bdc  sb          $v1, -0x6424($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941660), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E54F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E54F8u;
    // 0x2e54f8: 0x0  nop
    ctx->pc = 0x2e54f8u;
    // NOP
    // 0x2e54fc: 0x0  nop
    ctx->pc = 0x2e54fcu;
    // NOP
    ctx->pc = 0x2e5500u;
}
