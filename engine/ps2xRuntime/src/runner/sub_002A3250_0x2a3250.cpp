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

// Function: sub_002A3250
// Address: 0x2a3250 - 0x2a3290
void sub_002A3250_0x2a3250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A3250_0x2a3250");
#endif

    ctx->pc = 0x2a3250u;

    // 0x2a3250: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2a3250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2a3254: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a3254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a3258: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a3258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a325c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2a325cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a3260: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2a3260u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3264: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3264u;
    {
        const bool branch_taken_0x2a3264 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3264) {
            ctx->pc = 0x2A3284u;
            goto label_2a3284;
        }
    }
    ctx->pc = 0x2A326Cu;
    // 0x2a326c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a326cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3270: 0x0  nop
    ctx->pc = 0x2a3270u;
    // NOP
    // 0x2a3274: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a3274u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a3278: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a3278u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a327c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a327cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a3280: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2a3280u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_2a3284:
    // 0x2a3284: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3284u;
        // 0x2a3288: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A328Cu;
    // 0x2a328c: 0x0  nop
    ctx->pc = 0x2a328cu;
    // NOP
    ctx->pc = 0x2a3290u;
}
