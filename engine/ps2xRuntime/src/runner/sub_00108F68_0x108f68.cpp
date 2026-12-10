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

// Function: sub_00108F68
// Address: 0x108f68 - 0x108fb8
void sub_00108F68_0x108f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108F68_0x108f68");
#endif

    switch (ctx->pc) {
        case 0x108f78u: goto label_108f78;
        case 0x108f88u: goto label_108f88;
        case 0x108f98u: goto label_108f98;
        default: break;
    }

    ctx->pc = 0x108f68u;

    // 0x108f68: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x108f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x108f6c: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x108F6Cu;
    {
        const bool branch_taken_0x108f6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x108f6c) {
            ctx->pc = 0x108FACu;
            goto label_108fac;
        }
    }
    ctx->pc = 0x108F74u;
    // 0x108f74: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x108f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_108f78:
    // 0x108f78: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x108F78u;
    {
        const bool branch_taken_0x108f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x108f78) {
            ctx->pc = 0x108F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108F78u;
            // 0x108f7c: 0x8ca50014  lw          $a1, 0x14($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108FA4u;
            goto label_108fa4;
        }
    }
    ctx->pc = 0x108F80u;
    // 0x108f80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x108f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x108f84: 0x0  nop
    ctx->pc = 0x108f84u;
    // NOP
label_108f88:
    // 0x108f88: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108F88u;
    {
        const bool branch_taken_0x108f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x108f88) {
            ctx->pc = 0x108F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108F88u;
            // 0x108f8c: 0x8c630038  lw          $v1, 0x38($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108F98u;
            goto label_108f98;
        }
    }
    ctx->pc = 0x108F90u;
    // 0x108f90: 0x3e00008  jr          $ra
    ctx->pc = 0x108F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F90u;
        // 0x108f94: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108F98u;
label_108f98:
    // 0x108f98: 0x5460fffb  bnel        $v1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x108F98u;
    {
        const bool branch_taken_0x108f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x108f98) {
            ctx->pc = 0x108F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108F98u;
            // 0x108f9c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108f88;
        }
    }
    ctx->pc = 0x108FA0u;
    // 0x108fa0: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x108fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_108fa4:
    // 0x108fa4: 0x54a0fff4  bnel        $a1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x108FA4u;
    {
        const bool branch_taken_0x108fa4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x108fa4) {
            ctx->pc = 0x108FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108FA4u;
            // 0x108fa8: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108f78;
        }
    }
    ctx->pc = 0x108FACu;
label_108fac:
    // 0x108fac: 0x3e00008  jr          $ra
    ctx->pc = 0x108FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108FACu;
        // 0x108fb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108FB4u;
    // 0x108fb4: 0x0  nop
    ctx->pc = 0x108fb4u;
    // NOP
    ctx->pc = 0x108fb8u;
}
