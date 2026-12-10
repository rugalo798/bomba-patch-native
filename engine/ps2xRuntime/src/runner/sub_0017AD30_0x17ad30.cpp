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

// Function: sub_0017AD30
// Address: 0x17ad30 - 0x17ad80
void sub_0017AD30_0x17ad30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AD30_0x17ad30");
#endif

    switch (ctx->pc) {
        case 0x17ad40u: goto label_17ad40;
        case 0x17ad48u: goto label_17ad48;
        case 0x17ad58u: goto label_17ad58;
        default: break;
    }

    ctx->pc = 0x17ad30u;

    // 0x17ad30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ad30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ad34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17ad34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17ad38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17ad3c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x17ad3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17ad40:
    // 0x17ad40: 0xc05e834  jal         func_17A0D0
    ctx->pc = 0x17AD40u;
    SET_GPR_U32(ctx, 31, 0x17AD48u);
    ctx->pc = 0x17AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AD40u;
    // 0x17ad44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A0D0u, 0x17AD40u, 0x17AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD48u;
label_17ad48:
    // 0x17ad48: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17AD48u;
    {
        const bool branch_taken_0x17ad48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ad48) {
            ctx->pc = 0x17AD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17AD48u;
            // 0x17ad4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AD58u;
            goto label_17ad58;
        }
    }
    ctx->pc = 0x17AD50u;
    // 0x17ad50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17AD50u;
    {
        const bool branch_taken_0x17ad50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD50u;
        // 0x17ad54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad50) {
            ctx->pc = 0x17AD68u;
            goto label_17ad68;
        }
    }
    ctx->pc = 0x17AD58u;
label_17ad58:
    // 0x17ad58: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x17ad58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x17ad5c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x17AD5Cu;
    {
        const bool branch_taken_0x17ad5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ad5c) {
            ctx->pc = 0x17AD40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ad40;
        }
    }
    ctx->pc = 0x17AD64u;
    // 0x17ad64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ad64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17ad68:
    // 0x17ad68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17ad68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ad6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ad6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ad70: 0x3e00008  jr          $ra
    ctx->pc = 0x17AD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD70u;
        // 0x17ad74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AD78u;
    // 0x17ad78: 0x0  nop
    ctx->pc = 0x17ad78u;
    // NOP
    // 0x17ad7c: 0x0  nop
    ctx->pc = 0x17ad7cu;
    // NOP
    ctx->pc = 0x17ad80u;
}
