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

// Function: sub_001E1A90
// Address: 0x1e1a90 - 0x1e1ae0
void sub_001E1A90_0x1e1a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1A90_0x1e1a90");
#endif

    ctx->pc = 0x1e1a90u;

    // 0x1e1a90: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1e1a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e1a94: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1e1a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1e1a98: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e1a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1a9c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1e1a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e1aa0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e1aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e1aa4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1e1aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1e1aa8: 0xc52024  and         $a0, $a2, $a1
    ctx->pc = 0x1e1aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x1e1aac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e1aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e1ab0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1e1ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1e1ab4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e1ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e1ab8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1e1ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e1abc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e1abcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e1ac0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1e1ac0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1e1ac4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1e1ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1e1ac8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1e1ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1e1acc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1ACCu;
        // 0x1e1ad0: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1AD4u;
    // 0x1e1ad4: 0x0  nop
    ctx->pc = 0x1e1ad4u;
    // NOP
    // 0x1e1ad8: 0x0  nop
    ctx->pc = 0x1e1ad8u;
    // NOP
    // 0x1e1adc: 0x0  nop
    ctx->pc = 0x1e1adcu;
    // NOP
    ctx->pc = 0x1e1ae0u;
}
