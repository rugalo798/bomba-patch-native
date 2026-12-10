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

// Function: sub_0030A2E0
// Address: 0x30a2e0 - 0x30a370
void sub_0030A2E0_0x30a2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A2E0_0x30a2e0");
#endif

    switch (ctx->pc) {
        case 0x30a30cu: goto label_30a30c;
        case 0x30a314u: goto label_30a314;
        case 0x30a320u: goto label_30a320;
        case 0x30a364u: goto label_30a364;
        default: break;
    }

    ctx->pc = 0x30a2e0u;

    // 0x30a2e0: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x30a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x30a2e4: 0x2c41003a  sltiu       $at, $v0, 0x3A
    ctx->pc = 0x30a2e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x30a2e8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x30A2E8u;
    {
        const bool branch_taken_0x30a2e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a2e8) {
            ctx->pc = 0x30A314u;
            goto label_30a314;
        }
    }
    ctx->pc = 0x30A2F0u;
    // 0x30a2f0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x30a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x30a2f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30a2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30a2f8: 0x24632700  addiu       $v1, $v1, 0x2700
    ctx->pc = 0x30a2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9984));
    // 0x30a2fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30a300: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x30a300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30a304: 0x400008  jr          $v0
    ctx->pc = 0x30A304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x30A30Cu: goto label_30a30c;
            case 0x30A314u: goto label_30a314;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A304u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x30A30Cu;
label_30a30c:
    // 0x30a30c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30A30Cu;
    {
        const bool branch_taken_0x30a30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A30Cu;
        // 0x30a310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a30c) {
            ctx->pc = 0x30A318u;
            goto label_30a318;
        }
    }
    ctx->pc = 0x30A314u;
label_30a314:
    // 0x30a314: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a318:
    // 0x30a318: 0x3e00008  jr          $ra
    ctx->pc = 0x30A318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A320u;
label_30a320:
    // 0x30a320: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x30a320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x30a324: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x30a324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x30a328: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x30A328u;
    {
        const bool branch_taken_0x30a328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a328) {
            ctx->pc = 0x30A364u;
            goto label_30a364;
        }
    }
    ctx->pc = 0x30A330u;
    // 0x30a330: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x30a330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30a334: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x30A334u;
    {
        const bool branch_taken_0x30a334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a334) {
            ctx->pc = 0x30A364u;
            goto label_30a364;
        }
    }
    ctx->pc = 0x30A33Cu;
    // 0x30a33c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x30a33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x30a340: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x30A340u;
    {
        const bool branch_taken_0x30a340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a340) {
            ctx->pc = 0x30A364u;
            goto label_30a364;
        }
    }
    ctx->pc = 0x30A348u;
    // 0x30a348: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x30a348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x30a34c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30A34Cu;
    {
        const bool branch_taken_0x30a34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a34c) {
            ctx->pc = 0x30A364u;
            goto label_30a364;
        }
    }
    ctx->pc = 0x30A354u;
    // 0x30a354: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x30A354u;
    {
        const bool branch_taken_0x30a354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a354) {
            ctx->pc = 0x30A364u;
            goto label_30a364;
        }
    }
    ctx->pc = 0x30A35Cu;
    // 0x30a35c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30A35Cu;
    {
        const bool branch_taken_0x30a35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A35Cu;
        // 0x30a360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a35c) {
            ctx->pc = 0x30A368u;
            goto label_30a368;
        }
    }
    ctx->pc = 0x30A364u;
label_30a364:
    // 0x30a364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30a364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30a368:
    // 0x30a368: 0x3e00008  jr          $ra
    ctx->pc = 0x30A368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A370u;
}
