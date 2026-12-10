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

// Function: sub_00352A10
// Address: 0x352a10 - 0x352a40
void sub_00352A10_0x352a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352A10_0x352a10");
#endif

    ctx->pc = 0x352a10u;

    // 0x352a10: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352a14: 0x3c02c5d2  lui         $v0, 0xC5D2
    ctx->pc = 0x352a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50642 << 16));
    // 0x352a18: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x352a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x352a1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352a1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352a20: 0x0  nop
    ctx->pc = 0x352a20u;
    // NOP
    // 0x352a24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x352a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352a28: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x352A28u;
    {
        const bool branch_taken_0x352a28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x352A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A28u;
        // 0x352a2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352a28) {
            ctx->pc = 0x352A34u;
            goto label_352a34;
        }
    }
    ctx->pc = 0x352A30u;
    // 0x352a30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352a34:
    // 0x352a34: 0x3e00008  jr          $ra
    ctx->pc = 0x352A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352A3Cu;
    // 0x352a3c: 0x0  nop
    ctx->pc = 0x352a3cu;
    // NOP
    ctx->pc = 0x352a40u;
}
