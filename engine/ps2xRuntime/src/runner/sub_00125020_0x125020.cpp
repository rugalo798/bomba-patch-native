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

// Function: sub_00125020
// Address: 0x125020 - 0x125060
void sub_00125020_0x125020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125020_0x125020");
#endif

    switch (ctx->pc) {
        case 0x125038u: goto label_125038;
        case 0x125044u: goto label_125044;
        case 0x12504cu: goto label_12504c;
        case 0x125054u: goto label_125054;
        default: break;
    }

    ctx->pc = 0x125020u;

    // 0x125020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x125020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x125024: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x125028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12502c: 0x8042ae42  lb          $v0, -0x51BE($v0)
    ctx->pc = 0x12502cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3DAE42u));
    // 0x125030: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125030u;
    {
        const bool branch_taken_0x125030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125030) {
            ctx->pc = 0x125044u;
            goto label_125044;
        }
    }
    ctx->pc = 0x125038u;
label_125038:
    // 0x125038: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12503c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12503Cu;
    {
        const bool branch_taken_0x12503c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12503Cu;
        // 0x125040: 0x2442ad70  addiu       $v0, $v0, -0x5290 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12503c) {
            ctx->pc = 0x125054u;
            goto label_125054;
        }
    }
    ctx->pc = 0x125044u;
label_125044:
    // 0x125044: 0xc049574  jal         func_1255D0
    ctx->pc = 0x125044u;
    SET_GPR_U32(ctx, 31, 0x12504Cu);
    ctx->pc = 0x1255D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1255D0u, 0x125044u, 0x12504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12504Cu;
label_12504c:
    // 0x12504c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x12504Cu;
    {
        const bool branch_taken_0x12504c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12504c) {
            ctx->pc = 0x125038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125038;
        }
    }
    ctx->pc = 0x125054u;
label_125054:
    // 0x125054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125058: 0x3e00008  jr          $ra
    ctx->pc = 0x125058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125058u;
        // 0x12505c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125060u;
}
