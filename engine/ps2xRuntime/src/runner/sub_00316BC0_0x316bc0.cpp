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

// Function: sub_00316BC0
// Address: 0x316bc0 - 0x316bf0
void sub_00316BC0_0x316bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316BC0_0x316bc0");
#endif

    switch (ctx->pc) {
        case 0x316bdcu: goto label_316bdc;
        default: break;
    }

    ctx->pc = 0x316bc0u;

    // 0x316bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x316bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x316bc4: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x316bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x316bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x316bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x316bcc: 0x2484b950  addiu       $a0, $a0, -0x46B0
    ctx->pc = 0x316bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    // 0x316bd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x316bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316bd4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x316BD4u;
    SET_GPR_U32(ctx, 31, 0x316BDCu);
    ctx->pc = 0x316BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316BD4u;
    // 0x316bd8: 0x24060290  addiu       $a2, $zero, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x316BD4u, 0x316BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316BDCu;
label_316bdc:
    // 0x316bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x316bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x316be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x316be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316be4: 0x3e00008  jr          $ra
    ctx->pc = 0x316BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BE4u;
        // 0x316be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316BECu;
    // 0x316bec: 0x0  nop
    ctx->pc = 0x316becu;
    // NOP
    ctx->pc = 0x316bf0u;
}
