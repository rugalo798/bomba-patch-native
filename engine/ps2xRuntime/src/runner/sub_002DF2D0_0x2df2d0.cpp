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

// Function: sub_002DF2D0
// Address: 0x2df2d0 - 0x2df310
void sub_002DF2D0_0x2df2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DF2D0_0x2df2d0");
#endif

    switch (ctx->pc) {
        case 0x2df2e4u: goto label_2df2e4;
        case 0x2df2f0u: goto label_2df2f0;
        case 0x2df304u: goto label_2df304;
        default: break;
    }

    ctx->pc = 0x2df2d0u;

    // 0x2df2d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2df2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2df2d4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DF2D4u;
    {
        const bool branch_taken_0x2df2d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2D4u;
        // 0x2df2d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df2d4) {
            ctx->pc = 0x2DF2E4u;
            goto label_2df2e4;
        }
    }
    ctx->pc = 0x2DF2DCu;
    // 0x2df2dc: 0xc0b6958  jal         func_2DA560
    ctx->pc = 0x2DF2DCu;
    SET_GPR_U32(ctx, 31, 0x2DF2E4u);
    ctx->pc = 0x2DF2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF2DCu;
    // 0x2df2e0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA560u, 0x2DF2DCu, 0x2DF2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF2E4u;
label_2df2e4:
    // 0x2df2e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2df2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2DF2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2E8u;
        // 0x2df2ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF2F0u;
label_2df2f0:
    // 0x2df2f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2df2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2df2f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DF2F4u;
    {
        const bool branch_taken_0x2df2f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2F4u;
        // 0x2df2f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df2f4) {
            ctx->pc = 0x2DF304u;
            goto label_2df304;
        }
    }
    ctx->pc = 0x2DF2FCu;
    // 0x2df2fc: 0xc0b6960  jal         func_2DA580
    ctx->pc = 0x2DF2FCu;
    SET_GPR_U32(ctx, 31, 0x2DF304u);
    ctx->pc = 0x2DF300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF2FCu;
    // 0x2df300: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA580u, 0x2DF2FCu, 0x2DF304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF304u;
label_2df304:
    // 0x2df304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2df308: 0x3e00008  jr          $ra
    ctx->pc = 0x2DF308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF308u;
        // 0x2df30c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF310u;
}
