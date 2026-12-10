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

// Function: sub_00323E80
// Address: 0x323e80 - 0x323ed0
void sub_00323E80_0x323e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00323E80_0x323e80");
#endif

    switch (ctx->pc) {
        case 0x323ec4u: goto label_323ec4;
        default: break;
    }

    ctx->pc = 0x323e80u;

    // 0x323e80: 0x3c02c610  lui         $v0, 0xC610
    ctx->pc = 0x323e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50704 << 16));
    // 0x323e84: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x323e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x323e88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x323e88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x323e8c: 0x0  nop
    ctx->pc = 0x323e8cu;
    // NOP
    // 0x323e90: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x323e90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x323e94: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x323E94u;
    {
        const bool branch_taken_0x323e94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x323e94) {
            ctx->pc = 0x323EC4u;
            goto label_323ec4;
        }
    }
    ctx->pc = 0x323E9Cu;
    // 0x323e9c: 0x46006b45  abs.s       $f13, $f13
    ctx->pc = 0x323e9cu;
    ctx->f[13] = FPU_ABS_S(ctx->f[13]);
    // 0x323ea0: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x323ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x323ea4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x323ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x323ea8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x323ea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x323eac: 0x0  nop
    ctx->pc = 0x323eacu;
    // NOP
    // 0x323eb0: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x323eb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x323eb4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x323EB4u;
    {
        const bool branch_taken_0x323eb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x323eb4) {
            ctx->pc = 0x323EC4u;
            goto label_323ec4;
        }
    }
    ctx->pc = 0x323EBCu;
    // 0x323ebc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x323EBCu;
    {
        const bool branch_taken_0x323ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323EBCu;
        // 0x323ec0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323ebc) {
            ctx->pc = 0x323EC8u;
            goto label_323ec8;
        }
    }
    ctx->pc = 0x323EC4u;
label_323ec4:
    // 0x323ec4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x323ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323ec8:
    // 0x323ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x323EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323ED0u;
}
