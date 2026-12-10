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

// Function: sub_0028A030
// Address: 0x28a030 - 0x28a080
void sub_0028A030_0x28a030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A030_0x28a030");
#endif

    switch (ctx->pc) {
        case 0x28a060u: goto label_28a060;
        default: break;
    }

    ctx->pc = 0x28a030u;

    // 0x28a030: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28a030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28a034: 0xc4411ea4  lwc1        $f1, 0x1EA4($v0)
    ctx->pc = 0x28a034u;
    { uint32_t bits = FAST_READ32(0x581EA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a038: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x28a038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x28a03c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28a03cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a040: 0x0  nop
    ctx->pc = 0x28a040u;
    // NOP
    // 0x28a044: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x28a044u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28a048: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x28A048u;
    {
        const bool branch_taken_0x28a048 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28a048) {
            ctx->pc = 0x28A04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A048u;
            // 0x28a04c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A060u;
            goto label_28a060;
        }
    }
    ctx->pc = 0x28A050u;
    // 0x28a050: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28a050u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28a054: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x28a054u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x28a058: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28A058u;
    {
        const bool branch_taken_0x28a058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A058u;
        // 0x28a05c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a058) {
            ctx->pc = 0x28A078u;
            goto label_28a078;
        }
    }
    ctx->pc = 0x28A060u;
label_28a060:
    // 0x28a060: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x28a060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x28a064: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28a064u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28a068: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x28a068u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x28a06c: 0x0  nop
    ctx->pc = 0x28a06cu;
    // NOP
    // 0x28a070: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x28a070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x28a074: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28a074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_28a078:
    // 0x28a078: 0x3e00008  jr          $ra
    ctx->pc = 0x28A078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A080u;
}
