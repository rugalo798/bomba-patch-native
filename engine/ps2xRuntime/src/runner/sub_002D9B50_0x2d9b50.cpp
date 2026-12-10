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

// Function: sub_002D9B50
// Address: 0x2d9b50 - 0x2d9ba0
void sub_002D9B50_0x2d9b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9B50_0x2d9b50");
#endif

    switch (ctx->pc) {
        case 0x2d9b7cu: goto label_2d9b7c;
        case 0x2d9b84u: goto label_2d9b84;
        default: break;
    }

    ctx->pc = 0x2d9b50u;

    // 0x2d9b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d9b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d9b54: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D9B54u;
    {
        const bool branch_taken_0x2d9b54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B54u;
        // 0x2d9b58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9b54) {
            ctx->pc = 0x2D9B84u;
            goto label_2d9b84;
        }
    }
    ctx->pc = 0x2D9B5Cu;
    // 0x2d9b5c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x2d9b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d9b60: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x2d9b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x2d9b64: 0x24860028  addiu       $a2, $a0, 0x28
    ctx->pc = 0x2d9b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x2d9b68: 0x24090066  addiu       $t1, $zero, 0x66
    ctx->pc = 0x2d9b68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x2d9b6c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2d9b6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9b70: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2d9b70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9b74: 0xc0b6b64  jal         func_2DAD90
    ctx->pc = 0x2D9B74u;
    SET_GPR_U32(ctx, 31, 0x2D9B7Cu);
    ctx->pc = 0x2D9B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9B74u;
    // 0x2d9b78: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DAD90u, 0x2D9B74u, 0x2D9B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9B7Cu;
label_2d9b7c:
    // 0x2d9b7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9B7Cu;
    {
        const bool branch_taken_0x2d9b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B7Cu;
        // 0x2d9b80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9b7c) {
            ctx->pc = 0x2D9B8Cu;
            goto label_2d9b8c;
        }
    }
    ctx->pc = 0x2D9B84u;
label_2d9b84:
    // 0x2d9b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d9b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d9b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d9b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d9b8c:
    // 0x2d9b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B8Cu;
        // 0x2d9b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9B94u;
    // 0x2d9b94: 0x0  nop
    ctx->pc = 0x2d9b94u;
    // NOP
    // 0x2d9b98: 0x0  nop
    ctx->pc = 0x2d9b98u;
    // NOP
    // 0x2d9b9c: 0x0  nop
    ctx->pc = 0x2d9b9cu;
    // NOP
    ctx->pc = 0x2d9ba0u;
}
