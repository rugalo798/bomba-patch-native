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

// Function: sub_0015EB50
// Address: 0x15eb50 - 0x15eba0
void sub_0015EB50_0x15eb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EB50_0x15eb50");
#endif

    switch (ctx->pc) {
        case 0x15eb6cu: goto label_15eb6c;
        case 0x15eb70u: goto label_15eb70;
        case 0x15eb78u: goto label_15eb78;
        default: break;
    }

    ctx->pc = 0x15eb50u;

    // 0x15eb50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15eb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15eb54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15eb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15eb58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15eb58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eb5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15eb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15eb60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15eb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15eb64: 0xc057aa2  jal         func_15EA88
    ctx->pc = 0x15EB64u;
    SET_GPR_U32(ctx, 31, 0x15EB6Cu);
    ctx->pc = 0x15EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB64u;
    // 0x15eb68: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EA88u, 0x15EB64u, 0x15EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB6Cu;
label_15eb6c:
    // 0x15eb6c: 0x0  nop
    ctx->pc = 0x15eb6cu;
    // NOP
label_15eb70:
    // 0x15eb70: 0xc0565e0  jal         func_159780
    ctx->pc = 0x15EB70u;
    SET_GPR_U32(ctx, 31, 0x15EB78u);
    ctx->pc = 0x159780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159780u, 0x15EB70u, 0x15EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB78u;
label_15eb78:
    // 0x15eb78: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x15eb78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x15eb7c: 0x1451fffc  bne         $v0, $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x15EB7Cu;
    {
        const bool branch_taken_0x15eb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x15eb7c) {
            ctx->pc = 0x15EB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15eb70;
        }
    }
    ctx->pc = 0x15EB84u;
    // 0x15eb84: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x15eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x15eb88: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15EB88u;
    {
        const bool branch_taken_0x15eb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EB88u;
        // 0x15eb8c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eb88) {
            ctx->pc = 0x15EB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15eb70;
        }
    }
    ctx->pc = 0x15EB90u;
    // 0x15eb90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15eb90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15eb94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15eb94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15eb98: 0x3e00008  jr          $ra
    ctx->pc = 0x15EB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EB98u;
        // 0x15eb9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EBA0u;
}
