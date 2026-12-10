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

// Function: sub_001D0450
// Address: 0x1d0450 - 0x1d04d0
void sub_001D0450_0x1d0450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0450_0x1d0450");
#endif

    switch (ctx->pc) {
        case 0x1d04a8u: goto label_1d04a8;
        case 0x1d04b8u: goto label_1d04b8;
        case 0x1d04c0u: goto label_1d04c0;
        default: break;
    }

    ctx->pc = 0x1d0450u;

    // 0x1d0450: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0454: 0x8c43a62c  lw          $v1, -0x59D4($v0)
    ctx->pc = 0x1d0454u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d0458: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0458u;
    {
        const bool branch_taken_0x1d0458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0458u;
        // 0x1d045c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0458) {
            ctx->pc = 0x1D0494u;
            goto label_1d0494;
        }
    }
    ctx->pc = 0x1D0460u;
    // 0x1d0460: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0460u;
    {
        const bool branch_taken_0x1d0460 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d0460) {
            ctx->pc = 0x1D0494u;
            goto label_1d0494;
        }
    }
    ctx->pc = 0x1D0468u;
    // 0x1d0468: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d046c: 0x8c42a610  lw          $v0, -0x59F0($v0)
    ctx->pc = 0x1d046cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0470: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1d0470u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0474: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0474u;
    {
        const bool branch_taken_0x1d0474 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0474) {
            ctx->pc = 0x1D0494u;
            goto label_1d0494;
        }
    }
    ctx->pc = 0x1D047Cu;
    // 0x1d047c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1d047cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d0480: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d0484: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d0484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d0488: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d048c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d048cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d0490: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1d0490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d0494:
    // 0x1d0494: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0494u;
    {
        const bool branch_taken_0x1d0494 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0494) {
            ctx->pc = 0x1D04B8u;
            goto label_1d04b8;
        }
    }
    ctx->pc = 0x1D049Cu;
    // 0x1d049c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d049cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d04a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D04A0u;
    {
        const bool branch_taken_0x1d04a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d04a0) {
            ctx->pc = 0x1D04B8u;
            goto label_1d04b8;
        }
    }
    ctx->pc = 0x1D04A8u;
label_1d04a8:
    // 0x1d04a8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D04A8u;
    {
        const bool branch_taken_0x1d04a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d04a8) {
            ctx->pc = 0x1D04C0u;
            goto label_1d04c0;
        }
    }
    ctx->pc = 0x1D04B0u;
    // 0x1d04b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D04B0u;
    {
        const bool branch_taken_0x1d04b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04B0u;
        // 0x1d04b4: 0x8ca20044  lw          $v0, 0x44($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04b0) {
            ctx->pc = 0x1D04C4u;
            goto label_1d04c4;
        }
    }
    ctx->pc = 0x1D04B8u;
label_1d04b8:
    // 0x1d04b8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D04B8u;
    {
        const bool branch_taken_0x1d04b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04B8u;
        // 0x1d04bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04b8) {
            ctx->pc = 0x1D04A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d04a8;
        }
    }
    ctx->pc = 0x1D04C0u;
label_1d04c0:
    // 0x1d04c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d04c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d04c4:
    // 0x1d04c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D04C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D04C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D04CCu;
    // 0x1d04cc: 0x0  nop
    ctx->pc = 0x1d04ccu;
    // NOP
    ctx->pc = 0x1d04d0u;
}
