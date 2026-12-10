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

// Function: sub_0031C6A0
// Address: 0x31c6a0 - 0x31c6e0
void sub_0031C6A0_0x31c6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C6A0_0x31c6a0");
#endif

    switch (ctx->pc) {
        case 0x31c6c4u: goto label_31c6c4;
        case 0x31c6ccu: goto label_31c6cc;
        default: break;
    }

    ctx->pc = 0x31c6a0u;

    // 0x31c6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x31c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x31c6a4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31C6A4u;
    {
        const bool branch_taken_0x31c6a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6A4u;
        // 0x31c6a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c6a4) {
            ctx->pc = 0x31C6CCu;
            goto label_31c6cc;
        }
    }
    ctx->pc = 0x31C6ACu;
    // 0x31c6ac: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x31C6ACu;
    {
        const bool branch_taken_0x31c6ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c6ac) {
            ctx->pc = 0x31C6CCu;
            goto label_31c6cc;
        }
    }
    ctx->pc = 0x31C6B4u;
    // 0x31c6b4: 0x2484003c  addiu       $a0, $a0, 0x3C
    ctx->pc = 0x31c6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x31c6b8: 0x24a5003c  addiu       $a1, $a1, 0x3C
    ctx->pc = 0x31c6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
    // 0x31c6bc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x31C6BCu;
    SET_GPR_U32(ctx, 31, 0x31C6C4u);
    ctx->pc = 0x31C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C6BCu;
    // 0x31c6c0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x31C6BCu, 0x31C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C6C4u;
label_31c6c4:
    // 0x31c6c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31C6C4u;
    {
        const bool branch_taken_0x31c6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6C4u;
        // 0x31c6c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c6c4) {
            ctx->pc = 0x31C6D0u;
            goto label_31c6d0;
        }
    }
    ctx->pc = 0x31C6CCu;
label_31c6cc:
    // 0x31c6cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c6ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c6d0:
    // 0x31c6d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x31C6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C6D4u;
        // 0x31c6d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C6DCu;
    // 0x31c6dc: 0x0  nop
    ctx->pc = 0x31c6dcu;
    // NOP
    ctx->pc = 0x31c6e0u;
}
