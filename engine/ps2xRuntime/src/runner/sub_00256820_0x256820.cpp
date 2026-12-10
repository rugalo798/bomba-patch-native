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

// Function: sub_00256820
// Address: 0x256820 - 0x256860
void sub_00256820_0x256820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256820_0x256820");
#endif

    switch (ctx->pc) {
        case 0x256840u: goto label_256840;
        default: break;
    }

    ctx->pc = 0x256820u;

    // 0x256820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x256820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x256824: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25682c: 0x8c64cd60  lw          $a0, -0x32A0($v1)
    ctx->pc = 0x25682cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD60u));
    // 0x256830: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x256830u;
    {
        const bool branch_taken_0x256830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x256830) {
            ctx->pc = 0x256848u;
            goto label_256848;
        }
    }
    ctx->pc = 0x256838u;
    // 0x256838: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x256838u;
    SET_GPR_U32(ctx, 31, 0x256840u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x256838u, 0x256840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256840u;
label_256840:
    // 0x256840: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256844: 0xac60cd60  sw          $zero, -0x32A0($v1)
    ctx->pc = 0x256844u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD60u, _value); } while (0);
label_256848:
    // 0x256848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25684c: 0x3e00008  jr          $ra
    ctx->pc = 0x25684Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25684Cu;
        // 0x256850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25684Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256854u;
    // 0x256854: 0x0  nop
    ctx->pc = 0x256854u;
    // NOP
    // 0x256858: 0x0  nop
    ctx->pc = 0x256858u;
    // NOP
    // 0x25685c: 0x0  nop
    ctx->pc = 0x25685cu;
    // NOP
    ctx->pc = 0x256860u;
}
