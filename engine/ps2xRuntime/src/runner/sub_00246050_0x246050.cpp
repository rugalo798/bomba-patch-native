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

// Function: sub_00246050
// Address: 0x246050 - 0x2460a0
void sub_00246050_0x246050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246050_0x246050");
#endif

    switch (ctx->pc) {
        case 0x246064u: goto label_246064;
        case 0x24606cu: goto label_24606c;
        case 0x246074u: goto label_246074;
        case 0x246080u: goto label_246080;
        case 0x246088u: goto label_246088;
        default: break;
    }

    ctx->pc = 0x246050u;

    // 0x246050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x246058: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x246058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24605c: 0xc09131c  jal         func_244C70
    ctx->pc = 0x24605Cu;
    SET_GPR_U32(ctx, 31, 0x246064u);
    ctx->pc = 0x246060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24605Cu;
    // 0x246060: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C70u, 0x24605Cu, 0x246064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246064u;
label_246064:
    // 0x246064: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x246064u;
    {
        const bool branch_taken_0x246064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246064) {
            ctx->pc = 0x246068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246064u;
            // 0x246068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246074u;
            goto label_246074;
        }
    }
    ctx->pc = 0x24606Cu;
label_24606c:
    // 0x24606c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24606Cu;
    {
        const bool branch_taken_0x24606c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24606Cu;
        // 0x246070: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24606c) {
            ctx->pc = 0x246088u;
            goto label_246088;
        }
    }
    ctx->pc = 0x246074u;
label_246074:
    // 0x246074: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x246074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x246078: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246078u;
    SET_GPR_U32(ctx, 31, 0x246080u);
    ctx->pc = 0x24607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246078u;
    // 0x24607c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246078u, 0x246080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246080u;
label_246080:
    // 0x246080: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x246080u;
    {
        const bool branch_taken_0x246080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246080) {
            ctx->pc = 0x24606Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24606c;
        }
    }
    ctx->pc = 0x246088u;
label_246088:
    // 0x246088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x246088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24608c: 0x3e00008  jr          $ra
    ctx->pc = 0x24608Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24608Cu;
        // 0x246090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24608Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246094u;
    // 0x246094: 0x0  nop
    ctx->pc = 0x246094u;
    // NOP
    // 0x246098: 0x0  nop
    ctx->pc = 0x246098u;
    // NOP
    // 0x24609c: 0x0  nop
    ctx->pc = 0x24609cu;
    // NOP
    ctx->pc = 0x2460a0u;
}
