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

// Function: sub_00345D80
// Address: 0x345d80 - 0x345de0
void sub_00345D80_0x345d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345D80_0x345d80");
#endif

    switch (ctx->pc) {
        case 0x345dacu: goto label_345dac;
        case 0x345db4u: goto label_345db4;
        case 0x345dbcu: goto label_345dbc;
        case 0x345dc4u: goto label_345dc4;
        default: break;
    }

    ctx->pc = 0x345d80u;

    // 0x345d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x345d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x345d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x345d88: 0x8f83a250  lw          $v1, -0x5DB0($gp)
    ctx->pc = 0x345d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943312)));
    // 0x345d8c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x345D8Cu;
    {
        const bool branch_taken_0x345d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x345d8c) {
            ctx->pc = 0x345DC8u;
            goto label_345dc8;
        }
    }
    ctx->pc = 0x345D94u;
    // 0x345d94: 0x8f83a254  lw          $v1, -0x5DAC($gp)
    ctx->pc = 0x345d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943316)));
    // 0x345d98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x345d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x345d9c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x345D9Cu;
    {
        const bool branch_taken_0x345d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x345DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D9Cu;
        // 0x345da0: 0xaf83a254  sw          $v1, -0x5DAC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d9c) {
            ctx->pc = 0x345DC8u;
            goto label_345dc8;
        }
    }
    ctx->pc = 0x345DA4u;
    // 0x345da4: 0xc0d1654  jal         func_345950
    ctx->pc = 0x345DA4u;
    SET_GPR_U32(ctx, 31, 0x345DACu);
    ctx->pc = 0x345DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345DA4u;
    // 0x345da8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345950u, 0x345DA4u, 0x345DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345DACu;
label_345dac:
    // 0x345dac: 0xc0d1320  jal         func_344C80
    ctx->pc = 0x345DACu;
    SET_GPR_U32(ctx, 31, 0x345DB4u);
    ctx->pc = 0x344C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344C80u, 0x345DACu, 0x345DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345DB4u;
label_345db4:
    // 0x345db4: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x345DB4u;
    SET_GPR_U32(ctx, 31, 0x345DBCu);
    ctx->pc = 0x345DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345DB4u;
    // 0x345db8: 0x8f84a250  lw          $a0, -0x5DB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x345DB4u, 0x345DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345DBCu;
label_345dbc:
    // 0x345dbc: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x345DBCu;
    SET_GPR_U32(ctx, 31, 0x345DC4u);
    ctx->pc = 0x345DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345DBCu;
    // 0x345dc0: 0x8f84a250  lw          $a0, -0x5DB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x345DBCu, 0x345DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345DC4u;
label_345dc4:
    // 0x345dc4: 0xaf80a250  sw          $zero, -0x5DB0($gp)
    ctx->pc = 0x345dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943312), GPR_U32(ctx, 0));
label_345dc8:
    // 0x345dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x345dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x345DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DCCu;
        // 0x345dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345DD4u;
    // 0x345dd4: 0x0  nop
    ctx->pc = 0x345dd4u;
    // NOP
    // 0x345dd8: 0x0  nop
    ctx->pc = 0x345dd8u;
    // NOP
    // 0x345ddc: 0x0  nop
    ctx->pc = 0x345ddcu;
    // NOP
    ctx->pc = 0x345de0u;
}
