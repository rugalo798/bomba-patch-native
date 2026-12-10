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

// Function: sub_00289D90
// Address: 0x289d90 - 0x289dc0
void sub_00289D90_0x289d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289D90_0x289d90");
#endif

    ctx->pc = 0x289d90u;

    // 0x289d90: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x289d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x289d94: 0xc4411ea0  lwc1        $f1, 0x1EA0($v0)
    ctx->pc = 0x289d94u;
    { uint32_t bits = FAST_READ32(0x581EA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x289d98: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x289d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x289d9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289d9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289da0: 0x0  nop
    ctx->pc = 0x289da0u;
    // NOP
    // 0x289da4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x289da4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289da8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x289DA8u;
    {
        const bool branch_taken_0x289da8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x289DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289DA8u;
        // 0x289dac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289da8) {
            ctx->pc = 0x289DB4u;
            goto label_289db4;
        }
    }
    ctx->pc = 0x289DB0u;
    // 0x289db0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x289db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_289db4:
    // 0x289db4: 0x3e00008  jr          $ra
    ctx->pc = 0x289DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289DB4u;
        // 0x289db8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289DBCu;
    // 0x289dbc: 0x0  nop
    ctx->pc = 0x289dbcu;
    // NOP
    ctx->pc = 0x289dc0u;
}
