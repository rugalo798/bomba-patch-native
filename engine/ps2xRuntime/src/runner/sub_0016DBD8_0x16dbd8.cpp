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

// Function: sub_0016DBD8
// Address: 0x16dbd8 - 0x16dc00
void sub_0016DBD8_0x16dbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DBD8_0x16dbd8");
#endif

    switch (ctx->pc) {
        case 0x16dbf0u: goto label_16dbf0;
        default: break;
    }

    ctx->pc = 0x16dbd8u;

    // 0x16dbd8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16DBD8u;
    {
        const bool branch_taken_0x16dbd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBD8u;
        // 0x16dbdc: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dbd8) {
            ctx->pc = 0x16DBF0u;
            goto label_16dbf0;
        }
    }
    ctx->pc = 0x16DBE0u;
    // 0x16dbe0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16dbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16dbe4: 0xac40a098  sw          $zero, -0x5F68($v0)
    ctx->pc = 0x16dbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294942872), GPR_U32(ctx, 0));
    // 0x16dbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x16DBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBE8u;
        // 0x16dbec: 0xac60a09c  sw          $zero, -0x5F64($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294942876), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DBF0u;
label_16dbf0:
    // 0x16dbf0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16dbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16dbf4: 0xac44a098  sw          $a0, -0x5F68($v0)
    ctx->pc = 0x16dbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294942872), GPR_U32(ctx, 4));
    // 0x16dbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x16DBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBF8u;
        // 0x16dbfc: 0xac65a09c  sw          $a1, -0x5F64($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294942876), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DC00u;
}
