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

// Function: sub_00180AD0
// Address: 0x180ad0 - 0x180b10
void sub_00180AD0_0x180ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180AD0_0x180ad0");
#endif

    switch (ctx->pc) {
        case 0x180af4u: goto label_180af4;
        case 0x180afcu: goto label_180afc;
        case 0x180b08u: goto label_180b08;
        default: break;
    }

    ctx->pc = 0x180ad0u;

    // 0x180ad0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180ad4: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180ad8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x180AD8u;
    {
        const bool branch_taken_0x180ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180ad8) {
            ctx->pc = 0x180B08u;
            goto label_180b08;
        }
    }
    ctx->pc = 0x180AE0u;
    // 0x180ae0: 0x24640006  addiu       $a0, $v1, 0x6
    ctx->pc = 0x180ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x180ae4: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x180ae4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x180ae8: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x180ae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x180aec: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x180AECu;
    {
        const bool branch_taken_0x180aec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x180aec) {
            ctx->pc = 0x180AFCu;
            goto label_180afc;
        }
    }
    ctx->pc = 0x180AF4u;
label_180af4:
    // 0x180af4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x180AF4u;
    {
        const bool branch_taken_0x180af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180af4) {
            ctx->pc = 0x180B08u;
            goto label_180b08;
        }
    }
    ctx->pc = 0x180AFCu;
label_180afc:
    // 0x180afc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x180afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x180b00: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x180B00u;
    {
        const bool branch_taken_0x180b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B00u;
        // 0x180b04: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180b00) {
            ctx->pc = 0x180AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180af4;
        }
    }
    ctx->pc = 0x180B08u;
label_180b08:
    // 0x180b08: 0x3e00008  jr          $ra
    ctx->pc = 0x180B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180B10u;
}
