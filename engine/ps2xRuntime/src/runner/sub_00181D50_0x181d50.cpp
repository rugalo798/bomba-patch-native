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

// Function: sub_00181D50
// Address: 0x181d50 - 0x181d80
void sub_00181D50_0x181d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181D50_0x181d50");
#endif

    switch (ctx->pc) {
        case 0x181d60u: goto label_181d60;
        default: break;
    }

    ctx->pc = 0x181d50u;

    // 0x181d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181d58: 0xc060760  jal         func_181D80
    ctx->pc = 0x181D58u;
    SET_GPR_U32(ctx, 31, 0x181D60u);
    ctx->pc = 0x181D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181D80u, 0x181D58u, 0x181D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D60u;
label_181d60:
    // 0x181d60: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x181d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x181d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181d68: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x181d68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x181d6c: 0x0  nop
    ctx->pc = 0x181d6cu;
    // NOP
    // 0x181d70: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x181d70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x181d74: 0x3e00008  jr          $ra
    ctx->pc = 0x181D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181D74u;
        // 0x181d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181D7Cu;
    // 0x181d7c: 0x0  nop
    ctx->pc = 0x181d7cu;
    // NOP
    ctx->pc = 0x181d80u;
}
