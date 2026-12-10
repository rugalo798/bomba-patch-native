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

// Function: sub_002D9A50
// Address: 0x2d9a50 - 0x2d9aa0
void sub_002D9A50_0x2d9a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9A50_0x2d9a50");
#endif

    switch (ctx->pc) {
        case 0x2d9a7cu: goto label_2d9a7c;
        case 0x2d9a84u: goto label_2d9a84;
        default: break;
    }

    ctx->pc = 0x2d9a50u;

    // 0x2d9a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d9a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d9a54: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D9A54u;
    {
        const bool branch_taken_0x2d9a54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A54u;
        // 0x2d9a58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9a54) {
            ctx->pc = 0x2D9A84u;
            goto label_2d9a84;
        }
    }
    ctx->pc = 0x2D9A5Cu;
    // 0x2d9a5c: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x2d9a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x2d9a60: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x2d9a60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d9a64: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2d9a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9a68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d9a68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9a6c: 0x24090066  addiu       $t1, $zero, 0x66
    ctx->pc = 0x2d9a6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x2d9a70: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2d9a70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9a74: 0xc0b6b64  jal         func_2DAD90
    ctx->pc = 0x2D9A74u;
    SET_GPR_U32(ctx, 31, 0x2D9A7Cu);
    ctx->pc = 0x2D9A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9A74u;
    // 0x2d9a78: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DAD90u, 0x2D9A74u, 0x2D9A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9A7Cu;
label_2d9a7c:
    // 0x2d9a7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9A7Cu;
    {
        const bool branch_taken_0x2d9a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A7Cu;
        // 0x2d9a80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9a7c) {
            ctx->pc = 0x2D9A8Cu;
            goto label_2d9a8c;
        }
    }
    ctx->pc = 0x2D9A84u;
label_2d9a84:
    // 0x2d9a84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d9a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d9a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d9a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d9a8c:
    // 0x2d9a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9A8Cu;
        // 0x2d9a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9A94u;
    // 0x2d9a94: 0x0  nop
    ctx->pc = 0x2d9a94u;
    // NOP
    // 0x2d9a98: 0x0  nop
    ctx->pc = 0x2d9a98u;
    // NOP
    // 0x2d9a9c: 0x0  nop
    ctx->pc = 0x2d9a9cu;
    // NOP
    ctx->pc = 0x2d9aa0u;
}
