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

// Function: sub_00352B80
// Address: 0x352b80 - 0x352bb0
void sub_00352B80_0x352b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352B80_0x352b80");
#endif

    ctx->pc = 0x352b80u;

    // 0x352b80: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352b84: 0x3c0245d8  lui         $v0, 0x45D8
    ctx->pc = 0x352b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17880 << 16));
    // 0x352b88: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x352b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x352b8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352b8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352b90: 0x0  nop
    ctx->pc = 0x352b90u;
    // NOP
    // 0x352b94: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x352b94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352b98: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x352B98u;
    {
        const bool branch_taken_0x352b98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x352B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B98u;
        // 0x352b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b98) {
            ctx->pc = 0x352BA4u;
            goto label_352ba4;
        }
    }
    ctx->pc = 0x352BA0u;
    // 0x352ba0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352ba4:
    // 0x352ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x352BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352BACu;
    // 0x352bac: 0x0  nop
    ctx->pc = 0x352bacu;
    // NOP
    ctx->pc = 0x352bb0u;
}
