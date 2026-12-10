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

// Function: sub_0016DBA0
// Address: 0x16dba0 - 0x16dbc0
void sub_0016DBA0_0x16dba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DBA0_0x16dba0");
#endif

    switch (ctx->pc) {
        case 0x16dbb0u: goto label_16dbb0;
        default: break;
    }

    ctx->pc = 0x16dba0u;

    // 0x16dba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16dba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16dba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16dba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16dba8: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x16DBA8u;
    SET_GPR_U32(ctx, 31, 0x16DBB0u);
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x16DBA8u, 0x16DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DBB0u;
label_16dbb0:
    // 0x16dbb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16dbb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16dbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x16DBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBB4u;
        // 0x16dbb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DBBCu;
    // 0x16dbbc: 0x0  nop
    ctx->pc = 0x16dbbcu;
    // NOP
    ctx->pc = 0x16dbc0u;
}
