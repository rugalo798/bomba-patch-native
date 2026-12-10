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

// Function: sub_0018B6B0
// Address: 0x18b6b0 - 0x18b6e0
void sub_0018B6B0_0x18b6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B6B0_0x18b6b0");
#endif

    switch (ctx->pc) {
        case 0x18b6d0u: goto label_18b6d0;
        default: break;
    }

    ctx->pc = 0x18b6b0u;

    // 0x18b6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18b6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18b6b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18b6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18b6bc: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18b6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18b6c0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B6C0u;
    {
        const bool branch_taken_0x18b6c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b6c0) {
            ctx->pc = 0x18B6D0u;
            goto label_18b6d0;
        }
    }
    ctx->pc = 0x18B6C8u;
    // 0x18b6c8: 0xc062574  jal         func_1895D0
    ctx->pc = 0x18B6C8u;
    SET_GPR_U32(ctx, 31, 0x18B6D0u);
    ctx->pc = 0x1895D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1895D0u, 0x18B6C8u, 0x18B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6D0u;
label_18b6d0:
    // 0x18b6d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18b6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x18B6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B6D4u;
        // 0x18b6d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B6DCu;
    // 0x18b6dc: 0x0  nop
    ctx->pc = 0x18b6dcu;
    // NOP
    ctx->pc = 0x18b6e0u;
}
