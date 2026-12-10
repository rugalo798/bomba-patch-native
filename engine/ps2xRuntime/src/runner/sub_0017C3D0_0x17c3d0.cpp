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

// Function: sub_0017C3D0
// Address: 0x17c3d0 - 0x17c430
void sub_0017C3D0_0x17c3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C3D0_0x17c3d0");
#endif

    switch (ctx->pc) {
        case 0x17c3dcu: goto label_17c3dc;
        case 0x17c408u: goto label_17c408;
        default: break;
    }

    ctx->pc = 0x17c3d0u;

    // 0x17c3d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17c3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17c3d4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17c3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17c3d8: 0x2463f934  addiu       $v1, $v1, -0x6CC
    ctx->pc = 0x17c3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965556));
label_17c3dc:
    // 0x17c3dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17c3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17c3e0: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17C3E0u;
    {
        const bool branch_taken_0x17c3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x17c3e0) {
            ctx->pc = 0x17C3F8u;
            goto label_17c3f8;
        }
    }
    ctx->pc = 0x17C3E8u;
    // 0x17c3e8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x17c3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x17c3ec: 0x1ca0fffb  bgtz        $a1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x17C3ECu;
    {
        const bool branch_taken_0x17c3ec = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x17C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C3ECu;
        // 0x17c3f0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c3ec) {
            ctx->pc = 0x17C3DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c3dc;
        }
    }
    ctx->pc = 0x17C3F4u;
    // 0x17c3f4: 0x0  nop
    ctx->pc = 0x17c3f4u;
    // NOP
label_17c3f8:
    // 0x17c3f8: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C3F8u;
    {
        const bool branch_taken_0x17c3f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c3f8) {
            ctx->pc = 0x17C3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C3F8u;
            // 0x17c3fc: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C408u;
            goto label_17c408;
        }
    }
    ctx->pc = 0x17C400u;
    // 0x17c400: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17C400u;
    {
        const bool branch_taken_0x17c400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C400u;
        // 0x17c404: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c400) {
            ctx->pc = 0x17C424u;
            goto label_17c424;
        }
    }
    ctx->pc = 0x17C408u;
label_17c408:
    // 0x17c408: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17c408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17c40c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x17c40cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x17c410: 0x8c44f930  lw          $a0, -0x6D0($v0)
    ctx->pc = 0x17c410u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF930u));
    // 0x17c414: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17c414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17c418: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x17c418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x17c41c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17c41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c420: 0xac64f930  sw          $a0, -0x6D0($v1)
    ctx->pc = 0x17c420u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF930u, _value); } while (0);
label_17c424:
    // 0x17c424: 0x3e00008  jr          $ra
    ctx->pc = 0x17C424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C42Cu;
    // 0x17c42c: 0x0  nop
    ctx->pc = 0x17c42cu;
    // NOP
    ctx->pc = 0x17c430u;
}
