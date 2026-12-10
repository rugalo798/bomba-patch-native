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

// Function: sub_001DB490
// Address: 0x1db490 - 0x1db4f0
void sub_001DB490_0x1db490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB490_0x1db490");
#endif

    ctx->pc = 0x1db490u;

    // 0x1db490: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db494: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1db494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1db498: 0xc462ab24  lwc1        $f2, -0x54DC($v1)
    ctx->pc = 0x1db498u;
    { uint32_t bits = FAST_READ32(0x50AB24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1db49c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1db49cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1db4a0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1db4a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1db4a4: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1db4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1db4a8: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1db4a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1db4ac: 0x3c03c280  lui         $v1, 0xC280
    ctx->pc = 0x1db4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49792 << 16));
    // 0x1db4b0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1db4b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1db4b4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db4b8: 0xc460ab28  lwc1        $f0, -0x54D8($v1)
    ctx->pc = 0x1db4b8u;
    { uint32_t bits = FAST_READ32(0x50AB28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db4bc: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1db4bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1db4c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db4c4: 0xe462a9a8  swc1        $f2, -0x5658($v1)
    ctx->pc = 0x1db4c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A9A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A9A8u, _value); } while (0); }
    // 0x1db4c8: 0x4602209c  madd.s      $f2, $f4, $f2
    ctx->pc = 0x1db4c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[2]));
    // 0x1db4cc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db4d0: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1db4d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1db4d4: 0xe460a9ac  swc1        $f0, -0x5654($v1)
    ctx->pc = 0x1db4d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A9ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A9ACu, _value); } while (0); }
    // 0x1db4d8: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->pc = 0x1db4d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x1db4dc: 0xe4a2a9a0  swc1        $f2, -0x5660($a1)
    ctx->pc = 0x1db4dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A9A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A9A0u, _value); } while (0); }
    // 0x1db4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB4E0u;
        // 0x1db4e4: 0xe480a9a4  swc1        $f0, -0x565C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945188), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB4E8u;
    // 0x1db4e8: 0x0  nop
    ctx->pc = 0x1db4e8u;
    // NOP
    // 0x1db4ec: 0x0  nop
    ctx->pc = 0x1db4ecu;
    // NOP
    ctx->pc = 0x1db4f0u;
}
