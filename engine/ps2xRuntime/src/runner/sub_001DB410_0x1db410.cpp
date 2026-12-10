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

// Function: sub_001DB410
// Address: 0x1db410 - 0x1db490
void sub_001DB410_0x1db410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB410_0x1db410");
#endif

    switch (ctx->pc) {
        case 0x1db480u: goto label_1db480;
        default: break;
    }

    ctx->pc = 0x1db410u;

    // 0x1db410: 0xc4820010  lwc1        $f2, 0x10($a0)
    ctx->pc = 0x1db410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1db414: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db418: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1db418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1db41c: 0xc440a9a0  lwc1        $f0, -0x5660($v0)
    ctx->pc = 0x1db41cu;
    { uint32_t bits = FAST_READ32(0x50A9A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db420: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1db420u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1db424: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1db424u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1db428: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x1DB428u;
    {
        const bool branch_taken_0x1db428 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1db428) {
            ctx->pc = 0x1DB480u;
            goto label_1db480;
        }
    }
    ctx->pc = 0x1DB430u;
    // 0x1db430: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db434: 0xc440a9a8  lwc1        $f0, -0x5658($v0)
    ctx->pc = 0x1db434u;
    { uint32_t bits = FAST_READ32(0x50A9A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db438: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1db438u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1db43c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1DB43Cu;
    {
        const bool branch_taken_0x1db43c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1db43c) {
            ctx->pc = 0x1DB480u;
            goto label_1db480;
        }
    }
    ctx->pc = 0x1DB444u;
    // 0x1db444: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x1db444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1db448: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db44c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1db44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1db450: 0xc440a9a4  lwc1        $f0, -0x565C($v0)
    ctx->pc = 0x1db450u;
    { uint32_t bits = FAST_READ32(0x50A9A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db454: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1db454u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1db458: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1db458u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1db45c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB45Cu;
    {
        const bool branch_taken_0x1db45c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1db45c) {
            ctx->pc = 0x1DB480u;
            goto label_1db480;
        }
    }
    ctx->pc = 0x1DB464u;
    // 0x1db464: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1db464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1db468: 0xc440a9ac  lwc1        $f0, -0x5654($v0)
    ctx->pc = 0x1db468u;
    { uint32_t bits = FAST_READ32(0x50A9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db46c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1db46cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1db470: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB470u;
    {
        const bool branch_taken_0x1db470 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1db470) {
            ctx->pc = 0x1DB480u;
            goto label_1db480;
        }
    }
    ctx->pc = 0x1DB478u;
    // 0x1db478: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB478u;
    {
        const bool branch_taken_0x1db478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB478u;
        // 0x1db47c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db478) {
            ctx->pc = 0x1DB484u;
            goto label_1db484;
        }
    }
    ctx->pc = 0x1DB480u;
label_1db480:
    // 0x1db480: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1db480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1db484:
    // 0x1db484: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB48Cu;
    // 0x1db48c: 0x0  nop
    ctx->pc = 0x1db48cu;
    // NOP
    ctx->pc = 0x1db490u;
}
