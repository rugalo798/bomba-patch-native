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

// Function: sub_0016DCA0
// Address: 0x16dca0 - 0x16dd20
void sub_0016DCA0_0x16dca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DCA0_0x16dca0");
#endif

    switch (ctx->pc) {
        case 0x16dcc0u: goto label_16dcc0;
        case 0x16dce8u: goto label_16dce8;
        case 0x16dcf0u: goto label_16dcf0;
        case 0x16dcfcu: goto label_16dcfc;
        case 0x16dd10u: goto label_16dd10;
        default: break;
    }

    ctx->pc = 0x16dca0u;

    // 0x16dca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16dca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16dca4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16dca8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16dca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16dcac: 0x2442a1a0  addiu       $v0, $v0, -0x5E60
    ctx->pc = 0x16dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943136));
    // 0x16dcb0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16dcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16dcb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16dcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dcb8: 0xc05b6e8  jal         func_16DBA0
    ctx->pc = 0x16DCB8u;
    SET_GPR_U32(ctx, 31, 0x16DCC0u);
    ctx->pc = 0x16DCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DCB8u;
    // 0x16dcbc: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DBA0u, 0x16DCB8u, 0x16DCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DCC0u;
label_16dcc0:
    // 0x16dcc0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16dcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16dcc4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16dcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16dcc8: 0x2450a1b8  addiu       $s0, $v0, -0x5E48
    ctx->pc = 0x16dcc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943160));
    // 0x16dccc: 0x2484a1c0  addiu       $a0, $a0, -0x5E40
    ctx->pc = 0x16dcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943168));
    // 0x16dcd0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x16dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36A1B8u));
    // 0x16dcd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16dcd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dcd8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16DCD8u;
    {
        const bool branch_taken_0x16dcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCD8u;
        // 0x16dcdc: 0x24064700  addiu       $a2, $zero, 0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dcd8) {
            ctx->pc = 0x16DD00u;
            goto label_16dd00;
        }
    }
    ctx->pc = 0x16DCE0u;
    // 0x16dce0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16DCE0u;
    SET_GPR_U32(ctx, 31, 0x16DCE8u);
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16DCE0u, 0x16DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DCE8u;
label_16dce8:
    // 0x16dce8: 0xc05b724  jal         func_16DC90
    ctx->pc = 0x16DCE8u;
    SET_GPR_U32(ctx, 31, 0x16DCF0u);
    ctx->pc = 0x16DC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC90u, 0x16DCE8u, 0x16DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DCF0u;
label_16dcf0:
    // 0x16dcf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16dcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dcf4: 0xc05b6f6  jal         func_16DBD8
    ctx->pc = 0x16DCF4u;
    SET_GPR_U32(ctx, 31, 0x16DCFCu);
    ctx->pc = 0x16DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DCF4u;
    // 0x16dcf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DBD8u, 0x16DCF4u, 0x16DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DCFCu;
label_16dcfc:
    // 0x16dcfc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x16dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16dd00:
    // 0x16dd00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16dd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16dd04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16dd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dd08: 0xc05b6f0  jal         func_16DBC0
    ctx->pc = 0x16DD08u;
    SET_GPR_U32(ctx, 31, 0x16DD10u);
    ctx->pc = 0x16DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DD08u;
    // 0x16dd0c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DBC0u, 0x16DD08u, 0x16DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD10u;
label_16dd10:
    // 0x16dd10: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16dd10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16dd14: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16dd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16dd18: 0x3e00008  jr          $ra
    ctx->pc = 0x16DD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD18u;
        // 0x16dd1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DD20u;
}
