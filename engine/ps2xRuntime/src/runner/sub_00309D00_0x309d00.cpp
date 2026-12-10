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

// Function: sub_00309D00
// Address: 0x309d00 - 0x309d50
void sub_00309D00_0x309d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309D00_0x309d00");
#endif

    switch (ctx->pc) {
        case 0x309d38u: goto label_309d38;
        default: break;
    }

    ctx->pc = 0x309d00u;

    // 0x309d00: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x309d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x309d04: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x309d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x309d08: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x309D08u;
    {
        const bool branch_taken_0x309d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309d08) {
            ctx->pc = 0x309D38u;
            goto label_309d38;
        }
    }
    ctx->pc = 0x309D10u;
    // 0x309d10: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x309D10u;
    {
        const bool branch_taken_0x309d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x309d10) {
            ctx->pc = 0x309D38u;
            goto label_309d38;
        }
    }
    ctx->pc = 0x309D18u;
    // 0x309d18: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x309d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x309d1c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309D1Cu;
    {
        const bool branch_taken_0x309d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309d1c) {
            ctx->pc = 0x309D38u;
            goto label_309d38;
        }
    }
    ctx->pc = 0x309D24u;
    // 0x309d24: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x309d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x309d28: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309D28u;
    {
        const bool branch_taken_0x309d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309d28) {
            ctx->pc = 0x309D38u;
            goto label_309d38;
        }
    }
    ctx->pc = 0x309D30u;
    // 0x309d30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309D30u;
    {
        const bool branch_taken_0x309d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309D30u;
        // 0x309d34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309d30) {
            ctx->pc = 0x309D3Cu;
            goto label_309d3c;
        }
    }
    ctx->pc = 0x309D38u;
label_309d38:
    // 0x309d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309d3c:
    // 0x309d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x309D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309D44u;
    // 0x309d44: 0x0  nop
    ctx->pc = 0x309d44u;
    // NOP
    // 0x309d48: 0x0  nop
    ctx->pc = 0x309d48u;
    // NOP
    // 0x309d4c: 0x0  nop
    ctx->pc = 0x309d4cu;
    // NOP
    ctx->pc = 0x309d50u;
}
