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

// Function: sub_00352D00
// Address: 0x352d00 - 0x352d40
void sub_00352D00_0x352d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352D00_0x352d00");
#endif

    switch (ctx->pc) {
        case 0x352d34u: goto label_352d34;
        default: break;
    }

    ctx->pc = 0x352d00u;

    // 0x352d00: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352d04: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x352d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x352d08: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x352d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x352d0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352d0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352d10: 0x0  nop
    ctx->pc = 0x352d10u;
    // NOP
    // 0x352d14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x352d14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352d18: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x352D18u;
    {
        const bool branch_taken_0x352d18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x352d18) {
            ctx->pc = 0x352D34u;
            goto label_352d34;
        }
    }
    ctx->pc = 0x352D20u;
    // 0x352d20: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x352d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x352d24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x352D24u;
    {
        const bool branch_taken_0x352d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x352d24) {
            ctx->pc = 0x352D34u;
            goto label_352d34;
        }
    }
    ctx->pc = 0x352D2Cu;
    // 0x352d2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x352D2Cu;
    {
        const bool branch_taken_0x352d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D2Cu;
        // 0x352d30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d2c) {
            ctx->pc = 0x352D38u;
            goto label_352d38;
        }
    }
    ctx->pc = 0x352D34u;
label_352d34:
    // 0x352d34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_352d38:
    // 0x352d38: 0x3e00008  jr          $ra
    ctx->pc = 0x352D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352D40u;
}
