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

// Function: sub_00165900
// Address: 0x165900 - 0x165930
void sub_00165900_0x165900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165900_0x165900");
#endif

    switch (ctx->pc) {
        case 0x165900u: goto label_165900;
        case 0x165904u: goto label_165904;
        case 0x165908u: goto label_165908;
        case 0x16590cu: goto label_16590c;
        case 0x165910u: goto label_165910;
        case 0x165914u: goto label_165914;
        case 0x165918u: goto label_165918;
        case 0x16591cu: goto label_16591c;
        case 0x165920u: goto label_165920;
        case 0x165924u: goto label_165924;
        case 0x165928u: goto label_165928;
        case 0x16592cu: goto label_16592c;
        default: break;
    }

    ctx->pc = 0x165900u;

label_165900:
    // 0x165900: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x165900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_165904:
    // 0x165904: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165904u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_165908:
    // 0x165908: 0x8c4377cc  lw          $v1, 0x77CC($v0)
    ctx->pc = 0x165908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30668)));
label_16590c:
    // 0x16590c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_165910:
    if (ctx->pc == 0x165910u) {
        ctx->pc = 0x165910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16590Cu;
        // 0x165910: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165914u;
        goto label_165914;
    }
    ctx->pc = 0x16590Cu;
    {
        const bool branch_taken_0x16590c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x165910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16590Cu;
        // 0x165910: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16590c) {
            ctx->pc = 0x165920u;
            goto label_165920;
        }
    }
    ctx->pc = 0x165914u;
label_165914:
    // 0x165914: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x165914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_165918:
    // 0x165918: 0x60f809  jalr        $v1
label_16591c:
    if (ctx->pc == 0x16591Cu) {
        ctx->pc = 0x16591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165918u;
        // 0x16591c: 0x8c4477d0  lw          $a0, 0x77D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165920u;
        goto label_165920;
    }
    ctx->pc = 0x165918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x165920u);
        ctx->pc = 0x16591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165918u;
        // 0x16591c: 0x8c4477d0  lw          $a0, 0x77D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30672)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165918u, 0x165920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x165920u;
label_165920:
    // 0x165920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165924:
    // 0x165924: 0x3e00008  jr          $ra
label_165928:
    if (ctx->pc == 0x165928u) {
        ctx->pc = 0x165928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165924u;
        // 0x165928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16592Cu;
        goto label_16592c;
    }
    ctx->pc = 0x165924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165924u;
        // 0x165928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16592Cu;
label_16592c:
    // 0x16592c: 0x0  nop
    ctx->pc = 0x16592cu;
    // NOP
    ctx->pc = 0x165930u;
}
