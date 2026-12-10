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

// Function: sub_001E3BB0
// Address: 0x1e3bb0 - 0x1e3bf0
void sub_001E3BB0_0x1e3bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3BB0_0x1e3bb0");
#endif

    switch (ctx->pc) {
        case 0x1e3bd0u: goto label_1e3bd0;
        case 0x1e3bd8u: goto label_1e3bd8;
        default: break;
    }

    ctx->pc = 0x1e3bb0u;

    // 0x1e3bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e3bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e3bb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e3bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e3bb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e3bbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e3bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3bc0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3BC0u;
    {
        const bool branch_taken_0x1e3bc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3bc0) {
            ctx->pc = 0x1E3BD8u;
            goto label_1e3bd8;
        }
    }
    ctx->pc = 0x1E3BC8u;
    // 0x1e3bc8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E3BC8u;
    SET_GPR_U32(ctx, 31, 0x1E3BD0u);
    ctx->pc = 0x1E3BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3BC8u;
    // 0x1e3bcc: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E3BC8u, 0x1E3BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BD0u;
label_1e3bd0:
    // 0x1e3bd0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E3BD0u;
    SET_GPR_U32(ctx, 31, 0x1E3BD8u);
    ctx->pc = 0x1E3BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3BD0u;
    // 0x1e3bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E3BD0u, 0x1E3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BD8u;
label_1e3bd8:
    // 0x1e3bd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e3bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3bdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3be0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3BE0u;
        // 0x1e3be4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3BE8u;
    // 0x1e3be8: 0x0  nop
    ctx->pc = 0x1e3be8u;
    // NOP
    // 0x1e3bec: 0x0  nop
    ctx->pc = 0x1e3becu;
    // NOP
    ctx->pc = 0x1e3bf0u;
}
