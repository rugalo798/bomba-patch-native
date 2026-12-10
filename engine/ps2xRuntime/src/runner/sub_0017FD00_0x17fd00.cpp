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

// Function: sub_0017FD00
// Address: 0x17fd00 - 0x17fd30
void sub_0017FD00_0x17fd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FD00_0x17fd00");
#endif

    switch (ctx->pc) {
        case 0x17fd20u: goto label_17fd20;
        default: break;
    }

    ctx->pc = 0x17fd00u;

    // 0x17fd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17fd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17fd04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fd08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17fd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17fd0c: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17fd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17fd10: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17FD10u;
    {
        const bool branch_taken_0x17fd10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fd10) {
            ctx->pc = 0x17FD20u;
            goto label_17fd20;
        }
    }
    ctx->pc = 0x17FD18u;
    // 0x17fd18: 0xc05fc8c  jal         func_17F230
    ctx->pc = 0x17FD18u;
    SET_GPR_U32(ctx, 31, 0x17FD20u);
    ctx->pc = 0x17F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F230u, 0x17FD18u, 0x17FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD20u;
label_17fd20:
    // 0x17fd20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17fd20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17fd24: 0x3e00008  jr          $ra
    ctx->pc = 0x17FD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FD24u;
        // 0x17fd28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FD2Cu;
    // 0x17fd2c: 0x0  nop
    ctx->pc = 0x17fd2cu;
    // NOP
    ctx->pc = 0x17fd30u;
}
