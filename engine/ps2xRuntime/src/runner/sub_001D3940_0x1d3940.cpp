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

// Function: sub_001D3940
// Address: 0x1d3940 - 0x1d3970
void sub_001D3940_0x1d3940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3940_0x1d3940");
#endif

    switch (ctx->pc) {
        case 0x1d3954u: goto label_1d3954;
        default: break;
    }

    ctx->pc = 0x1d3940u;

    // 0x1d3940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3944: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3948: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d394c: 0xc0750e8  jal         func_1D43A0
    ctx->pc = 0x1D394Cu;
    SET_GPR_U32(ctx, 31, 0x1D3954u);
    ctx->pc = 0x1D3950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D394Cu;
    // 0x1d3950: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D43A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D43A0u, 0x1D394Cu, 0x1D3954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3954u;
label_1d3954:
    // 0x1d3954: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D3954u;
    {
        const bool branch_taken_0x1d3954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3954) {
            ctx->pc = 0x1D3958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3954u;
            // 0x1d3958: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D395Cu;
            goto label_1d395c;
        }
    }
    ctx->pc = 0x1D395Cu;
label_1d395c:
    // 0x1d395c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d395cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3968: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3968u;
        // 0x1d396c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3970u;
}
