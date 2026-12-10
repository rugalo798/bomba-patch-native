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

// Function: sub_0031D180
// Address: 0x31d180 - 0x31d1e0
void sub_0031D180_0x31d180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D180_0x31d180");
#endif

    switch (ctx->pc) {
        case 0x31d1bcu: goto label_31d1bc;
        default: break;
    }

    ctx->pc = 0x31d180u;

    // 0x31d180: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x31d180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x31d184: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31d184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31d188: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x31d188u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x31d18c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x31d18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x31d190: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x31d190u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x31d194: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x31d194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x31d198: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x31d198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x31d19c: 0xaca70060  sw          $a3, 0x60($a1)
    ctx->pc = 0x31d19cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 96), GPR_U32(ctx, 7));
    // 0x31d1a0: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31D1A0u;
    {
        const bool branch_taken_0x31d1a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x31D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1A0u;
        // 0x31d1a4: 0x24650064  addiu       $a1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d1a0) {
            ctx->pc = 0x31D1BCu;
            goto label_31d1bc;
        }
    }
    ctx->pc = 0x31D1A8u;
    // 0x31d1a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d1ac: 0x50e20004  beql        $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31D1ACu;
    {
        const bool branch_taken_0x31d1ac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d1ac) {
            ctx->pc = 0x31D1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D1ACu;
            // 0x31d1b0: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D1C0u;
            goto label_31d1c0;
        }
    }
    ctx->pc = 0x31D1B4u;
    // 0x31d1b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31D1B4u;
    {
        const bool branch_taken_0x31d1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1B4u;
        // 0x31d1b8: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d1b4) {
            ctx->pc = 0x31D1C4u;
            goto label_31d1c4;
        }
    }
    ctx->pc = 0x31D1BCu;
label_31d1bc:
    // 0x31d1bc: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x31d1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_31d1c0:
    // 0x31d1c0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31d1c4:
    // 0x31d1c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d1c8: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x31d1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x31d1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x31D1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D1CCu;
        // 0x31d1d0: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D1D4u;
    // 0x31d1d4: 0x0  nop
    ctx->pc = 0x31d1d4u;
    // NOP
    // 0x31d1d8: 0x0  nop
    ctx->pc = 0x31d1d8u;
    // NOP
    // 0x31d1dc: 0x0  nop
    ctx->pc = 0x31d1dcu;
    // NOP
    ctx->pc = 0x31d1e0u;
}
