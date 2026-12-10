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

// Function: sub_001E7FC0
// Address: 0x1e7fc0 - 0x1e8000
void sub_001E7FC0_0x1e7fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7FC0_0x1e7fc0");
#endif

    switch (ctx->pc) {
        case 0x1e7fe0u: goto label_1e7fe0;
        default: break;
    }

    ctx->pc = 0x1e7fc0u;

    // 0x1e7fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7fc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e7fc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7fcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e7fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7fd0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7FD0u;
    {
        const bool branch_taken_0x1e7fd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7fd0) {
            ctx->pc = 0x1E7FF0u;
            goto label_1e7ff0;
        }
    }
    ctx->pc = 0x1E7FD8u;
    // 0x1e7fd8: 0xc07549c  jal         func_1D5270
    ctx->pc = 0x1E7FD8u;
    SET_GPR_U32(ctx, 31, 0x1E7FE0u);
    ctx->pc = 0x1E7FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7FD8u;
    // 0x1e7fdc: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5270u, 0x1E7FD8u, 0x1E7FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7FE0u;
label_1e7fe0:
    // 0x1e7fe0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7FE0u;
    {
        const bool branch_taken_0x1e7fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7fe0) {
            ctx->pc = 0x1E7FF0u;
            goto label_1e7ff0;
        }
    }
    ctx->pc = 0x1E7FE8u;
    // 0x1e7fe8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e7fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e7fec: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1e7fecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e7ff0:
    // 0x1e7ff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e7ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7ff4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7FF8u;
        // 0x1e7ffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8000u;
}
