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

// Function: sub_002E5030
// Address: 0x2e5030 - 0x2e5070
void sub_002E5030_0x2e5030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5030_0x2e5030");
#endif

    switch (ctx->pc) {
        case 0x2e505cu: goto label_2e505c;
        default: break;
    }

    ctx->pc = 0x2e5030u;

    // 0x2e5030: 0x480000a  bltz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2E5030u;
    {
        const bool branch_taken_0x2e5030 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2e5030) {
            ctx->pc = 0x2E505Cu;
            goto label_2e505c;
        }
    }
    ctx->pc = 0x2E5038u;
    // 0x2e5038: 0x2c810040  sltiu       $at, $a0, 0x40
    ctx->pc = 0x2e5038u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x2e503c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E503Cu;
    {
        const bool branch_taken_0x2e503c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e503c) {
            ctx->pc = 0x2E505Cu;
            goto label_2e505c;
        }
    }
    ctx->pc = 0x2E5044u;
    // 0x2e5044: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e5044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e5048: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e5048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2e504c: 0x24426a70  addiu       $v0, $v0, 0x6A70
    ctx->pc = 0x2e504cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27248));
    // 0x2e5050: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e5050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e5054: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5054u;
    {
        const bool branch_taken_0x2e5054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5054u;
        // 0x2e5058: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5054) {
            ctx->pc = 0x2E5064u;
            goto label_2e5064;
        }
    }
    ctx->pc = 0x2E505Cu;
label_2e505c:
    // 0x2e505c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2e505cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2e5060: 0x34421902  ori         $v0, $v0, 0x1902
    ctx->pc = 0x2e5060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6402);
label_2e5064:
    // 0x2e5064: 0x3e00008  jr          $ra
    ctx->pc = 0x2E5064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E506Cu;
    // 0x2e506c: 0x0  nop
    ctx->pc = 0x2e506cu;
    // NOP
    ctx->pc = 0x2e5070u;
}
