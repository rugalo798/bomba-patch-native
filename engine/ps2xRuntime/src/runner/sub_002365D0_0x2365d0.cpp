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

// Function: sub_002365D0
// Address: 0x2365d0 - 0x236600
void sub_002365D0_0x2365d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002365D0_0x2365d0");
#endif

    switch (ctx->pc) {
        case 0x2365ecu: goto label_2365ec;
        default: break;
    }

    ctx->pc = 0x2365d0u;

    // 0x2365d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2365d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2365d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2365d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2365d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2365d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2365dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2365dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2365e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2365e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2365e4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2365E4u;
    SET_GPR_U32(ctx, 31, 0x2365ECu);
    ctx->pc = 0x2365E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365E4u;
    // 0x2365e8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2365E4u, 0x2365ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365ECu;
label_2365ec:
    // 0x2365ec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2365ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2365f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2365f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2365f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2365f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2365f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2365F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2365FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365F8u;
        // 0x2365fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2365F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236600u;
}
