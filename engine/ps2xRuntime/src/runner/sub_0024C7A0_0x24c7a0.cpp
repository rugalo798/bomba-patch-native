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

// Function: sub_0024C7A0
// Address: 0x24c7a0 - 0x24c7f0
void sub_0024C7A0_0x24c7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C7A0_0x24c7a0");
#endif

    switch (ctx->pc) {
        case 0x24c7d4u: goto label_24c7d4;
        default: break;
    }

    ctx->pc = 0x24c7a0u;

    // 0x24c7a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c7a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24c7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24c7a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24c7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24c7ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24c7acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7b0: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x24C7B0u;
    {
        const bool branch_taken_0x24c7b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c7b0) {
            ctx->pc = 0x24C7E0u;
            goto label_24c7e0;
        }
    }
    ctx->pc = 0x24C7B8u;
    // 0x24c7b8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x24c7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x24c7bc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C7BCu;
    {
        const bool branch_taken_0x24c7bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c7bc) {
            ctx->pc = 0x24C7E0u;
            goto label_24c7e0;
        }
    }
    ctx->pc = 0x24C7C4u;
    // 0x24c7c4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24C7C4u;
    {
        const bool branch_taken_0x24c7c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c7c4) {
            ctx->pc = 0x24C7E0u;
            goto label_24c7e0;
        }
    }
    ctx->pc = 0x24C7CCu;
    // 0x24c7cc: 0xc06db48  jal         func_1B6D20
    ctx->pc = 0x24C7CCu;
    SET_GPR_U32(ctx, 31, 0x24C7D4u);
    ctx->pc = 0x1B6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D20u, 0x24C7CCu, 0x24C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C7D4u;
label_24c7d4:
    // 0x24c7d4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x24c7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24c7d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24c7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24c7dc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x24c7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_24c7e0:
    // 0x24c7e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24c7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c7e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c7e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x24C7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C7E8u;
        // 0x24c7ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C7F0u;
}
