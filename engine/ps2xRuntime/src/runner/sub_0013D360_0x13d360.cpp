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

// Function: sub_0013D360
// Address: 0x13d360 - 0x13d3a0
void sub_0013D360_0x13d360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D360_0x13d360");
#endif

    ctx->pc = 0x13d360u;

    // 0x13d360: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d364: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d368: 0xdc66d9f0  ld          $a2, -0x2610($v1)
    ctx->pc = 0x13d368u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x4DD9F0u));
    // 0x13d36c: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13d36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13d370: 0xdc84d9f8  ld          $a0, -0x2608($a0)
    ctx->pc = 0x13d370u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4DD9F8u));
    // 0x13d374: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x13d374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x13d378: 0x34633fff  ori         $v1, $v1, 0x3FFF
    ctx->pc = 0x13d378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16383);
    // 0x13d37c: 0x70033b89  pcpyld      $a3, $zero, $v1
    ctx->pc = 0x13d37cu;
    SET_GPR_VEC(ctx, 7, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x13d380: 0xc73024  and         $a2, $a2, $a3
    ctx->pc = 0x13d380u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x13d384: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d388: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x13d388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x13d38c: 0xfca6d9f0  sd          $a2, -0x2610($a1)
    ctx->pc = 0x13d38cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294957552), GPR_U64(ctx, 6));
    // 0x13d390: 0x3e00008  jr          $ra
    ctx->pc = 0x13D390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D390u;
        // 0x13d394: 0xfc64d9f8  sd          $a0, -0x2608($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294957560), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D398u;
    // 0x13d398: 0x0  nop
    ctx->pc = 0x13d398u;
    // NOP
    // 0x13d39c: 0x0  nop
    ctx->pc = 0x13d39cu;
    // NOP
    ctx->pc = 0x13d3a0u;
}
