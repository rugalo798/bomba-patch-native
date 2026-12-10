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

// Function: sub_00317300
// Address: 0x317300 - 0x317330
void sub_00317300_0x317300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317300_0x317300");
#endif

    switch (ctx->pc) {
        case 0x317320u: goto label_317320;
        default: break;
    }

    ctx->pc = 0x317300u;

    // 0x317300: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x317300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x317304: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x317304u;
    {
        const bool branch_taken_0x317304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x317304) {
            ctx->pc = 0x317320u;
            goto label_317320;
        }
    }
    ctx->pc = 0x31730Cu;
    // 0x31730c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x31730cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x317310: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317310u;
    {
        const bool branch_taken_0x317310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x317310) {
            ctx->pc = 0x317320u;
            goto label_317320;
        }
    }
    ctx->pc = 0x317318u;
    // 0x317318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x317318u;
    {
        const bool branch_taken_0x317318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317318u;
        // 0x31731c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317318) {
            ctx->pc = 0x317324u;
            goto label_317324;
        }
    }
    ctx->pc = 0x317320u;
label_317320:
    // 0x317320: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317324:
    // 0x317324: 0x3e00008  jr          $ra
    ctx->pc = 0x317324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31732Cu;
    // 0x31732c: 0x0  nop
    ctx->pc = 0x31732cu;
    // NOP
    ctx->pc = 0x317330u;
}
