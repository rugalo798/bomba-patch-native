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

// Function: sub_001250A0
// Address: 0x1250a0 - 0x1250e0
void sub_001250A0_0x1250a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001250A0_0x1250a0");
#endif

    switch (ctx->pc) {
        case 0x1250b8u: goto label_1250b8;
        case 0x1250c4u: goto label_1250c4;
        case 0x1250ccu: goto label_1250cc;
        case 0x1250d4u: goto label_1250d4;
        default: break;
    }

    ctx->pc = 0x1250a0u;

    // 0x1250a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1250a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1250a4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1250a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1250a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1250a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1250ac: 0x8042ae42  lb          $v0, -0x51BE($v0)
    ctx->pc = 0x1250acu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3DAE42u));
    // 0x1250b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1250B0u;
    {
        const bool branch_taken_0x1250b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1250b0) {
            ctx->pc = 0x1250C4u;
            goto label_1250c4;
        }
    }
    ctx->pc = 0x1250B8u;
label_1250b8:
    // 0x1250b8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1250b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1250bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1250BCu;
    {
        const bool branch_taken_0x1250bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1250C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250BCu;
        // 0x1250c0: 0x2442adf0  addiu       $v0, $v0, -0x5210 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1250bc) {
            ctx->pc = 0x1250D4u;
            goto label_1250d4;
        }
    }
    ctx->pc = 0x1250C4u;
label_1250c4:
    // 0x1250c4: 0xc049574  jal         func_1255D0
    ctx->pc = 0x1250C4u;
    SET_GPR_U32(ctx, 31, 0x1250CCu);
    ctx->pc = 0x1255D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1255D0u, 0x1250C4u, 0x1250CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1250CCu;
label_1250cc:
    // 0x1250cc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1250CCu;
    {
        const bool branch_taken_0x1250cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1250cc) {
            ctx->pc = 0x1250B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1250b8;
        }
    }
    ctx->pc = 0x1250D4u;
label_1250d4:
    // 0x1250d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1250d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1250d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1250D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1250DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1250D8u;
        // 0x1250dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1250D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1250E0u;
}
