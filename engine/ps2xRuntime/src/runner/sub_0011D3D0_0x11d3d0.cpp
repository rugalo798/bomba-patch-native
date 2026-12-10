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

// Function: sub_0011D3D0
// Address: 0x11d3d0 - 0x11d448
void sub_0011D3D0_0x11d3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D3D0_0x11d3d0");
#endif

    ctx->pc = 0x11d3d0u;

    // 0x11d3d0: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x11d3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11d3d4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d3d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d3d8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11d3d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11d3dc: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x11d3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11d3e0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11d3e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11d3e4: 0x620019  multu       $v1, $v0
    ctx->pc = 0x11d3e4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11d3e8: 0x3012  mflo        $a2
    ctx->pc = 0x11d3e8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x11d3ec: 0x4010  mfhi        $t0
    ctx->pc = 0x11d3ecu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x11d3f0: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x11d3f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x11d3f4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11d3f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11d3f8: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x11d3f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x11d3fc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x11d3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11d400: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11d400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11d404: 0x70822018  mult1       $a0, $a0, $v0
    ctx->pc = 0x11d404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x11d408: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x11d408u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x11d40c: 0x1254824  and         $t1, $t1, $a1
    ctx->pc = 0x11d40cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 5));
    // 0x11d410: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x11d410u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x11d414: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x11d414u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    // 0x11d418: 0x1264825  or          $t1, $t1, $a2
    ctx->pc = 0x11d418u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 6));
    // 0x11d41c: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x11d41cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11d420: 0x1274824  and         $t1, $t1, $a3
    ctx->pc = 0x11d420u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 7));
    // 0x11d424: 0x1284825  or          $t1, $t1, $t0
    ctx->pc = 0x11d424u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x11d428: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11d428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11d42c: 0x9103f  dsra32      $v0, $t1, 0
    ctx->pc = 0x11d42cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x11d430: 0x1273824  and         $a3, $t1, $a3
    ctx->pc = 0x11d430u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & GPR_U64(ctx, 7));
    // 0x11d434: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11d438: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d43c: 0x3e00008  jr          $ra
    ctx->pc = 0x11D43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D43Cu;
        // 0x11d440: 0xe21025  or          $v0, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D444u;
    // 0x11d444: 0x0  nop
    ctx->pc = 0x11d444u;
    // NOP
    ctx->pc = 0x11d448u;
}
