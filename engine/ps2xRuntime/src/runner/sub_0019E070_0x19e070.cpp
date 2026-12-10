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

// Function: sub_0019E070
// Address: 0x19e070 - 0x19e0b0
void sub_0019E070_0x19e070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E070_0x19e070");
#endif

    switch (ctx->pc) {
        case 0x19e090u: goto label_19e090;
        case 0x19e098u: goto label_19e098;
        case 0x19e0a0u: goto label_19e0a0;
        case 0x19e0a8u: goto label_19e0a8;
        default: break;
    }

    ctx->pc = 0x19e070u;

    // 0x19e070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19e070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19e074: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19e078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19e07c: 0x8c850044  lw          $a1, 0x44($a0)
    ctx->pc = 0x19e07cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x19e080: 0xac65fe00  sw          $a1, -0x200($v1)
    ctx->pc = 0x19e080u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFE00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE00u, _value); } while (0);
    // 0x19e084: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19e084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19e088: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E088u;
    {
        const bool branch_taken_0x19e088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e088) {
            ctx->pc = 0x19E098u;
            goto label_19e098;
        }
    }
    ctx->pc = 0x19E090u;
label_19e090:
    // 0x19e090: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19E090u;
    {
        const bool branch_taken_0x19e090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E090u;
        // 0x19e094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e090) {
            ctx->pc = 0x19E0A8u;
            goto label_19e0a8;
        }
    }
    ctx->pc = 0x19E098u;
label_19e098:
    // 0x19e098: 0xc06782c  jal         func_19E0B0
    ctx->pc = 0x19E098u;
    SET_GPR_U32(ctx, 31, 0x19E0A0u);
    ctx->pc = 0x19E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E0B0u, 0x19E098u, 0x19E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0A0u;
label_19e0a0:
    // 0x19e0a0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x19E0A0u;
    {
        const bool branch_taken_0x19e0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e0a0) {
            ctx->pc = 0x19E090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e090;
        }
    }
    ctx->pc = 0x19E0A8u;
label_19e0a8:
    // 0x19e0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x19E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0A8u;
        // 0x19e0ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E0B0u;
}
