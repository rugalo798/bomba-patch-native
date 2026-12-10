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

// Function: sub_0015ADE0
// Address: 0x15ade0 - 0x15ae48
void sub_0015ADE0_0x15ade0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015ADE0_0x15ade0");
#endif

    switch (ctx->pc) {
        case 0x15ae04u: goto label_15ae04;
        case 0x15ae28u: goto label_15ae28;
        default: break;
    }

    ctx->pc = 0x15ade0u;

    // 0x15ade0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15ade0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15ade4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15ade4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15ade8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15ade8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15adec: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x15adecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x15adf0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15adf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15adf4: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x15ADF4u;
    {
        const bool branch_taken_0x15adf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x15ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ADF4u;
        // 0x15adf8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15adf4) {
            ctx->pc = 0x15AE2Cu;
            goto label_15ae2c;
        }
    }
    ctx->pc = 0x15ADFCu;
    // 0x15adfc: 0xc041498  jal         func_105260
    ctx->pc = 0x15ADFCu;
    SET_GPR_U32(ctx, 31, 0x15AE04u);
    ctx->pc = 0x15AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ADFCu;
    // 0x15ae00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105260u, 0x15ADFCu, 0x15AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE04u;
label_15ae04:
    // 0x15ae04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ae04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ae08: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ae0c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x15ae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15ae10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15AE10u;
    {
        const bool branch_taken_0x15ae10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE10u;
        // 0x15ae14: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ae10) {
            ctx->pc = 0x15AE20u;
            goto label_15ae20;
        }
    }
    ctx->pc = 0x15AE18u;
    // 0x15ae18: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x15AE18u;
    {
        const bool branch_taken_0x15ae18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x15AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE18u;
        // 0x15ae1c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ae18) {
            ctx->pc = 0x15AE30u;
            goto label_15ae30;
        }
    }
    ctx->pc = 0x15AE20u;
label_15ae20:
    // 0x15ae20: 0xc0414bc  jal         func_1052F0
    ctx->pc = 0x15AE20u;
    SET_GPR_U32(ctx, 31, 0x15AE28u);
    ctx->pc = 0x1052F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1052F0u, 0x15AE20u, 0x15AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE28u;
label_15ae28:
    // 0x15ae28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15ae28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15ae2c:
    // 0x15ae2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x15ae2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15ae30:
    // 0x15ae30: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15ae30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ae34: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x15ae34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15ae38: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15ae38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15ae3c: 0x3e00008  jr          $ra
    ctx->pc = 0x15AE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE3Cu;
        // 0x15ae40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AE44u;
    // 0x15ae44: 0x0  nop
    ctx->pc = 0x15ae44u;
    // NOP
    ctx->pc = 0x15ae48u;
}
