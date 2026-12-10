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

// Function: sub_0017C380
// Address: 0x17c380 - 0x17c3d0
void sub_0017C380_0x17c380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C380_0x17c380");
#endif

    switch (ctx->pc) {
        case 0x17c398u: goto label_17c398;
        case 0x17c3acu: goto label_17c3ac;
        case 0x17c3bcu: goto label_17c3bc;
        default: break;
    }

    ctx->pc = 0x17c380u;

    // 0x17c380: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17c380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17c384: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17c384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17c388: 0x8c42f930  lw          $v0, -0x6D0($v0)
    ctx->pc = 0x17c388u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FF930u));
    // 0x17c38c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17C38Cu;
    {
        const bool branch_taken_0x17c38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C38Cu;
        // 0x17c390: 0x2463f934  addiu       $v1, $v1, -0x6CC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965556));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c38c) {
            ctx->pc = 0x17C3BCu;
            goto label_17c3bc;
        }
    }
    ctx->pc = 0x17C394u;
    // 0x17c394: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17c394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_17c398:
    // 0x17c398: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17c398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17c39c: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C39Cu;
    {
        const bool branch_taken_0x17c39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x17c39c) {
            ctx->pc = 0x17C3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C39Cu;
            // 0x17c3a0: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C3ACu;
            goto label_17c3ac;
        }
    }
    ctx->pc = 0x17C3A4u;
    // 0x17c3a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17C3A4u;
    {
        const bool branch_taken_0x17c3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C3A4u;
        // 0x17c3a8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c3a4) {
            ctx->pc = 0x17C3C0u;
            goto label_17c3c0;
        }
    }
    ctx->pc = 0x17C3ACu;
label_17c3ac:
    // 0x17c3ac: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17C3ACu;
    {
        const bool branch_taken_0x17c3ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x17C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C3ACu;
        // 0x17c3b0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c3ac) {
            ctx->pc = 0x17C398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c398;
        }
    }
    ctx->pc = 0x17C3B4u;
    // 0x17c3b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17C3B4u;
    {
        const bool branch_taken_0x17c3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C3B4u;
        // 0x17c3b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c3b4) {
            ctx->pc = 0x17C3C0u;
            goto label_17c3c0;
        }
    }
    ctx->pc = 0x17C3BCu;
label_17c3bc:
    // 0x17c3bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17c3bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17c3c0:
    // 0x17c3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x17C3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C3C8u;
    // 0x17c3c8: 0x0  nop
    ctx->pc = 0x17c3c8u;
    // NOP
    // 0x17c3cc: 0x0  nop
    ctx->pc = 0x17c3ccu;
    // NOP
    ctx->pc = 0x17c3d0u;
}
