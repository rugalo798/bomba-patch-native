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

// Function: sub_0017C610
// Address: 0x17c610 - 0x17c650
void sub_0017C610_0x17c610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C610_0x17c610");
#endif

    switch (ctx->pc) {
        case 0x17c624u: goto label_17c624;
        case 0x17c62cu: goto label_17c62c;
        case 0x17c634u: goto label_17c634;
        default: break;
    }

    ctx->pc = 0x17c610u;

    // 0x17c610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17c610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17c614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17c614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17c618: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c61c: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C61Cu;
    SET_GPR_U32(ctx, 31, 0x17C624u);
    ctx->pc = 0x17C620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C61Cu;
    // 0x17c620: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C61Cu, 0x17C624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C624u;
label_17c624:
    // 0x17c624: 0xc056126  jal         func_158498
    ctx->pc = 0x17C624u;
    SET_GPR_U32(ctx, 31, 0x17C62Cu);
    ctx->pc = 0x17C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C624u;
    // 0x17c628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158498u, 0x17C624u, 0x17C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C62Cu;
label_17c62c:
    // 0x17c62c: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C62Cu;
    SET_GPR_U32(ctx, 31, 0x17C634u);
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C62Cu, 0x17C634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C634u;
label_17c634:
    // 0x17c634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17c634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c638: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c63c: 0x3e00008  jr          $ra
    ctx->pc = 0x17C63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C63Cu;
        // 0x17c640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C644u;
    // 0x17c644: 0x0  nop
    ctx->pc = 0x17c644u;
    // NOP
    // 0x17c648: 0x0  nop
    ctx->pc = 0x17c648u;
    // NOP
    // 0x17c64c: 0x0  nop
    ctx->pc = 0x17c64cu;
    // NOP
    ctx->pc = 0x17c650u;
}
