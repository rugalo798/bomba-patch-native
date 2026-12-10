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

// Function: sub_002F6B10
// Address: 0x2f6b10 - 0x2f6b50
void sub_002F6B10_0x2f6b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6B10_0x2f6b10");
#endif

    switch (ctx->pc) {
        case 0x2f6b2cu: goto label_2f6b2c;
        case 0x2f6b38u: goto label_2f6b38;
        default: break;
    }

    ctx->pc = 0x2f6b10u;

    // 0x2f6b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f6b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f6b14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f6b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f6b18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f6b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f6b1c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F6B1Cu;
    {
        const bool branch_taken_0x2f6b1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B1Cu;
        // 0x2f6b20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b1c) {
            ctx->pc = 0x2F6B38u;
            goto label_2f6b38;
        }
    }
    ctx->pc = 0x2F6B24u;
    // 0x2f6b24: 0xc09b0bc  jal         func_26C2F0
    ctx->pc = 0x2F6B24u;
    SET_GPR_U32(ctx, 31, 0x2F6B2Cu);
    ctx->pc = 0x2F6B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6B24u;
    // 0x2f6b28: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C2F0u, 0x2F6B24u, 0x2F6B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6B2Cu;
label_2f6b2c:
    // 0x2f6b2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f6b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2f6b30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F6B30u;
    {
        const bool branch_taken_0x2f6b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B30u;
        // 0x2f6b34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b30) {
            ctx->pc = 0x2F6B40u;
            goto label_2f6b40;
        }
    }
    ctx->pc = 0x2F6B38u;
label_2f6b38:
    // 0x2f6b38: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2f6b38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2f6b3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f6b3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6b40:
    // 0x2f6b40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6b44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f6b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6b48: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B48u;
        // 0x2f6b4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6B50u;
}
