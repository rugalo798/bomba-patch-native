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

// Function: sub_001EAC40
// Address: 0x1eac40 - 0x1eac70
void sub_001EAC40_0x1eac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAC40_0x1eac40");
#endif

    ctx->pc = 0x1eac40u;

    // 0x1eac40: 0x28810007  slti        $at, $a0, 0x7
    ctx->pc = 0x1eac40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1eac44: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAC44u;
    {
        const bool branch_taken_0x1eac44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eac44) {
            ctx->pc = 0x1EAC60u;
            goto label_1eac60;
        }
    }
    ctx->pc = 0x1EAC4Cu;
    // 0x1eac4c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eac50: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1eac50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1eac54: 0x2463ada8  addiu       $v1, $v1, -0x5258
    ctx->pc = 0x1eac54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946216));
    // 0x1eac58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1eac58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1eac5c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1eac5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_1eac60:
    // 0x1eac60: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAC68u;
    // 0x1eac68: 0x0  nop
    ctx->pc = 0x1eac68u;
    // NOP
    // 0x1eac6c: 0x0  nop
    ctx->pc = 0x1eac6cu;
    // NOP
    ctx->pc = 0x1eac70u;
}
