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

// Function: sub_002DBC90
// Address: 0x2dbc90 - 0x2dbcd0
void sub_002DBC90_0x2dbc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBC90_0x2dbc90");
#endif

    switch (ctx->pc) {
        case 0x2dbcb0u: goto label_2dbcb0;
        case 0x2dbcb8u: goto label_2dbcb8;
        default: break;
    }

    ctx->pc = 0x2dbc90u;

    // 0x2dbc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2dbc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2dbc94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dbc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbc98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dbc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2dbc9c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2dbc9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbca0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBCA0u;
    {
        const bool branch_taken_0x2dbca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2dbca0) {
            ctx->pc = 0x2DBCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBCA0u;
            // 0x2dbca4: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBCB0u;
            goto label_2dbcb0;
        }
    }
    ctx->pc = 0x2DBCA8u;
    // 0x2dbca8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2DBCA8u;
    {
        const bool branch_taken_0x2dbca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCA8u;
        // 0x2dbcac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbca8) {
            ctx->pc = 0x2DBCBCu;
            goto label_2dbcbc;
        }
    }
    ctx->pc = 0x2DBCB0u;
label_2dbcb0:
    // 0x2dbcb0: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2DBCB0u;
    SET_GPR_U32(ctx, 31, 0x2DBCB8u);
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2DBCB0u, 0x2DBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBCB8u;
label_2dbcb8:
    // 0x2dbcb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dbcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dbcbc:
    // 0x2dbcbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dbcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dbcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCC0u;
        // 0x2dbcc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBCC8u;
    // 0x2dbcc8: 0x0  nop
    ctx->pc = 0x2dbcc8u;
    // NOP
    // 0x2dbccc: 0x0  nop
    ctx->pc = 0x2dbcccu;
    // NOP
    ctx->pc = 0x2dbcd0u;
}
