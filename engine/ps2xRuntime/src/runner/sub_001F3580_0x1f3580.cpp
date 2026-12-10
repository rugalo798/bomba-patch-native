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

// Function: sub_001F3580
// Address: 0x1f3580 - 0x1f35d0
void sub_001F3580_0x1f3580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3580_0x1f3580");
#endif

    switch (ctx->pc) {
        case 0x1f35b4u: goto label_1f35b4;
        case 0x1f35c0u: goto label_1f35c0;
        default: break;
    }

    ctx->pc = 0x1f3580u;

    // 0x1f3580: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f3580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f3584: 0x8c432a08  lw          $v1, 0x2A08($v0)
    ctx->pc = 0x1f3584u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x512A08u));
    // 0x1f3588: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1F3588u;
    {
        const bool branch_taken_0x1f3588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3588) {
            ctx->pc = 0x1F35C0u;
            goto label_1f35c0;
        }
    }
    ctx->pc = 0x1F3590u;
    // 0x1f3590: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f3590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f3594: 0x8c422a0c  lw          $v0, 0x2A0C($v0)
    ctx->pc = 0x1f3594u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A0Cu));
    // 0x1f3598: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F3598u;
    {
        const bool branch_taken_0x1f3598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3598) {
            ctx->pc = 0x1F35C0u;
            goto label_1f35c0;
        }
    }
    ctx->pc = 0x1F35A0u;
    // 0x1f35a0: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1f35a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f35a4: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F35A4u;
    {
        const bool branch_taken_0x1f35a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f35a4) {
            ctx->pc = 0x1F35A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F35A4u;
            // 0x1f35a8: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F35B4u;
            goto label_1f35b4;
        }
    }
    ctx->pc = 0x1F35ACu;
    // 0x1f35ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F35ACu;
    {
        const bool branch_taken_0x1f35ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F35ACu;
        // 0x1f35b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f35ac) {
            ctx->pc = 0x1F35B8u;
            goto label_1f35b8;
        }
    }
    ctx->pc = 0x1F35B4u;
label_1f35b4:
    // 0x1f35b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f35b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1f35b8:
    // 0x1f35b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F35B8u;
    {
        const bool branch_taken_0x1f35b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f35b8) {
            ctx->pc = 0x1F35C4u;
            goto label_1f35c4;
        }
    }
    ctx->pc = 0x1F35C0u;
label_1f35c0:
    // 0x1f35c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f35c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f35c4:
    // 0x1f35c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F35C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F35C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F35CCu;
    // 0x1f35cc: 0x0  nop
    ctx->pc = 0x1f35ccu;
    // NOP
    ctx->pc = 0x1f35d0u;
}
