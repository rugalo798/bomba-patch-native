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

// Function: sub_00253940
// Address: 0x253940 - 0x253970
void sub_00253940_0x253940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253940_0x253940");
#endif

    ctx->pc = 0x253940u;

    // 0x253940: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x253940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x253944: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253948: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x253948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x25394c: 0x2463cb54  addiu       $v1, $v1, -0x34AC
    ctx->pc = 0x25394cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953812));
    // 0x253950: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x253950u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x253954: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x253954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x253958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x253958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25395c: 0x3e00008  jr          $ra
    ctx->pc = 0x25395Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25395Cu;
        // 0x253960: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25395Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253964u;
    // 0x253964: 0x0  nop
    ctx->pc = 0x253964u;
    // NOP
    // 0x253968: 0x0  nop
    ctx->pc = 0x253968u;
    // NOP
    // 0x25396c: 0x0  nop
    ctx->pc = 0x25396cu;
    // NOP
    ctx->pc = 0x253970u;
}
