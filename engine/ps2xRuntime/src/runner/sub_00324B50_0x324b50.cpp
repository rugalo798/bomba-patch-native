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

// Function: sub_00324B50
// Address: 0x324b50 - 0x324b90
void sub_00324B50_0x324b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324B50_0x324b50");
#endif

    switch (ctx->pc) {
        case 0x324b70u: goto label_324b70;
        case 0x324b84u: goto label_324b84;
        default: break;
    }

    ctx->pc = 0x324b50u;

    // 0x324b50: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x324B50u;
    {
        const bool branch_taken_0x324b50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324b50) {
            ctx->pc = 0x324B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324B50u;
            // 0x324b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324B88u;
            goto label_324b88;
        }
    }
    ctx->pc = 0x324B58u;
    // 0x324b58: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324b5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x324b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x324b60: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324B60u;
    {
        const bool branch_taken_0x324b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324b60) {
            ctx->pc = 0x324B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324B60u;
            // 0x324b64: 0x90820025  lbu         $v0, 0x25($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324B70u;
            goto label_324b70;
        }
    }
    ctx->pc = 0x324B68u;
    // 0x324b68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x324B68u;
    {
        const bool branch_taken_0x324b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324B68u;
        // 0x324b6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324b68) {
            ctx->pc = 0x324B88u;
            goto label_324b88;
        }
    }
    ctx->pc = 0x324B70u;
label_324b70:
    // 0x324b70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x324b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x324b74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324B74u;
    {
        const bool branch_taken_0x324b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x324b74) {
            ctx->pc = 0x324B84u;
            goto label_324b84;
        }
    }
    ctx->pc = 0x324B7Cu;
    // 0x324b7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324B7Cu;
    {
        const bool branch_taken_0x324b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324B7Cu;
        // 0x324b80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324b7c) {
            ctx->pc = 0x324B88u;
            goto label_324b88;
        }
    }
    ctx->pc = 0x324B84u;
label_324b84:
    // 0x324b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324b88:
    // 0x324b88: 0x3e00008  jr          $ra
    ctx->pc = 0x324B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324B90u;
}
