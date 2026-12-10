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

// Function: sub_001D2D80
// Address: 0x1d2d80 - 0x1d2db0
void sub_001D2D80_0x1d2d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2D80_0x1d2d80");
#endif

    switch (ctx->pc) {
        case 0x1d2d94u: goto label_1d2d94;
        case 0x1d2d9cu: goto label_1d2d9c;
        default: break;
    }

    ctx->pc = 0x1d2d80u;

    // 0x1d2d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d2d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d2d84: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2D84u;
    {
        const bool branch_taken_0x1d2d84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D84u;
        // 0x1d2d88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d84) {
            ctx->pc = 0x1D2D94u;
            goto label_1d2d94;
        }
    }
    ctx->pc = 0x1D2D8Cu;
    // 0x1d2d8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2D8Cu;
    {
        const bool branch_taken_0x1d2d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D8Cu;
        // 0x1d2d90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d8c) {
            ctx->pc = 0x1D2D9Cu;
            goto label_1d2d9c;
        }
    }
    ctx->pc = 0x1D2D94u;
label_1d2d94:
    // 0x1d2d94: 0xc0772c4  jal         func_1DCB10
    ctx->pc = 0x1D2D94u;
    SET_GPR_U32(ctx, 31, 0x1D2D9Cu);
    ctx->pc = 0x1D2D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D94u;
    // 0x1d2d98: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB10u, 0x1D2D94u, 0x1D2D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D9Cu;
label_1d2d9c:
    // 0x1d2d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d2d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2da0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2DA0u;
        // 0x1d2da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2DA8u;
    // 0x1d2da8: 0x0  nop
    ctx->pc = 0x1d2da8u;
    // NOP
    // 0x1d2dac: 0x0  nop
    ctx->pc = 0x1d2dacu;
    // NOP
    ctx->pc = 0x1d2db0u;
}
