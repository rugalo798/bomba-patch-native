#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D11F0
// Address: 0x8d11f0 - 0x8d1218
void title_sub_008D11F0_0x8d11f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D11F0_0x8d11f0");
#endif

    switch (ctx->pc) {
        case 0x8d1204u: goto label_8d1204;
        default: break;
    }

    ctx->pc = 0x8d11f0u;

    // 0x8d11f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d11f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d11f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d11f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d11f8: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x8d11f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8d11fc: 0xc0412aa  jal         func_104AA8
    ctx->pc = 0x8D11FCu;
    SET_GPR_U32(ctx, 31, 0x8D1204u);
    ctx->pc = 0x8D1200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D11FCu;
    // 0x8d1200: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104AA8u, 0x8D11FCu, 0x8D1204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1204u;
label_8d1204:
    // 0x8d1204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d1204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d1208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d1208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d120c: 0x3e00008  jr          $ra
    ctx->pc = 0x8D120Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D120Cu;
        // 0x8d1210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D120Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1214u;
    // 0x8d1214: 0x0  nop
    ctx->pc = 0x8d1214u;
    // NOP
    ctx->pc = 0x8d1218u;
}
