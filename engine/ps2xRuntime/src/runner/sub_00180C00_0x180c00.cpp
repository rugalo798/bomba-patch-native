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

// Function: sub_00180C00
// Address: 0x180c00 - 0x180c30
void sub_00180C00_0x180c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180C00_0x180c00");
#endif

    switch (ctx->pc) {
        case 0x180c20u: goto label_180c20;
        default: break;
    }

    ctx->pc = 0x180c00u;

    // 0x180c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180c04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180c0c: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180c10: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x180C10u;
    {
        const bool branch_taken_0x180c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180c10) {
            ctx->pc = 0x180C20u;
            goto label_180c20;
        }
    }
    ctx->pc = 0x180C18u;
    // 0x180c18: 0xc05ff60  jal         func_17FD80
    ctx->pc = 0x180C18u;
    SET_GPR_U32(ctx, 31, 0x180C20u);
    ctx->pc = 0x17FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FD80u, 0x180C18u, 0x180C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C20u;
label_180c20:
    // 0x180c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180c24: 0x3e00008  jr          $ra
    ctx->pc = 0x180C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180C24u;
        // 0x180c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180C2Cu;
    // 0x180c2c: 0x0  nop
    ctx->pc = 0x180c2cu;
    // NOP
    ctx->pc = 0x180c30u;
}
