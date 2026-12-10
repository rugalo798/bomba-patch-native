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

// Function: sub_00267C30
// Address: 0x267c30 - 0x267c60
void sub_00267C30_0x267c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267C30_0x267c30");
#endif

    switch (ctx->pc) {
        case 0x267c30u: goto label_267c30;
        case 0x267c34u: goto label_267c34;
        case 0x267c38u: goto label_267c38;
        case 0x267c3cu: goto label_267c3c;
        case 0x267c40u: goto label_267c40;
        case 0x267c44u: goto label_267c44;
        case 0x267c48u: goto label_267c48;
        case 0x267c4cu: goto label_267c4c;
        case 0x267c50u: goto label_267c50;
        case 0x267c54u: goto label_267c54;
        case 0x267c58u: goto label_267c58;
        case 0x267c5cu: goto label_267c5c;
        default: break;
    }

    ctx->pc = 0x267c30u;

label_267c30:
    // 0x267c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_267c34:
    // 0x267c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_267c38:
    // 0x267c38: 0x8f839f84  lw          $v1, -0x607C($gp)
    ctx->pc = 0x267c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942596)));
label_267c3c:
    // 0x267c3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_267c40:
    if (ctx->pc == 0x267C40u) {
        ctx->pc = 0x267C44u;
        goto label_267c44;
    }
    ctx->pc = 0x267C3Cu;
    {
        const bool branch_taken_0x267c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x267c3c) {
            ctx->pc = 0x267C4Cu;
            goto label_267c4c;
        }
    }
    ctx->pc = 0x267C44u;
label_267c44:
    // 0x267c44: 0x60f809  jalr        $v1
label_267c48:
    if (ctx->pc == 0x267C48u) {
        ctx->pc = 0x267C4Cu;
        goto label_267c4c;
    }
    ctx->pc = 0x267C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x267C4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267C44u, 0x267C4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267C4Cu;
label_267c4c:
    // 0x267c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_267c50:
    // 0x267c50: 0x3e00008  jr          $ra
label_267c54:
    if (ctx->pc == 0x267C54u) {
        ctx->pc = 0x267C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C50u;
        // 0x267c54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267C58u;
        goto label_267c58;
    }
    ctx->pc = 0x267C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C50u;
        // 0x267c54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267C58u;
label_267c58:
    // 0x267c58: 0x0  nop
    ctx->pc = 0x267c58u;
    // NOP
label_267c5c:
    // 0x267c5c: 0x0  nop
    ctx->pc = 0x267c5cu;
    // NOP
    ctx->pc = 0x267c60u;
}
