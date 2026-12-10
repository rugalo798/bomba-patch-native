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

// Function: sub_0017C430
// Address: 0x17c430 - 0x17c490
void sub_0017C430_0x17c430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C430_0x17c430");
#endif

    switch (ctx->pc) {
        case 0x17c43cu: goto label_17c43c;
        case 0x17c468u: goto label_17c468;
        default: break;
    }

    ctx->pc = 0x17c430u;

    // 0x17c430: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17c430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17c434: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x17c434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17c438: 0x2463f934  addiu       $v1, $v1, -0x6CC
    ctx->pc = 0x17c438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965556));
label_17c43c:
    // 0x17c43c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x17c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x17c440: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17C440u;
    {
        const bool branch_taken_0x17c440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c440) {
            ctx->pc = 0x17C458u;
            goto label_17c458;
        }
    }
    ctx->pc = 0x17C448u;
    // 0x17c448: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x17c448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x17c44c: 0x1cc0fffb  bgtz        $a2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x17C44Cu;
    {
        const bool branch_taken_0x17c44c = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x17C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C44Cu;
        // 0x17c450: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c44c) {
            ctx->pc = 0x17C43Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c43c;
        }
    }
    ctx->pc = 0x17C454u;
    // 0x17c454: 0x0  nop
    ctx->pc = 0x17c454u;
    // NOP
label_17c458:
    // 0x17c458: 0x54c00003  bnel        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C458u;
    {
        const bool branch_taken_0x17c458 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c458) {
            ctx->pc = 0x17C45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C458u;
            // 0x17c45c: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C468u;
            goto label_17c468;
        }
    }
    ctx->pc = 0x17C460u;
    // 0x17c460: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17C460u;
    {
        const bool branch_taken_0x17c460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C460u;
        // 0x17c464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c460) {
            ctx->pc = 0x17C484u;
            goto label_17c484;
        }
    }
    ctx->pc = 0x17C468u;
label_17c468:
    // 0x17c468: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17c468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17c46c: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x17c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x17c470: 0x8c44f930  lw          $a0, -0x6D0($v0)
    ctx->pc = 0x17c470u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF930u));
    // 0x17c474: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17c474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17c478: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x17c478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x17c47c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c480: 0xac64f930  sw          $a0, -0x6D0($v1)
    ctx->pc = 0x17c480u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF930u, _value); } while (0);
label_17c484:
    // 0x17c484: 0x3e00008  jr          $ra
    ctx->pc = 0x17C484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C48Cu;
    // 0x17c48c: 0x0  nop
    ctx->pc = 0x17c48cu;
    // NOP
    ctx->pc = 0x17c490u;
}
