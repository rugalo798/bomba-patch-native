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

// Function: sub_0011C480
// Address: 0x11c480 - 0x11c4c8
void sub_0011C480_0x11c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C480_0x11c480");
#endif

    ctx->pc = 0x11c480u;

    // 0x11c480: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x11c480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c484: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x11c484u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c488: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11c488u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11c48c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11c48cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11c490: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11c490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c494: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11c494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11c498: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11c498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11c49c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x11c49cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x11c4a0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x11c4a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11c4a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11c4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11c4a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11c4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11c4ac: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x11c4acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x11c4b0: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x11c4b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11c4b4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x11c4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x11c4b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11c4b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11c4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x11C4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4BCu;
        // 0x11c4c0: 0xc31025  or          $v0, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C4C4u;
    // 0x11c4c4: 0x0  nop
    ctx->pc = 0x11c4c4u;
    // NOP
    ctx->pc = 0x11c4c8u;
}
