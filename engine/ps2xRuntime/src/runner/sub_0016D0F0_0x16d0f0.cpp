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

// Function: sub_0016D0F0
// Address: 0x16d0f0 - 0x16d120
void sub_0016D0F0_0x16d0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D0F0_0x16d0f0");
#endif

    ctx->pc = 0x16d0f0u;

    // 0x16d0f0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D0F0u;
    {
        const bool branch_taken_0x16d0f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0F0u;
        // 0x16d0f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d0f0) {
            ctx->pc = 0x16D110u;
            goto label_16d110;
        }
    }
    ctx->pc = 0x16D0F8u;
    // 0x16d0f8: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D0F8u;
    {
        const bool branch_taken_0x16d0f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x16D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0F8u;
        // 0x16d0fc: 0x3c030037  lui         $v1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d0f8) {
            ctx->pc = 0x16D114u;
            goto label_16d114;
        }
    }
    ctx->pc = 0x16D100u;
    // 0x16d100: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16d100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16d104: 0x3e00008  jr          $ra
    ctx->pc = 0x16D104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D104u;
        // 0x16d108: 0xac449f50  sw          $a0, -0x60B0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294942544), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D10Cu;
    // 0x16d10c: 0x0  nop
    ctx->pc = 0x16d10cu;
    // NOP
label_16d110:
    // 0x16d110: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16d110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
label_16d114:
    // 0x16d114: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x16d114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x16d118: 0x3e00008  jr          $ra
    ctx->pc = 0x16D118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D118u;
        // 0x16d11c: 0xac629f50  sw          $v0, -0x60B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294942544), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D120u;
}
