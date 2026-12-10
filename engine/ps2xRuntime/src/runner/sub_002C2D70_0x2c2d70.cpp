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

// Function: sub_002C2D70
// Address: 0x2c2d70 - 0x2c2db0
void sub_002C2D70_0x2c2d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2D70_0x2c2d70");
#endif

    switch (ctx->pc) {
        case 0x2c2d80u: goto label_2c2d80;
        case 0x2c2d90u: goto label_2c2d90;
        default: break;
    }

    ctx->pc = 0x2c2d70u;

    // 0x2c2d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c2d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c2d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c2d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c2d78: 0xc096240  jal         func_258900
    ctx->pc = 0x2C2D78u;
    SET_GPR_U32(ctx, 31, 0x2C2D80u);
    ctx->pc = 0x258900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258900u, 0x2C2D78u, 0x2C2D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D80u;
label_2c2d80:
    // 0x2c2d80: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C2D80u;
    {
        const bool branch_taken_0x2c2d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2d80) {
            ctx->pc = 0x2C2D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2D80u;
            // 0x2c2d84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2D9Cu;
            goto label_2c2d9c;
        }
    }
    ctx->pc = 0x2C2D88u;
    // 0x2c2d88: 0xc2bd800  jal         func_AF6000
    ctx->pc = 0x2C2D88u;
    SET_GPR_U32(ctx, 31, 0x2C2D90u);
    ctx->pc = 0xAF6000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6000u, 0x2C2D88u, 0x2C2D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D90u;
label_2c2d90:
    // 0x2c2d90: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2c2d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2c2d94: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2c2d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2c2d98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2c2d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2c2d9c:
    // 0x2c2d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c2d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2da0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DA0u;
        // 0x2c2da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2DA8u;
    // 0x2c2da8: 0x0  nop
    ctx->pc = 0x2c2da8u;
    // NOP
    // 0x2c2dac: 0x0  nop
    ctx->pc = 0x2c2dacu;
    // NOP
    ctx->pc = 0x2c2db0u;
}
