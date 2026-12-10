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

// Function: sub_00169D90
// Address: 0x169d90 - 0x169dc0
void sub_00169D90_0x169d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169D90_0x169d90");
#endif

    switch (ctx->pc) {
        case 0x169dacu: goto label_169dac;
        default: break;
    }

    ctx->pc = 0x169d90u;

    // 0x169d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x169d94: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x169d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x169d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x169d9c: 0x24428c90  addiu       $v0, $v0, -0x7370
    ctx->pc = 0x169d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937744));
    // 0x169da0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x169da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169da4: 0xc05ad8a  jal         func_16B628
    ctx->pc = 0x169DA4u;
    SET_GPR_U32(ctx, 31, 0x169DACu);
    ctx->pc = 0x169DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169DA4u;
    // 0x169da8: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B628u, 0x169DA4u, 0x169DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169DACu;
label_169dac:
    // 0x169dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x169dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169db0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x169db4: 0x24428ca8  addiu       $v0, $v0, -0x7358
    ctx->pc = 0x169db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937768));
    // 0x169db8: 0x3e00008  jr          $ra
    ctx->pc = 0x169DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DB8u;
        // 0x169dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169DC0u;
}
