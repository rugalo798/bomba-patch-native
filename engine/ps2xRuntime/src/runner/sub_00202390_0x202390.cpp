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

// Function: sub_00202390
// Address: 0x202390 - 0x2023e0
void sub_00202390_0x202390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202390_0x202390");
#endif

    switch (ctx->pc) {
        case 0x2023b4u: goto label_2023b4;
        case 0x2023c0u: goto label_2023c0;
        case 0x2023c8u: goto label_2023c8;
        case 0x2023d0u: goto label_2023d0;
        default: break;
    }

    ctx->pc = 0x202390u;

    // 0x202390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202394: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x202394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x202398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20239c: 0x8c637400  lw          $v1, 0x7400($v1)
    ctx->pc = 0x20239cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517400u));
    // 0x2023a0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2023A0u;
    {
        const bool branch_taken_0x2023a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2023a0) {
            ctx->pc = 0x2023D0u;
            goto label_2023d0;
        }
    }
    ctx->pc = 0x2023A8u;
    // 0x2023a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2023a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2023ac: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2023ACu;
    {
        const bool branch_taken_0x2023ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2023ac) {
            ctx->pc = 0x2023C0u;
            goto label_2023c0;
        }
    }
    ctx->pc = 0x2023B4u;
label_2023b4:
    // 0x2023b4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2023b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2023b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2023B8u;
    {
        const bool branch_taken_0x2023b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2023BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2023B8u;
        // 0x2023bc: 0xac607400  sw          $zero, 0x7400($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29696), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2023b8) {
            ctx->pc = 0x2023D0u;
            goto label_2023d0;
        }
    }
    ctx->pc = 0x2023C0u;
label_2023c0:
    // 0x2023c0: 0xc080c60  jal         func_203180
    ctx->pc = 0x2023C0u;
    SET_GPR_U32(ctx, 31, 0x2023C8u);
    ctx->pc = 0x203180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203180u, 0x2023C0u, 0x2023C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2023C8u;
label_2023c8:
    // 0x2023c8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2023C8u;
    {
        const bool branch_taken_0x2023c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2023c8) {
            ctx->pc = 0x2023B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2023b4;
        }
    }
    ctx->pc = 0x2023D0u;
label_2023d0:
    // 0x2023d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2023d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2023d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2023D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2023D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2023D4u;
        // 0x2023d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2023D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2023DCu;
    // 0x2023dc: 0x0  nop
    ctx->pc = 0x2023dcu;
    // NOP
    ctx->pc = 0x2023e0u;
}
