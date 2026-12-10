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

// Function: sub_0010F740
// Address: 0x10f740 - 0x10f788
void sub_0010F740_0x10f740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F740_0x10f740");
#endif

    switch (ctx->pc) {
        case 0x10f748u: goto label_10f748;
        case 0x10f750u: goto label_10f750;
        case 0x10f760u: goto label_10f760;
        default: break;
    }

    ctx->pc = 0x10f740u;

    // 0x10f740: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x10f740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x10f744: 0xc  syscall     0
    ctx->pc = 0x10f744u;
    ctx->pc = 0x10F748u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10f748:
    // 0x10f748: 0x3e00008  jr          $ra
    ctx->pc = 0x10F748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F750u;
label_10f750:
    // 0x10f750: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x10f750u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x10f754: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x10F754u;
    {
        const bool branch_taken_0x10f754 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F754u;
        // 0x10f758: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f754) {
            ctx->pc = 0x10F780u;
            goto label_10f780;
        }
    }
    ctx->pc = 0x10F75Cu;
    // 0x10f75c: 0x0  nop
    ctx->pc = 0x10f75cu;
    // NOP
label_10f760:
    // 0x10f760: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10f760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10f764: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10f764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10f768: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10f768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10f76c: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x10f76cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10f770: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x10f770u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x10f774: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10f774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10f778: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10F778u;
    {
        const bool branch_taken_0x10f778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f778) {
            ctx->pc = 0x10F760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f760;
        }
    }
    ctx->pc = 0x10F780u;
label_10f780:
    // 0x10f780: 0x3e00008  jr          $ra
    ctx->pc = 0x10F780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F780u;
        // 0x10f784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F788u;
}
