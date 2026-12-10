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

// Function: sub_001E6130
// Address: 0x1e6130 - 0x1e6170
void sub_001E6130_0x1e6130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6130_0x1e6130");
#endif

    switch (ctx->pc) {
        case 0x1e6158u: goto label_1e6158;
        default: break;
    }

    ctx->pc = 0x1e6130u;

    // 0x1e6130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6138: 0x90830038  lbu         $v1, 0x38($a0)
    ctx->pc = 0x1e6138u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1e613c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E613Cu;
    {
        const bool branch_taken_0x1e613c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e613c) {
            ctx->pc = 0x1E6158u;
            goto label_1e6158;
        }
    }
    ctx->pc = 0x1E6144u;
    // 0x1e6144: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1e6144u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1e6148: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6148u;
    {
        const bool branch_taken_0x1e6148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6148) {
            ctx->pc = 0x1E6158u;
            goto label_1e6158;
        }
    }
    ctx->pc = 0x1E6150u;
    // 0x1e6150: 0xc079870  jal         func_1E61C0
    ctx->pc = 0x1E6150u;
    SET_GPR_U32(ctx, 31, 0x1E6158u);
    ctx->pc = 0x1E61C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E61C0u, 0x1E6150u, 0x1E6158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6158u;
label_1e6158:
    // 0x1e6158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e615c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E615Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E615Cu;
        // 0x1e6160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E615Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6164u;
    // 0x1e6164: 0x0  nop
    ctx->pc = 0x1e6164u;
    // NOP
    // 0x1e6168: 0x0  nop
    ctx->pc = 0x1e6168u;
    // NOP
    // 0x1e616c: 0x0  nop
    ctx->pc = 0x1e616cu;
    // NOP
    ctx->pc = 0x1e6170u;
}
