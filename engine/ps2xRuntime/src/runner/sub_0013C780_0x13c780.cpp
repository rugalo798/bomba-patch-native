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

// Function: sub_0013C780
// Address: 0x13c780 - 0x13c7e0
void sub_0013C780_0x13c780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C780_0x13c780");
#endif

    ctx->pc = 0x13c780u;

    // 0x13c780: 0x8c870040  lw          $a3, 0x40($a0)
    ctx->pc = 0x13c780u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x13c784: 0x24080060  addiu       $t0, $zero, 0x60
    ctx->pc = 0x13c784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x13c788: 0x8c890038  lw          $t1, 0x38($a0)
    ctx->pc = 0x13c788u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x13c78c: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x13c78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x13c790: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x13c790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x13c794: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x13c794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x13c798: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x13c798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x13c79c: 0x1072021  addu        $a0, $t0, $a3
    ctx->pc = 0x13c79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x13c7a0: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x13c7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x13c7a4: 0x894021  addu        $t0, $a0, $t1
    ctx->pc = 0x13c7a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x13c7a8: 0x93880  sll         $a3, $t1, 2
    ctx->pc = 0x13c7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x13c7ac: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x13c7acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x13c7b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x13c7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13c7b4: 0x1063024  and         $a2, $t0, $a2
    ctx->pc = 0x13c7b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x13c7b8: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x13c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x13c7bc: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x13c7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x13c7c0: 0x91180  sll         $v0, $t1, 6
    ctx->pc = 0x13c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x13c7c4: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x13c7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x13c7c8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x13c7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x13c7cc: 0x2484003f  addiu       $a0, $a0, 0x3F
    ctx->pc = 0x13c7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
    // 0x13c7d0: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x13c7d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x13c7d4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x13c7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13c7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x13C7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C7D8u;
        // 0x13c7dc: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C7E0u;
}
