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

// Function: sub_0019DF40
// Address: 0x19df40 - 0x19df80
void sub_0019DF40_0x19df40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DF40_0x19df40");
#endif

    switch (ctx->pc) {
        case 0x19df60u: goto label_19df60;
        case 0x19df68u: goto label_19df68;
        case 0x19df70u: goto label_19df70;
        case 0x19df78u: goto label_19df78;
        default: break;
    }

    ctx->pc = 0x19df40u;

    // 0x19df40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19df40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19df44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19df44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19df48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19df48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19df4c: 0x8c850044  lw          $a1, 0x44($a0)
    ctx->pc = 0x19df4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x19df50: 0xac65fe04  sw          $a1, -0x1FC($v1)
    ctx->pc = 0x19df50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FFE04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFE04u, _value); } while (0);
    // 0x19df54: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19df54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19df58: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DF58u;
    {
        const bool branch_taken_0x19df58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19df58) {
            ctx->pc = 0x19DF68u;
            goto label_19df68;
        }
    }
    ctx->pc = 0x19DF60u;
label_19df60:
    // 0x19df60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19DF60u;
    {
        const bool branch_taken_0x19df60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF60u;
        // 0x19df64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df60) {
            ctx->pc = 0x19DF78u;
            goto label_19df78;
        }
    }
    ctx->pc = 0x19DF68u;
label_19df68:
    // 0x19df68: 0xc0677e0  jal         func_19DF80
    ctx->pc = 0x19DF68u;
    SET_GPR_U32(ctx, 31, 0x19DF70u);
    ctx->pc = 0x19DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DF80u, 0x19DF68u, 0x19DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DF70u;
label_19df70:
    // 0x19df70: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x19DF70u;
    {
        const bool branch_taken_0x19df70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19df70) {
            ctx->pc = 0x19DF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19df60;
        }
    }
    ctx->pc = 0x19DF78u;
label_19df78:
    // 0x19df78: 0x3e00008  jr          $ra
    ctx->pc = 0x19DF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF78u;
        // 0x19df7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DF80u;
}
