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

// Function: sub_00102748
// Address: 0x102748 - 0x102788
void sub_00102748_0x102748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102748_0x102748");
#endif

    switch (ctx->pc) {
        case 0x102760u: goto label_102760;
        case 0x102770u: goto label_102770;
        case 0x102780u: goto label_102780;
        default: break;
    }

    ctx->pc = 0x102748u;

    // 0x102748: 0x4843e800  cfc2.ni     $v1, $vi29
    ctx->pc = 0x102748u;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
    // 0x10274c: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x10274cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x102750: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102750u;
    {
        const bool branch_taken_0x102750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102750u;
        // 0x102754: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102750) {
            ctx->pc = 0x102760u;
            goto label_102760;
        }
    }
    ctx->pc = 0x102758u;
    // 0x102758: 0x3e00008  jr          $ra
    ctx->pc = 0x102758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102758u;
        // 0x10275c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102760u;
label_102760:
    // 0x102760: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102760u;
    {
        const bool branch_taken_0x102760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102760u;
        // 0x102764: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102760) {
            ctx->pc = 0x102770u;
            goto label_102770;
        }
    }
    ctx->pc = 0x102768u;
    // 0x102768: 0x3e00008  jr          $ra
    ctx->pc = 0x102768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102768u;
        // 0x10276c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102770u;
label_102770:
    // 0x102770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102770u;
    {
        const bool branch_taken_0x102770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102770u;
        // 0x102774: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102770) {
            ctx->pc = 0x102780u;
            goto label_102780;
        }
    }
    ctx->pc = 0x102778u;
    // 0x102778: 0x3e00008  jr          $ra
    ctx->pc = 0x102778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102778u;
        // 0x10277c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102780u;
label_102780:
    // 0x102780: 0x3e00008  jr          $ra
    ctx->pc = 0x102780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102780u;
        // 0x102784: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102788u;
}
