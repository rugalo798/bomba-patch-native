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

// Function: sub_0024C690
// Address: 0x24c690 - 0x24c6e0
void sub_0024C690_0x24c690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C690_0x24c690");
#endif

    switch (ctx->pc) {
        case 0x24c6bcu: goto label_24c6bc;
        case 0x24c6c8u: goto label_24c6c8;
        default: break;
    }

    ctx->pc = 0x24c690u;

    // 0x24c690: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24c690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24c694: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24c694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24c698: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24c698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24c69c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24c69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24c6a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24c6a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6a4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C6A4u;
    {
        const bool branch_taken_0x24c6a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C6A4u;
        // 0x24c6a8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c6a4) {
            ctx->pc = 0x24C6C8u;
            goto label_24c6c8;
        }
    }
    ctx->pc = 0x24C6ACu;
    // 0x24c6ac: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24C6ACu;
    {
        const bool branch_taken_0x24c6ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c6ac) {
            ctx->pc = 0x24C6C8u;
            goto label_24c6c8;
        }
    }
    ctx->pc = 0x24C6B4u;
    // 0x24c6b4: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x24C6B4u;
    SET_GPR_U32(ctx, 31, 0x24C6BCu);
    ctx->pc = 0x24C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6B4u;
    // 0x24c6b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x24C6B4u, 0x24C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C6BCu;
label_24c6bc:
    // 0x24c6bc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x24c6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x24c6c0: 0xc06db8c  jal         func_1B6E30
    ctx->pc = 0x24C6C0u;
    SET_GPR_U32(ctx, 31, 0x24C6C8u);
    ctx->pc = 0x24C6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6C0u;
    // 0x24c6c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E30u, 0x24C6C0u, 0x24C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C6C8u;
label_24c6c8:
    // 0x24c6c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24c6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c6cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24c6ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c6d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x24C6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C6D4u;
        // 0x24c6d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C6DCu;
    // 0x24c6dc: 0x0  nop
    ctx->pc = 0x24c6dcu;
    // NOP
    ctx->pc = 0x24c6e0u;
}
