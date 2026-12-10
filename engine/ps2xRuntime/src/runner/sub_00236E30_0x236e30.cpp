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

// Function: sub_00236E30
// Address: 0x236e30 - 0x236e70
void sub_00236E30_0x236e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236E30_0x236e30");
#endif

    switch (ctx->pc) {
        case 0x236e54u: goto label_236e54;
        default: break;
    }

    ctx->pc = 0x236e30u;

    // 0x236e30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236e34: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x236e34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x236e38: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x236E38u;
    {
        const bool branch_taken_0x236e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x236e38) {
            ctx->pc = 0x236E54u;
            goto label_236e54;
        }
    }
    ctx->pc = 0x236E40u;
    // 0x236e40: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x236e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236e44: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x236E44u;
    {
        const bool branch_taken_0x236e44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x236e44) {
            ctx->pc = 0x236E54u;
            goto label_236e54;
        }
    }
    ctx->pc = 0x236E4Cu;
    // 0x236e4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x236E4Cu;
    {
        const bool branch_taken_0x236e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E4Cu;
        // 0x236e50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e4c) {
            ctx->pc = 0x236E68u;
            goto label_236e68;
        }
    }
    ctx->pc = 0x236E54u;
label_236e54:
    // 0x236e54: 0x8f839d84  lw          $v1, -0x627C($gp)
    ctx->pc = 0x236e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942084)));
    // 0x236e58: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x236e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x236e5c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x236E5Cu;
    {
        const bool branch_taken_0x236e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x236e5c) {
            ctx->pc = 0x236E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236E5Cu;
            // 0x236e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236E68u;
            goto label_236e68;
        }
    }
    ctx->pc = 0x236E64u;
    // 0x236e64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x236e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_236e68:
    // 0x236e68: 0x3e00008  jr          $ra
    ctx->pc = 0x236E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236E70u;
}
