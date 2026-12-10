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

// Function: sub_002DA1E0
// Address: 0x2da1e0 - 0x2da220
void sub_002DA1E0_0x2da1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA1E0_0x2da1e0");
#endif

    switch (ctx->pc) {
        case 0x2da1fcu: goto label_2da1fc;
        case 0x2da20cu: goto label_2da20c;
        default: break;
    }

    ctx->pc = 0x2da1e0u;

    // 0x2da1e0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2DA1E0u;
    {
        const bool branch_taken_0x2da1e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da1e0) {
            ctx->pc = 0x2DA210u;
            goto label_2da210;
        }
    }
    ctx->pc = 0x2DA1E8u;
    // 0x2da1e8: 0x28a1000b  slti        $at, $a1, 0xB
    ctx->pc = 0x2da1e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2da1ec: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA1ECu;
    {
        const bool branch_taken_0x2da1ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da1ec) {
            ctx->pc = 0x2DA1FCu;
            goto label_2da1fc;
        }
    }
    ctx->pc = 0x2DA1F4u;
    // 0x2da1f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA1F4u;
    {
        const bool branch_taken_0x2da1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA1F4u;
        // 0x2da1f8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da1f4) {
            ctx->pc = 0x2DA20Cu;
            goto label_2da20c;
        }
    }
    ctx->pc = 0x2DA1FCu;
label_2da1fc:
    // 0x2da1fc: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA1FCu;
    {
        const bool branch_taken_0x2da1fc = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2da1fc) {
            ctx->pc = 0x2DA20Cu;
            goto label_2da20c;
        }
    }
    ctx->pc = 0x2DA204u;
    // 0x2da204: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DA204u;
    {
        const bool branch_taken_0x2da204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA204u;
        // 0x2da208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da204) {
            ctx->pc = 0x2DA20Cu;
            goto label_2da20c;
        }
    }
    ctx->pc = 0x2DA20Cu;
label_2da20c:
    // 0x2da20c: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x2da20cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
label_2da210:
    // 0x2da210: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA218u;
    // 0x2da218: 0x0  nop
    ctx->pc = 0x2da218u;
    // NOP
    // 0x2da21c: 0x0  nop
    ctx->pc = 0x2da21cu;
    // NOP
    ctx->pc = 0x2da220u;
}
