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

// Function: sub_001B7AA0
// Address: 0x1b7aa0 - 0x1b7b10
void sub_001B7AA0_0x1b7aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7AA0_0x1b7aa0");
#endif

    switch (ctx->pc) {
        case 0x1b7ab0u: goto label_1b7ab0;
        case 0x1b7ac0u: goto label_1b7ac0;
        default: break;
    }

    ctx->pc = 0x1b7aa0u;

    // 0x1b7aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b7aa8: 0xc06e008  jal         func_1B8020
    ctx->pc = 0x1B7AA8u;
    SET_GPR_U32(ctx, 31, 0x1B7AB0u);
    ctx->pc = 0x1B8020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8020u, 0x1B7AA8u, 0x1B7AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7AB0u;
label_1b7ab0:
    // 0x1b7ab0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b7ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b7ab4: 0x8c6494f0  lw          $a0, -0x6B10($v1)
    ctx->pc = 0x1b7ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5094F0u));
    // 0x1b7ab8: 0xc06d748  jal         func_1B5D20
    ctx->pc = 0x1B7AB8u;
    SET_GPR_U32(ctx, 31, 0x1B7AC0u);
    ctx->pc = 0x1B7ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7AB8u;
    // 0x1b7abc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5D20u, 0x1B7AB8u, 0x1B7AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7AC0u;
label_1b7ac0:
    // 0x1b7ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7AC4u;
        // 0x1b7ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7ACCu;
    // 0x1b7acc: 0x0  nop
    ctx->pc = 0x1b7accu;
    // NOP
    // 0x1b7ad0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b7ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ad4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7ad8: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x1b7ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5094F0u));
    // 0x1b7adc: 0x806df6c  j           func_1B7DB0
    ctx->pc = 0x1B7ADCu;
    ctx->pc = 0x1B7AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7ADCu;
    // 0x1b7ae0: 0x8f869c2c  lw          $a2, -0x63D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DB0u;
    sub_001B7DB0_0x1b7db0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B7AE4u;
    // 0x1b7ae4: 0x0  nop
    ctx->pc = 0x1b7ae4u;
    // NOP
    // 0x1b7ae8: 0x0  nop
    ctx->pc = 0x1b7ae8u;
    // NOP
    // 0x1b7aec: 0x0  nop
    ctx->pc = 0x1b7aecu;
    // NOP
    // 0x1b7af0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b7af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7af4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7af8: 0x8c4494f0  lw          $a0, -0x6B10($v0)
    ctx->pc = 0x1b7af8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5094F0u));
    // 0x1b7afc: 0x806dfac  j           func_1B7EB0
    ctx->pc = 0x1B7AFCu;
    ctx->pc = 0x1B7B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7AFCu;
    // 0x1b7b00: 0x8f869c2c  lw          $a2, -0x63D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7EB0u;
    sub_001B7EB0_0x1b7eb0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B7B04u;
    // 0x1b7b04: 0x0  nop
    ctx->pc = 0x1b7b04u;
    // NOP
    // 0x1b7b08: 0x0  nop
    ctx->pc = 0x1b7b08u;
    // NOP
    // 0x1b7b0c: 0x0  nop
    ctx->pc = 0x1b7b0cu;
    // NOP
    ctx->pc = 0x1b7b10u;
}
