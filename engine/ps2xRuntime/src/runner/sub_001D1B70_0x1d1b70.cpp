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

// Function: sub_001D1B70
// Address: 0x1d1b70 - 0x1d1bb0
void sub_001D1B70_0x1d1b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1B70_0x1d1b70");
#endif

    switch (ctx->pc) {
        case 0x1d1b90u: goto label_1d1b90;
        case 0x1d1b98u: goto label_1d1b98;
        default: break;
    }

    ctx->pc = 0x1d1b70u;

    // 0x1d1b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1b74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d1b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d1b78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d1b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d1b7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d1b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1b80: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1B80u;
    {
        const bool branch_taken_0x1d1b80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b80) {
            ctx->pc = 0x1D1B98u;
            goto label_1d1b98;
        }
    }
    ctx->pc = 0x1D1B88u;
    // 0x1d1b88: 0xc073fd4  jal         func_1CFF50
    ctx->pc = 0x1D1B88u;
    SET_GPR_U32(ctx, 31, 0x1D1B90u);
    ctx->pc = 0x1D1B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1B88u;
    // 0x1d1b8c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFF50u, 0x1D1B88u, 0x1D1B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B90u;
label_1d1b90:
    // 0x1d1b90: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D1B90u;
    SET_GPR_U32(ctx, 31, 0x1D1B98u);
    ctx->pc = 0x1D1B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1B90u;
    // 0x1d1b94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D1B90u, 0x1D1B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B98u;
label_1d1b98:
    // 0x1d1b98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d1b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1b9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1BA0u;
        // 0x1d1ba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1BA8u;
    // 0x1d1ba8: 0x0  nop
    ctx->pc = 0x1d1ba8u;
    // NOP
    // 0x1d1bac: 0x0  nop
    ctx->pc = 0x1d1bacu;
    // NOP
    ctx->pc = 0x1d1bb0u;
}
