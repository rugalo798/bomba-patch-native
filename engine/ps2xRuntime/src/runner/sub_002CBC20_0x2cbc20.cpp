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

// Function: sub_002CBC20
// Address: 0x2cbc20 - 0x2cbc70
void sub_002CBC20_0x2cbc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CBC20_0x2cbc20");
#endif

    switch (ctx->pc) {
        case 0x2cbc50u: goto label_2cbc50;
        case 0x2cbc58u: goto label_2cbc58;
        case 0x2cbc60u: goto label_2cbc60;
        default: break;
    }

    ctx->pc = 0x2cbc20u;

    // 0x2cbc20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cbc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cbc24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cbc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cbc28: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x2cbc28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cbc2c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2cbc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2cbc30: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2CBC30u;
    {
        const bool branch_taken_0x2cbc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbc30) {
            ctx->pc = 0x2CBC60u;
            goto label_2cbc60;
        }
    }
    ctx->pc = 0x2CBC38u;
    // 0x2cbc38: 0x30c20100  andi        $v0, $a2, 0x100
    ctx->pc = 0x2cbc38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)256);
    // 0x2cbc3c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBC3Cu;
    {
        const bool branch_taken_0x2cbc3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbc3c) {
            ctx->pc = 0x2CBC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBC3Cu;
            // 0x2cbc40: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBC58u;
            goto label_2cbc58;
        }
    }
    ctx->pc = 0x2CBC44u;
    // 0x2cbc44: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2cbc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2cbc48: 0xc078fe4  jal         func_1E3F90
    ctx->pc = 0x2CBC48u;
    SET_GPR_U32(ctx, 31, 0x2CBC50u);
    ctx->pc = 0x2CBC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBC48u;
    // 0x2cbc4c: 0x8c440048  lw          $a0, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3F90u, 0x2CBC48u, 0x2CBC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBC50u;
label_2cbc50:
    // 0x2cbc50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBC50u;
    {
        const bool branch_taken_0x2cbc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbc50) {
            ctx->pc = 0x2CBC60u;
            goto label_2cbc60;
        }
    }
    ctx->pc = 0x2CBC58u;
label_2cbc58:
    // 0x2cbc58: 0xc078fe4  jal         func_1E3F90
    ctx->pc = 0x2CBC58u;
    SET_GPR_U32(ctx, 31, 0x2CBC60u);
    ctx->pc = 0x1E3F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3F90u, 0x2CBC58u, 0x2CBC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBC60u;
label_2cbc60:
    // 0x2cbc60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cbc60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cbc64: 0x3e00008  jr          $ra
    ctx->pc = 0x2CBC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CBC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBC64u;
        // 0x2cbc68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CBC6Cu;
    // 0x2cbc6c: 0x0  nop
    ctx->pc = 0x2cbc6cu;
    // NOP
    ctx->pc = 0x2cbc70u;
}
