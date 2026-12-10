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

// Function: sub_0019E280
// Address: 0x19e280 - 0x19e2c0
void sub_0019E280_0x19e280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E280_0x19e280");
#endif

    switch (ctx->pc) {
        case 0x19e2a0u: goto label_19e2a0;
        case 0x19e2a8u: goto label_19e2a8;
        case 0x19e2b0u: goto label_19e2b0;
        case 0x19e2b8u: goto label_19e2b8;
        default: break;
    }

    ctx->pc = 0x19e280u;

    // 0x19e280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19e280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19e284: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19e288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19e28c: 0x8c850044  lw          $a1, 0x44($a0)
    ctx->pc = 0x19e28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x19e290: 0xac65fdfc  sw          $a1, -0x204($v1)
    ctx->pc = 0x19e290u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFDFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDFCu, _value); } while (0);
    // 0x19e294: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19e294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19e298: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E298u;
    {
        const bool branch_taken_0x19e298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e298) {
            ctx->pc = 0x19E2A8u;
            goto label_19e2a8;
        }
    }
    ctx->pc = 0x19E2A0u;
label_19e2a0:
    // 0x19e2a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19E2A0u;
    {
        const bool branch_taken_0x19e2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E2A0u;
        // 0x19e2a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e2a0) {
            ctx->pc = 0x19E2B8u;
            goto label_19e2b8;
        }
    }
    ctx->pc = 0x19E2A8u;
label_19e2a8:
    // 0x19e2a8: 0xc0678b0  jal         func_19E2C0
    ctx->pc = 0x19E2A8u;
    SET_GPR_U32(ctx, 31, 0x19E2B0u);
    ctx->pc = 0x19E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E2C0u, 0x19E2A8u, 0x19E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2B0u;
label_19e2b0:
    // 0x19e2b0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x19E2B0u;
    {
        const bool branch_taken_0x19e2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e2b0) {
            ctx->pc = 0x19E2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e2a0;
        }
    }
    ctx->pc = 0x19E2B8u;
label_19e2b8:
    // 0x19e2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x19E2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E2B8u;
        // 0x19e2bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E2C0u;
}
