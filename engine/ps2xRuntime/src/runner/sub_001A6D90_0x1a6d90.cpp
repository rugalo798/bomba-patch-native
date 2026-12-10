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

// Function: sub_001A6D90
// Address: 0x1a6d90 - 0x1a6de0
void sub_001A6D90_0x1a6d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6D90_0x1a6d90");
#endif

    switch (ctx->pc) {
        case 0x1a6da8u: goto label_1a6da8;
        case 0x1a6db0u: goto label_1a6db0;
        case 0x1a6db8u: goto label_1a6db8;
        case 0x1a6dc0u: goto label_1a6dc0;
        default: break;
    }

    ctx->pc = 0x1a6d90u;

    // 0x1a6d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a6d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a6d94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a6d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a6d98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a6d9c: 0x8f909ba0  lw          $s0, -0x6460($gp)
    ctx->pc = 0x1a6d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a6da0: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A6DA0u;
    {
        const bool branch_taken_0x1a6da0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6da0) {
            ctx->pc = 0x1A6DD0u;
            goto label_1a6dd0;
        }
    }
    ctx->pc = 0x1A6DA8u;
label_1a6da8:
    // 0x1a6da8: 0xc069ce0  jal         func_1A7380
    ctx->pc = 0x1A6DA8u;
    SET_GPR_U32(ctx, 31, 0x1A6DB0u);
    ctx->pc = 0x1A6DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DA8u;
    // 0x1a6dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7380u, 0x1A6DA8u, 0x1A6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DB0u;
label_1a6db0:
    // 0x1a6db0: 0xc069ca0  jal         func_1A7280
    ctx->pc = 0x1A6DB0u;
    SET_GPR_U32(ctx, 31, 0x1A6DB8u);
    ctx->pc = 0x1A6DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DB0u;
    // 0x1a6db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7280u, 0x1A6DB0u, 0x1A6DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DB8u;
label_1a6db8:
    // 0x1a6db8: 0xc069b88  jal         func_1A6E20
    ctx->pc = 0x1A6DB8u;
    SET_GPR_U32(ctx, 31, 0x1A6DC0u);
    ctx->pc = 0x1A6DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DB8u;
    // 0x1a6dbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6E20u, 0x1A6DB8u, 0x1A6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DC0u;
label_1a6dc0:
    // 0x1a6dc0: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x1a6dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1a6dc4: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A6DC4u;
    {
        const bool branch_taken_0x1a6dc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6dc4) {
            ctx->pc = 0x1A6DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6da8;
        }
    }
    ctx->pc = 0x1A6DCCu;
    // 0x1a6dcc: 0x0  nop
    ctx->pc = 0x1a6dccu;
    // NOP
label_1a6dd0:
    // 0x1a6dd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a6dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6dd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DD8u;
        // 0x1a6ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6DE0u;
}
