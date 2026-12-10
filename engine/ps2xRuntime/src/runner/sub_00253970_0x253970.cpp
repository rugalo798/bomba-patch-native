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

// Function: sub_00253970
// Address: 0x253970 - 0x2539a0
void sub_00253970_0x253970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253970_0x253970");
#endif

    ctx->pc = 0x253970u;

    // 0x253970: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x253970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x253974: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253978: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x253978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x25397c: 0x2463cb54  addiu       $v1, $v1, -0x34AC
    ctx->pc = 0x25397cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953812));
    // 0x253980: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x253980u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x253984: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x253984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x253988: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x253988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25398c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x25398cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x253990: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x253990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x253994: 0x3e00008  jr          $ra
    ctx->pc = 0x253994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253994u;
        // 0x253998: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25399Cu;
    // 0x25399c: 0x0  nop
    ctx->pc = 0x25399cu;
    // NOP
    ctx->pc = 0x2539a0u;
}
