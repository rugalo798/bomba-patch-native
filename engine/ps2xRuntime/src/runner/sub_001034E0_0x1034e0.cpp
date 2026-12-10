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

// Function: sub_001034E0
// Address: 0x1034e0 - 0x103538
void sub_001034E0_0x1034e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001034E0_0x1034e0");
#endif

    switch (ctx->pc) {
        case 0x1034f0u: goto label_1034f0;
        default: break;
    }

    ctx->pc = 0x1034e0u;

    // 0x1034e0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1034e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1034e4: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x1034e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x1034e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1034E8u;
    {
        const bool branch_taken_0x1034e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1034ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034E8u;
        // 0x1034ec: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1034e8) {
            ctx->pc = 0x10350Cu;
            goto label_10350c;
        }
    }
    ctx->pc = 0x1034F0u;
label_1034f0:
    // 0x1034f0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1034f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1034f4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1034f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1034f8: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x1034f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x1034fc: 0x0  nop
    ctx->pc = 0x1034fcu;
    // NOP
    // 0x103500: 0x0  nop
    ctx->pc = 0x103500u;
    // NOP
    // 0x103504: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x103504u;
    {
        const bool branch_taken_0x103504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x103504) {
            ctx->pc = 0x1034F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1034f0;
        }
    }
    ctx->pc = 0x10350Cu;
label_10350c:
    // 0x10350c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x10350Cu;
    {
        const bool branch_taken_0x10350c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x103510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10350Cu;
        // 0x103510: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10350c) {
            ctx->pc = 0x103528u;
            goto label_103528;
        }
    }
    ctx->pc = 0x103514u;
    // 0x103514: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x103514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x103518: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x103518u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x10351c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10351cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x103520: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x103520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x103524: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x103524u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_103528:
    // 0x103528: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x103528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x10352c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x10352cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103530: 0x3e00008  jr          $ra
    ctx->pc = 0x103530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103530u;
        // 0x103534: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103538u;
}
