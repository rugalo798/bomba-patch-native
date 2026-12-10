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

// Function: sub_00133CC0
// Address: 0x133cc0 - 0x133cf0
void sub_00133CC0_0x133cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133CC0_0x133cc0");
#endif

    switch (ctx->pc) {
        case 0x133cdcu: goto label_133cdc;
        default: break;
    }

    ctx->pc = 0x133cc0u;

    // 0x133cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x133cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x133cc4: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x133cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x133cc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133ccc: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x133cccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x133cd0: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x133cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x133cd4: 0xc04cad4  jal         func_132B50
    ctx->pc = 0x133CD4u;
    SET_GPR_U32(ctx, 31, 0x133CDCu);
    ctx->pc = 0x133CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CD4u;
    // 0x133cd8: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132B50u, 0x133CD4u, 0x133CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CDCu;
label_133cdc:
    // 0x133cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133ce0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x133CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133CE4u;
        // 0x133ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133CECu;
    // 0x133cec: 0x0  nop
    ctx->pc = 0x133cecu;
    // NOP
    ctx->pc = 0x133cf0u;
}
