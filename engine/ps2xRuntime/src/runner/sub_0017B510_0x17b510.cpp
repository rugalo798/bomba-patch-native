#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0017B510
// Address: 0x17b510 - 0x17b550
void sub_0017B510_0x17b510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B510_0x17b510");
#endif
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_calls = 0;
        if (s_calls++ < 5u || FAST_READ32(0x3C976Cu) != 0u) {
            std::fprintf(stderr, "[job] 17b510 vblank call=%u processing=%u\n",
                         s_calls, (unsigned)FAST_READ32(0x3C976Cu));
        }
    }

    switch (ctx->pc) {
        case 0x17b524u: goto label_17b524;
        case 0x17b52cu: goto label_17b52c;
        case 0x17b534u: goto label_17b534;
        case 0x17b53cu: goto label_17b53c;
        default: break;
    }

    ctx->pc = 0x17b510u;

    // 0x17b510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17b514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17b518: 0x8f839b7c  lw          $v1, -0x6484($gp)
    ctx->pc = 0x17b518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941564)));
    // 0x17b51c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17B51Cu;
    {
        const bool branch_taken_0x17b51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b51c) {
            ctx->pc = 0x17B520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17B51Cu;
            // 0x17b520: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17B52Cu;
            goto label_17b52c;
        }
    }
    ctx->pc = 0x17B524u;
label_17b524:
    // 0x17b524: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17B524u;
    {
        const bool branch_taken_0x17b524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B524u;
        // 0x17b528: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b524) {
            ctx->pc = 0x17B53Cu;
            goto label_17b53c;
        }
    }
    ctx->pc = 0x17B52Cu;
label_17b52c:
    // 0x17b52c: 0xc05ec34  jal         func_17B0D0
    ctx->pc = 0x17B52Cu;
    SET_GPR_U32(ctx, 31, 0x17B534u);
    ctx->pc = 0x17B0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B0D0u, 0x17B52Cu, 0x17B534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B534u;
label_17b534:
    // 0x17b534: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x17B534u;
    {
        const bool branch_taken_0x17b534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b534) {
            ctx->pc = 0x17B524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b524;
        }
    }
    ctx->pc = 0x17B53Cu;
label_17b53c:
    // 0x17b53c: 0x3e00008  jr          $ra
    ctx->pc = 0x17B53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B53Cu;
        // 0x17b540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B544u;
    // 0x17b544: 0x0  nop
    ctx->pc = 0x17b544u;
    // NOP
    // 0x17b548: 0x0  nop
    ctx->pc = 0x17b548u;
    // NOP
    // 0x17b54c: 0x0  nop
    ctx->pc = 0x17b54cu;
    // NOP
    ctx->pc = 0x17b550u;
}
