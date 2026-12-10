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

// Function: sub_002F2DA0
// Address: 0x2f2da0 - 0x2f2df0
void sub_002F2DA0_0x2f2da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2DA0_0x2f2da0");
#endif

    ctx->pc = 0x2f2da0u;

    // 0x2f2da0: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f2da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f2da4: 0x453823  subu        $a3, $v0, $a1
    ctx->pc = 0x2f2da4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2da8: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2f2da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f2dac: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f2dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f2db0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f2db4: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2f2db4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f2db8: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x2f2db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f2dbc: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x2f2dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x2f2dc0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f2dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2dc4: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x2f2dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2f2dc8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f2dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2dcc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2f2dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2f2dd0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2f2dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2dd4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f2dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2dd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2ddc: 0x9063009a  lbu         $v1, 0x9A($v1)
    ctx->pc = 0x2f2ddcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 154)));
    // 0x2f2de0: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2f2de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2f2de4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DE4u;
        // 0x2f2de8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2DECu;
    // 0x2f2dec: 0x0  nop
    ctx->pc = 0x2f2decu;
    // NOP
    ctx->pc = 0x2f2df0u;
}
