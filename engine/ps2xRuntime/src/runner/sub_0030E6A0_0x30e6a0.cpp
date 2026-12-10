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

// Function: sub_0030E6A0
// Address: 0x30e6a0 - 0x30e6e0
void sub_0030E6A0_0x30e6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E6A0_0x30e6a0");
#endif

    switch (ctx->pc) {
        case 0x30e6b8u: goto label_30e6b8;
        case 0x30e6c0u: goto label_30e6c0;
        case 0x30e6c8u: goto label_30e6c8;
        default: break;
    }

    ctx->pc = 0x30e6a0u;

    // 0x30e6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x30e6a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30e6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x30e6a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30e6ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30e6acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e6b0: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x30E6B0u;
    SET_GPR_U32(ctx, 31, 0x30E6B8u);
    ctx->pc = 0x30E6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6B0u;
    // 0x30e6b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x30E6B0u, 0x30E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6B8u;
label_30e6b8:
    // 0x30e6b8: 0xc0bcbd0  jal         func_2F2F40
    ctx->pc = 0x30E6B8u;
    SET_GPR_U32(ctx, 31, 0x30E6C0u);
    ctx->pc = 0x30E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6B8u;
    // 0x30e6bc: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F40u, 0x30E6B8u, 0x30E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6C0u;
label_30e6c0:
    // 0x30e6c0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30E6C0u;
    SET_GPR_U32(ctx, 31, 0x30E6C8u);
    ctx->pc = 0x30E6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6C0u;
    // 0x30e6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30E6C0u, 0x30E6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6C8u;
label_30e6c8:
    // 0x30e6c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30e6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30e6cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30e6d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30e6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30e6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x30E6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6D4u;
        // 0x30e6d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E6DCu;
    // 0x30e6dc: 0x0  nop
    ctx->pc = 0x30e6dcu;
    // NOP
    ctx->pc = 0x30e6e0u;
}
