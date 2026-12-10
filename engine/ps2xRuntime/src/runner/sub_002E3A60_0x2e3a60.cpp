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

// Function: sub_002E3A60
// Address: 0x2e3a60 - 0x2e3aa0
void sub_002E3A60_0x2e3a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3A60_0x2e3a60");
#endif

    switch (ctx->pc) {
        case 0x2e3a80u: goto label_2e3a80;
        case 0x2e3a88u: goto label_2e3a88;
        default: break;
    }

    ctx->pc = 0x2e3a60u;

    // 0x2e3a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e3a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e3a64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e3a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e3a68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e3a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e3a6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e3a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3a70: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E3A70u;
    {
        const bool branch_taken_0x2e3a70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3a70) {
            ctx->pc = 0x2E3A88u;
            goto label_2e3a88;
        }
    }
    ctx->pc = 0x2E3A78u;
    // 0x2e3a78: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E3A78u;
    SET_GPR_U32(ctx, 31, 0x2E3A80u);
    ctx->pc = 0x2E3A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3A78u;
    // 0x2e3a7c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E3A78u, 0x2E3A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3A80u;
label_2e3a80:
    // 0x2e3a80: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E3A80u;
    SET_GPR_U32(ctx, 31, 0x2E3A88u);
    ctx->pc = 0x2E3A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3A80u;
    // 0x2e3a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E3A80u, 0x2E3A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3A88u;
label_2e3a88:
    // 0x2e3a88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e3a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e3a8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e3a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e3a90: 0x3e00008  jr          $ra
    ctx->pc = 0x2E3A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A90u;
        // 0x2e3a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3A98u;
    // 0x2e3a98: 0x0  nop
    ctx->pc = 0x2e3a98u;
    // NOP
    // 0x2e3a9c: 0x0  nop
    ctx->pc = 0x2e3a9cu;
    // NOP
    ctx->pc = 0x2e3aa0u;
}
