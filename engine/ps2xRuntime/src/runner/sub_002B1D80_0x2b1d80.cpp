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

// Function: sub_002B1D80
// Address: 0x2b1d80 - 0x2b1dc0
void sub_002B1D80_0x2b1d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1D80_0x2b1d80");
#endif

    switch (ctx->pc) {
        case 0x2b1d98u: goto label_2b1d98;
        default: break;
    }

    ctx->pc = 0x2b1d80u;

    // 0x2b1d80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b1d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b1d84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b1d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b1d88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b1d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b1d8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b1d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1d90: 0xc2f6f44  jal         func_BDBD10
    ctx->pc = 0x2B1D90u;
    SET_GPR_U32(ctx, 31, 0x2B1D98u);
    ctx->pc = 0x2B1D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1D90u;
    // 0x2b1d94: 0x27a40028  addiu       $a0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBD10u, 0x2B1D90u, 0x2B1D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1D98u;
label_2b1d98:
    // 0x2b1d98: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x2b1d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b1d9c: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x2b1d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b1da0: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x2b1da0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2b1da4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x2b1da4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2b1da8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b1da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1dac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b1dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b1db0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1DB0u;
        // 0x2b1db4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1DB8u;
    // 0x2b1db8: 0x0  nop
    ctx->pc = 0x2b1db8u;
    // NOP
    // 0x2b1dbc: 0x0  nop
    ctx->pc = 0x2b1dbcu;
    // NOP
    ctx->pc = 0x2b1dc0u;
}
