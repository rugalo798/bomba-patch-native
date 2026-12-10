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

// Function: sub_002E4FF0
// Address: 0x2e4ff0 - 0x2e5030
void sub_002E4FF0_0x2e4ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4FF0_0x2e4ff0");
#endif

    switch (ctx->pc) {
        case 0x2e5018u: goto label_2e5018;
        default: break;
    }

    ctx->pc = 0x2e4ff0u;

    // 0x2e4ff0: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E4FF0u;
    {
        const bool branch_taken_0x2e4ff0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2e4ff0) {
            ctx->pc = 0x2E5018u;
            goto label_2e5018;
        }
    }
    ctx->pc = 0x2E4FF8u;
    // 0x2e4ff8: 0x2c81000d  sltiu       $at, $a0, 0xD
    ctx->pc = 0x2e4ff8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2e4ffc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E4FFCu;
    {
        const bool branch_taken_0x2e4ffc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4ffc) {
            ctx->pc = 0x2E5018u;
            goto label_2e5018;
        }
    }
    ctx->pc = 0x2E5004u;
    // 0x2e5004: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e5004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e5008: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x2e5008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x2e500c: 0x244263f0  addiu       $v0, $v0, 0x63F0
    ctx->pc = 0x2e500cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25584));
    // 0x2e5010: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E5010u;
    {
        const bool branch_taken_0x2e5010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5010u;
        // 0x2e5014: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5010) {
            ctx->pc = 0x2E501Cu;
            goto label_2e501c;
        }
    }
    ctx->pc = 0x2E5018u;
label_2e5018:
    // 0x2e5018: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e5018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e501c:
    // 0x2e501c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E501Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E501Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5024u;
    // 0x2e5024: 0x0  nop
    ctx->pc = 0x2e5024u;
    // NOP
    // 0x2e5028: 0x0  nop
    ctx->pc = 0x2e5028u;
    // NOP
    // 0x2e502c: 0x0  nop
    ctx->pc = 0x2e502cu;
    // NOP
    ctx->pc = 0x2e5030u;
}
