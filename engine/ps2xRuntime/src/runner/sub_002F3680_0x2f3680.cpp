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

// Function: sub_002F3680
// Address: 0x2f3680 - 0x2f36d0
void sub_002F3680_0x2f3680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3680_0x2f3680");
#endif

    ctx->pc = 0x2f3680u;

    // 0x2f3680: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f3680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f3684: 0x453823  subu        $a3, $v0, $a1
    ctx->pc = 0x2f3684u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f3688: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2f3688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f368c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f368cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f3690: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f3690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f3694: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2f3694u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f3698: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x2f3698u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f369c: 0x24a52456  addiu       $a1, $a1, 0x2456
    ctx->pc = 0x2f369cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9302));
    // 0x2f36a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f36a4: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x2f36a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2f36a8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f36a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f36ac: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2f36acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2f36b0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2f36b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f36b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f36b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f36b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f36b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f36bc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f36bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f36c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F36C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F36C0u;
        // 0x2f36c4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F36C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F36C8u;
    // 0x2f36c8: 0x0  nop
    ctx->pc = 0x2f36c8u;
    // NOP
    // 0x2f36cc: 0x0  nop
    ctx->pc = 0x2f36ccu;
    // NOP
    ctx->pc = 0x2f36d0u;
}
