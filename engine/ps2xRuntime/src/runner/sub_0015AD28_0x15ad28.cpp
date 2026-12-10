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

// Function: sub_0015AD28
// Address: 0x15ad28 - 0x15ad78
void sub_0015AD28_0x15ad28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AD28_0x15ad28");
#endif

    switch (ctx->pc) {
        case 0x15ad44u: goto label_15ad44;
        case 0x15ad68u: goto label_15ad68;
        default: break;
    }

    ctx->pc = 0x15ad28u;

    // 0x15ad28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15ad28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15ad2c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15ad2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15ad30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15ad30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad34: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x15AD34u;
    {
        const bool branch_taken_0x15ad34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD34u;
        // 0x15ad38: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ad34) {
            ctx->pc = 0x15AD68u;
            goto label_15ad68;
        }
    }
    ctx->pc = 0x15AD3Cu;
    // 0x15ad3c: 0xc04149c  jal         func_105270
    ctx->pc = 0x15AD3Cu;
    SET_GPR_U32(ctx, 31, 0x15AD44u);
    ctx->pc = 0x15AD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD3Cu;
    // 0x15ad40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105270u, 0x15AD3Cu, 0x15AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD44u;
label_15ad44:
    // 0x15ad44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ad44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ad48: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15ad48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ad4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15ad50: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15AD50u;
    {
        const bool branch_taken_0x15ad50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD50u;
        // 0x15ad54: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ad50) {
            ctx->pc = 0x15AD60u;
            goto label_15ad60;
        }
    }
    ctx->pc = 0x15AD58u;
    // 0x15ad58: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15AD58u;
    {
        const bool branch_taken_0x15ad58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x15AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD58u;
        // 0x15ad5c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ad58) {
            ctx->pc = 0x15AD6Cu;
            goto label_15ad6c;
        }
    }
    ctx->pc = 0x15AD60u;
label_15ad60:
    // 0x15ad60: 0xc04188a  jal         func_106228
    ctx->pc = 0x15AD60u;
    SET_GPR_U32(ctx, 31, 0x15AD68u);
    ctx->pc = 0x106228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106228u, 0x15AD60u, 0x15AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD68u;
label_15ad68:
    // 0x15ad68: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15ad68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15ad6c:
    // 0x15ad6c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15ad6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15ad70: 0x3e00008  jr          $ra
    ctx->pc = 0x15AD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD70u;
        // 0x15ad74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AD78u;
}
