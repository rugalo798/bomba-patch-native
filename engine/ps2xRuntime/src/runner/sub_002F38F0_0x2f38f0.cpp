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

// Function: sub_002F38F0
// Address: 0x2f38f0 - 0x2f3930
void sub_002F38F0_0x2f38f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F38F0_0x2f38f0");
#endif

    switch (ctx->pc) {
        case 0x2f3910u: goto label_2f3910;
        case 0x2f3918u: goto label_2f3918;
        default: break;
    }

    ctx->pc = 0x2f38f0u;

    // 0x2f38f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f38f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f38f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f38f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f38f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f38f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f38fc: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2f38fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2f3900: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3900u;
    {
        const bool branch_taken_0x2f3900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3900) {
            ctx->pc = 0x2F3910u;
            goto label_2f3910;
        }
    }
    ctx->pc = 0x2F3908u;
    // 0x2f3908: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3908u;
    {
        const bool branch_taken_0x2f3908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3908u;
        // 0x2f390c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3908) {
            ctx->pc = 0x2F391Cu;
            goto label_2f391c;
        }
    }
    ctx->pc = 0x2F3910u;
label_2f3910:
    // 0x2f3910: 0xc25a25c  jal         func_968970
    ctx->pc = 0x2F3910u;
    SET_GPR_U32(ctx, 31, 0x2F3918u);
    ctx->pc = 0x968970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x968970u, 0x2F3910u, 0x2F3918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3918u;
label_2f3918:
    // 0x2f3918: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f3918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2f391c:
    // 0x2f391c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f391cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3920: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3920u;
        // 0x2f3924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3928u;
    // 0x2f3928: 0x0  nop
    ctx->pc = 0x2f3928u;
    // NOP
    // 0x2f392c: 0x0  nop
    ctx->pc = 0x2f392cu;
    // NOP
    ctx->pc = 0x2f3930u;
}
