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

// Function: sub_00175480
// Address: 0x175480 - 0x1754c0
void sub_00175480_0x175480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175480_0x175480");
#endif

    switch (ctx->pc) {
        case 0x175498u: goto label_175498;
        default: break;
    }

    ctx->pc = 0x175480u;

    // 0x175480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175484: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x175484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x175488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17548c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17548cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175490: 0x805d49e  j           func_175278
    ctx->pc = 0x175490u;
    ctx->pc = 0x175494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175490u;
    // 0x175494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175278u, 0x175490u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x175498u;
label_175498:
    // 0x175498: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x175498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17549c: 0x2c840007  sltiu       $a0, $a0, 0x7
    ctx->pc = 0x17549cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1754a0: 0x3c010038  lui         $at, 0x38
    ctx->pc = 0x1754a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)56 << 16));
    // 0x1754a4: 0x24219558  addiu       $at, $at, -0x6AA8
    ctx->pc = 0x1754a4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 4294939992));
    // 0x1754a8: 0x231821  addu        $v1, $at, $v1
    ctx->pc = 0x1754a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 3)));
    // 0x1754ac: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1754ACu;
    {
        const bool branch_taken_0x1754ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1754B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1754ACu;
        // 0x1754b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1754ac) {
            ctx->pc = 0x1754B8u;
            goto label_1754b8;
        }
    }
    ctx->pc = 0x1754B4u;
    // 0x1754b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1754b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1754b8:
    // 0x1754b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1754B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1754B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1754C0u;
}
