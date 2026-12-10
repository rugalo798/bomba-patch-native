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

// Function: sub_00110578
// Address: 0x110578 - 0x1105c8
void sub_00110578_0x110578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110578_0x110578");
#endif

    ctx->pc = 0x110578u;

    // 0x110578: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x110578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x11057c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11057cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x110580: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x110580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x110584: 0x9c620000  lwu         $v0, 0x0($v1)
    ctx->pc = 0x110584u;
    SET_GPR_ZE32(ctx, 2, runtime->Load32(rdram, ctx, 0x10001000u));
    // 0x110588: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x110588u;
    SET_GPR_S32(ctx, 8, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x11058c: 0xdc8a5218  ld          $t2, 0x5218($a0)
    ctx->pc = 0x11058cu;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x355218u));
    // 0x110590: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x110590u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
    // 0x110594: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x110594u;
    {
        const bool branch_taken_0x110594 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x110598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110594u;
        // 0x110598: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110594) {
            ctx->pc = 0x1105A4u;
            goto label_1105a4;
        }
    }
    ctx->pc = 0x11059Cu;
    // 0x11059c: 0x9c620000  lwu         $v0, 0x0($v1)
    ctx->pc = 0x11059cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1105a0: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x1105a0u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_1105a4:
    // 0x1105a4: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x1105a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
    // 0x1105a8: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1105a8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x1105ac: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x1105acu;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x1105b0: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x1105b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x1105b4: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x1105b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
    // 0x1105b8: 0x1221014  dsllv       $v0, $v0, $t1
    ctx->pc = 0x1105b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 9) & 0x3F));
    // 0x1105bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1105BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1105BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1105C4u;
    // 0x1105c4: 0x0  nop
    ctx->pc = 0x1105c4u;
    // NOP
    ctx->pc = 0x1105c8u;
}
