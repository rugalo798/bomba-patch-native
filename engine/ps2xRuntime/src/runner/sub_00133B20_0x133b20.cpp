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

// Function: sub_00133B20
// Address: 0x133b20 - 0x133b50
void sub_00133B20_0x133b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133B20_0x133b20");
#endif

    switch (ctx->pc) {
        case 0x133b34u: goto label_133b34;
        default: break;
    }

    ctx->pc = 0x133b20u;

    // 0x133b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x133b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x133b24: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133b2c: 0xc23546c  jal         func_8D51B0
    ctx->pc = 0x133B2Cu;
    SET_GPR_U32(ctx, 31, 0x133B34u);
    ctx->pc = 0x133B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133B2Cu;
    // 0x133b30: 0x2484d700  addiu       $a0, $a0, -0x2900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D51B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D51B0u, 0x133B2Cu, 0x133B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133B34u;
label_133b34:
    // 0x133b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x133B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133B3Cu;
        // 0x133b40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133B44u;
    // 0x133b44: 0x0  nop
    ctx->pc = 0x133b44u;
    // NOP
    // 0x133b48: 0x0  nop
    ctx->pc = 0x133b48u;
    // NOP
    // 0x133b4c: 0x0  nop
    ctx->pc = 0x133b4cu;
    // NOP
    ctx->pc = 0x133b50u;
}
