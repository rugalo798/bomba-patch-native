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

// Function: sub_002CD730
// Address: 0x2cd730 - 0x2cd750
void sub_002CD730_0x2cd730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD730_0x2cd730");
#endif

    switch (ctx->pc) {
        case 0x2cd744u: goto label_2cd744;
        default: break;
    }

    ctx->pc = 0x2cd730u;

    // 0x2cd730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cd730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cd734: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD734u;
    {
        const bool branch_taken_0x2cd734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD734u;
        // 0x2cd738: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd734) {
            ctx->pc = 0x2CD744u;
            goto label_2cd744;
        }
    }
    ctx->pc = 0x2CD73Cu;
    // 0x2cd73c: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2CD73Cu;
    SET_GPR_U32(ctx, 31, 0x2CD744u);
    ctx->pc = 0x2CD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD73Cu;
    // 0x2cd740: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2CD73Cu, 0x2CD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD744u;
label_2cd744:
    // 0x2cd744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cd744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd748: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD748u;
        // 0x2cd74c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD750u;
}
