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

// Function: sub_002F7900
// Address: 0x2f7900 - 0x2f7940
void sub_002F7900_0x2f7900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F7900_0x2f7900");
#endif

    switch (ctx->pc) {
        case 0x2f7924u: goto label_2f7924;
        default: break;
    }

    ctx->pc = 0x2f7900u;

    // 0x2f7900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f7900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f7904: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2f7904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2f7908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f7908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f790c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2f790cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2f7910: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x2f7910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2f7914: 0x24a581a0  addiu       $a1, $a1, -0x7E60
    ctx->pc = 0x2f7914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934944));
    // 0x2f7918: 0x24c62560  addiu       $a2, $a2, 0x2560
    ctx->pc = 0x2f7918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9568));
    // 0x2f791c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2F791Cu;
    SET_GPR_U32(ctx, 31, 0x2F7924u);
    ctx->pc = 0x2F7920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F791Cu;
    // 0x2f7920: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2F791Cu, 0x2F7924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7924u;
label_2f7924:
    // 0x2f7924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f7924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f7928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f7928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f792c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F792Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F7930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F792Cu;
        // 0x2f7930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F792Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F7934u;
    // 0x2f7934: 0x0  nop
    ctx->pc = 0x2f7934u;
    // NOP
    // 0x2f7938: 0x0  nop
    ctx->pc = 0x2f7938u;
    // NOP
    // 0x2f793c: 0x0  nop
    ctx->pc = 0x2f793cu;
    // NOP
    ctx->pc = 0x2f7940u;
}
