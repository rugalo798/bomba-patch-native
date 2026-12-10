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

// Function: sub_00309D90
// Address: 0x309d90 - 0x309df0
void sub_00309D90_0x309d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309D90_0x309d90");
#endif

    switch (ctx->pc) {
        case 0x309dd8u: goto label_309dd8;
        default: break;
    }

    ctx->pc = 0x309d90u;

    // 0x309d90: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x309d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x309d94: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x309d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x309d98: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x309D98u;
    {
        const bool branch_taken_0x309d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309d98) {
            ctx->pc = 0x309DD8u;
            goto label_309dd8;
        }
    }
    ctx->pc = 0x309DA0u;
    // 0x309da0: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x309da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x309da4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x309DA4u;
    {
        const bool branch_taken_0x309da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309da4) {
            ctx->pc = 0x309DD8u;
            goto label_309dd8;
        }
    }
    ctx->pc = 0x309DACu;
    // 0x309dac: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x309dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x309db0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x309DB0u;
    {
        const bool branch_taken_0x309db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309db0) {
            ctx->pc = 0x309DD8u;
            goto label_309dd8;
        }
    }
    ctx->pc = 0x309DB8u;
    // 0x309db8: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x309db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x309dbc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309DBCu;
    {
        const bool branch_taken_0x309dbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309dbc) {
            ctx->pc = 0x309DD8u;
            goto label_309dd8;
        }
    }
    ctx->pc = 0x309DC4u;
    // 0x309dc4: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x309dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x309dc8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309DC8u;
    {
        const bool branch_taken_0x309dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309dc8) {
            ctx->pc = 0x309DD8u;
            goto label_309dd8;
        }
    }
    ctx->pc = 0x309DD0u;
    // 0x309dd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309DD0u;
    {
        const bool branch_taken_0x309dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309DD0u;
        // 0x309dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309dd0) {
            ctx->pc = 0x309DDCu;
            goto label_309ddc;
        }
    }
    ctx->pc = 0x309DD8u;
label_309dd8:
    // 0x309dd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309ddc:
    // 0x309ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x309DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309DE4u;
    // 0x309de4: 0x0  nop
    ctx->pc = 0x309de4u;
    // NOP
    // 0x309de8: 0x0  nop
    ctx->pc = 0x309de8u;
    // NOP
    // 0x309dec: 0x0  nop
    ctx->pc = 0x309decu;
    // NOP
    ctx->pc = 0x309df0u;
}
