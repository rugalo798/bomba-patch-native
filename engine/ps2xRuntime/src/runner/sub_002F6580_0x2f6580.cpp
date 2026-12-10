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

// Function: sub_002F6580
// Address: 0x2f6580 - 0x2f65b0
void sub_002F6580_0x2f6580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6580_0x2f6580");
#endif

    switch (ctx->pc) {
        case 0x2f6590u: goto label_2f6590;
        default: break;
    }

    ctx->pc = 0x2f6580u;

    // 0x2f6580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f6580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f6584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f6584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f6588: 0xc2fb2b0  jal         func_BECAC0
    ctx->pc = 0x2F6588u;
    SET_GPR_U32(ctx, 31, 0x2F6590u);
    ctx->pc = 0xBECAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECAC0u, 0x2F6588u, 0x2F6590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6590u;
label_2f6590:
    // 0x2f6590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f6590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6594: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f6594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f6598: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2f6598u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2f659c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F659Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F65A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F659Cu;
        // 0x2f65a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F659Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F65A4u;
    // 0x2f65a4: 0x0  nop
    ctx->pc = 0x2f65a4u;
    // NOP
    // 0x2f65a8: 0x0  nop
    ctx->pc = 0x2f65a8u;
    // NOP
    // 0x2f65ac: 0x0  nop
    ctx->pc = 0x2f65acu;
    // NOP
    ctx->pc = 0x2f65b0u;
}
