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

// Function: sub_0024F540
// Address: 0x24f540 - 0x24f570
void sub_0024F540_0x24f540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F540_0x24f540");
#endif

    switch (ctx->pc) {
        case 0x24f55cu: goto label_24f55c;
        default: break;
    }

    ctx->pc = 0x24f540u;

    // 0x24f540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f544: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F544u;
    {
        const bool branch_taken_0x24f544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F544u;
        // 0x24f548: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f544) {
            ctx->pc = 0x24F55Cu;
            goto label_24f55c;
        }
    }
    ctx->pc = 0x24F54Cu;
    // 0x24f54c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F54Cu;
    {
        const bool branch_taken_0x24f54c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f54c) {
            ctx->pc = 0x24F55Cu;
            goto label_24f55c;
        }
    }
    ctx->pc = 0x24F554u;
    // 0x24f554: 0xc0954e4  jal         func_255390
    ctx->pc = 0x24F554u;
    SET_GPR_U32(ctx, 31, 0x24F55Cu);
    ctx->pc = 0x255390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255390u, 0x24F554u, 0x24F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F55Cu;
label_24f55c:
    // 0x24f55c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f560: 0x3e00008  jr          $ra
    ctx->pc = 0x24F560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F560u;
        // 0x24f564: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F568u;
    // 0x24f568: 0x0  nop
    ctx->pc = 0x24f568u;
    // NOP
    // 0x24f56c: 0x0  nop
    ctx->pc = 0x24f56cu;
    // NOP
    ctx->pc = 0x24f570u;
}
