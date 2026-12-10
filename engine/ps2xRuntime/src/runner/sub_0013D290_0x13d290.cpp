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

// Function: sub_0013D290
// Address: 0x13d290 - 0x13d2e0
void sub_0013D290_0x13d290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D290_0x13d290");
#endif

    ctx->pc = 0x13d290u;

    // 0x13d290: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d294: 0x3c060005  lui         $a2, 0x5
    ctx->pc = 0x13d294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x13d298: 0xdc65d9f8  ld          $a1, -0x2608($v1)
    ctx->pc = 0x13d298u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4DD9F8u));
    // 0x13d29c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d29cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d2a0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d2a4: 0xdc68d9f0  ld          $t0, -0x2610($v1)
    ctx->pc = 0x13d2a4u;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x4DD9F0u));
    // 0x13d2a8: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x13d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x13d2ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x13d2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x13d2b0: 0x70033b89  pcpyld      $a3, $zero, $v1
    ctx->pc = 0x13d2b0u;
    SET_GPR_VEC(ctx, 7, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x13d2b4: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x13d2b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x13d2b8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d2bc: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x13d2bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x13d2c0: 0x1073824  and         $a3, $t0, $a3
    ctx->pc = 0x13d2c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & GPR_U64(ctx, 7));
    // 0x13d2c4: 0xfc65d9f8  sd          $a1, -0x2608($v1)
    ctx->pc = 0x13d2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294957560), GPR_U64(ctx, 5));
    // 0x13d2c8: 0xe61825  or          $v1, $a3, $a2
    ctx->pc = 0x13d2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x13d2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x13D2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2CCu;
        // 0x13d2d0: 0xfc83d9f0  sd          $v1, -0x2610($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 4294957552), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D2D4u;
    // 0x13d2d4: 0x0  nop
    ctx->pc = 0x13d2d4u;
    // NOP
    // 0x13d2d8: 0x0  nop
    ctx->pc = 0x13d2d8u;
    // NOP
    // 0x13d2dc: 0x0  nop
    ctx->pc = 0x13d2dcu;
    // NOP
    ctx->pc = 0x13d2e0u;
}
