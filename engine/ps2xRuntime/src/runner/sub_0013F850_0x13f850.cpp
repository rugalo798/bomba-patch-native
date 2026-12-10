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

// Function: sub_0013F850
// Address: 0x13f850 - 0x13f8d0
void sub_0013F850_0x13f850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F850_0x13f850");
#endif

    ctx->pc = 0x13f850u;

    // 0x13f850: 0x8f898050  lw          $t1, -0x7FB0($gp)
    ctx->pc = 0x13f850u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934608)));
    // 0x13f854: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x13f854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x13f858: 0x34038004  ori         $v1, $zero, 0x8004
    ctx->pc = 0x13f858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x13f85c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x13f85cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x13f860: 0x643825  or          $a3, $v1, $a0
    ctx->pc = 0x13f860u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13f864: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x13f864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x13f868: 0x3c031036  lui         $v1, 0x1036
    ctx->pc = 0x13f868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4150 << 16));
    // 0x13f86c: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x13f86cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x13f870: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x13f870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x13f874: 0x34038003  ori         $v1, $zero, 0x8003
    ctx->pc = 0x13f874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32771);
    // 0x13f878: 0xfd270000  sd          $a3, 0x0($t1)
    ctx->pc = 0x13f878u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 7));
    // 0x13f87c: 0x652825  or          $a1, $v1, $a1
    ctx->pc = 0x13f87cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x13f880: 0xfd260008  sd          $a2, 0x8($t1)
    ctx->pc = 0x13f880u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 6));
    // 0x13f884: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x13f884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x13f888: 0xfd250010  sd          $a1, 0x10($t1)
    ctx->pc = 0x13f888u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 5));
    // 0x13f88c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f890: 0xfd240018  sd          $a0, 0x18($t1)
    ctx->pc = 0x13f890u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 4));
    // 0x13f894: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x13f894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f898: 0x9c68da38  lwu         $t0, -0x25C8($v1)
    ctx->pc = 0x13f898u;
    SET_GPR_ZE32(ctx, 8, FAST_READ32(0x4DDA38u));
    // 0x13f89c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13f89cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13f8a0: 0x24060042  addiu       $a2, $zero, 0x42
    ctx->pc = 0x13f8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x13f8a4: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x13f8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x13f8a8: 0xfd280020  sd          $t0, 0x20($t1)
    ctx->pc = 0x13f8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 32), GPR_U64(ctx, 8));
    // 0x13f8ac: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f8b0: 0xfd270028  sd          $a3, 0x28($t1)
    ctx->pc = 0x13f8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 40), GPR_U64(ctx, 7));
    // 0x13f8b4: 0xdc84da00  ld          $a0, -0x2600($a0)
    ctx->pc = 0x13f8b4u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4DDA00u));
    // 0x13f8b8: 0xfd240030  sd          $a0, 0x30($t1)
    ctx->pc = 0x13f8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 48), GPR_U64(ctx, 4));
    // 0x13f8bc: 0xfd260038  sd          $a2, 0x38($t1)
    ctx->pc = 0x13f8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 56), GPR_U64(ctx, 6));
    // 0x13f8c0: 0x9c63d988  lwu         $v1, -0x2678($v1)
    ctx->pc = 0x13f8c0u;
    SET_GPR_ZE32(ctx, 3, FAST_READ32(0x4DD988u));
    // 0x13f8c4: 0xfd230040  sd          $v1, 0x40($t1)
    ctx->pc = 0x13f8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 64), GPR_U64(ctx, 3));
    // 0x13f8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x13F8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F8C8u;
        // 0x13f8cc: 0xfd250048  sd          $a1, 0x48($t1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 9), 72), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F8D0u;
}
