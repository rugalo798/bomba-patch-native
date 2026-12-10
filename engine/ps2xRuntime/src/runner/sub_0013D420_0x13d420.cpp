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

// Function: sub_0013D420
// Address: 0x13d420 - 0x13d460
void sub_0013D420_0x13d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D420_0x13d420");
#endif

    ctx->pc = 0x13d420u;

    // 0x13d420: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d424: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d428: 0xdc65d9f8  ld          $a1, -0x2608($v1)
    ctx->pc = 0x13d428u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4DD9F8u));
    // 0x13d42c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d430: 0xdc67d9f0  ld          $a3, -0x2610($v1)
    ctx->pc = 0x13d430u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x4DD9F0u));
    // 0x13d434: 0x2403c000  addiu       $v1, $zero, -0x4000
    ctx->pc = 0x13d434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950912));
    // 0x13d438: 0x70033389  pcpyld      $a2, $zero, $v1
    ctx->pc = 0x13d438u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x13d43c: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x13d43cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x13d440: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d444: 0x34a5000d  ori         $a1, $a1, 0xD
    ctx->pc = 0x13d444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13);
    // 0x13d448: 0xe63024  and         $a2, $a3, $a2
    ctx->pc = 0x13d448u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x13d44c: 0xfc65d9f8  sd          $a1, -0x2608($v1)
    ctx->pc = 0x13d44cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294957560), GPR_U64(ctx, 5));
    // 0x13d450: 0x34c30003  ori         $v1, $a2, 0x3
    ctx->pc = 0x13d450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x13d454: 0x3e00008  jr          $ra
    ctx->pc = 0x13D454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D454u;
        // 0x13d458: 0xfc83d9f0  sd          $v1, -0x2610($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 4294957552), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D45Cu;
    // 0x13d45c: 0x0  nop
    ctx->pc = 0x13d45cu;
    // NOP
    ctx->pc = 0x13d460u;
}
