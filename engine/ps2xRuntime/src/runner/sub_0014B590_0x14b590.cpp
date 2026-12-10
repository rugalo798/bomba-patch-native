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

// Function: sub_0014B590
// Address: 0x14b590 - 0x14b5d0
void sub_0014B590_0x14b590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B590_0x14b590");
#endif

    switch (ctx->pc) {
        case 0x14b5a0u: goto label_14b5a0;
        default: break;
    }

    ctx->pc = 0x14b590u;

    // 0x14b590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14b590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14b594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14b598: 0xc050244  jal         func_140910
    ctx->pc = 0x14B598u;
    SET_GPR_U32(ctx, 31, 0x14B5A0u);
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14B598u, 0x14B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B5A0u;
label_14b5a0:
    // 0x14b5a0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14b5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14b5a4: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14B5A4u;
    {
        const bool branch_taken_0x14b5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b5a4) {
            ctx->pc = 0x14B5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B5A4u;
            // 0x14b5a8: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B5BCu;
            goto label_14b5bc;
        }
    }
    ctx->pc = 0x14B5ACu;
    // 0x14b5ac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14b5b0: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x14B5B0u;
    {
        const bool branch_taken_0x14b5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b5b0) {
            ctx->pc = 0x14B5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B5B0u;
            // 0x14b5b4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B5BCu;
            goto label_14b5bc;
        }
    }
    ctx->pc = 0x14B5B8u;
    // 0x14b5b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14b5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14b5bc:
    // 0x14b5bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14b5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x14B5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B5C0u;
        // 0x14b5c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B5C8u;
    // 0x14b5c8: 0x0  nop
    ctx->pc = 0x14b5c8u;
    // NOP
    // 0x14b5cc: 0x0  nop
    ctx->pc = 0x14b5ccu;
    // NOP
    ctx->pc = 0x14b5d0u;
}
