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

// Function: sub_001B7BC0
// Address: 0x1b7bc0 - 0x1b7c30
void sub_001B7BC0_0x1b7bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7BC0_0x1b7bc0");
#endif

    switch (ctx->pc) {
        case 0x1b7bf8u: goto label_1b7bf8;
        case 0x1b7c14u: goto label_1b7c14;
        default: break;
    }

    ctx->pc = 0x1b7bc0u;

    // 0x1b7bc0: 0x806d6dc  j           func_1B5B70
    ctx->pc = 0x1B7BC0u;
    ctx->pc = 0x1B5B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5B70u, 0x1B7BC0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B7BC8u;
    // 0x1b7bc8: 0x0  nop
    ctx->pc = 0x1b7bc8u;
    // NOP
    // 0x1b7bcc: 0x0  nop
    ctx->pc = 0x1b7bccu;
    // NOP
    // 0x1b7bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b7bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b7bd4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b7bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b7bd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b7bdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7be0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7be4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1b7be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7be8: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B7BE8u;
    {
        const bool branch_taken_0x1b7be8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7BE8u;
        // 0x1b7bec: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7be8) {
            ctx->pc = 0x1B7C14u;
            goto label_1b7c14;
        }
    }
    ctx->pc = 0x1B7BF0u;
    // 0x1b7bf0: 0xc06e008  jal         func_1B8020
    ctx->pc = 0x1B7BF0u;
    SET_GPR_U32(ctx, 31, 0x1B7BF8u);
    ctx->pc = 0x1B8020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8020u, 0x1B7BF0u, 0x1B7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7BF8u;
label_1b7bf8:
    // 0x1b7bf8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b7bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b7bfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b7bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c00: 0x8c6494f0  lw          $a0, -0x6B10($v1)
    ctx->pc = 0x1b7c00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5094F0u));
    // 0x1b7c04: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1b7c04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b7c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c0c: 0xc06d6e0  jal         func_1B5B80
    ctx->pc = 0x1B7C0Cu;
    SET_GPR_U32(ctx, 31, 0x1B7C14u);
    ctx->pc = 0x1B7C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7C0Cu;
    // 0x1b7c10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5B80u, 0x1B7C0Cu, 0x1B7C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C14u;
label_1b7c14:
    // 0x1b7c14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b7c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7c18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7c1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7c20: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C20u;
        // 0x1b7c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7C28u;
    // 0x1b7c28: 0x0  nop
    ctx->pc = 0x1b7c28u;
    // NOP
    // 0x1b7c2c: 0x0  nop
    ctx->pc = 0x1b7c2cu;
    // NOP
    ctx->pc = 0x1b7c30u;
}
