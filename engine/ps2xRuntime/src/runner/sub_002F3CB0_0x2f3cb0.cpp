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

// Function: sub_002F3CB0
// Address: 0x2f3cb0 - 0x2f3d00
void sub_002F3CB0_0x2f3cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3CB0_0x2f3cb0");
#endif

    switch (ctx->pc) {
        case 0x2f3cd0u: goto label_2f3cd0;
        case 0x2f3cd8u: goto label_2f3cd8;
        case 0x2f3cecu: goto label_2f3cec;
        default: break;
    }

    ctx->pc = 0x2f3cb0u;

    // 0x2f3cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f3cb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f3cbc: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2f3cbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2f3cc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3CC0u;
    {
        const bool branch_taken_0x2f3cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3cc0) {
            ctx->pc = 0x2F3CD0u;
            goto label_2f3cd0;
        }
    }
    ctx->pc = 0x2F3CC8u;
    // 0x2f3cc8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2F3CC8u;
    {
        const bool branch_taken_0x2f3cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3CC8u;
        // 0x2f3ccc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3cc8) {
            ctx->pc = 0x2F3CF0u;
            goto label_2f3cf0;
        }
    }
    ctx->pc = 0x2F3CD0u;
label_2f3cd0:
    // 0x2f3cd0: 0xc2e922c  jal         func_BA48B0
    ctx->pc = 0x2F3CD0u;
    SET_GPR_U32(ctx, 31, 0x2F3CD8u);
    ctx->pc = 0xBA48B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA48B0u, 0x2F3CD0u, 0x2F3CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3CD8u;
label_2f3cd8:
    // 0x2f3cd8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f3cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f3cdc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3CDCu;
    {
        const bool branch_taken_0x2f3cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3cdc) {
            ctx->pc = 0x2F3CF0u;
            goto label_2f3cf0;
        }
    }
    ctx->pc = 0x2F3CE4u;
    // 0x2f3ce4: 0xc2e91bc  jal         func_BA46F0
    ctx->pc = 0x2F3CE4u;
    SET_GPR_U32(ctx, 31, 0x2F3CECu);
    ctx->pc = 0xBA46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA46F0u, 0x2F3CE4u, 0x2F3CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3CECu;
label_2f3cec:
    // 0x2f3cec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f3cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f3cf0:
    // 0x2f3cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3CF4u;
        // 0x2f3cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3CFCu;
    // 0x2f3cfc: 0x0  nop
    ctx->pc = 0x2f3cfcu;
    // NOP
    ctx->pc = 0x2f3d00u;
}
