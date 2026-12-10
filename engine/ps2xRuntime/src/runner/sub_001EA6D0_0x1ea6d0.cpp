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

// Function: sub_001EA6D0
// Address: 0x1ea6d0 - 0x1ea730
void sub_001EA6D0_0x1ea6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA6D0_0x1ea6d0");
#endif

    switch (ctx->pc) {
        case 0x1ea6fcu: goto label_1ea6fc;
        case 0x1ea710u: goto label_1ea710;
        case 0x1ea718u: goto label_1ea718;
        default: break;
    }

    ctx->pc = 0x1ea6d0u;

    // 0x1ea6d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ea6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ea6d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ea6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ea6d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea6dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ea6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6e0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EA6E0u;
    {
        const bool branch_taken_0x1ea6e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea6e0) {
            ctx->pc = 0x1EA718u;
            goto label_1ea718;
        }
    }
    ctx->pc = 0x1EA6E8u;
    // 0x1ea6e8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1ea6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1ea6ec: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA6ECu;
    {
        const bool branch_taken_0x1ea6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea6ec) {
            ctx->pc = 0x1EA6FCu;
            goto label_1ea6fc;
        }
    }
    ctx->pc = 0x1EA6F4u;
    // 0x1ea6f4: 0xc078ac8  jal         func_1E2B20
    ctx->pc = 0x1EA6F4u;
    SET_GPR_U32(ctx, 31, 0x1EA6FCu);
    ctx->pc = 0x1E2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B20u, 0x1EA6F4u, 0x1EA6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA6FCu;
label_1ea6fc:
    // 0x1ea6fc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1ea6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1ea700: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA700u;
    {
        const bool branch_taken_0x1ea700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea700) {
            ctx->pc = 0x1EA710u;
            goto label_1ea710;
        }
    }
    ctx->pc = 0x1EA708u;
    // 0x1ea708: 0xc07a974  jal         func_1EA5D0
    ctx->pc = 0x1EA708u;
    SET_GPR_U32(ctx, 31, 0x1EA710u);
    ctx->pc = 0x1EA70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA708u;
    // 0x1ea70c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA5D0u, 0x1EA708u, 0x1EA710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA710u;
label_1ea710:
    // 0x1ea710: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EA710u;
    SET_GPR_U32(ctx, 31, 0x1EA718u);
    ctx->pc = 0x1EA714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA710u;
    // 0x1ea714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EA710u, 0x1EA718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA718u;
label_1ea718:
    // 0x1ea718: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ea718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea71c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea720: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA720u;
        // 0x1ea724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA728u;
    // 0x1ea728: 0x0  nop
    ctx->pc = 0x1ea728u;
    // NOP
    // 0x1ea72c: 0x0  nop
    ctx->pc = 0x1ea72cu;
    // NOP
    ctx->pc = 0x1ea730u;
}
