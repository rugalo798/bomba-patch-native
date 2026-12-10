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

// Function: sub_002023E0
// Address: 0x2023e0 - 0x202430
void sub_002023E0_0x2023e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002023E0_0x2023e0");
#endif

    switch (ctx->pc) {
        case 0x202408u: goto label_202408;
        case 0x202410u: goto label_202410;
        case 0x202418u: goto label_202418;
        case 0x202420u: goto label_202420;
        default: break;
    }

    ctx->pc = 0x2023e0u;

    // 0x2023e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2023e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2023e4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2023e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2023e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2023e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2023ec: 0x8c637400  lw          $v1, 0x7400($v1)
    ctx->pc = 0x2023ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517400u));
    // 0x2023f0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2023F0u;
    {
        const bool branch_taken_0x2023f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2023f0) {
            ctx->pc = 0x202420u;
            goto label_202420;
        }
    }
    ctx->pc = 0x2023F8u;
    // 0x2023f8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2023f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2023fc: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x2023fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x202400: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x202400u;
    {
        const bool branch_taken_0x202400 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x202404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202400u;
        // 0x202404: 0xac647400  sw          $a0, 0x7400($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29696), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202400) {
            ctx->pc = 0x202410u;
            goto label_202410;
        }
    }
    ctx->pc = 0x202408u;
label_202408:
    // 0x202408: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x202408u;
    {
        const bool branch_taken_0x202408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202408u;
        // 0x20240c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202408) {
            ctx->pc = 0x202424u;
            goto label_202424;
        }
    }
    ctx->pc = 0x202410u;
label_202410:
    // 0x202410: 0xc080c6c  jal         func_2031B0
    ctx->pc = 0x202410u;
    SET_GPR_U32(ctx, 31, 0x202418u);
    ctx->pc = 0x2031B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2031B0u, 0x202410u, 0x202418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202418u;
label_202418:
    // 0x202418: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x202418u;
    {
        const bool branch_taken_0x202418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202418) {
            ctx->pc = 0x202408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202408;
        }
    }
    ctx->pc = 0x202420u;
label_202420:
    // 0x202420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_202424:
    // 0x202424: 0x3e00008  jr          $ra
    ctx->pc = 0x202424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202424u;
        // 0x202428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20242Cu;
    // 0x20242c: 0x0  nop
    ctx->pc = 0x20242cu;
    // NOP
    ctx->pc = 0x202430u;
}
