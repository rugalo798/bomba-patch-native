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

// Function: sub_001EB9C0
// Address: 0x1eb9c0 - 0x1eba20
void sub_001EB9C0_0x1eb9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB9C0_0x1eb9c0");
#endif

    ctx->pc = 0x1eb9c0u;

    // 0x1eb9c0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1eb9c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9c4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EB9C4u;
    {
        const bool branch_taken_0x1eb9c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB9C4u;
        // 0x1eb9c8: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb9c4) {
            ctx->pc = 0x1EB9E8u;
            goto label_1eb9e8;
        }
    }
    ctx->pc = 0x1EB9CCu;
    // 0x1eb9cc: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB9CCu;
    {
        const bool branch_taken_0x1eb9cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb9cc) {
            ctx->pc = 0x1EB9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB9CCu;
            // 0x1eb9d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB9E0u;
            goto label_1eb9e0;
        }
    }
    ctx->pc = 0x1EB9D4u;
    // 0x1eb9d4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1eb9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1eb9d8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1eb9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1eb9dc: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1eb9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1eb9e0:
    // 0x1eb9e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1eb9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eb9e4: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x1eb9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1eb9e8:
    // 0x1eb9e8: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x1eb9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1eb9ec: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1eb9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1eb9f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1eb9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1eb9f4: 0x24424970  addiu       $v0, $v0, 0x4970
    ctx->pc = 0x1eb9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18800));
    // 0x1eb9f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eb9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eb9fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1eb9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eba00: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1eba00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1eba04: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1eba04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1eba08: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1eba08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1eba0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBA14u;
    // 0x1eba14: 0x0  nop
    ctx->pc = 0x1eba14u;
    // NOP
    // 0x1eba18: 0x0  nop
    ctx->pc = 0x1eba18u;
    // NOP
    // 0x1eba1c: 0x0  nop
    ctx->pc = 0x1eba1cu;
    // NOP
    ctx->pc = 0x1eba20u;
}
