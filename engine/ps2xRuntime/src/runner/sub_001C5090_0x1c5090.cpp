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

// Function: sub_001C5090
// Address: 0x1c5090 - 0x1c50c0
void sub_001C5090_0x1c5090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5090_0x1c5090");
#endif

    ctx->pc = 0x1c5090u;

    // 0x1c5090: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c5090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c5094: 0xdc65a570  ld          $a1, -0x5A90($v1)
    ctx->pc = 0x1c5094u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x50A570u));
    // 0x1c5098: 0x2403c000  addiu       $v1, $zero, -0x4000
    ctx->pc = 0x1c5098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950912));
    // 0x1c509c: 0x70032389  pcpyld      $a0, $zero, $v1
    ctx->pc = 0x1c509cu;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1c50a0: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x1c50a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1c50a4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c50a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c50a8: 0x34841001  ori         $a0, $a0, 0x1001
    ctx->pc = 0x1c50a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4097);
    // 0x1c50ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C50ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C50ACu;
        // 0x1c50b0: 0xfc64a570  sd          $a0, -0x5A90($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294944112), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C50ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C50B4u;
    // 0x1c50b4: 0x0  nop
    ctx->pc = 0x1c50b4u;
    // NOP
    // 0x1c50b8: 0x0  nop
    ctx->pc = 0x1c50b8u;
    // NOP
    // 0x1c50bc: 0x0  nop
    ctx->pc = 0x1c50bcu;
    // NOP
    ctx->pc = 0x1c50c0u;
}
