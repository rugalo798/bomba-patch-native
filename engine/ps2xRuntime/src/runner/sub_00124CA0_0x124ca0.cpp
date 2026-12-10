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

// Function: sub_00124CA0
// Address: 0x124ca0 - 0x124cd0
void sub_00124CA0_0x124ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124CA0_0x124ca0");
#endif

    switch (ctx->pc) {
        case 0x124cb8u: goto label_124cb8;
        default: break;
    }

    ctx->pc = 0x124ca0u;

    // 0x124ca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124ca4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x124ca8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124cac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x124cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124cb0: 0xc06eed8  jal         func_1BBB60
    ctx->pc = 0x124CB0u;
    SET_GPR_U32(ctx, 31, 0x124CB8u);
    ctx->pc = 0x124CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124CB0u;
    // 0x124cb4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBB60u, 0x124CB0u, 0x124CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124CB8u;
label_124cb8:
    // 0x124cb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124cbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124cbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x124CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124CC0u;
        // 0x124cc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124CC8u;
    // 0x124cc8: 0x0  nop
    ctx->pc = 0x124cc8u;
    // NOP
    // 0x124ccc: 0x0  nop
    ctx->pc = 0x124cccu;
    // NOP
    ctx->pc = 0x124cd0u;
}
