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

// Function: sub_002A3290
// Address: 0x2a3290 - 0x2a32e0
void sub_002A3290_0x2a3290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A3290_0x2a3290");
#endif

    ctx->pc = 0x2a3290u;

    // 0x2a3290: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2a3290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2a3294: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a3294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a3298: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a3298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a329c: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x2a329cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a32a0: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2a32a0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a32a4: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x2A32A4u;
    {
        const bool branch_taken_0x2a32a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a32a4) {
            ctx->pc = 0x2A32D4u;
            goto label_2a32d4;
        }
    }
    ctx->pc = 0x2A32ACu;
    // 0x2a32ac: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2a32acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2a32b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a32b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a32b4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2a32b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a32b8: 0x0  nop
    ctx->pc = 0x2a32b8u;
    // NOP
    // 0x2a32bc: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x2a32bcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x2a32c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a32c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a32c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2a32c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2a32c8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x2a32c8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x2a32cc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a32ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a32d0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2a32d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_2a32d4:
    // 0x2a32d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A32D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A32D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A32D4u;
        // 0x2a32d8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A32D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A32DCu;
    // 0x2a32dc: 0x0  nop
    ctx->pc = 0x2a32dcu;
    // NOP
    ctx->pc = 0x2a32e0u;
}
