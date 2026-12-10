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

// Function: sub_00162A60
// Address: 0x162a60 - 0x162a90
void sub_00162A60_0x162a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162A60_0x162a60");
#endif

    switch (ctx->pc) {
        case 0x162a78u: goto label_162a78;
        case 0x162a80u: goto label_162a80;
        default: break;
    }

    ctx->pc = 0x162a60u;

    // 0x162a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162a64: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162A64u;
    {
        const bool branch_taken_0x162a64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x162A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A64u;
        // 0x162a68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a64) {
            ctx->pc = 0x162A80u;
            goto label_162a80;
        }
    }
    ctx->pc = 0x162A6Cu;
    // 0x162a6c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162a70: 0xc055a16  jal         func_156858
    ctx->pc = 0x162A70u;
    SET_GPR_U32(ctx, 31, 0x162A78u);
    ctx->pc = 0x162A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A70u;
    // 0x162a74: 0x2484b040  addiu       $a0, $a0, -0x4FC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162A70u, 0x162A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162A78u;
label_162a78:
    // 0x162a78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x162A78u;
    {
        const bool branch_taken_0x162a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A78u;
        // 0x162a7c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a78) {
            ctx->pc = 0x162A84u;
            goto label_162a84;
        }
    }
    ctx->pc = 0x162A80u;
label_162a80:
    // 0x162a80: 0x80820071  lb          $v0, 0x71($a0)
    ctx->pc = 0x162a80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 113)));
label_162a84:
    // 0x162a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162a88: 0x3e00008  jr          $ra
    ctx->pc = 0x162A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A88u;
        // 0x162a8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162A90u;
}
