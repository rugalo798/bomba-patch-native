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

// Function: sub_0013D4C0
// Address: 0x13d4c0 - 0x13d510
void sub_0013D4C0_0x13d4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D4C0_0x13d4c0");
#endif

    switch (ctx->pc) {
        case 0x13d4dcu: goto label_13d4dc;
        case 0x13d4fcu: goto label_13d4fc;
        case 0x13d508u: goto label_13d508;
        default: break;
    }

    ctx->pc = 0x13d4c0u;

    // 0x13d4c0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x13d4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13d4c4: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x13d4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x13d4c8: 0x5083000c  beql        $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x13D4C8u;
    {
        const bool branch_taken_0x13d4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13d4c8) {
            ctx->pc = 0x13D4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D4C8u;
            // 0x13d4cc: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D4FCu;
            goto label_13d4fc;
        }
    }
    ctx->pc = 0x13D4D0u;
    // 0x13d4d0: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x13d4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x13d4d4: 0x3c031001  lui         $v1, 0x1001
    ctx->pc = 0x13d4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4097 << 16));
    // 0x13d4d8: 0xac67e010  sw          $a3, -0x1FF0($v1)
    ctx->pc = 0x13d4d8u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 7)); // MMIO: 0x1000e010
label_13d4dc:
    // 0x13d4dc: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x13d4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x13d4e0: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x13d4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x13d4e4: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x13d4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x13d4e8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x13d4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13d4ec: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x13d4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x13d4f0: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x13d4f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x13d4f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13D4F4u;
    {
        const bool branch_taken_0x13d4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D4F4u;
        // 0x13d4f8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d4f4) {
            ctx->pc = 0x13D508u;
            goto label_13d508;
        }
    }
    ctx->pc = 0x13D4FCu;
label_13d4fc:
    // 0x13d4fc: 0x3c031001  lui         $v1, 0x1001
    ctx->pc = 0x13d4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4097 << 16));
    // 0x13d500: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x13D500u;
    {
        const bool branch_taken_0x13d500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D500u;
        // 0x13d504: 0xac67e010  sw          $a3, -0x1FF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294959120), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d500) {
            ctx->pc = 0x13D4DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d4dc;
        }
    }
    ctx->pc = 0x13D508u;
label_13d508:
    // 0x13d508: 0x3e00008  jr          $ra
    ctx->pc = 0x13D508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D510u;
}
