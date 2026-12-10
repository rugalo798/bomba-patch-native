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

// Function: sub_002F3760
// Address: 0x2f3760 - 0x2f37b0
void sub_002F3760_0x2f3760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3760_0x2f3760");
#endif

    ctx->pc = 0x2f3760u;

    // 0x2f3760: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f3760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f3764: 0x453823  subu        $a3, $v0, $a1
    ctx->pc = 0x2f3764u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f3768: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2f3768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f376c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f376cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f3770: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f3770u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f3774: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2f3774u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f3778: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x2f3778u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f377c: 0x24a52455  addiu       $a1, $a1, 0x2455
    ctx->pc = 0x2f377cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9301));
    // 0x2f3780: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f3780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f3784: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x2f3784u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2f3788: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f3788u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f378c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2f378cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2f3790: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2f3790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f3794: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f379c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f379cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f37a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F37A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F37A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F37A0u;
        // 0x2f37a4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F37A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F37A8u;
    // 0x2f37a8: 0x0  nop
    ctx->pc = 0x2f37a8u;
    // NOP
    // 0x2f37ac: 0x0  nop
    ctx->pc = 0x2f37acu;
    // NOP
    ctx->pc = 0x2f37b0u;
}
