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

// Function: sub_00257D70
// Address: 0x257d70 - 0x257da0
void sub_00257D70_0x257d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257D70_0x257d70");
#endif

    switch (ctx->pc) {
        case 0x257d80u: goto label_257d80;
        case 0x257d90u: goto label_257d90;
        default: break;
    }

    ctx->pc = 0x257d70u;

    // 0x257d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257d78: 0xc096280  jal         func_258A00
    ctx->pc = 0x257D78u;
    SET_GPR_U32(ctx, 31, 0x257D80u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257D78u, 0x257D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257D80u;
label_257d80:
    // 0x257d80: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257D80u;
    {
        const bool branch_taken_0x257d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257d80) {
            ctx->pc = 0x257D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257D80u;
            // 0x257d84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257D90u;
            goto label_257d90;
        }
    }
    ctx->pc = 0x257D88u;
    // 0x257d88: 0xc086398  jal         func_218E60
    ctx->pc = 0x257D88u;
    SET_GPR_U32(ctx, 31, 0x257D90u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257D88u, 0x257D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257D90u;
label_257d90:
    // 0x257d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257d94: 0x90420015  lbu         $v0, 0x15($v0)
    ctx->pc = 0x257d94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x257d98: 0x3e00008  jr          $ra
    ctx->pc = 0x257D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257D98u;
        // 0x257d9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257DA0u;
}
