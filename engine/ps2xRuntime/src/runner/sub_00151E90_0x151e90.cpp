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

// Function: sub_00151E90
// Address: 0x151e90 - 0x151ef8
void sub_00151E90_0x151e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151E90_0x151e90");
#endif

    switch (ctx->pc) {
        case 0x151eb0u: goto label_151eb0;
        case 0x151eccu: goto label_151ecc;
        default: break;
    }

    ctx->pc = 0x151e90u;

    // 0x151e90: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x151e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x151e94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151e94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x151e98: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x151e98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x151e9c: 0x24a59528  addiu       $a1, $a1, -0x6AD8
    ctx->pc = 0x151e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939944));
    // 0x151ea0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x151ea4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x151ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x151ea8: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x151EA8u;
    SET_GPR_U32(ctx, 31, 0x151EB0u);
    ctx->pc = 0x151EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151EA8u;
    // 0x151eac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x151EA8u, 0x151EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EB0u;
label_151eb0:
    // 0x151eb0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x151eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x151eb4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x151eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x151eb8: 0x24a59530  addiu       $a1, $a1, -0x6AD0
    ctx->pc = 0x151eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939952));
    // 0x151ebc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x151EBCu;
    {
        const bool branch_taken_0x151ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EBCu;
        // 0x151ec0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151ebc) {
            ctx->pc = 0x151EE0u;
            goto label_151ee0;
        }
    }
    ctx->pc = 0x151EC4u;
    // 0x151ec4: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x151EC4u;
    SET_GPR_U32(ctx, 31, 0x151ECCu);
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x151EC4u, 0x151ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151ECCu;
label_151ecc:
    // 0x151ecc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x151ECCu;
    {
        const bool branch_taken_0x151ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151ecc) {
            ctx->pc = 0x151ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151ECCu;
            // 0x151ed0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151EE4u;
            goto label_151ee4;
        }
    }
    ctx->pc = 0x151ED4u;
    // 0x151ed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x151ED4u;
    {
        const bool branch_taken_0x151ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151ED4u;
        // 0x151ed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151ed4) {
            ctx->pc = 0x151EE4u;
            goto label_151ee4;
        }
    }
    ctx->pc = 0x151EDCu;
    // 0x151edc: 0x0  nop
    ctx->pc = 0x151edcu;
    // NOP
label_151ee0:
    // 0x151ee0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x151ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151ee4:
    // 0x151ee4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151ee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151ee8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x151ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x151eec: 0x3e00008  jr          $ra
    ctx->pc = 0x151EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151EECu;
        // 0x151ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151EF4u;
    // 0x151ef4: 0x0  nop
    ctx->pc = 0x151ef4u;
    // NOP
    ctx->pc = 0x151ef8u;
}
