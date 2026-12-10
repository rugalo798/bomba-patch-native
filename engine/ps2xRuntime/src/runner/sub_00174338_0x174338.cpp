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

// Function: sub_00174338
// Address: 0x174338 - 0x174378
void sub_00174338_0x174338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174338_0x174338");
#endif

    ctx->pc = 0x174338u;

    // 0x174338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17433c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x17433cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x174340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174344: 0x246389d4  addiu       $v1, $v1, -0x762C
    ctx->pc = 0x174344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937044));
    // 0x174348: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x174348u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3789D4u));
    // 0x17434c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17434cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x174350: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x174350u;
    {
        const bool branch_taken_0x174350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174350u;
        // 0x174354: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174350) {
            ctx->pc = 0x174368u;
            goto label_174368;
        }
    }
    ctx->pc = 0x174358u;
    // 0x174358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17435c: 0x805a6ec  j           func_169BB0
    ctx->pc = 0x17435Cu;
    ctx->pc = 0x174360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17435Cu;
    // 0x174360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169BB0u;
    sub_00169BB0_0x169bb0(rdram, ctx, runtime); return;
    ctx->pc = 0x174364u;
    // 0x174364: 0x0  nop
    ctx->pc = 0x174364u;
    // NOP
label_174368:
    // 0x174368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17436c: 0x3e00008  jr          $ra
    ctx->pc = 0x17436Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17436Cu;
        // 0x174370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17436Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174374u;
    // 0x174374: 0x0  nop
    ctx->pc = 0x174374u;
    // NOP
    ctx->pc = 0x174378u;
}
