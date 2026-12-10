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

// Function: sub_002021C0
// Address: 0x2021c0 - 0x202210
void sub_002021C0_0x2021c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002021C0_0x2021c0");
#endif

    switch (ctx->pc) {
        case 0x2021e0u: goto label_2021e0;
        case 0x2021f0u: goto label_2021f0;
        default: break;
    }

    ctx->pc = 0x2021c0u;

    // 0x2021c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2021c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2021c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2021c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2021c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2021c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2021cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2021ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2021d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2021d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2021d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021d8: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x2021D8u;
    SET_GPR_U32(ctx, 31, 0x2021E0u);
    ctx->pc = 0x2021DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2021D8u;
    // 0x2021dc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x2021D8u, 0x2021E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2021E0u;
label_2021e0:
    // 0x2021e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2021e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2021e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021e8: 0xc096c28  jal         func_25B0A0
    ctx->pc = 0x2021E8u;
    SET_GPR_U32(ctx, 31, 0x2021F0u);
    ctx->pc = 0x2021ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2021E8u;
    // 0x2021ec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B0A0u, 0x2021E8u, 0x2021F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2021F0u;
label_2021f0:
    // 0x2021f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2021f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2021f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2021f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2021f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2021f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2021fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2021fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202200: 0x3e00008  jr          $ra
    ctx->pc = 0x202200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202200u;
        // 0x202204: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202208u;
    // 0x202208: 0x0  nop
    ctx->pc = 0x202208u;
    // NOP
    // 0x20220c: 0x0  nop
    ctx->pc = 0x20220cu;
    // NOP
    ctx->pc = 0x202210u;
}
