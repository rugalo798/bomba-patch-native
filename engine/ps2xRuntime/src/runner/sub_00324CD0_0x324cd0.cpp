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

// Function: sub_00324CD0
// Address: 0x324cd0 - 0x324d10
void sub_00324CD0_0x324cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324CD0_0x324cd0");
#endif

    switch (ctx->pc) {
        case 0x324cfcu: goto label_324cfc;
        case 0x324d04u: goto label_324d04;
        default: break;
    }

    ctx->pc = 0x324cd0u;

    // 0x324cd0: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x324CD0u;
    {
        const bool branch_taken_0x324cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324cd0) {
            ctx->pc = 0x324CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324CD0u;
            // 0x324cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324D04u;
            goto label_324d04;
        }
    }
    ctx->pc = 0x324CD8u;
    // 0x324cd8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324cdc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x324cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x324ce0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x324CE0u;
    {
        const bool branch_taken_0x324ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324ce0) {
            ctx->pc = 0x324CFCu;
            goto label_324cfc;
        }
    }
    ctx->pc = 0x324CE8u;
    // 0x324ce8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x324ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x324cec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324CECu;
    {
        const bool branch_taken_0x324cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324cec) {
            ctx->pc = 0x324CFCu;
            goto label_324cfc;
        }
    }
    ctx->pc = 0x324CF4u;
    // 0x324cf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x324CF4u;
    {
        const bool branch_taken_0x324cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324CF4u;
        // 0x324cf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324cf4) {
            ctx->pc = 0x324D04u;
            goto label_324d04;
        }
    }
    ctx->pc = 0x324CFCu;
label_324cfc:
    // 0x324cfc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x324CFCu;
    {
        const bool branch_taken_0x324cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324CFCu;
        // 0x324d00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324cfc) {
            ctx->pc = 0x324D04u;
            goto label_324d04;
        }
    }
    ctx->pc = 0x324D04u;
label_324d04:
    // 0x324d04: 0x3e00008  jr          $ra
    ctx->pc = 0x324D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324D0Cu;
    // 0x324d0c: 0x0  nop
    ctx->pc = 0x324d0cu;
    // NOP
    ctx->pc = 0x324d10u;
}
