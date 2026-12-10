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

// Function: sub_0012F900
// Address: 0x12f900 - 0x12f950
void sub_0012F900_0x12f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F900_0x12f900");
#endif

    switch (ctx->pc) {
        case 0x12f924u: goto label_12f924;
        case 0x12f92cu: goto label_12f92c;
        case 0x12f940u: goto label_12f940;
        default: break;
    }

    ctx->pc = 0x12f900u;

    // 0x12f900: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x12f900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x12f904: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x12f904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x12f908: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12f908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f90c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f910: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x12f910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12f914: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x12f914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12f918: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x12f918u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12f91c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x12F91Cu;
    {
        const bool branch_taken_0x12f91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f91c) {
            ctx->pc = 0x12F920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F91Cu;
            // 0x12f920: 0x3c030005  lui         $v1, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F92Cu;
            goto label_12f92c;
        }
    }
    ctx->pc = 0x12F924u;
label_12f924:
    // 0x12f924: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12F924u;
    {
        const bool branch_taken_0x12f924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f924) {
            ctx->pc = 0x12F940u;
            goto label_12f940;
        }
    }
    ctx->pc = 0x12F92Cu;
label_12f92c:
    // 0x12f92c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f930: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12f930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12f934: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12f934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f938: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x12F938u;
    {
        const bool branch_taken_0x12f938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F938u;
        // 0x12f93c: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f938) {
            ctx->pc = 0x12F924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f924;
        }
    }
    ctx->pc = 0x12F940u;
label_12f940:
    // 0x12f940: 0x3e00008  jr          $ra
    ctx->pc = 0x12F940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F948u;
    // 0x12f948: 0x0  nop
    ctx->pc = 0x12f948u;
    // NOP
    // 0x12f94c: 0x0  nop
    ctx->pc = 0x12f94cu;
    // NOP
    ctx->pc = 0x12f950u;
}
