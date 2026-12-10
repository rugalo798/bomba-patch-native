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

// Function: sub_002ECC10
// Address: 0x2ecc10 - 0x2ecc40
void sub_002ECC10_0x2ecc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ECC10_0x2ecc10");
#endif

    switch (ctx->pc) {
        case 0x2ecc20u: goto label_2ecc20;
        default: break;
    }

    ctx->pc = 0x2ecc10u;

    // 0x2ecc10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ecc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ecc14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ecc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ecc18: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2ECC18u;
    SET_GPR_U32(ctx, 31, 0x2ECC20u);
    ctx->pc = 0x2ECC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECC18u;
    // 0x2ecc1c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2ECC18u, 0x2ECC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECC20u;
label_2ecc20:
    // 0x2ecc20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ecc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ecc24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ecc24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ecc28: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2ecc28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2ecc2c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ecc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2ecc30: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC30u;
        // 0x2ecc34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECC38u;
    // 0x2ecc38: 0x0  nop
    ctx->pc = 0x2ecc38u;
    // NOP
    // 0x2ecc3c: 0x0  nop
    ctx->pc = 0x2ecc3cu;
    // NOP
    ctx->pc = 0x2ecc40u;
}
