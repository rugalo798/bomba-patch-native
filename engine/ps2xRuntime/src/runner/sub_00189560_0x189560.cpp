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

// Function: sub_00189560
// Address: 0x189560 - 0x1895a0
void sub_00189560_0x189560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189560_0x189560");
#endif

    switch (ctx->pc) {
        case 0x189580u: goto label_189580;
        default: break;
    }

    ctx->pc = 0x189560u;

    // 0x189560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189564: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18956c: 0x8c64fc90  lw          $a0, -0x370($v1)
    ctx->pc = 0x18956cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFC90u));
    // 0x189570: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x189570u;
    {
        const bool branch_taken_0x189570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x189570) {
            ctx->pc = 0x189580u;
            goto label_189580;
        }
    }
    ctx->pc = 0x189578u;
    // 0x189578: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x189578u;
    SET_GPR_U32(ctx, 31, 0x189580u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x189578u, 0x189580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189580u;
label_189580:
    // 0x189580: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189584: 0xac60fc90  sw          $zero, -0x370($v1)
    ctx->pc = 0x189584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFC90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFC90u, _value); } while (0);
    // 0x189588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18958c: 0x3e00008  jr          $ra
    ctx->pc = 0x18958Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18958Cu;
        // 0x189590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18958Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189594u;
    // 0x189594: 0x0  nop
    ctx->pc = 0x189594u;
    // NOP
    // 0x189598: 0x0  nop
    ctx->pc = 0x189598u;
    // NOP
    // 0x18959c: 0x0  nop
    ctx->pc = 0x18959cu;
    // NOP
    ctx->pc = 0x1895a0u;
}
