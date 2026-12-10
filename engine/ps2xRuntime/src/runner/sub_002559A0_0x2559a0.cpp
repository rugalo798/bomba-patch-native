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

// Function: sub_002559A0
// Address: 0x2559a0 - 0x255a00
void sub_002559A0_0x2559a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002559A0_0x2559a0");
#endif

    ctx->pc = 0x2559a0u;

    // 0x2559a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2559a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2559a4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2559a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2559a8: 0xc464ccb0  lwc1        $f4, -0x3350($v1)
    ctx->pc = 0x2559a8u;
    { uint32_t bits = FAST_READ32(0x56CCB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2559ac: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2559acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2559b0: 0xc481ccb4  lwc1        $f1, -0x334C($a0)
    ctx->pc = 0x2559b0u;
    { uint32_t bits = FAST_READ32(0x56CCB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2559b4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2559b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2559b8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2559b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2559bc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2559bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2559c0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2559c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2559c4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2559c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2559c8: 0xc462ccb8  lwc1        $f2, -0x3348($v1)
    ctx->pc = 0x2559c8u;
    { uint32_t bits = FAST_READ32(0x56CCB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2559cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2559ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2559d0: 0xc460ccbc  lwc1        $f0, -0x3344($v1)
    ctx->pc = 0x2559d0u;
    { uint32_t bits = FAST_READ32(0x56CCBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2559d4: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x2559d4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x2559d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2559d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2559dc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x2559dcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x2559e0: 0xe482ccfc  swc1        $f2, -0x3304($a0)
    ctx->pc = 0x2559e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CCFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CCFCu, _value); } while (0); }
    // 0x2559e4: 0xe460cd00  swc1        $f0, -0x3300($v1)
    ctx->pc = 0x2559e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CD00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD00u, _value); } while (0); }
    // 0x2559e8: 0x46022080  add.s       $f2, $f4, $f2
    ctx->pc = 0x2559e8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x2559ec: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2559ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2559f0: 0xe4c2ccf4  swc1        $f2, -0x330C($a2)
    ctx->pc = 0x2559f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CCF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CCF4u, _value); } while (0); }
    // 0x2559f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2559F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2559F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559F4u;
        // 0x2559f8: 0xe4a0ccf8  swc1        $f0, -0x3308($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294954232), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2559F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2559FCu;
    // 0x2559fc: 0x0  nop
    ctx->pc = 0x2559fcu;
    // NOP
    ctx->pc = 0x255a00u;
}
