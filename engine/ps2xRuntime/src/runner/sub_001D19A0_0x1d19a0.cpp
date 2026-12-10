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

// Function: sub_001D19A0
// Address: 0x1d19a0 - 0x1d19f0
void sub_001D19A0_0x1d19a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D19A0_0x1d19a0");
#endif

    switch (ctx->pc) {
        case 0x1d19bcu: goto label_1d19bc;
        default: break;
    }

    ctx->pc = 0x1d19a0u;

    // 0x1d19a0: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x1d19a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d19a4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d19a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d19a8: 0x5203c  dsll32      $a0, $a1, 0
    ctx->pc = 0x1d19a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1d19ac: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x1d19acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x1d19b0: 0x8c65a630  lw          $a1, -0x59D0($v1)
    ctx->pc = 0x1d19b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944304)));
    // 0x1d19b4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1D19B4u;
    {
        const bool branch_taken_0x1d19b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D19B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D19B4u;
        // 0x1d19b8: 0x4203e  dsrl32      $a0, $a0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d19b4) {
            ctx->pc = 0x1D19E0u;
            goto label_1d19e0;
        }
    }
    ctx->pc = 0x1D19BCu;
label_1d19bc:
    // 0x1d19bc: 0x9ca3000c  lwu         $v1, 0xC($a1)
    ctx->pc = 0x1d19bcu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1d19c0: 0x66182f  dsubu       $v1, $v1, $a2
    ctx->pc = 0x1d19c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) - GPR_U64(ctx, 6));
    // 0x1d19c4: 0x83182d  daddu       $v1, $a0, $v1
    ctx->pc = 0x1d19c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1d19c8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1d19c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1d19cc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1d19ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1d19d0: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x1d19d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x1d19d4: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1d19d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1d19d8: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D19D8u;
    {
        const bool branch_taken_0x1d19d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d19d8) {
            ctx->pc = 0x1D19BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d19bc;
        }
    }
    ctx->pc = 0x1D19E0u;
label_1d19e0:
    // 0x1d19e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D19E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D19E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D19E8u;
    // 0x1d19e8: 0x0  nop
    ctx->pc = 0x1d19e8u;
    // NOP
    // 0x1d19ec: 0x0  nop
    ctx->pc = 0x1d19ecu;
    // NOP
    ctx->pc = 0x1d19f0u;
}
