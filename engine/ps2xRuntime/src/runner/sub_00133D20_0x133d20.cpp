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

// Function: sub_00133D20
// Address: 0x133d20 - 0x133d60
void sub_00133D20_0x133d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133D20_0x133d20");
#endif

    switch (ctx->pc) {
        case 0x133d30u: goto label_133d30;
        case 0x133d44u: goto label_133d44;
        default: break;
    }

    ctx->pc = 0x133d20u;

    // 0x133d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x133d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x133d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133d28: 0xc04c33c  jal         func_130CF0
    ctx->pc = 0x133D28u;
    SET_GPR_U32(ctx, 31, 0x133D30u);
    ctx->pc = 0x130CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130CF0u, 0x133D28u, 0x133D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D30u;
label_133d30:
    // 0x133d30: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x133d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x133d34: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x133d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x133d38: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x133d38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x133d3c: 0xc04cc18  jal         func_133060
    ctx->pc = 0x133D3Cu;
    SET_GPR_U32(ctx, 31, 0x133D44u);
    ctx->pc = 0x133D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D3Cu;
    // 0x133d40: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133060u, 0x133D3Cu, 0x133D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D44u;
label_133d44:
    // 0x133d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133d48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x133D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D4Cu;
        // 0x133d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133D54u;
    // 0x133d54: 0x0  nop
    ctx->pc = 0x133d54u;
    // NOP
    // 0x133d58: 0x0  nop
    ctx->pc = 0x133d58u;
    // NOP
    // 0x133d5c: 0x0  nop
    ctx->pc = 0x133d5cu;
    // NOP
    ctx->pc = 0x133d60u;
}
