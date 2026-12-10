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

// Function: sub_00181830
// Address: 0x181830 - 0x181850
void sub_00181830_0x181830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181830_0x181830");
#endif

    switch (ctx->pc) {
        case 0x18184cu: goto label_18184c;
        default: break;
    }

    ctx->pc = 0x181830u;

    // 0x181830: 0x802827  not         $a1, $a0
    ctx->pc = 0x181830u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 4) | GPR_U64(ctx, 0)));
    // 0x181834: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181838: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18183c: 0x8c84fa58  lw          $a0, -0x5A8($a0)
    ctx->pc = 0x18183cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181840: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x181840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x181844: 0x3e00008  jr          $ra
    ctx->pc = 0x181844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181844u;
        // 0x181848: 0xac64fa58  sw          $a0, -0x5A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965848), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18184Cu;
label_18184c:
    // 0x18184c: 0x0  nop
    ctx->pc = 0x18184cu;
    // NOP
    ctx->pc = 0x181850u;
}
