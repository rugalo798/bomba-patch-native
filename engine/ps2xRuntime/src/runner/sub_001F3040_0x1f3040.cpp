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

// Function: sub_001F3040
// Address: 0x1f3040 - 0x1f3070
void sub_001F3040_0x1f3040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3040_0x1f3040");
#endif

    switch (ctx->pc) {
        case 0x1f3050u: goto label_1f3050;
        default: break;
    }

    ctx->pc = 0x1f3040u;

    // 0x1f3040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f3040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f3044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f3044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f3048: 0xc07cc70  jal         func_1F31C0
    ctx->pc = 0x1F3048u;
    SET_GPR_U32(ctx, 31, 0x1F3050u);
    ctx->pc = 0x1F31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F31C0u, 0x1F3048u, 0x1F3050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3050u;
label_1f3050:
    // 0x1f3050: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3050u;
    {
        const bool branch_taken_0x1f3050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3050) {
            ctx->pc = 0x1F3054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3050u;
            // 0x1f3054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3064u;
            goto label_1f3064;
        }
    }
    ctx->pc = 0x1F3058u;
    // 0x1f3058: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x1f3058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f305c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1f305cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x1f3060: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1f3060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1f3064:
    // 0x1f3064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3068: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3068u;
        // 0x1f306c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3070u;
}
