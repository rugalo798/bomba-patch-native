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

// Function: sub_001E8D50
// Address: 0x1e8d50 - 0x1e8da0
void sub_001E8D50_0x1e8d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8D50_0x1e8d50");
#endif

    switch (ctx->pc) {
        case 0x1e8d5cu: goto label_1e8d5c;
        default: break;
    }

    ctx->pc = 0x1e8d50u;

    // 0x1e8d50: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E8D50u;
    {
        const bool branch_taken_0x1e8d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8d50) {
            ctx->pc = 0x1E8D98u;
            goto label_1e8d98;
        }
    }
    ctx->pc = 0x1E8D58u;
    // 0x1e8d58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e8d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8d5c:
    // 0x1e8d5c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E8D5Cu;
    {
        const bool branch_taken_0x1e8d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8d5c) {
            ctx->pc = 0x1E8D88u;
            goto label_1e8d88;
        }
    }
    ctx->pc = 0x1E8D64u;
    // 0x1e8d64: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x1e8d64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1e8d68: 0x28c10002  slti        $at, $a2, 0x2
    ctx->pc = 0x1e8d68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e8d6c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8D6Cu;
    {
        const bool branch_taken_0x1e8d6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8d6c) {
            ctx->pc = 0x1E8D88u;
            goto label_1e8d88;
        }
    }
    ctx->pc = 0x1E8D74u;
    // 0x1e8d74: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x1e8d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e8d78: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1e8d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1e8d7c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e8d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e8d80: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1e8d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e8d84: 0xa065005b  sb          $a1, 0x5B($v1)
    ctx->pc = 0x1e8d84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 91), (uint8_t)GPR_U32(ctx, 5));
label_1e8d88:
    // 0x1e8d88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e8d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e8d8c: 0x28e30002  slti        $v1, $a3, 0x2
    ctx->pc = 0x1e8d8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e8d90: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1E8D90u;
    {
        const bool branch_taken_0x1e8d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8d90) {
            ctx->pc = 0x1E8D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8d5c;
        }
    }
    ctx->pc = 0x1E8D98u;
label_1e8d98:
    // 0x1e8d98: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8DA0u;
}
