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

// Function: sub_001E7E20
// Address: 0x1e7e20 - 0x1e7e70
void sub_001E7E20_0x1e7e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7E20_0x1e7e20");
#endif

    switch (ctx->pc) {
        case 0x1e7e44u: goto label_1e7e44;
        case 0x1e7e4cu: goto label_1e7e4c;
        case 0x1e7e68u: goto label_1e7e68;
        default: break;
    }

    ctx->pc = 0x1e7e20u;

    // 0x1e7e20: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E7E20u;
    {
        const bool branch_taken_0x1e7e20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e20) {
            ctx->pc = 0x1E7E68u;
            goto label_1e7e68;
        }
    }
    ctx->pc = 0x1E7E28u;
    // 0x1e7e28: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x1e7e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1e7e2c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1E7E2Cu;
    {
        const bool branch_taken_0x1e7e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e2c) {
            ctx->pc = 0x1E7E68u;
            goto label_1e7e68;
        }
    }
    ctx->pc = 0x1E7E34u;
    // 0x1e7e34: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x1e7e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1e7e38: 0x30a30010  andi        $v1, $a1, 0x10
    ctx->pc = 0x1e7e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1e7e3c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7E3Cu;
    {
        const bool branch_taken_0x1e7e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e3c) {
            ctx->pc = 0x1E7E4Cu;
            goto label_1e7e4c;
        }
    }
    ctx->pc = 0x1E7E44u;
label_1e7e44:
    // 0x1e7e44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7E44u;
    {
        const bool branch_taken_0x1e7e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e44) {
            ctx->pc = 0x1E7E68u;
            goto label_1e7e68;
        }
    }
    ctx->pc = 0x1E7E4Cu;
label_1e7e4c:
    // 0x1e7e4c: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x1e7e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1e7e50: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1e7e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1e7e54: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x1e7e54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x1e7e58: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1e7e58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e7e5c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e7e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e7e60: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E7E60u;
    {
        const bool branch_taken_0x1e7e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7E60u;
        // 0x1e7e64: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7e60) {
            ctx->pc = 0x1E7E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7e44;
        }
    }
    ctx->pc = 0x1E7E68u;
label_1e7e68:
    // 0x1e7e68: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7E70u;
}
