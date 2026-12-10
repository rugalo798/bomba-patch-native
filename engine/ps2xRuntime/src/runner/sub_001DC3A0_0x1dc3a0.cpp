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

// Function: sub_001DC3A0
// Address: 0x1dc3a0 - 0x1dc400
void sub_001DC3A0_0x1dc3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC3A0_0x1dc3a0");
#endif

    ctx->pc = 0x1dc3a0u;

    // 0x1dc3a0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DC3A0u;
    {
        const bool branch_taken_0x1dc3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc3a0) {
            ctx->pc = 0x1DC3F8u;
            goto label_1dc3f8;
        }
    }
    ctx->pc = 0x1DC3A8u;
    // 0x1dc3a8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc3ac: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1dc3acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1dc3b0: 0xdc6aab48  ld          $t2, -0x54B8($v1)
    ctx->pc = 0x1dc3b0u;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x50AB48u));
    // 0x1dc3b4: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1dc3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1dc3b8: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1dc3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1dc3bc: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1dc3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1dc3c0: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x1dc3c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc3c4: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x1dc3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x1dc3c8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc3cc: 0xdd08ab50  ld          $t0, -0x54B0($t0)
    ctx->pc = 0x1dc3ccu;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x50AB50u));
    // 0x1dc3d0: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x1dc3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x1dc3d4: 0xdce7ab58  ld          $a3, -0x54A8($a3)
    ctx->pc = 0x1dc3d4u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x50AB58u));
    // 0x1dc3d8: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x1dc3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x1dc3dc: 0xdcc6ab60  ld          $a2, -0x54A0($a2)
    ctx->pc = 0x1dc3dcu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB60u));
    // 0x1dc3e0: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x1dc3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
    // 0x1dc3e4: 0xdca5ab68  ld          $a1, -0x5498($a1)
    ctx->pc = 0x1dc3e4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x50AB68u));
    // 0x1dc3e8: 0xfc850020  sd          $a1, 0x20($a0)
    ctx->pc = 0x1dc3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 5));
    // 0x1dc3ec: 0xdc63ab70  ld          $v1, -0x5490($v1)
    ctx->pc = 0x1dc3ecu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50AB70u));
    // 0x1dc3f0: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x1dc3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x1dc3f4: 0xa089003c  sb          $t1, 0x3C($a0)
    ctx->pc = 0x1dc3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 9));
label_1dc3f8:
    // 0x1dc3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC400u;
}
