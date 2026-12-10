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

// Function: sub_0013D3D0
// Address: 0x13d3d0 - 0x13d420
void sub_0013D3D0_0x13d3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D3D0_0x13d3d0");
#endif

    ctx->pc = 0x13d3d0u;

    // 0x13d3d0: 0x3088c000  andi        $t0, $a0, 0xC000
    ctx->pc = 0x13d3d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)49152);
    // 0x13d3d4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d3d8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d3dc: 0xdc67d9f0  ld          $a3, -0x2610($v1)
    ctx->pc = 0x13d3dcu;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x4DD9F0u));
    // 0x13d3e0: 0xdc85d9f8  ld          $a1, -0x2608($a0)
    ctx->pc = 0x13d3e0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4DD9F8u));
    // 0x13d3e4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x13d3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x13d3e8: 0x34833fff  ori         $v1, $a0, 0x3FFF
    ctx->pc = 0x13d3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16383);
    // 0x13d3ec: 0x70033389  pcpyld      $a2, $zero, $v1
    ctx->pc = 0x13d3ecu;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x13d3f0: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x13d3f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x13d3f4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d3f8: 0xa82825  or          $a1, $a1, $t0
    ctx->pc = 0x13d3f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 8));
    // 0x13d3fc: 0xe63024  and         $a2, $a3, $a2
    ctx->pc = 0x13d3fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x13d400: 0xfc65d9f8  sd          $a1, -0x2608($v1)
    ctx->pc = 0x13d400u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294957560), GPR_U64(ctx, 5));
    // 0x13d404: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d408: 0xc81825  or          $v1, $a2, $t0
    ctx->pc = 0x13d408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x13d40c: 0x3e00008  jr          $ra
    ctx->pc = 0x13D40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D40Cu;
        // 0x13d410: 0xfc83d9f0  sd          $v1, -0x2610($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 4294957552), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D414u;
    // 0x13d414: 0x0  nop
    ctx->pc = 0x13d414u;
    // NOP
    // 0x13d418: 0x0  nop
    ctx->pc = 0x13d418u;
    // NOP
    // 0x13d41c: 0x0  nop
    ctx->pc = 0x13d41cu;
    // NOP
    ctx->pc = 0x13d420u;
}
