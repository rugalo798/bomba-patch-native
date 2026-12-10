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

// Function: sub_00125120
// Address: 0x125120 - 0x125160
void sub_00125120_0x125120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125120_0x125120");
#endif

    switch (ctx->pc) {
        case 0x125138u: goto label_125138;
        case 0x125144u: goto label_125144;
        case 0x12514cu: goto label_12514c;
        case 0x125154u: goto label_125154;
        default: break;
    }

    ctx->pc = 0x125120u;

    // 0x125120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x125120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x125124: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x125128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12512c: 0x8042ae42  lb          $v0, -0x51BE($v0)
    ctx->pc = 0x12512cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3DAE42u));
    // 0x125130: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125130u;
    {
        const bool branch_taken_0x125130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125130) {
            ctx->pc = 0x125144u;
            goto label_125144;
        }
    }
    ctx->pc = 0x125138u;
label_125138:
    // 0x125138: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12513c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12513Cu;
    {
        const bool branch_taken_0x12513c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12513Cu;
        // 0x125140: 0x2442acb0  addiu       $v0, $v0, -0x5350 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12513c) {
            ctx->pc = 0x125154u;
            goto label_125154;
        }
    }
    ctx->pc = 0x125144u;
label_125144:
    // 0x125144: 0xc049574  jal         func_1255D0
    ctx->pc = 0x125144u;
    SET_GPR_U32(ctx, 31, 0x12514Cu);
    ctx->pc = 0x1255D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1255D0u, 0x125144u, 0x12514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12514Cu;
label_12514c:
    // 0x12514c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x12514Cu;
    {
        const bool branch_taken_0x12514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12514c) {
            ctx->pc = 0x125138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125138;
        }
    }
    ctx->pc = 0x125154u;
label_125154:
    // 0x125154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125158: 0x3e00008  jr          $ra
    ctx->pc = 0x125158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125158u;
        // 0x12515c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125160u;
}
