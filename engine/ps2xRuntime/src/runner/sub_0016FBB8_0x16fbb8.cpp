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

// Function: sub_0016FBB8
// Address: 0x16fbb8 - 0x16fc18
void sub_0016FBB8_0x16fbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FBB8_0x16fbb8");
#endif

    switch (ctx->pc) {
        case 0x16fbc0u: goto label_16fbc0;
        case 0x16fbf0u: goto label_16fbf0;
        default: break;
    }

    ctx->pc = 0x16fbb8u;

    // 0x16fbb8: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x16FBB8u;
    {
        const bool branch_taken_0x16fbb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x16fbb8) {
            ctx->pc = 0x16FBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FBB8u;
            // 0x16fbbc: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FBE0u;
            goto label_16fbe0;
        }
    }
    ctx->pc = 0x16FBC0u;
label_16fbc0:
    // 0x16fbc0: 0x0  nop
    ctx->pc = 0x16fbc0u;
    // NOP
    // 0x16fbc4: 0x0  nop
    ctx->pc = 0x16fbc4u;
    // NOP
    // 0x16fbc8: 0x0  nop
    ctx->pc = 0x16fbc8u;
    // NOP
    // 0x16fbcc: 0x0  nop
    ctx->pc = 0x16fbccu;
    // NOP
    // 0x16fbd0: 0x0  nop
    ctx->pc = 0x16fbd0u;
    // NOP
    // 0x16fbd4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x16FBD4u;
    {
        const bool branch_taken_0x16fbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fbd4) {
            ctx->pc = 0x16FBC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fbc0;
        }
    }
    ctx->pc = 0x16FBDCu;
    // 0x16fbdc: 0x0  nop
    ctx->pc = 0x16fbdcu;
    // NOP
label_16fbe0:
    // 0x16fbe0: 0x18a0000a  blez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x16FBE0u;
    {
        const bool branch_taken_0x16fbe0 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x16fbe0) {
            ctx->pc = 0x16FC0Cu;
            goto label_16fc0c;
        }
    }
    ctx->pc = 0x16FBE8u;
    // 0x16fbe8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16fbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16fbec: 0x0  nop
    ctx->pc = 0x16fbecu;
    // NOP
label_16fbf0:
    // 0x16fbf0: 0x0  nop
    ctx->pc = 0x16fbf0u;
    // NOP
    // 0x16fbf4: 0x0  nop
    ctx->pc = 0x16fbf4u;
    // NOP
    // 0x16fbf8: 0x0  nop
    ctx->pc = 0x16fbf8u;
    // NOP
    // 0x16fbfc: 0x0  nop
    ctx->pc = 0x16fbfcu;
    // NOP
    // 0x16fc00: 0x0  nop
    ctx->pc = 0x16fc00u;
    // NOP
    // 0x16fc04: 0x54a0fffa  bnel        $a1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16FC04u;
    {
        const bool branch_taken_0x16fc04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x16fc04) {
            ctx->pc = 0x16FC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FC04u;
            // 0x16fc08: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FBF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fbf0;
        }
    }
    ctx->pc = 0x16FC0Cu;
label_16fc0c:
    // 0x16fc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x16FC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FC14u;
    // 0x16fc14: 0x0  nop
    ctx->pc = 0x16fc14u;
    // NOP
    ctx->pc = 0x16fc18u;
}
