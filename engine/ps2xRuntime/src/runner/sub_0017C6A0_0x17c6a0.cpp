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

// Function: sub_0017C6A0
// Address: 0x17c6a0 - 0x17c6f0
void sub_0017C6A0_0x17c6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C6A0_0x17c6a0");
#endif

    switch (ctx->pc) {
        case 0x17c6bcu: goto label_17c6bc;
        case 0x17c6c8u: goto label_17c6c8;
        case 0x17c6d0u: goto label_17c6d0;
        default: break;
    }

    ctx->pc = 0x17c6a0u;

    // 0x17c6a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17c6a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17c6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17c6a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c6ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c6b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17c6b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c6b4: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C6B4u;
    SET_GPR_U32(ctx, 31, 0x17C6BCu);
    ctx->pc = 0x17C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C6B4u;
    // 0x17c6b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C6B4u, 0x17C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C6BCu;
label_17c6bc:
    // 0x17c6bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17c6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c6c0: 0xc055ff6  jal         func_157FD8
    ctx->pc = 0x17C6C0u;
    SET_GPR_U32(ctx, 31, 0x17C6C8u);
    ctx->pc = 0x17C6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C6C0u;
    // 0x17c6c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157FD8u, 0x17C6C0u, 0x17C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C6C8u;
label_17c6c8:
    // 0x17c6c8: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C6C8u;
    SET_GPR_U32(ctx, 31, 0x17C6D0u);
    ctx->pc = 0x17C6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C6C8u;
    // 0x17c6cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C6C8u, 0x17C6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C6D0u;
label_17c6d0:
    // 0x17c6d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17c6d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c6d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17c6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c6d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c6d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c6dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x17C6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C6E0u;
        // 0x17c6e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C6E8u;
    // 0x17c6e8: 0x0  nop
    ctx->pc = 0x17c6e8u;
    // NOP
    // 0x17c6ec: 0x0  nop
    ctx->pc = 0x17c6ecu;
    // NOP
    ctx->pc = 0x17c6f0u;
}
