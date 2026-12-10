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

// Function: sub_00146330
// Address: 0x146330 - 0x146360
void sub_00146330_0x146330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146330_0x146330");
#endif

    switch (ctx->pc) {
        case 0x146344u: goto label_146344;
        case 0x14634cu: goto label_14634c;
        default: break;
    }

    ctx->pc = 0x146330u;

    // 0x146330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x146330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x146334: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146334u;
    {
        const bool branch_taken_0x146334 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x146338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146334u;
        // 0x146338: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146334) {
            ctx->pc = 0x146344u;
            goto label_146344;
        }
    }
    ctx->pc = 0x14633Cu;
    // 0x14633c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14633Cu;
    {
        const bool branch_taken_0x14633c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14633Cu;
        // 0x146340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14633c) {
            ctx->pc = 0x14634Cu;
            goto label_14634c;
        }
    }
    ctx->pc = 0x146344u;
label_146344:
    // 0x146344: 0xc050238  jal         func_1408E0
    ctx->pc = 0x146344u;
    SET_GPR_U32(ctx, 31, 0x14634Cu);
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x146344u, 0x14634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14634Cu;
label_14634c:
    // 0x14634c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14634cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146350: 0x3e00008  jr          $ra
    ctx->pc = 0x146350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146350u;
        // 0x146354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146358u;
    // 0x146358: 0x0  nop
    ctx->pc = 0x146358u;
    // NOP
    // 0x14635c: 0x0  nop
    ctx->pc = 0x14635cu;
    // NOP
    ctx->pc = 0x146360u;
}
