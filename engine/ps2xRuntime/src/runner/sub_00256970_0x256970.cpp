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

// Function: sub_00256970
// Address: 0x256970 - 0x256a10
void sub_00256970_0x256970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256970_0x256970");
#endif

    switch (ctx->pc) {
        case 0x256a00u: goto label_256a00;
        default: break;
    }

    ctx->pc = 0x256970u;

    // 0x256970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x256970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x256974: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25697c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25697cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x256980: 0x8469cd50  lh          $t1, -0x32B0($v1)
    ctx->pc = 0x256980u;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56CD50u));
    // 0x256984: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x256984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x256988: 0x8486cd4a  lh          $a2, -0x32B6($a0)
    ctx->pc = 0x256988u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CD4Au));
    // 0x25698c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25698cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256990: 0x8468cd48  lh          $t0, -0x32B8($v1)
    ctx->pc = 0x256990u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CD48u));
    // 0x256994: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x256994u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x256998: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x256998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x25699c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x25699cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2569a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2569a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2569a4: 0x8467cd52  lh          $a3, -0x32AE($v1)
    ctx->pc = 0x2569a4u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CD52u));
    // 0x2569a8: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x2569a8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2569ac: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2569acu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2569b0: 0x0  nop
    ctx->pc = 0x2569b0u;
    // NOP
    // 0x2569b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2569b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2569b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2569b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2569bc: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2569bcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2569c0: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x2569c0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2569c4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2569c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2569c8: 0xe4a1cd70  swc1        $f1, -0x3290($a1)
    ctx->pc = 0x2569c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CD70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD70u, _value); } while (0); }
    // 0x2569cc: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x2569ccu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2569d0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2569d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2569d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2569d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2569d8: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2569d8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2569dc: 0x0  nop
    ctx->pc = 0x2569dcu;
    // NOP
    // 0x2569e0: 0x0  nop
    ctx->pc = 0x2569e0u;
    // NOP
    // 0x2569e4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2569E4u;
    {
        const bool branch_taken_0x2569e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2569E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569E4u;
        // 0x2569e8: 0xe461cd74  swc1        $f1, -0x328C($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294954356), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569e4) {
            ctx->pc = 0x2569F8u;
            goto label_2569f8;
        }
    }
    ctx->pc = 0x2569ECu;
    // 0x2569ec: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2569ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2569f0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2569F0u;
    {
        const bool branch_taken_0x2569f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2569f0) {
            ctx->pc = 0x256A00u;
            goto label_256a00;
        }
    }
    ctx->pc = 0x2569F8u;
label_2569f8:
    // 0x2569f8: 0xc095a84  jal         func_256A10
    ctx->pc = 0x2569F8u;
    SET_GPR_U32(ctx, 31, 0x256A00u);
    ctx->pc = 0x256A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256A10u, 0x2569F8u, 0x256A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A00u;
label_256a00:
    // 0x256a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256a04: 0x3e00008  jr          $ra
    ctx->pc = 0x256A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A04u;
        // 0x256a08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256A0Cu;
    // 0x256a0c: 0x0  nop
    ctx->pc = 0x256a0cu;
    // NOP
    ctx->pc = 0x256a10u;
}
