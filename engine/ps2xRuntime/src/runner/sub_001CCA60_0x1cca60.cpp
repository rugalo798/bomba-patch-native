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

// Function: sub_001CCA60
// Address: 0x1cca60 - 0x1ccaa0
void sub_001CCA60_0x1cca60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCA60_0x1cca60");
#endif

    switch (ctx->pc) {
        case 0x1cca80u: goto label_1cca80;
        case 0x1cca88u: goto label_1cca88;
        default: break;
    }

    ctx->pc = 0x1cca60u;

    // 0x1cca60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cca60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cca64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cca64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cca68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cca6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cca6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cca70: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CCA70u;
    {
        const bool branch_taken_0x1cca70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cca70) {
            ctx->pc = 0x1CCA88u;
            goto label_1cca88;
        }
    }
    ctx->pc = 0x1CCA78u;
    // 0x1cca78: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1CCA78u;
    SET_GPR_U32(ctx, 31, 0x1CCA80u);
    ctx->pc = 0x1CCA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCA78u;
    // 0x1cca7c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1CCA78u, 0x1CCA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA80u;
label_1cca80:
    // 0x1cca80: 0xc073210  jal         func_1CC840
    ctx->pc = 0x1CCA80u;
    SET_GPR_U32(ctx, 31, 0x1CCA88u);
    ctx->pc = 0x1CCA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCA80u;
    // 0x1cca84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC840u, 0x1CCA80u, 0x1CCA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA88u;
label_1cca88:
    // 0x1cca88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cca88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cca8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cca8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cca90: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA90u;
        // 0x1cca94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCA98u;
    // 0x1cca98: 0x0  nop
    ctx->pc = 0x1cca98u;
    // NOP
    // 0x1cca9c: 0x0  nop
    ctx->pc = 0x1cca9cu;
    // NOP
    ctx->pc = 0x1ccaa0u;
}
