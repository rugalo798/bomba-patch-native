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

// Function: sub_001250E0
// Address: 0x1250e0 - 0x125120
void sub_001250E0_0x1250e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001250E0_0x1250e0");
#endif

    switch (ctx->pc) {
        case 0x1250f8u: goto label_1250f8;
        case 0x125104u: goto label_125104;
        case 0x12510cu: goto label_12510c;
        case 0x125114u: goto label_125114;
        default: break;
    }

    ctx->pc = 0x1250e0u;

    // 0x1250e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1250e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1250e4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1250e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1250e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1250e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1250ec: 0x8042ae42  lb          $v0, -0x51BE($v0)
    ctx->pc = 0x1250ecu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3DAE42u));
    // 0x1250f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1250F0u;
    {
        const bool branch_taken_0x1250f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1250f0) {
            ctx->pc = 0x125104u;
            goto label_125104;
        }
    }
    ctx->pc = 0x1250F8u;
label_1250f8:
    // 0x1250f8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1250f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1250fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1250FCu;
    {
        const bool branch_taken_0x1250fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250FCu;
        // 0x125100: 0x2442acf0  addiu       $v0, $v0, -0x5310 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1250fc) {
            ctx->pc = 0x125114u;
            goto label_125114;
        }
    }
    ctx->pc = 0x125104u;
label_125104:
    // 0x125104: 0xc049574  jal         func_1255D0
    ctx->pc = 0x125104u;
    SET_GPR_U32(ctx, 31, 0x12510Cu);
    ctx->pc = 0x1255D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1255D0u, 0x125104u, 0x12510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12510Cu;
label_12510c:
    // 0x12510c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x12510Cu;
    {
        const bool branch_taken_0x12510c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12510c) {
            ctx->pc = 0x1250F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1250f8;
        }
    }
    ctx->pc = 0x125114u;
label_125114:
    // 0x125114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125118: 0x3e00008  jr          $ra
    ctx->pc = 0x125118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125118u;
        // 0x12511c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125120u;
}
