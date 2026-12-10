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

// Function: sub_00345DF0
// Address: 0x345df0 - 0x345e80
void sub_00345DF0_0x345df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345DF0_0x345df0");
#endif

    switch (ctx->pc) {
        case 0x345e08u: goto label_345e08;
        case 0x345e14u: goto label_345e14;
        case 0x345e1cu: goto label_345e1c;
        case 0x345e24u: goto label_345e24;
        case 0x345e30u: goto label_345e30;
        case 0x345e54u: goto label_345e54;
        case 0x345e60u: goto label_345e60;
        case 0x345e68u: goto label_345e68;
        default: break;
    }

    ctx->pc = 0x345df0u;

    // 0x345df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x345df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x345df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x345df8: 0x8f83a250  lw          $v1, -0x5DB0($gp)
    ctx->pc = 0x345df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943312)));
    // 0x345dfc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x345DFCu;
    {
        const bool branch_taken_0x345dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x345dfc) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345E04u;
    // 0x345e04: 0x8f83a254  lw          $v1, -0x5DAC($gp)
    ctx->pc = 0x345e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943316)));
label_345e08:
    // 0x345e08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x345e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x345e0c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x345E0Cu;
    {
        const bool branch_taken_0x345e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E0Cu;
        // 0x345e10: 0xaf83a254  sw          $v1, -0x5DAC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345e0c) {
            ctx->pc = 0x345E68u;
            goto label_345e68;
        }
    }
    ctx->pc = 0x345E14u;
label_345e14:
    // 0x345e14: 0xc0d1350  jal         func_344D40
    ctx->pc = 0x345E14u;
    SET_GPR_U32(ctx, 31, 0x345E1Cu);
    ctx->pc = 0x344D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344D40u, 0x345E14u, 0x345E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345E1Cu;
label_345e1c:
    // 0x345e1c: 0xc0d1534  jal         func_3454D0
    ctx->pc = 0x345E1Cu;
    SET_GPR_U32(ctx, 31, 0x345E24u);
    ctx->pc = 0x345E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345E1Cu;
    // 0x345e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3454D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3454D0u, 0x345E1Cu, 0x345E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345E24u;
label_345e24:
    // 0x345e24: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x345e24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x345e28: 0xc0d1654  jal         func_345950
    ctx->pc = 0x345E28u;
    SET_GPR_U32(ctx, 31, 0x345E30u);
    ctx->pc = 0x345E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345E28u;
    // 0x345e2c: 0x24845bd0  addiu       $a0, $a0, 0x5BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345950u, 0x345E28u, 0x345E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345E30u;
label_345e30:
    // 0x345e30: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x345e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x345e34: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x345e34u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x345e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345e3c: 0x24a559c0  addiu       $a1, $a1, 0x59C0
    ctx->pc = 0x345e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22976));
    // 0x345e40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x345e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345e44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x345e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345e48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x345e48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345e4c: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x345E4Cu;
    SET_GPR_U32(ctx, 31, 0x345E54u);
    ctx->pc = 0x345E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345E4Cu;
    // 0x345e50: 0x252977b0  addiu       $t1, $t1, 0x77B0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 30640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x345E4Cu, 0x345E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345E54u;
label_345e54:
    // 0x345e54: 0xaf82a250  sw          $v0, -0x5DB0($gp)
    ctx->pc = 0x345e54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943312), GPR_U32(ctx, 2));
    // 0x345e58: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x345E58u;
    SET_GPR_U32(ctx, 31, 0x345E60u);
    ctx->pc = 0x345E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345E58u;
    // 0x345e5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x345E58u, 0x345E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345E60u;
label_345e60:
    // 0x345e60: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x345E60u;
    {
        const bool branch_taken_0x345e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E60u;
        // 0x345e64: 0x8f83a254  lw          $v1, -0x5DAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345e60) {
            ctx->pc = 0x345E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345e08;
        }
    }
    ctx->pc = 0x345E68u;
label_345e68:
    // 0x345e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x345e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x345E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E6Cu;
        // 0x345e70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345E74u;
    // 0x345e74: 0x0  nop
    ctx->pc = 0x345e74u;
    // NOP
    // 0x345e78: 0x0  nop
    ctx->pc = 0x345e78u;
    // NOP
    // 0x345e7c: 0x0  nop
    ctx->pc = 0x345e7cu;
    // NOP
    ctx->pc = 0x345e80u;
}
