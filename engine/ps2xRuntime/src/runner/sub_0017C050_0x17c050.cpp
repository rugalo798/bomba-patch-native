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

// Function: sub_0017C050
// Address: 0x17c050 - 0x17c080
void sub_0017C050_0x17c050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C050_0x17c050");
#endif

    ctx->pc = 0x17c050u;

    // 0x17c050: 0x4102b  sltu        $v0, $zero, $a0
    ctx->pc = 0x17c050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x17c054: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x17c054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x17c058: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17c058u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x17c05c: 0x24639730  addiu       $v1, $v1, -0x68D0
    ctx->pc = 0x17c05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940464));
    // 0x17c060: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x17c060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17c064: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17c064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17c068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17c068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17c06c: 0x3e00008  jr          $ra
    ctx->pc = 0x17C06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C06Cu;
        // 0x17c070: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C074u;
    // 0x17c074: 0x0  nop
    ctx->pc = 0x17c074u;
    // NOP
    // 0x17c078: 0x0  nop
    ctx->pc = 0x17c078u;
    // NOP
    // 0x17c07c: 0x0  nop
    ctx->pc = 0x17c07cu;
    // NOP
    ctx->pc = 0x17c080u;
}
