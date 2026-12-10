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

// Function: sub_0010FB60
// Address: 0x10fb60 - 0x10fba8
void sub_0010FB60_0x10fb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FB60_0x10fb60");
#endif

    switch (ctx->pc) {
        case 0x10fb68u: goto label_10fb68;
        case 0x10fb70u: goto label_10fb70;
        case 0x10fb80u: goto label_10fb80;
        default: break;
    }

    ctx->pc = 0x10fb60u;

    // 0x10fb60: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x10fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x10fb64: 0xc  syscall     0
    ctx->pc = 0x10fb64u;
    ctx->pc = 0x10FB68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10fb68:
    // 0x10fb68: 0x3e00008  jr          $ra
    ctx->pc = 0x10FB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FB70u;
label_10fb70:
    // 0x10fb70: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x10fb70u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x10fb74: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x10FB74u;
    {
        const bool branch_taken_0x10fb74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB74u;
        // 0x10fb78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb74) {
            ctx->pc = 0x10FBA0u;
            goto label_10fba0;
        }
    }
    ctx->pc = 0x10FB7Cu;
    // 0x10fb7c: 0x0  nop
    ctx->pc = 0x10fb7cu;
    // NOP
label_10fb80:
    // 0x10fb80: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10fb84: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10fb84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10fb88: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10fb88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10fb8c: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x10fb8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10fb90: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x10fb90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x10fb94: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10fb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10fb98: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10FB98u;
    {
        const bool branch_taken_0x10fb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10fb98) {
            ctx->pc = 0x10FB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fb80;
        }
    }
    ctx->pc = 0x10FBA0u;
label_10fba0:
    // 0x10fba0: 0x3e00008  jr          $ra
    ctx->pc = 0x10FBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBA0u;
        // 0x10fba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FBA8u;
}
